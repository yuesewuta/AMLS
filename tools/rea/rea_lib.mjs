// REA MCP 会话公共库：进程启动、JSON-RPC 收发、结果落盘。
// 被 rea_batch.mjs（单批独立会话）与 rea_serve.mjs（常驻会话守护进程）共用。

import { spawn } from "node:child_process";
import { createInterface } from "node:readline";
import { writeFileSync } from "node:fs";
import { join } from "node:path";

export const REA_ENTRY = String.raw`C:\Users\zcc\AppData\Roaming\npm\node_modules\rea-agents\scripts\rea.mjs`;

// 常驻会话（rea_serve.mjs / reaq.mjs）的状态目录根。
export const STATE_ROOT = process.env.REAQ_STATE_ROOT ?? String.raw`C:\tools\rea_v2`;
export const stateDirFor = (key) => join(STATE_ROOT, key);

export const BINARIES = {
  PmeCore: {
    path: String.raw`D:\SIMULIA\EstProducts\2020\win_b64\code\bin\ABQSMAEqsPmeCore.dll`,
    heap: "2G",
    note: "ABQSMAEqsPmeCore.dll：PAMS 核心算法（pme_* 类），冷导入约 61s",
  },
  StaCore: {
    path: String.raw`D:\SIMULIA\EstProducts\2020\win_b64\code\bin\ABQSMAStaCore.dll`,
    heap: "8G",
    note: "ABQSMAStaCore.dll：主求解器（std_pamsDriver 等），冷导入数分钟以上",
  },
  StsShare: {
    path: String.raw`D:\SIMULIA\EstProducts\2020\win_b64\code\bin\ABQSMAStsShare.dll`,
    heap: "2G",
    note: "ABQSMAStsShare.dll：前后处理共享库（关键字→求解参数；MAXIMUM SIZE OF A SUBSTRUCTURE 字符串在此），7MB",
  },
  MetCore: {
    path: String.raw`D:\SIMULIA\EstProducts\2020\win_b64\code\bin\ABQSMAMETCORE.dll`,
    heap: "1G",
    note: "ABQSMAMETCORE.dll：METIS 4.x 全库（metC_ 前缀，305 个导出）；AMS 排序调 metC_METIS_NodeWND，288KB",
  },
  SolCore: {
    path: String.raw`D:\SIMULIA\EstProducts\2020\win_b64\code\bin\ABQSMAEQSSOLCORE.dll`,
    heap: "2G",
    note: "ABQSMAEQSSOLCORE.dll：约化任务的块更新外部核（loadauxiliar_rowaux / rect_triupdate / tri_rectupdate / assemblesquare 等），1.8MB",
  },
  StsSlvUtils: {
    path: String.raw`D:\SIMULIA\EstProducts\2020\win_b64\code\bin\ABQSMAStsSlvUtils.dll`,
    heap: "2G",
    note: "ABQSMAStsSlvUtils.dll：求解器工具（SMAStsDetermineLMNodes 识别拉格朗日乘子/边界 dof、slv_NodeGraph::ApplyConstraints*、CreateNodeGraph），1.7MB",
  },
  CstSolver: {
    path: String.raw`D:\SIMULIA\EstProducts\2020\win_b64\code\bin\ABQSMAEqsConstraintSolverModule.dll`,
    heap: "1G",
    note: "ABQSMAEqsConstraintSolverModule.dll：约束方程消元器（SMAEqsConstraintSolver::Init/Reduce/GetConstraint；从 dof 选择策略在此），72KB",
  },
};

export function resolveBinary(key) {
  if (BINARIES[key]) return { key, ...BINARIES[key] };
  const name = String(key).split(/[\\/]/).pop();
  const hit = Object.entries(BINARIES).find(([, b]) => b.path.endsWith(name));
  if (hit) return { key: hit[0], ...hit[1] };
  return { key: name.replace(/\W+/g, "_"), path: key, heap: "4G", note: name };
}

export function buildEnv(heap) {
  return {
    ...process.env,
    GHIDRA_INSTALL_DIR: process.env.GHIDRA_INSTALL_DIR ?? String.raw`C:\tools\ghidra_12.1.4_PUBLIC`,
    JAVA_HOME: process.env.JAVA_HOME ?? String.raw`D:\JDK21`,
    REA_ANALYSIS_PROVIDER: process.env.REA_ANALYSIS_PROVIDER ?? "ghidra",
    // 大库（StaCore 72MB，3.8 万函数）冷导入 + 自动分析远超官方默认的 330s / 2G 堆。
    REA_GHIDRA_STARTUP_TIMEOUT_MS: process.env.REA_GHIDRA_STARTUP_TIMEOUT_MS ?? String(3 * 60 * 60 * 1000),
    GHIDRA_HEADLESS_MAXMEM: process.env.GHIDRA_HEADLESS_MAXMEM ?? heap,
  };
}

// 启动 `rea --mcp`，返回会话句柄。
export function startServer(env, onLog = () => {}) {
  const child = spawn(process.execPath, [REA_ENTRY, "--mcp"], {
    env,
    stdio: ["pipe", "pipe", "pipe"],
    windowsHide: true,
  });
  const pending = new Map();
  let nextId = 1;
  let exited = null;
  child.on("exit", (code, signal) => {
    exited = `code=${code} signal=${signal}`;
    for (const p of pending.values()) {
      clearTimeout(p.timer);
      p.reject(new Error(`rea server exited (${exited}) during ${p.method}`));
    }
    pending.clear();
    onLog(`[rea exited] ${exited}`);
  });
  // REA 每个工具调用都在 stderr 写一行 JSON 状态；只转发非 ok 行。
  child.stderr.on("data", (d) => {
    for (const line of String(d).split("\n")) {
      const t = line.trim();
      if (!t || /"status":"ok"/.test(t) || /MCP tool execution completed/.test(t)) continue;
      onLog(`[rea stderr] ${t}`);
    }
  });
  createInterface({ input: child.stdout }).on("line", (line) => {
    let msg;
    try {
      msg = JSON.parse(line);
    } catch {
      return; // 非 JSON 行（引擎日志）忽略
    }
    if (msg.id !== undefined && pending.has(msg.id)) {
      const p = pending.get(msg.id);
      pending.delete(msg.id);
      clearTimeout(p.timer);
      p.resolve(msg);
    } else if (msg.method === "notifications/progress") {
      onLog(`[progress] ${msg.params?.progress ?? ""} ${msg.params?.message ?? ""}`);
    }
  });
  function send(method, params, timeoutMs) {
    const id = nextId++;
    if (exited) return Promise.reject(new Error(`rea server already exited (${exited})`));
    return new Promise((resolve, reject) => {
      const timer = setTimeout(() => {
        pending.delete(id);
        reject(new Error(`timeout after ${timeoutMs}ms: ${method}`));
      }, timeoutMs);
      pending.set(id, { resolve, reject, timer, method });
      let message = { jsonrpc: "2.0", id, method, params };
      if (params?._progressToken !== undefined) {
        message = { ...message, params: { ...params, _meta: { progressToken: params._progressToken } } };
        delete message.params._progressToken;
      }
      child.stdin.write(JSON.stringify(message) + "\n");
    });
  }
  function notify(method, params) {
    child.stdin.write(JSON.stringify({ jsonrpc: "2.0", method, params }) + "\n");
  }
  return {
    send,
    notify,
    kill: () => child.kill(),
    get exited() {
      return exited;
    },
  };
}

export async function initialize(session) {
  const init = await session.send("initialize", {
    protocolVersion: "2025-06-18",
    capabilities: {},
    clientInfo: { name: "rea-session", version: "1.0.0" },
  }, 60_000);
  if (init.error) throw new Error(`initialize failed: ${JSON.stringify(init.error)}`);
  session.notify("notifications/initialized", {});
  return init.result?.serverInfo ?? {};
}

export async function openBinary(session, path, provider = "ghidra") {
  const open = await session.send("tools/call", {
    name: "open_binary",
    arguments: { path, provider_id: provider },
  }, 10 * 60_000);
  if (open.error || open.result?.isError) {
    throw new Error(`open_binary failed: ${JSON.stringify(open.error ?? open.result).slice(0, 2000)}`);
  }
}

// 执行一条查询。首个分析查询会触发 Ghidra 冷导入，timeoutMs 必须足够大。
export async function runQuery(session, query, timeoutMs) {
  const t0 = Date.now();
  const reply = await session.send(
    "tools/call",
    { name: query.tool, arguments: query.args ?? {}, _progressToken: Date.now() },
    timeoutMs,
  );
  const isError = Boolean(reply.error || reply.result?.isError);
  const payload = reply.result?.structuredContent ?? reply.result ?? reply;
  return { payload, isError, seconds: (Date.now() - t0) / 1000 };
}

// 把反编译类结果另存为 .c / .asm；返回侧文件名或 null。
export function writeSideText(tool, payload, name, outdir) {
  const nr = payload?.normalized_result;
  const norm = (s) => String(s ?? "").replace(/\r\n/g, "\n");
  if (tool === "procedure_pseudo_code" && typeof nr === "string") {
    writeFileSync(join(outdir, `${name}.c`), norm(nr));
    return `${name}.c`;
  }
  if (tool === "batch_decompile" && Array.isArray(nr?.items)) {
    const parts = nr.items.map((it) => {
      const label = it.procedure?.name || it.procedure?.address || it.address;
      const head = it.status === "ok"
        ? `// ===== ${it.address}  ${label} =====`
        : `// ===== ${it.address}  FAILED: ${JSON.stringify(it.error ?? it).slice(0, 300)} =====`;
      return `${head}\n${norm(it.pseudocode ?? "")}`;
    });
    const file = `${name}.c`;
    writeFileSync(join(outdir, file), parts.join("\n\n"));
    return file;
  }
  if (tool === "procedure_assembly" && typeof nr === "string") {
    writeFileSync(join(outdir, `${name}.asm`), norm(nr));
    return `${name}.asm`;
  }
  return null;
}

// 落盘一条查询结果；lean=true 且已有可读文本时，JSON 只留溯源元数据。
export function writeOutputs(outdir, name, tool, payload, isError, lean) {
  const side = isError ? null : writeSideText(tool, payload, name, outdir);
  let file;
  let text;
  if (lean && side) {
    const items = Array.isArray(payload?.normalized_result?.items)
      ? payload.normalized_result.items.map((it) => ({
        address: it.address, name: it.procedure?.name ?? null, status: it.status,
      }))
      : undefined;
    text = JSON.stringify({ evidence_id: payload?.evidence_id, operation: payload?.operation,
      parameters: payload?.parameters, items }, null, 1);
    file = `${name}.meta.json`;
  } else {
    text = JSON.stringify(payload);
    file = `${name}${isError ? ".err" : ""}.json`;
  }
  writeFileSync(join(outdir, file), text);
  return `${text.length}B${side ? ` + ${side}` : ""}${lean && side ? " + " + file : ""}`;
}
