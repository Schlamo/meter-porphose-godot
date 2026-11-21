// rea decompile_all
// name: switchD_00408e53::caseD_0
// address: 0x408f4e
// body: available
// range: 0x408f4e-0x408f79 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void switchD_00408e53::caseD_0(uint param_1,undefined4 param_2,char param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  char extraout_CL;
  undefined4 uVar4;
  uint uVar5;
  char cVar7;
  byte bVar6;
  int extraout_EDX;
  int iVar8;
  int unaff_EBP;
  int unaff_ESI;
  byte *pbVar9;
  
  if (param_3 == 'D') {
    if ((int)param_1 < 0) {
      FUN_00408f7a(-param_1);
      *(undefined1 *)(unaff_ESI + -1) = 0x2d;
      return;
    }
  }
  else if (param_3 != 'U') {
    if (param_3 != 'X') {
      do {
        iVar8 = FUN_004090e5(0);
        piVar2 = (int *)FUN_00408c90(iVar8,*(byte **)(unaff_EBP + -0x14),
                                     *(int *)(unaff_EBP + -0x24) -
                                     (int)*(byte **)(unaff_EBP + -0x14));
        piVar1 = (int *)(unaff_EBP + -0x30);
        *piVar1 = *piVar2;
        *(int *)(unaff_EBP + -0x2c) = piVar2[1];
        if (extraout_CL == 'D') {
          if ((*(uint *)(unaff_EBP + -0x2c) & 0x80000000) != 0) {
            iVar8 = *piVar1;
            *piVar1 = -*piVar1;
            *(int *)(unaff_EBP + -0x2c) = *(int *)(unaff_EBP + -0x2c) + (uint)(iVar8 != 0);
            *(int *)(unaff_EBP + -0x2c) = -*(int *)(unaff_EBP + -0x2c);
            FUN_00408ef3();
            *(undefined1 *)(unaff_ESI + -1) = 0x2d;
            return;
          }
code_r0x00408ef3:
          uVar4 = 10;
          goto LAB_00408ef8;
        }
        if (extraout_CL == 'U') goto code_r0x00408ef3;
      } while (extraout_CL != 'X');
      uVar4 = 0x10;
LAB_00408ef8:
      pbVar9 = (byte *)(unaff_EBP + -0x51);
      do {
        uVar5 = FUN_00406451(*piVar1,*(uint *)(unaff_EBP + -0x2c),uVar4,uVar4,0);
        bVar6 = (char)uVar5 + 0x30;
        if (0x39 < bVar6) {
          bVar6 = (char)uVar5 + 0x37;
        }
        pbVar9 = pbVar9 + -1;
        *pbVar9 = bVar6;
        iVar8 = FUN_0040635c(*piVar1,*(uint *)(unaff_EBP + -0x2c),uVar4,uVar4,0);
        *piVar1 = iVar8;
        *(int *)(unaff_EBP + -0x2c) = extraout_EDX;
      } while (iVar8 != 0 || extraout_EDX != 0);
      uVar3 = (unaff_EBP + -0x51) - (int)pbVar9;
      uVar5 = *(uint *)(unaff_EBP + -0x20);
      if (0x10 < uVar5) {
        return;
      }
      iVar8 = uVar5 - uVar3;
      if (uVar3 <= uVar5 && iVar8 != 0) {
        do {
          pbVar9 = pbVar9 + -1;
          *pbVar9 = 0x30;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      return;
    }
    uVar5 = 0x10;
    goto LAB_00408f7f;
  }
  uVar5 = 10;
LAB_00408f7f:
  pbVar9 = (byte *)(unaff_EBP + -0x61);
  do {
    uVar3 = param_1 / uVar5;
    cVar7 = (char)(param_1 % uVar5);
    bVar6 = cVar7 + 0x30;
    if (0x39 < bVar6) {
      bVar6 = cVar7 + 0x37;
    }
    pbVar9 = pbVar9 + -1;
    *pbVar9 = bVar6;
    param_1 = uVar3;
  } while (uVar3 != 0);
  uVar3 = (unaff_EBP + -0x61) - (int)pbVar9;
  uVar5 = *(uint *)(unaff_EBP + -0x20);
  if (0x10 < uVar5) {
    return;
  }
  iVar8 = uVar5 - uVar3;
  if (uVar3 <= uVar5 && iVar8 != 0) {
    do {
      pbVar9 = pbVar9 + -1;
      *pbVar9 = 0x30;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  return;
}

