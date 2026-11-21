// rea decompile_all
// name: FUN_0044c02c
// address: 0x44c02c
// body: available
// range: 0x44c02c-0x44c040 inclusive
// range: 0x44c043-0x44c088 inclusive
// range: 0x44c09b-0x44c106 inclusive
// range: 0x44c119-0x44c19a inclusive
// range: 0x44c1ad-0x44c218 inclusive
// range: 0x44c22b-0x44c2ac inclusive
// range: 0x44c2bf-0x44c32a inclusive
// range: 0x44c33d-0x44c3be inclusive
// range: 0x44c3d1-0x44c43c inclusive
// range: 0x44c44f-0x44c4bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044c02c(int *param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  
  FUN_004027f0((undefined4 *)&DAT_0044c041,(undefined4 *)*param_1,2);
  *param_1 = *param_1 + 2;
  if ((param_4 & 1) != 0) {
    if (*(int *)(param_2 + 0x3c) == 0) {
      FUN_004027f0((undefined4 *)&DAT_0044c107,(undefined4 *)*param_1,0x12);
      iVar1 = *param_1;
      *param_1 = *param_1 + 0x12;
      *(int *)(iVar1 + 3) = param_3 + 1;
      *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_2 + 0x34);
      *(char *)(iVar1 + 9) = (char)*(undefined4 *)(param_2 + 0x40);
    }
    else {
      FUN_004027f0((undefined4 *)&DAT_0044c089,(undefined4 *)*param_1,0x12);
      iVar1 = *param_1;
      *param_1 = *param_1 + 0x12;
      *(int *)(iVar1 + 3) = param_3 + 1;
      *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_2 + 0x34);
      *(char *)(iVar1 + 9) = (char)*(undefined4 *)(param_2 + 0x3c);
    }
  }
  if ((param_4 & 2) != 0) {
    if (*(int *)(param_2 + 0x4c) == 0) {
      FUN_004027f0((undefined4 *)&DAT_0044c219,(undefined4 *)*param_1,0x12);
      iVar1 = *param_1;
      *param_1 = *param_1 + 0x12;
      *(int *)(iVar1 + 3) = param_3 + 3;
      *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_2 + 0x44);
      *(char *)(iVar1 + 9) = (char)*(undefined4 *)(param_2 + 0x50);
    }
    else {
      FUN_004027f0((undefined4 *)&DAT_0044c19b,(undefined4 *)*param_1,0x12);
      iVar1 = *param_1;
      *param_1 = *param_1 + 0x12;
      *(int *)(iVar1 + 3) = param_3 + 3;
      *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_2 + 0x44);
      *(char *)(iVar1 + 9) = (char)*(undefined4 *)(param_2 + 0x4c);
    }
  }
  if ((param_4 & 4) != 0) {
    if (*(int *)(param_2 + 0x5c) == 0) {
      FUN_004027f0((undefined4 *)&DAT_0044c32b,(undefined4 *)*param_1,0x12);
      iVar1 = *param_1;
      *param_1 = *param_1 + 0x12;
      *(int *)(iVar1 + 3) = param_3 + 5;
      *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_2 + 0x54);
      *(char *)(iVar1 + 9) = (char)*(undefined4 *)(param_2 + 0x60);
    }
    else {
      FUN_004027f0((undefined4 *)&DAT_0044c2ad,(undefined4 *)*param_1,0x12);
      iVar1 = *param_1;
      *param_1 = *param_1 + 0x12;
      *(int *)(iVar1 + 3) = param_3 + 5;
      *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_2 + 0x54);
      *(char *)(iVar1 + 9) = (char)*(undefined4 *)(param_2 + 0x5c);
    }
  }
  if ((param_4 & 8) != 0) {
    if (*(int *)(param_2 + 0x6c) == 0) {
      FUN_004027f0((undefined4 *)&DAT_0044c43d,(undefined4 *)*param_1,0x12);
      iVar1 = *param_1;
      *param_1 = *param_1 + 0x12;
      *(int *)(iVar1 + 3) = param_3 + 7;
      *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_2 + 100);
      *(char *)(iVar1 + 9) = (char)*(undefined4 *)(param_2 + 0x70);
    }
    else {
      FUN_004027f0((undefined4 *)&DAT_0044c3bf,(undefined4 *)*param_1,0x12);
      iVar1 = *param_1;
      *param_1 = *param_1 + 0x12;
      *(int *)(iVar1 + 3) = param_3 + 7;
      *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_2 + 100);
      *(char *)(iVar1 + 9) = (char)*(undefined4 *)(param_2 + 0x6c);
    }
  }
  return;
}

