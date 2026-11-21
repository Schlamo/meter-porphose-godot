// rea decompile_all
// name: FUN_00456520
// address: 0x456520
// body: available
// range: 0x456520-0x4566eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00456520(char param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_14;
  int local_10;
  int local_c;
  undefined1 local_6;
  
  local_6 = 0;
  local_c = 0x7fffffff;
  local_10 = 0x7fffffff;
  local_14 = *(int *)(param_4 + 8);
  bVar1 = false;
  iVar3 = FUN_0045615c(*(int *)(param_4 + -4));
  if (-1 < iVar3 + -1) {
    iVar7 = 0;
    do {
      iVar4 = FUN_0045617c(*(int *)(param_4 + -4),iVar7);
      iVar5 = FUN_00456064(iVar4);
      if (iVar5 <= local_c) {
        iVar5 = FUN_00456064(iVar4);
        if (iVar5 <= local_10) {
          if (param_1 != '\0') {
            iVar5 = FUN_00456064(iVar4);
            iVar6 = FUN_00456060(iVar4);
            if ((float10)*(int *)(param_4 + -8) / (float10)*(int *)(param_4 + -0xc) !=
                (float10)iVar5 / (float10)iVar6) goto LAB_0045668d;
          }
          if (*(char *)(*(int *)(param_4 + -4) + 0x1a) == '\0') {
LAB_00456604:
            if (*(char *)(*(int *)(param_4 + -4) + 0x1a) == '\0') {
              iVar5 = FUN_00456064(iVar4);
              if (*(int *)(param_4 + -8) <= iVar5) {
                iVar5 = FUN_00456060(iVar4);
                if (*(int *)(param_4 + -0xc) <= iVar5) goto LAB_0045662e;
              }
            }
          }
          else {
            iVar5 = FUN_00456064(iVar4);
            if (iVar5 != *(int *)(param_4 + -8)) goto LAB_00456604;
            iVar5 = FUN_00456060(iVar4);
            iVar6 = FUN_00456060(iVar4);
            if (iVar5 != iVar6) goto LAB_00456604;
LAB_0045662e:
            if (*(char *)(*(int *)(param_4 + -4) + 0x18) == '\0') {
LAB_00456649:
              if (*(char *)(*(int *)(param_4 + -4) + 0x18) == '\0') {
                iVar5 = FUN_0045605c(iVar4);
                bVar2 = FUN_0045650c(iVar5,*(int *)(param_4 + 8));
                if (bVar2) goto LAB_0045666b;
              }
            }
            else {
              iVar5 = FUN_0045605c(iVar4);
              if (iVar5 != *(int *)(param_4 + 8)) goto LAB_00456649;
LAB_0045666b:
              local_c = FUN_00456064(iVar4);
              local_10 = FUN_00456060(iVar4);
              local_14 = FUN_0045605c(iVar4);
              bVar1 = true;
            }
          }
        }
      }
LAB_0045668d:
      iVar7 = iVar7 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (bVar1) {
    if (*(int *)(param_4 + 8) != local_14) {
      iVar3 = FUN_004561a4(*(int *)(param_4 + -4),local_c,local_10,*(int *)(param_4 + 8));
      if (iVar3 != -1) {
        local_14 = *(int *)(param_4 + 8);
      }
    }
    local_6 = FUN_00456460(*(int *)(param_4 + -4),local_c,local_10,local_14);
  }
  return local_6;
}

