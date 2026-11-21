// Annotates Ghidra pseudocode with Delphi string literals and creates a combined, greppable file.
// Usage: node annotate.js <PeterM.exe> <functions-dir> <out-file>
const fs = require("fs");
const path = require("path");
const [exe, dir, out] = process.argv.slice(2);
const buf = fs.readFileSync(exe);

// Parse PE section table for VA -> file offset mapping.
const pe = buf.readUInt32LE(0x3c);
const nsec = buf.readUInt16LE(pe + 6);
const optSize = buf.readUInt16LE(pe + 20);
const imageBase = buf.readUInt32LE(pe + 24 + 28);
const secs = [];
for (let i = 0; i < nsec; i++) {
  const o = pe + 24 + optSize + i * 40;
  secs.push({
    va: imageBase + buf.readUInt32LE(o + 12),
    vsize: buf.readUInt32LE(o + 8),
    raw: buf.readUInt32LE(o + 20),
    rsize: buf.readUInt32LE(o + 16),
  });
}
function off(va) {
  for (const s of secs) if (va >= s.va && va < s.va + Math.min(s.vsize || s.rsize, s.rsize)) return s.raw + va - s.va;
  return -1;
}
function printable(b) { return (b >= 0x20 && b < 0x7f) || b >= 0xa0 || b === 9; }
function delphiString(va) {
  const o = off(va);
  if (o < 8) return null;
  const ref = buf.readInt32LE(o - 8), len = buf.readInt32LE(o - 4);
  if (ref === -1 && len > 0 && len < 400) {
    const s = buf.slice(o, o + len);
    if ([...s].every(printable)) return s.toString("latin1");
  }
  // Short string (length-prefixed) or C string fallback
  let e = o; while (e < buf.length && buf[e] !== 0 && printable(buf[e]) && e - o < 200) e++;
  if (buf[e] === 0 && e - o >= 2) return buf.slice(o, e).toString("latin1");
  return null;
}
const files = fs.readdirSync(dir).filter((f) => f.endsWith(".c")).sort();
let all = "";
for (const f of files) {
  let src = fs.readFileSync(path.join(dir, f), "utf8");
  src = src.replace(/^\/\/ limitations:.*$/m, "");
  src = src.replace(/(?:DAT|LAB|PTR_[A-Za-z_]*?|s_[A-Za-z0-9_]*?)_00([0-9a-f]{6})\b/g, (m, hex) => {
    const s = delphiString(parseInt(hex, 16));
    return s ? `${m}/*"${s.replace(/\*\//g, "* /")}"*/` : m;
  });
  all += src + "\n";
}
fs.writeFileSync(out, all);
console.log("functions:", files.length, "bytes:", all.length);
