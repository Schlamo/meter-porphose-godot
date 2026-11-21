// rea decompile_all
// name: FUN_0043e76c
// address: 0x43e76c
// body: available
// range: 0x43e76c-0x43e811 inclusive
// range: 0x43e82a-0x43e972 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_0043e76c(int *param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined3 uVar7;
  uint uVar8;
  
  puVar4 = (undefined *)FUN_0043bf40(param_1,param_2);
  if ((param_1[9] == 0) && (param_1[0x59] == 0)) {
    puVar4 = *(undefined **)(DAT_0047f7c8 + 0x24);
    param_2[7] = (int)puVar4;
    param_2[1] = param_2[1] & 0xbffcffff;
  }
  param_2[9] = 8;
  if (((*(byte *)(param_1 + 8) & 0x10) == 0) || (param_1[9] != 0)) {
    if ((byte)((char)param_1[0x86] - 1U) < 2) {
      param_2[3] = -0x80000000;
      param_2[4] = -0x80000000;
    }
    bVar1 = *(byte *)(param_1 + 0x84);
    uVar8 = (uint)bVar1;
    bVar2 = *(byte *)((int)param_1 + 0x211);
    if ((*(char *)((int)param_1 + 0x217) == '\x01') && ((bVar2 == 0 || (bVar2 == 3)))) {
      bVar2 = 2;
    }
    uVar5 = 0;
    switch(bVar2) {
    case 0:
      if ((param_1[9] == 0) && (param_1[0x59] == 0)) {
        param_2[1] = param_2[1] | 0x80000000;
      }
      uVar8 = 0;
      break;
    case 1:
    case 4:
      param_2[1] = param_2[1] | 0xc00000;
      break;
    case 2:
    case 5:
      param_2[1] = param_2[1] | 0xc40000;
      if (((char)param_1[0x86] == '\x01') || (uVar5 = 0, (char)param_1[0x86] == '\x03')) {
        uVar5 = 0;
        param_2[5] = -0x80000000;
        param_2[6] = -0x80000000;
      }
      break;
    case 3:
      param_2[1] = param_2[1] | 0x80c00000;
      param_2[2] = 0x101;
      FUN_00428e30(param_1,(uint *)(param_2 + 2));
      puVar4 = PTR_DAT_0047df94;
      if (*PTR_DAT_0047df94 == '\0') {
        puVar4 = (undefined *)(param_2[1] | 0x400080);
        param_2[1] = (int)puVar4;
      }
      uVar5 = CONCAT31((int3)((uint)puVar4 >> 8),bVar1) & 0xffffff09;
      param_2[9] = 0x2808;
      uVar8 = uVar5;
    }
    uVar5 = uVar5 & 0xffffff00;
    if ((byte)(bVar2 - 4) < 2) {
      param_2[2] = 0x80;
      uVar6 = FUN_00428e30(param_1,(uint *)(param_2 + 2));
      uVar5 = CONCAT31((int3)((uint)uVar6 >> 8),(char)uVar8) & 0xffffff01;
      uVar8 = uVar5;
    }
    uVar7 = (undefined3)(uVar5 >> 8);
    puVar4 = (undefined *)CONCAT31(uVar7,bVar2 - 3);
    if (bVar2 < 3) {
      if ((*(char *)((int)param_1 + 0x217) != '\x01') || ((uVar8 & 1) != 0)) {
        if ((uVar8 & 2) != 0) {
          param_2[1] = param_2[1] | 0x20000;
        }
        if ((uVar8 & 4) != 0) {
          param_2[1] = param_2[1] | 0x10000;
        }
      }
      cVar3 = *(char *)((int)param_1 + 0x213);
      puVar4 = (undefined *)CONCAT31(uVar7,cVar3);
      if (cVar3 == '\x01') {
        param_2[1] = param_2[1] | 0x20000000;
      }
      else if (cVar3 == '\x02') {
        param_2[1] = param_2[1] | 0x1000000;
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x213) = 0;
    }
    if ((uVar8 & 1) != 0) {
      param_2[1] = param_2[1] | 0x80000;
    }
    if ((uVar8 & 8) != 0) {
      param_2[2] = param_2[2] | 0x400;
    }
    if ((*(byte *)((int)param_1 + 0x21) & 2) != 0) {
      param_2[1] = param_2[1] & 0xff3fffff;
    }
    if (*(char *)((int)param_1 + 0x217) == '\x01') {
      puVar4 = &DAT_00406c78;
      param_2[10] = (int)&DAT_00406c78;
    }
  }
  else {
    param_2[1] = param_2[1] | 0xcf0000;
  }
  return puVar4;
}

