// rea decompile_all
// name: FUN_00461fac
// address: 0x461fac
// body: available
// range: 0x461fac-0x4620e0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00461fac(int param_1,char param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (*(char *)(param_1 + 0x2c) != '\0') {
    if (*(char *)(param_1 + 0x2d) == '\0') {
      piVar2 = (int *)0x0;
      iVar4 = *(int *)(*(int *)(param_1 + 0x24) + 8);
      if (-1 < iVar4 + -1) {
        iVar5 = 0;
        do {
          piVar3 = (int *)FUN_0040f9e0(*(undefined4 **)(param_1 + 0x24),iVar5);
          bVar1 = FUN_00460f80(piVar3);
          if (!bVar1) {
            piVar2 = (int *)FUN_0040f9e0(*(undefined4 **)(param_1 + 0x24),iVar5);
            break;
          }
          iVar5 = iVar5 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      if (piVar2 == (int *)0x0) {
        if (*(int *)(param_1 + 0x30) == 0) {
          piVar2 = FUN_00461f28(param_1);
          if (piVar2 == (int *)0x0) {
            return;
          }
          FUN_0040f884(*(int **)(param_1 + 0x24),(int)piVar2);
        }
        else if ((int)(*(undefined4 **)(param_1 + 0x24))[2] < *(int *)(param_1 + 0x30)) {
          piVar2 = FUN_00461f28(param_1);
          if (piVar2 == (int *)0x0) {
            return;
          }
          FUN_0040f884(*(int **)(param_1 + 0x24),(int)piVar2);
        }
        else {
          piVar2 = (int *)FUN_0040f9e0(*(undefined4 **)(param_1 + 0x24),0);
          FUN_0040fad4(*(int **)(param_1 + 0x24),0,(*(int **)(param_1 + 0x24))[2] + -1);
        }
      }
      FUN_004615e4(piVar2);
      FUN_00461454(piVar2);
      FUN_004612a8(piVar2);
      FUN_004613fc(piVar2);
      FUN_0046158c(piVar2);
      FUN_0046120c(piVar2,'\0');
      if (param_2 != '\0') {
        while (bVar1 = FUN_00460f80(piVar2), bVar1) {
          Sleep(10);
        }
      }
    }
    else {
      piVar2 = (int *)FUN_00461e90(param_1);
      FUN_004615e4(piVar2);
      piVar2 = (int *)FUN_00461e90(param_1);
      FUN_00461454(piVar2);
      piVar2 = (int *)FUN_00461e90(param_1);
      FUN_0046120c(piVar2,'\x01');
    }
  }
  return;
}

