// rea decompile_all
// name: FUN_00456a98
// address: 0x456a98
// body: available
// range: 0x456a98-0x456c72 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00456a98(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char cVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  byte bVar16;
  int in_stack_00000004;
  uint local_10 [3];
  
  bVar16 = 0;
  piVar13 = (int *)(in_stack_00000004 + 0x14);
  *(undefined1 *)(*piVar13 + 0x600) = 0;
  (**(code **)(**(int **)(in_stack_00000004 + -4) + 0x10))();
  cVar12 = *(char *)(*piVar13 + 0x600);
  if (cVar12 != '\0') {
    if (*(char *)(*piVar13 + 0x10) == '\0') {
      puVar14 = (undefined4 *)(*piVar13 + 0x604);
      puVar15 = (undefined4 *)(*piVar13 + 0x30c);
      for (iVar11 = 0x3f; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar15 = *puVar14;
        puVar14 = puVar14 + (uint)bVar16 * -2 + 1;
        puVar15 = puVar15 + (uint)bVar16 * -2 + 1;
      }
      puVar14 = (undefined4 *)(*piVar13 + 0x700);
      puVar15 = (undefined4 *)(*piVar13 + 0x408);
      for (iVar11 = 0x3f; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar15 = *puVar14;
        puVar14 = puVar14 + (uint)bVar16 * -2 + 1;
        puVar15 = puVar15 + (uint)bVar16 * -2 + 1;
      }
      puVar14 = (undefined4 *)(*piVar13 + 0x7fc);
      puVar15 = (undefined4 *)(*piVar13 + 0x504);
      for (iVar11 = 0x3f; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar15 = *puVar14;
        puVar14 = puVar14 + (uint)bVar16 * -2 + 1;
        puVar15 = puVar15 + (uint)bVar16 * -2 + 1;
      }
      *(undefined1 *)(*piVar13 + 0x10) = 1;
    }
    else {
      cVar12 = '\0';
      if (*(uint *)(*piVar13 + 0x50) <= *(uint *)(*(int *)(in_stack_00000004 + -8) + 0x50)) {
        local_10[0] = 0x1000;
        local_10[1] = 0x20000;
        local_10[2] = 0x400000;
        iVar11 = FUN_004569fc(*(uint *)(*(int *)(in_stack_00000004 + -8) + 0x180),
                              *(uint *)(*piVar13 + 0x180),local_10,2);
        iVar1 = FUN_00456a6c(*(uint *)(*piVar13 + 0x33c),*(uint *)(*piVar13 + 0x634));
        iVar2 = FUN_00456a6c(*(uint *)(*piVar13 + 0x340),*(uint *)(*piVar13 + 0x638));
        iVar3 = FUN_00456a6c(*(uint *)(*piVar13 + 0x350),*(uint *)(*piVar13 + 0x648));
        iVar4 = FUN_00456a6c(*(uint *)(*piVar13 + 0x348),*(uint *)(*piVar13 + 0x640));
        iVar5 = FUN_00456a6c(*(uint *)(*piVar13 + 0x34c),*(uint *)(*piVar13 + 0x644));
        iVar6 = FUN_00456a6c(*(uint *)(*piVar13 + 0x354),*(uint *)(*piVar13 + 0x64c));
        iVar7 = FUN_00456a6c(*(uint *)(*piVar13 + 0x358),*(uint *)(*piVar13 + 0x650));
        iVar8 = FUN_00456a6c(*(uint *)(*piVar13 + 0x35c),*(uint *)(*piVar13 + 0x654));
        iVar9 = FUN_00456a6c(*(uint *)(*piVar13 + 0x360),*(uint *)(*piVar13 + 0x658));
        iVar10 = FUN_00456a6c(*(uint *)(*piVar13 + 0x364),*(uint *)(*piVar13 + 0x65c));
        if (-1 < iVar11 + iVar1 + iVar2 + iVar3 + iVar4 + iVar5 + iVar6 + iVar7 + iVar8 + iVar9 +
                 iVar10) {
          cVar12 = '\x01';
        }
      }
    }
  }
  return cVar12;
}

