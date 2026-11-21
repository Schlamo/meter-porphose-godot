// rea decompile_all
// name: FUN_0046a118
// address: 0x46a118
// body: available
// range: 0x46a118-0x46a25b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0046a118(int param_1,undefined4 param_2,int param_3,int param_4,int *param_5,
                undefined4 param_6,int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int extraout_EDX;
  int *piVar7;
  undefined4 *puVar8;
  int local_18 [4];
  int local_8;
  
  piVar7 = local_18;
  for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar7 = *param_5;
    param_5 = param_5 + 1;
    piVar7 = piVar7 + 1;
  }
  local_8 = param_3;
  iVar6 = FUN_00402990();
  if (extraout_EDX == 0) {
    if (iVar6 == 0) {
      return 0;
    }
  }
  else if (extraout_EDX < 1) {
    return iVar6;
  }
  iVar6 = FUN_00402990();
  if (-1 < iVar6) {
    iVar1 = iVar6 + 1;
    do {
      if (param_1 - 0x10U < 0x10) {
        puVar8 = (undefined4 *)0x0;
        iVar6 = param_1;
        iVar2 = FUN_00402b64((local_18[2] - local_18[0]) + 1);
        iVar2 = iVar2 + local_18[0];
        iVar3 = FUN_00402b64((local_18[3] - local_18[1]) + 1);
        iVar3 = iVar3 + local_18[1];
        iVar4 = FUN_00402b64(param_7 * 2 + 1);
        iVar4 = iVar4 + (local_8 - param_7);
        iVar5 = FUN_00402b64(param_7 * 2 + 1);
        iVar6 = FUN_004635f4((int *)&PTR_LAB_0046344c,'\x01',param_4,iVar5 + (param_8 - param_7),
                             iVar4,iVar3,iVar2,iVar6,puVar8);
      }
      else {
        iVar6 = param_1 + -0x54;
        if (param_1 - 0x40U < 0x14) {
          puVar8 = (undefined4 *)0x0;
          iVar6 = param_1;
          iVar2 = FUN_00402b64((local_18[2] - local_18[0]) + 1);
          iVar2 = iVar2 + local_18[0];
          iVar3 = FUN_00402b64((local_18[3] - local_18[1]) + 1);
          iVar3 = iVar3 + local_18[1];
          iVar4 = FUN_00402b64(param_7 * 2 + 1);
          iVar4 = iVar4 + (local_8 - param_7);
          iVar5 = FUN_00402b64(param_7 * 2 + 1);
          iVar6 = FUN_004635f4((int *)&LAB_004635e0,'\x01',param_4,iVar5 + (param_8 - param_7),iVar4
                               ,iVar3,iVar2,iVar6,puVar8);
        }
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return iVar6;
}

