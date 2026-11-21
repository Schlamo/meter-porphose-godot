// rea decompile_all
// name: FUN_0044ab10
// address: 0x44ab10
// body: available
// range: 0x44ab10-0x44ab3a inclusive
// range: 0x44abb8-0x44ac3a inclusive
// range: 0x44ac75-0x44acf7 inclusive
// range: 0x44ad31-0x44add0 inclusive
// range: 0x44adee-0x44ae82 inclusive
// range: 0x44aea2-0x44af24 inclusive
// range: 0x44af45-0x44afe4 inclusive
// range: 0x44b002-0x44b096 inclusive
// range: 0x44b0b6-0x44b138 inclusive
// range: 0x44b159-0x44b1db inclusive
// range: 0x44b207-0x44b2a6 inclusive
// range: 0x44b2c3-0x44b357 inclusive
// range: 0x44b376-0x44b3f8 inclusive
// range: 0x44b418-0x44b499 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044ab10(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  switch(*(undefined4 *)(param_2 + 0x24)) {
  case 1:
    FUN_004027f0((undefined4 *)&DAT_0044ab7e,(undefined4 *)*param_1,0x3a);
    iVar1 = *param_1;
    *param_1 = *param_1 + 0x3a;
    *(int *)(iVar1 + 0x11) = param_3;
    *(int *)(iVar1 + 2) = param_3 + 4;
    *(undefined4 *)(iVar1 + 0xb) = *(undefined4 *)(param_2 + 0x2c);
    *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(param_2 + 0x28);
    break;
  case 2:
    FUN_004027f0((undefined4 *)&DAT_0044ac3b,(undefined4 *)*param_1,0x3a);
    iVar1 = *param_1;
    *param_1 = *param_1 + 0x3a;
    *(int *)(iVar1 + 0x11) = param_3;
    *(int *)(iVar1 + 2) = param_3 + 4;
    *(undefined4 *)(iVar1 + 0xb) = *(undefined4 *)(param_2 + 0x2c);
    *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(param_2 + 0x28);
    break;
  case 4:
    FUN_004027f0((undefined4 *)&DAT_0044acf8,(undefined4 *)*param_1,0x39);
    iVar1 = *param_1;
    *param_1 = *param_1 + 0x39;
    *(int *)(iVar1 + 0x11) = param_3;
    *(int *)(iVar1 + 2) = param_3 + 4;
    *(undefined4 *)(iVar1 + 0xb) = *(undefined4 *)(param_2 + 0x2c);
    *(undefined4 *)(iVar1 + 0x23) = *(undefined4 *)(param_2 + 0x28);
    break;
  case 8:
    iVar1 = 1 << ((byte)*(undefined4 *)(param_2 + 0x30) & 0x1f);
    if (iVar1 == *(int *)(param_2 + 0x2c)) {
      FUN_004027f0((undefined4 *)&DAT_0044add1,(undefined4 *)*param_1,0x1d);
      iVar1 = *param_1;
      *param_1 = *param_1 + 0x1d;
      *(int *)(iVar1 + 8) = param_3;
      *(int *)(iVar1 + 2) = param_3 + 4;
      *(char *)(iVar1 + 0x14) = (char)*(undefined4 *)(param_2 + 0x30);
      *(undefined4 *)(iVar1 + 0x19) = *(undefined4 *)(param_2 + 0x28);
    }
    else if (iVar1 == -*(int *)(param_2 + 0x2c)) {
      FUN_004027f0((undefined4 *)&DAT_0044ae83,(undefined4 *)*param_1,0x1f);
      iVar1 = *param_1;
      *param_1 = *param_1 + 0x1f;
      *(int *)(iVar1 + 8) = param_3;
      *(int *)(iVar1 + 2) = param_3 + 4;
      *(char *)(iVar1 + 0x14) = (char)*(undefined4 *)(param_2 + 0x30);
      *(undefined4 *)(iVar1 + 0x1b) = *(undefined4 *)(param_2 + 0x28);
    }
    else {
      FUN_004027f0((undefined4 *)&DAT_0044af25,(undefined4 *)*param_1,0x20);
      iVar1 = *param_1;
      *param_1 = *param_1 + 0x20;
      *(int *)(iVar1 + 8) = param_3;
      *(int *)(iVar1 + 2) = param_3 + 4;
      *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_2 + 0x2c);
      *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(param_2 + 0x28);
    }
    break;
  case 0x10:
    iVar1 = 1 << ((byte)*(undefined4 *)(param_2 + 0x30) & 0x1f);
    if (iVar1 == *(int *)(param_2 + 0x2c)) {
      FUN_004027f0((undefined4 *)&DAT_0044afe5,(undefined4 *)*param_1,0x1d);
      iVar1 = *param_1;
      *param_1 = *param_1 + 0x1d;
      *(int *)(iVar1 + 8) = param_3;
      *(int *)(iVar1 + 2) = param_3 + 4;
      *(char *)(iVar1 + 0x14) = (char)*(undefined4 *)(param_2 + 0x30);
      *(undefined4 *)(iVar1 + 0x19) = *(undefined4 *)(param_2 + 0x28);
    }
    else if (iVar1 == -*(int *)(param_2 + 0x2c)) {
      FUN_004027f0((undefined4 *)&DAT_0044b097,(undefined4 *)*param_1,0x1f);
      iVar1 = *param_1;
      *param_1 = *param_1 + 0x1f;
      *(int *)(iVar1 + 8) = param_3;
      *(int *)(iVar1 + 2) = param_3 + 4;
      *(char *)(iVar1 + 0x14) = (char)*(undefined4 *)(param_2 + 0x30);
      *(undefined4 *)(iVar1 + 0x1b) = *(undefined4 *)(param_2 + 0x28);
    }
    else {
      FUN_004027f0((undefined4 *)&DAT_0044b139,(undefined4 *)*param_1,0x20);
      iVar1 = *param_1;
      *param_1 = *param_1 + 0x20;
      *(int *)(iVar1 + 8) = param_3;
      *(int *)(iVar1 + 2) = param_3 + 4;
      *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_2 + 0x2c);
      *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(param_2 + 0x28);
    }
    break;
  case 0x18:
    FUN_004027f0((undefined4 *)&DAT_0044b1dc,(undefined4 *)*param_1,0x2b);
    iVar1 = *param_1;
    *param_1 = *param_1 + 0x2b;
    *(int *)(iVar1 + 8) = param_3;
    *(int *)(iVar1 + 2) = param_3 + 4;
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_2 + 0x2c);
    *(undefined4 *)(iVar1 + 0x1b) = *(undefined4 *)(param_2 + 0x28);
    break;
  case 0x20:
    iVar1 = 1 << ((byte)*(undefined4 *)(param_2 + 0x30) & 0x1f);
    if (iVar1 == *(int *)(param_2 + 0x2c)) {
      FUN_004027f0((undefined4 *)&DAT_0044b2a7,(undefined4 *)*param_1,0x1c);
      iVar1 = *param_1;
      *param_1 = *param_1 + 0x1c;
      *(int *)(iVar1 + 8) = param_3;
      *(int *)(iVar1 + 2) = param_3 + 4;
      *(char *)(iVar1 + 0x14) = (char)*(undefined4 *)(param_2 + 0x30);
      *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(param_2 + 0x28);
    }
    else if (iVar1 == -*(int *)(param_2 + 0x2c)) {
      FUN_004027f0((undefined4 *)&DAT_0044b358,(undefined4 *)*param_1,0x1e);
      iVar1 = *param_1;
      *param_1 = *param_1 + 0x1e;
      *(int *)(iVar1 + 8) = param_3;
      *(int *)(iVar1 + 2) = param_3 + 4;
      *(char *)(iVar1 + 0x14) = (char)*(undefined4 *)(param_2 + 0x30);
      *(undefined4 *)(iVar1 + 0x1a) = *(undefined4 *)(param_2 + 0x28);
    }
    else {
      FUN_004027f0((undefined4 *)&DAT_0044b3f9,(undefined4 *)*param_1,0x1f);
      iVar1 = *param_1;
      *param_1 = *param_1 + 0x1f;
      *(int *)(iVar1 + 8) = param_3;
      *(int *)(iVar1 + 2) = param_3 + 4;
      *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_2 + 0x2c);
      *(undefined4 *)(iVar1 + 0x1b) = *(undefined4 *)(param_2 + 0x28);
    }
  }
  return;
}

