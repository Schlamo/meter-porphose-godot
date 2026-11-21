// Builds levels/demo.pml from ASCII art. Run: node make_demo.js
// Legend: # stone  . empty  b backdrop  W water  < > conveyor  ~ sticky  ^ launcher
//         U door up  D door down  L locked door up  A arrival door
// Objects (placed on the tile, standing on the floor below):
//   * star  k key  r berry  h hourglass  c crystal  m armour morpher  e enemy  g wings  j jump boots  t turbo boots  s diamond
const fs = require("fs");
const art = `
########################
#......................#
#..*.*.*......*.*.*..U.#
#.#######....#########.#
#.A....................#
#.#....................#
#..*..............*..*.#
#######..######..#######
#......................#
#.....*..*..*..*.......#
#....############......#
#......................#
#.^.........e.......*..#
#####..########.########
#......................#
#..h.........c........A#
#######~~~~~~~#######.##
#......................#
#.*..r..........*.k....#
#..#####....#########..#
#......................#
#.U........*...........#
#####WWWWWWWWWWW########
#####WWWW*WWWWWW########
#####WWWWWWWWWWW########
#..........*..........L#
#..m..g..........<<<<<.#
#########.....##########
#......................#
#.j....*....*....*....t#
#....>>>>>>>>>>>.......#
#####..............#####
#....e........*........#
#..................s...#
########################`.trim().split("\n");

const tileOf = { "#": 0x80, ".": 0, b: 0x10, W: 0xe8, "<": 0xd7, ">": 0xd8, "~": 0xd9, "^": 0xe0, U: 0xf9, D: 0xfc, L: 0xf8, A: 0xfe };
const objOf = { "*": 0x23, k: 0x20, r: 0x21, h: 0x36, c: 0x37, m: 0x38, e: 0x05, g: 0x2f, j: 0x2e, t: 0x2d, s: 0x28 };

const rows = 1024, top = rows - art.length;
const lines = [];
const objs = [];
let stars = 0;
art.forEach((line, i) => {
  const y = top + i;
  let hex = "";
  for (let x = 0; x < 24; x++) {
    const ch = line[x] || "#";
    if (objOf[ch] !== undefined) {
      objs.push([objOf[ch], x * 24 + 12, y * 24 + 11]);
      if (ch === "*") stars++;
      hex += line[x - 1] === "W" ? "E8" : "00";
    } else hex += tileOf[ch].toString(16).toUpperCase().padStart(2, "0");
  }
  lines.push(`${y}=${hex}`);
});

const out = [
  "[Info]",
  "Version=Final",
  "Title=Erster Aufstieg",
  "Skill=Einfach",
  "Desc=Testlevel für Meter Porphose",
  "Author=Meter Porphose",
  "",
  "[Map]",
  "Sky=0",
  `StarsGoal=${Math.min(stars, 15)}`,
  "LavaSpeed=4",
  "LavaMode=0",
  "LavaPos=1024",
  "LavaScore=1",
  "TickMs=45",
  `LevelTop=${top + 1}`,
  ...lines,
  "",
  "[Objects]",
  "PlayerX=60",
  `PlayerY=${(rows - 2) * 24 + 11}`,
  "PlayerDirection=1",
  "PlayerLife=4",
  ...objs.map((o, i) => `${i}=${o[0].toString(16).toUpperCase().padStart(2, "0")}|${o[1].toString(16).toUpperCase().padStart(3, "0")}|${o[2].toString(16).toUpperCase().padStart(4, "0")}`),
  "",
];
fs.writeFileSync(__dirname + "/demo.pml", out.join("\r\n"), "latin1");
console.log("stars", stars, "objects", objs.length, "top", top);
