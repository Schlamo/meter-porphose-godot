// rea decompile_all
// name: FUN_0042e100
// address: 0x42e100
// body: available
// range: 0x42e100-0x42e285 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042e100(int param_1,int param_2,int param_3,char param_4,undefined1 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar4;
  undefined4 extraout_ECX_03;
  
  iVar2 = FUN_0042d708((int *)&LAB_00422d68,'\x01',param_1);
  *(undefined1 *)(iVar2 + 0x10) = param_5;
  if (param_3 == 0) {
    *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(param_1 + 0x68);
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(*(int *)(param_1 + 100) + 0x20);
    *(undefined1 *)(param_1 + 0x48) = param_5;
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0x3fe00000;
    if (param_4 == '\0') {
      *(int *)(iVar2 + 8) = param_2;
      iVar3 = *(int *)(param_1 + 100);
      *(int *)(iVar3 + 0x14) = iVar2;
      *(int *)(iVar3 + 0x18) = param_2;
      *(int *)(param_2 + 0xc) = iVar3;
      *(int *)(param_2 + 0x14) = iVar2;
      *(int *)(param_1 + 100) = iVar2;
      FUN_0042de54(param_1,*(int *)(iVar2 + 8),extraout_ECX);
      uVar1 = *(uint *)(*(int *)(param_1 + 100) + 0x20);
      iVar3 = (int)uVar1 >> 1;
      if (iVar3 < 0) {
        iVar3 = iVar3 + (uint)((uVar1 & 1) != 0);
      }
      *(int *)(param_1 + 0x4c) = iVar3;
      FUN_0042de54(param_1,*(int *)(iVar2 + 8),extraout_ECX_01);
      uVar1 = *(uint *)(*(int *)(param_1 + 100) + 0x20);
      iVar3 = (int)uVar1 >> 1;
      if (iVar3 < 0) {
        iVar3 = iVar3 + (uint)((uVar1 & 1) != 0);
      }
      *(int *)(param_2 + 0x20) = iVar3;
      uVar4 = extraout_ECX_02;
    }
    else {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(param_1 + 100);
      iVar3 = *(int *)(param_1 + 100);
      *(int *)(iVar3 + 0x14) = iVar2;
      *(int *)(iVar3 + 0xc) = param_2;
      *(int *)(param_2 + 0x18) = iVar3;
      *(int *)(param_2 + 0x14) = iVar2;
      *(int *)(param_1 + 100) = iVar2;
      FUN_0042de54(param_1,*(int *)(iVar2 + 8),extraout_ECX);
      uVar4 = extraout_ECX_00;
    }
    FUN_0042de54(param_1,0,uVar4);
  }
  else {
    *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(param_3 + 0x20);
    *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(param_3 + 0x14);
    iVar3 = *(int *)(param_3 + 0x18);
    *(int *)(iVar2 + 0x18) = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 0xc) = iVar2;
    }
    iVar3 = *(int *)(param_3 + 0xc);
    *(int *)(iVar2 + 0xc) = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 0x18) = iVar2;
    }
    if (param_3 == *(int *)(*(int *)(iVar2 + 0x14) + 8)) {
      *(int *)(*(int *)(iVar2 + 0x14) + 8) = iVar2;
    }
    *(int *)(param_2 + 0x14) = iVar2;
    *(int *)(param_3 + 0x14) = iVar2;
    if (param_4 == '\0') {
      *(int *)(iVar2 + 8) = param_2;
      *(int *)(param_3 + 0x18) = param_2;
      *(undefined4 *)(param_3 + 0xc) = 0;
      *(int *)(param_2 + 0xc) = param_3;
    }
    else {
      *(int *)(iVar2 + 8) = param_3;
      *(undefined4 *)(param_3 + 0x18) = 0;
      *(int *)(param_3 + 0xc) = param_2;
      *(int *)(param_2 + 0x18) = param_3;
    }
  }
  FUN_0042d8e4(iVar2);
  FUN_0042de54(param_1,0,extraout_ECX_03);
  return;
}

