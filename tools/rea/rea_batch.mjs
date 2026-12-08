#!/usr/bin/env node
// REA 单批驱动：在一个（临时的）持久 MCP 会话里对同一二进制连续执行多条查询。
// 每次运行都重新冷导入 Ghidra 库（PmeCore 约 61s，StaCore 数分钟）。
// 多个子代理共享同一个已分析库时请改用常驻会话：reaq.mjs（客户端）/ rea_serve.mjs（守护）。
//
// 用法：
//   node rea_batch.mjs <PmeCore|StaCore|dll路径> <queries.json> <outdir> [--lean] [--list-tools]
//
// queries.json：数组，每项 { "name": "唯一输出名", "tool": "MCP 工具名",
//                            "args": { ... }, "timeoutMs": 可选 }
// 输出：<outdir>/<name>.json（完整 Evidence；--lean 且有可读文本时为 <name>.meta.json）
//       <outdir>/<name>.c | .asm（反编译/汇编正文）
//       <outdir>/<name>.err.json（失败回复）
//       <outdir>/_batch.log（每个查询的状态行与耗时）

import { mkdirSync, writeFileSync, readFileSync } from "node:fs";
import { join } from "node:path";
import {
  resolveBinary, buildEnv, startServer, initialize, openBinary, runQuery, writeOutputs,
} from "./rea_lib.mjs";

const FIRST_QUERY_TIMEOUT_MS = 3 * 60 * 60 * 1000;
const QUERY_TIMEOUT_MS = 20 * 60 * 1000;

const argv = process.argv.slice(2);
const listToolsOnly = argv.includes("--list-tools");
const lean = argv.includes("--lean");
const positional = argv.filter((a) => !a.startsWith("--"));
if (positional.length < (listToolsOnly ? 1 : 3)) {
  console.error("usage: node rea_batch.mjs <PmeCore|StaCore|dll> <queries.json> <outdir> [--lean] [--list-tools]");
  process.exit(2);
}
const bin = resolveBinary(positional[0]);
const [queriesPath, outdir] = positional.slice(1);
if (!listToolsOnly) mkdirSync(outdir, { recursive: true });

const logLines = [];
const t0 = Date.now();
function log(line) {
  const stamped = `[+${((Date.now() - t0) / 1000).toFixed(1)}s] ${line}`;
  console.log(stamped);
  logLines.push(stamped);
  if (outdir) writeFileSync(join(outdir, "_batch.log"), logLines.join("\n") + "\n");
}

const session = startServer(buildEnv(bin.heap), (m) => log(m.replace(/\n/g, " ")));
function exit(code) {
  try {
    session.kill();
  } catch {}
  process.exit(code);
}

try {
  log(`binary=${bin.path} (${bin.note}) heap=${buildEnv(bin.heap).GHIDRA_HEADLESS_MAXMEM}`);
  log(`initialized; server=${JSON.stringify(await initialize(session))}`);
  if (listToolsOnly) {
    const tools = await session.send("tools/list", {}, 60_000);
    for (const t of tools.result?.tools ?? []) {
      console.log(`${t.name}\t${(t.description ?? "").split("\n")[0].slice(0, 110)}`);
    }
    exit(0);
  }

  const queries = JSON.parse(readFileSync(queriesPath, "utf8"));
  if (!Array.isArray(queries)) throw new Error("queries.json must be an array");
  await openBinary(session, bin.path);
  log("open_binary ok");

  let first = true;
  let failures = 0;
  for (const q of queries) {
    if (!q.name || !q.tool) throw new Error(`query missing name/tool: ${JSON.stringify(q).slice(0, 200)}`);
    const timeoutMs = q.timeoutMs ?? (first ? FIRST_QUERY_TIMEOUT_MS : QUERY_TIMEOUT_MS);
    try {
      const { payload, isError, seconds } = await runQuery(session, q, timeoutMs);
      first = false;
      const size = writeOutputs(outdir, q.name, q.tool, payload, isError, lean);
      log(`${isError ? "ERR " : "ok  "} ${q.name} (${q.tool}) ${seconds.toFixed(1)}s ${size}`);
      if (isError) failures++;
    } catch (e) {
      failures++;
      log(`FAIL ${q.name} (${q.tool}): ${e.message}`);
      writeFileSync(join(outdir, `${q.name}.err.json`), JSON.stringify({ query: q, error: String(e) }, null, 1));
    }
  }

  const close = await session.send("tools/call", { name: "close_binary", arguments: {} }, 10 * 60_000);
  log(`close_binary: ${close.error || close.result?.isError ? "ERR " + JSON.stringify(close.error ?? close.result).slice(0, 500) : "ok"}`);
  log(`done: ${queries.length} queries, ${failures} failure(s)`);
  exit(failures ? 1 : 0);
} catch (e) {
  log(`FATAL ${e.message}`);
  exit(3);
}
