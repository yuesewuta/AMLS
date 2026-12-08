#!/usr/bin/env node
// REA 常驻会话守护进程：对一个二进制保持一个已分析的 Ghidra 库，串行处理队列里的请求。
// 冷导入只付一次，之后每个反编译查询都在 1 秒内返回。
//
// 通常不直接调用；由 reaq.mjs 在没有存活守护进程时自动拉起（detached）。
//
// 用法：node rea_serve.mjs <PmeCore|StaCore|dll路径> [--idle-min N]
//
// 状态目录（默认 C:\tools\rea_v2\<key>\，可用 REAQ_STATE_ROOT 覆盖）：
//   heartbeat.json   { pid, t, busy }  每 2s 刷新；超过 60s 未刷新视为守护进程已死
//   daemon.lock      守护进程存活期间存在
//   queue/<name>.json     待处理请求 { name, queries, lean, submitted }
//   results/<name>/       查询输出（与 rea_batch.mjs 相同的文件布局）
//   results/<name>.status 终态：done / error 开头的一行文本
//   done/<name>.json      已归档请求
//   logs/serve.log        守护日志

import {
  existsSync, mkdirSync, readFileSync, writeFileSync, readdirSync, renameSync,
  unlinkSync, openSync, closeSync, appendFileSync,
} from "node:fs";
import { join } from "node:path";
import { fileURLToPath } from "node:url";
import { dirname } from "node:path";
import {
  resolveBinary, buildEnv, startServer, initialize, openBinary, runQuery, writeOutputs,
  stateDirFor,
} from "./rea_lib.mjs";

const argv = process.argv.slice(2);
// --idle-min=N 或 "--idle-min N"：队列空闲超过 N 分钟后自动退出并释放内存
let idleMin = Number(process.env.REAQ_IDLE_MIN) || 120;
const positional = [];
for (let i = 0; i < argv.length; i++) {
  const a = argv[i];
  if (a === "--idle-min") idleMin = Number(argv[++i]);
  else if (a.startsWith("--idle-min=")) idleMin = Number(a.slice("--idle-min=".length));
  else if (!a.startsWith("--")) positional.push(a);
}
if (!Number.isFinite(idleMin)) idleMin = 120;
const bin = resolveBinary(positional[0]);

const state = stateDirFor(bin.key);
for (const d of [state, join(state, "queue"), join(state, "results"), join(state, "done"), join(state, "logs")]) {
  mkdirSync(d, { recursive: true });
}
const logFile = join(state, "logs", "serve.log");
const t0 = Date.now();
function log(line) {
  appendFileSync(logFile, `[${new Date().toISOString()}][+${((Date.now() - t0) / 1000).toFixed(1)}s] ${line}\n`);
}

// 单实例：独占创建锁文件；已存在说明另一个守护进程在跑。
const lockPath = join(state, "daemon.lock");
try {
  closeSync(openSync(lockPath, "wx"));
} catch {
  log(`another daemon holds ${lockPath}; exit`);
  process.exit(0);
}

let busy = "";
function heartbeat() {
  writeFileSync(join(state, "heartbeat.json"), JSON.stringify({ pid: process.pid, t: Date.now(), busy }));
}
const sleep = (ms) => new Promise((r) => setTimeout(r, ms));

// 守护进程重启后，把上次没跑完的请求标记失败（客户端不会永远等下去）。
for (const f of readdirSync(join(state, "results"))) {
  if (f.endsWith(".started") && !existsSync(join(state, "results", f.replace(/\.started$/, ".status")))) {
    writeFileSync(join(state, "results", f.replace(/\.started$/, ".status")), "error: daemon restarted while processing");
  }
}

const session = startServer(buildEnv(bin.heap), (m) => log(m.replace(/\n/g, " ")));
let opened = false;
async function ensureOpen() {
  if (opened) return;
  log(`binary=${bin.path} (${bin.note}) heap=${buildEnv(bin.heap).GHIDRA_HEADLESS_MAXMEM}`);
  log(`initialized; server=${JSON.stringify(await initialize(session))}`);
  await openBinary(session, bin.path);
  opened = true;
}

async function processRequest(name) {
  const reqPath = join(state, "queue", `${name}.json`);
  let req;
  try {
    req = JSON.parse(readFileSync(reqPath, "utf8"));
  } catch (e) {
    try {
      renameSync(reqPath, join(state, "done", `${name}.bad.json`));
    } catch {}
    writeFileSync(join(state, "results", `${name}.status`), `error: bad request file: ${e.message}`);
    return;
  }
  const outdir = join(state, "results", name);
  mkdirSync(outdir, { recursive: true });
  writeFileSync(join(state, "results", `${name}.started`), new Date().toISOString());
  renameSync(reqPath, join(state, "done", `${name}.json`));
  const lines = [];
  const ts = Date.now();
  const say = (l) => {
    const s = `[+${((Date.now() - ts) / 1000).toFixed(1)}s] ${l}`;
    lines.push(s);
    log(`${name}: ${s}`);
    writeFileSync(join(outdir, "_batch.log"), lines.join("\n") + "\n");
  };
  let ok = 0;
  let failed = 0;
  let first = true;
  try {
    for (const q of req.queries ?? []) {
      if (!q.name || !q.tool) throw new Error(`query missing name/tool: ${JSON.stringify(q).slice(0, 200)}`);
      // 首个查询触发冷导入；其后单查询 20 分钟上限。
      const timeoutMs = q.timeoutMs ?? (first ? 3 * 60 * 60 * 1000 : 20 * 60 * 1000);
      try {
        const { payload, isError, seconds } = await runQuery(session, q, timeoutMs);
        first = false;
        const size = writeOutputs(outdir, q.name, q.tool, payload, isError, Boolean(req.lean));
        say(`${isError ? "ERR " : "ok  "} ${q.name} (${q.tool}) ${seconds.toFixed(1)}s ${size}`);
        if (isError) failed++; else ok++;
      } catch (e) {
        say(`FAIL ${q.name} (${q.tool}): ${e.message}`);
        writeFileSync(join(outdir, `${q.name}.err.json`), JSON.stringify({ query: q, error: String(e) }, null, 1));
        failed++;
      }
    }
    writeFileSync(join(state, "results", `${name}.status`), `done ${ok} ok ${failed} failed`);
  } catch (e) {
    say(`FATAL ${e.message}`);
    writeFileSync(join(state, "results", `${name}.status`), `error: ${e.message}`);
  }
  unlinkSync(join(state, "results", `${name}.started`));
}

// 心跳由定时器驱动：长查询（冷导入可达数十分钟）期间 await 让出事件循环，
// 若只在轮询循环里写心跳，会被误判为守护进程已死而拉起第二个实例。
const hbTimer = setInterval(() => { try { heartbeat(); } catch {} }, 2000);
let lastActivity = Date.now();
try {
  heartbeat();
  while (true) {
    const pending = readdirSync(join(state, "queue")).filter((f) => f.endsWith(".json")).sort();
    if (!pending.length) {
      if (Date.now() - lastActivity > idleMin * 60_000) {
        log(`idle for ${idleMin} min; exiting`);
        break;
      }
      await sleep(2000);
      continue;
    }
    lastActivity = Date.now();
    busy = pending[0].replace(/\.json$/, "");
    await ensureOpen();
    await processRequest(busy);
    busy = "";
  }
  if (opened) {
    const close = await session.send("tools/call", { name: "close_binary", arguments: {} }, 10 * 60_000);
    log(`close_binary: ${close.error || close.result?.isError ? "ERR" : "ok"}`);
  }
  session.kill();
} catch (e) {
  log(`daemon fatal: ${e.message}`);
  session.kill();
} finally {
  clearInterval(hbTimer);
  try {
    unlinkSync(lockPath);
    unlinkSync(join(state, "heartbeat.json"));
  } catch {}
  process.exit(0);
}
