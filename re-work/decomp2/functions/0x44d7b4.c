// rea decompile_all
// name: FUN_0044d7b4
// address: 0x44d7b4
// body: available
// range: 0x44d7b4-0x44d810 inclusive
// range: 0x44d81b-0x44d87e inclusive
// range: 0x44d889-0x44d901 inclusive
// range: 0x44d917-0x44d97c inclusive
// range: 0x44d995-0x44da21 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044d7b4(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(*(int *)(param_4 + -4) + 0x1280);
  if (-1 < iVar5 + -1) {
    iVar6 = 0;
    do {
      iVar3 = *(int *)(param_4 + -4) + 0x1100 +
              *(int *)(*(int *)(param_4 + -4) + 0x1260 + iVar6 * 4) * 0x2c;
      iVar1 = iVar3 + 8;
      puVar2 = (undefined4 *)(iVar3 + 0x10);
      if (*(char *)(iVar3 + 0x18) == '\0') {
        if (DAT_0048005c == '\0') {
          FUN_004027f0((undefined4 *)&DAT_0044d97d,(undefined4 *)*param_1,0x18);
          iVar4 = *param_1;
          *param_1 = *param_1 + 0x18;
          *(undefined4 **)(iVar4 + 2) = puVar2;
          *(int *)(iVar4 + 8) = iVar3 + 0x14;
          *(int *)(iVar4 + 0xe) = iVar1;
          *(int *)(iVar4 + 0x14) = iVar3 + 0xc;
        }
        else {
          *(undefined1 *)(*(int *)(param_4 + -4) + 0x814) = 1;
          FUN_004027f0((undefined4 *)&DAT_0044d902,(undefined4 *)*param_1,0x15);
          iVar3 = *param_1;
          *param_1 = *param_1 + 0x15;
          *(int *)(iVar3 + 3) = iVar1;
          *(int *)(iVar3 + 0x11) = iVar1;
          *(undefined4 **)(iVar3 + 10) = puVar2;
        }
      }
      else {
        if (*(int *)(iVar3 + 0x10) != 0) {
          FUN_004027f0((undefined4 *)&DAT_0044d811,(undefined4 *)*param_1,10);
          iVar4 = *param_1;
          *param_1 = *param_1 + 10;
          *(undefined4 *)(iVar4 + 6) = *puVar2;
          *(int *)(iVar4 + 2) = iVar1;
        }
        if (*(int *)(iVar3 + 0x14) != 0) {
          FUN_004027f0((undefined4 *)&DAT_0044d87f,(undefined4 *)*param_1,10);
          iVar1 = *param_1;
          *param_1 = *param_1 + 10;
          *(undefined4 *)(iVar1 + 6) = *(undefined4 *)(iVar3 + 0x14);
          *(int *)(iVar1 + 2) = iVar3 + 0xc;
        }
      }
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}

