// rea decompile_all
// name: FUN_0044ce64
// address: 0x44ce64
// body: available
// range: 0x44ce64-0x44cf02 inclusive
// range: 0x44cf20-0x44cfc1 inclusive
// range: 0x44cfcc-0x44d031 inclusive
// range: 0x44d03c-0x44d0aa inclusive
// range: 0x44d10d-0x44d1d1 inclusive
// range: 0x44d234-0x44d2f8 inclusive
// range: 0x44d35b-0x44d41f inclusive
// range: 0x44d482-0x44d543 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044ce64(int *param_1,int param_2,int param_3,byte param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 extraout_ECX;
  
  if (param_4 != 0) {
    iVar1 = *(int *)(param_6 + -4);
    iVar7 = iVar1 + 0x815;
    iVar2 = *(int *)(param_6 + -4);
    iVar3 = *(int *)(param_6 + -4);
    iVar4 = *(int *)(param_6 + -4);
    iVar5 = *(int *)(param_6 + -4);
    FUN_0044b49c(param_1,param_3,param_5);
    FUN_0044cc28(param_1,param_3,extraout_ECX,param_6);
    FUN_0044b4c0(param_1,*(char **)(param_3 + 4),iVar2 + 0x81d,(undefined4 *)(param_3 + 0x22),
                 param_4);
    FUN_004027f0((undefined4 *)&DAT_0044cf03,(undefined4 *)*param_1,0x1d);
    iVar6 = *param_1;
    *param_1 = *param_1 + 0x1d;
    *(int *)(iVar6 + 2) = param_5;
    *(int *)(iVar6 + 8) = param_5 + 4;
    *(int *)(iVar6 + 0x19) = iVar7;
    *(int *)(iVar6 + 0x13) = iVar1 + 0x819;
    FUN_0044b49c(param_1,param_3,iVar7);
    FUN_0044b4c0(param_1,*(char **)(param_3 + 4),iVar3 + 0x825,(undefined4 *)(param_3 + 0x22),
                 param_4);
    FUN_004027f0((undefined4 *)&DAT_0044cfc2,(undefined4 *)*param_1,10);
    iVar6 = *param_1;
    *param_1 = *param_1 + 10;
    *(int *)(iVar6 + 2) = iVar1 + 0x819;
    FUN_0044b49c(param_1,param_3,iVar7);
    FUN_0044b4c0(param_1,*(char **)(param_3 + 4),iVar5 + 0x835,(undefined4 *)(param_3 + 0x22),
                 param_4);
    FUN_004027f0((undefined4 *)&DAT_0044d032,(undefined4 *)*param_1,10);
    iVar1 = *param_1;
    *param_1 = *param_1 + 10;
    *(int *)(iVar1 + 2) = iVar7;
    FUN_0044b49c(param_1,param_3,iVar7);
    FUN_0044b4c0(param_1,*(char **)(param_3 + 4),iVar4 + 0x82d,(undefined4 *)(param_3 + 0x22),
                 param_4);
    if ((param_4 & 1) != 0) {
      FUN_004027f0((undefined4 *)&DAT_0044d0ab,(undefined4 *)*param_1,0x62);
      iVar1 = *param_1;
      *param_1 = *param_1 + 0x62;
      *(int *)(iVar1 + 0x14) = iVar2 + 0x81e;
      *(int *)(iVar1 + 3) = iVar3 + 0x826;
      *(int *)(iVar1 + 0x36) = iVar4 + 0x82e;
      *(int *)(iVar1 + 0x2c) = iVar5 + 0x836;
      *(int *)(iVar1 + 10) = param_5 + 1;
      *(int *)(iVar1 + 0x48) = param_5 + 5;
      *(int *)(iVar1 + 0x5e) = param_2 + 1;
    }
    if ((param_4 & 2) != 0) {
      FUN_004027f0((undefined4 *)&DAT_0044d1d2,(undefined4 *)*param_1,0x62);
      iVar1 = *param_1;
      *param_1 = *param_1 + 0x62;
      *(int *)(iVar1 + 0x14) = iVar2 + 0x820;
      *(int *)(iVar1 + 3) = iVar3 + 0x828;
      *(int *)(iVar1 + 0x36) = iVar4 + 0x830;
      *(int *)(iVar1 + 0x2c) = iVar5 + 0x838;
      *(int *)(iVar1 + 10) = param_5 + 1;
      *(int *)(iVar1 + 0x48) = param_5 + 5;
      *(int *)(iVar1 + 0x5e) = param_2 + 3;
    }
    if ((param_4 & 4) != 0) {
      FUN_004027f0((undefined4 *)&DAT_0044d2f9,(undefined4 *)*param_1,0x62);
      iVar1 = *param_1;
      *param_1 = *param_1 + 0x62;
      *(int *)(iVar1 + 0x14) = iVar2 + 0x822;
      *(int *)(iVar1 + 3) = iVar3 + 0x82a;
      *(int *)(iVar1 + 0x36) = iVar4 + 0x832;
      *(int *)(iVar1 + 0x2c) = iVar5 + 0x83a;
      *(int *)(iVar1 + 10) = param_5 + 1;
      *(int *)(iVar1 + 0x48) = param_5 + 5;
      *(int *)(iVar1 + 0x5e) = param_2 + 5;
    }
    if ((param_4 & 8) != 0) {
      FUN_004027f0((undefined4 *)&DAT_0044d420,(undefined4 *)*param_1,0x62);
      iVar1 = *param_1;
      *param_1 = *param_1 + 0x62;
      *(int *)(iVar1 + 0x14) = iVar2 + 0x824;
      *(int *)(iVar1 + 3) = iVar3 + 0x82c;
      *(int *)(iVar1 + 0x36) = iVar4 + 0x834;
      *(int *)(iVar1 + 0x2c) = iVar5 + 0x83c;
      *(int *)(iVar1 + 10) = param_5 + 1;
      *(int *)(iVar1 + 0x48) = param_5 + 5;
      *(int *)(iVar1 + 0x5e) = param_2 + 7;
    }
  }
  return;
}

