#!/usr/bin/env node
// REA 队列客户端：把一批查询提交给常驻会话守护进程（rea_serve.mjs），等结果并取回。
// 守护进程不在时自动拉起。多个子代理可同时提交；同一二进制的请求串行执行、
// 共享同一个已分析的 Ghidra 库（冷导入只付一次）。
//
// 用法：
//   node reaq.mjs <PmeCore|StaCore|dll路径> <queries.json> <outdir> [--lean] [--wait-min N]
//   node reaq.mjs --wait <name> <PmeCore|StaCore> <outdir>      # 继续等待一个已提交的请求
//   node reaq.mjs --status                                       # 各守护进程心跳与队列长度
//
// queries.json：数组，每项 { "name": "唯一输出名", "tool": "MCP 工具名", "args": { ... } }
// 输出目录内容与 rea_batch.mjs 相同：<name>.json（或 --lean 下的 <name>.meta.json）、
// <name>.c / <name>.asm、<name>.err.json、_batch.log。
//
// 退出码：0 = 完成且全部成功；1 = 完成但有失败查询；2 = 仍在排队/执行（按提示续等）；
//         3 = 提交失败。

import { spawn } from "node:child_process";
import {
  existsSync, mkdirSync, readFileSync, writeFileSync, renameSync, readdirSync,
  cpSync, rmSync, unlinkSync, statSync,
} from "node:fs";
import { join, dirname, basename } from "node:path";
import { fileURLToPath } from "node:url";
import { resolveBinary, stateDirFor } from "./rea_lib.mjs";

const sleep = (ms) => new Promise((r) => setTimeout(r, ms));
const argv = process.argv.slice(2);
const flag = (name) => argv.find((a) => a === name || a.startsWith(`${name}=`));
const flagNum = (name, dflt) => {
  const a = flag(name);
  if (!a) return dflt;
  const v = a.includes("=") ? a.split("=")[1] : argv[argv.indexOf(a) + 1];
  return Number.isFinite(Number(v)) ? Number(v) : dflt;
};

function daemonState(key) {
  const state = stateDirFor(key);
  let hb = null;
  try {
    hb = JSON.parse(readFileSync(join(state, "heartbeat.json"), "utf8"));
  } catch {}
  let alive = Boolean(hb && Date.now() - hb.t < 60_000);
  // 兼容旧守护进程（处理长查询期间不刷心跳）：有 3 小时内开始、尚未写终态的请求即视为仍在工作
  let inFlight = null;
  try {
    for (const f of readdirSync(join(state, "results"))) {
      if (!f.endsWith(".started")) continue;
      const age = Date.now() - statSync(join(state, "results", f)).mtimeMs;
      if (age < 3 * 60 * 60_000) { inFlight = f; alive = true; }
    }
  } catch {}
  let queued = 0;
  try {
    queued = readdirSync(join(state, "queue")).filter((f) => f.endsWith(".json")).length;
  } catch {}
  return { state, hb, alive, queued, inFlight };
}

async function ensureDaemon(bin) {
  for (let i = 0; i < 3; i++) {
    const { state, alive, hb } = daemonState(bin.key);
    if (alive) return hb;
    for (const d of [state, join(state, "queue"), join(state, "results"), join(state, "done"), join(state, "logs")]) {
      mkdirSync(d, { recursive: true });
    }
    // 心跳过期但锁还在 = 上个守护进程异常退出；清掉陈旧锁再拉起。
    try {
      unlinkSync(join(state, "daemon.lock"));
    } catch {}
    const serve = join(dirname(fileURLToPath(import.meta.url)), "rea_serve.mjs");
    // StaCore 冷导入要几十分钟，守护进程保持一整天；小库 4 小时无请求即退出释放内存。
    const idleMin = bin.key === "StaCore" ? 1440 : 240;
    const child = spawn(process.execPath, [serve, bin.key], { detached: true, stdio: "ignore", windowsHide: true,
      env: { ...process.env, REAQ_IDLE_MIN: String(idleMin) } });
    child.unref();
    // 等心跳出现（守护进程启动只需 1~2s；真正的 Ghidra 冷导入发生在第一条查询）
    for (let k = 0; k < 30; k++) {
      await sleep(2000);
      const s = daemonState(bin.key);
      if (s.alive) return s.hb;
    }
  }
  throw new Error(`daemon for ${bin.key} did not start (see ${stateDirFor(bin.key)}\\logs\\serve.log)`);
}

function submit(bin, queries, lean) {
  const state = stateDirFor(bin.key);
  for (const d of [join(state, "queue"), join(state, "results")]) mkdirSync(d, { recursive: true });
  const topic = basename(queries.sourcePath, ".json").replace(/[^\w.-]+/g, "_").slice(0, 60) || "req";
  const now = new Date();
  const pad = (n) => String(n).padStart(2, "0");
  const stamp = `${now.getFullYear()}${pad(now.getMonth() + 1)}${pad(now.getDate())}-${pad(now.getHours())}${pad(now.getMinutes())}${pad(now.getSeconds())}`;
  const name = `${topic}__${stamp}__${Math.random().toString(36).slice(2, 6)}`;
  const req = { name, queries: queries.list, lean, submitted: now.toISOString() };
  const tmp = join(state, "queue", `${name}.tmp`);
  writeFileSync(tmp, JSON.stringify(req));
  renameSync(tmp, join(state, "queue", `${name}.json`));
  return name;
}

async function collect(bin, name, outdir) {
  const state = stateDirFor(bin.key);
  const src = join(state, "results", name);
  mkdirSync(outdir, { recursive: true });
  if (existsSync(src)) cpSync(src, outdir, { recursive: true });
  const status = readFileSync(join(state, "results", `${name}.status`), "utf8").trim();
  try {
    const batchLog = join(outdir, "_batch.log");
    if (existsSync(batchLog)) process.stdout.write(readFileSync(batchLog, "utf8"));
  } catch {}
  rmSync(src, { recursive: true, force: true });
  unlinkSync(join(state, "results", `${name}.status`));
  const files = existsSync(outdir) ? readdirSync(outdir).filter((f) => !f.startsWith("_")) : [];
  console.log(`REAQ DONE ${name}: ${status} -> ${outdir}`);
  console.log(`files: ${files.join(", ")}`);
  return status.startsWith("done") ? (/ (\d+) failed/.exec(status)?.[1] === "0" ? 0 : 1) : 1;
}

async function main() {
  if (flag("--status")) {
    for (const key of ["PmeCore", "StaCore"]) {
      const s = daemonState(key);
      console.log(`${key}: ${s.alive ? `alive pid=${s.hb.pid} busy=${s.hb.busy || "-"}` : "not running"} queued=${s.queued} state=${s.state}`);
    }
    return 0;
  }
  if (flag("--wait")) {
    const [name, key, outdir] = argv.slice(argv.indexOf("--wait") + 1).filter((a) => !a.startsWith("--"));
    const bin = resolveBinary(key);
    const waitMin = flagNum("--wait-min", 9);
    const statusPath = join(stateDirFor(bin.key), "results", `${name}.status`);
    const tEnd = Date.now() + waitMin * 60_000;
    while (!existsSync(statusPath)) {
      if (Date.now() > tEnd) {
        console.log(`REAQ PENDING ${name}: still queued/running after ${waitMin} min. Rerun: node reaq.mjs --wait ${name} ${key} ${outdir}`);
        return 2;
      }
      await sleep(3000);
    }
    return collect(bin, name, outdir);
  }

  // 位置参数 = 去掉 "--lean" 这类开关与 "--wait-min N" 这类带值选项后的剩余项
  const skip = new Set();
  argv.forEach((a, i) => {
    if (a.startsWith("--")) {
      skip.add(i);
      if (a === "--wait-min") skip.add(i + 1);
    }
  });
  const pos = argv.filter((_, i) => !skip.has(i));
  if (pos.length < 3) {
    console.error("usage: node reaq.mjs <PmeCore|StaCore|dll> <queries.json> <outdir> [--lean] [--wait-min N]");
    return 3;
  }
  const bin = resolveBinary(pos[0]);
  const list = JSON.parse(readFileSync(pos[1], "utf8"));
  if (!Array.isArray(list)) throw new Error("queries.json must be an array");
  const outdir = pos[2];
  const waitMin = flagNum("--wait-min", 9);
  await ensureDaemon(bin);
  const name = submit(bin, { list, sourcePath: pos[1] }, argv.includes("--lean"));
  console.log(`REAQ SUBMITTED ${name} -> daemon ${bin.key}`);
  const statusPath = join(stateDirFor(bin.key), "results", `${name}.status`);
  const tEnd = Date.now() + waitMin * 60_000;
  while (!existsSync(statusPath)) {
    if (Date.now() > tEnd) {
      console.log(`REAQ PENDING ${name}: still queued/running after ${waitMin} min. Rerun: node reaq.mjs --wait ${name} ${bin.key} ${outdir}`);
      return 2;
    }
    await sleep(3000);
  }
  return collect(bin, name, outdir);
}

main().then(
  (code) => process.exit(code),
  (e) => {
    console.error(`REAQ ERROR ${e.message}`);
    process.exit(3);
  },
);
