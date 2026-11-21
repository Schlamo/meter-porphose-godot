// rea decompile_all
// name: FUN_0045730c
// address: 0x45730c
// body: available
// range: 0x45730c-0x45744f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x45732a (push 0x457450 followed by fs-segment stack chaining); handler 0x457450 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045730c(void)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *in_FS_OFFSET;
  byte bVar7;
  int in_stack_00000004;
  undefined4 uStack_32c;
  undefined1 *puStack_328;
  undefined1 *puStack_324;
  undefined4 *local_318;
  char local_314;
  undefined4 local_310;
  undefined1 local_114 [252];
  undefined1 local_18;
  undefined1 local_17;
  undefined4 local_16 [4];
  undefined1 local_6;
  undefined1 uStack_5;
  
  bVar7 = 0;
  puStack_324 = (undefined1 *)((int)local_16 + 0x12);
  local_318 = (undefined4 *)0x0;
  puStack_328 = &LAB_00457450;
  uStack_32c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_32c;
  local_314 = '\0';
  local_310 = FUN_004555b4(*(int *)(in_stack_00000004 + -4));
  local_18 = 0;
  local_17 = *(undefined1 *)(in_stack_00000004 + -5);
  local_6 = *(undefined1 *)(in_stack_00000004 + -6);
  piVar1 = (int *)**(undefined4 **)(in_stack_00000004 + 0x3c);
  (**(code **)(*piVar1 + 0xc))();
  if (local_314 == '\0') {
    FUN_00405994((undefined4 *)PTR_PTR_0047e178,(int *)&local_318);
    piVar3 = FUN_0040aae0((int *)&DAT_00451cc4,'\x01',local_318);
    FUN_00403640(piVar3);
  }
  *(undefined1 *)(in_stack_00000004 + -7) = local_18;
  puVar5 = local_16;
  puVar6 = (undefined4 *)(in_stack_00000004 + -0x17);
  for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + (uint)bVar7 * -2 + 1;
    puVar6 = puVar6 + (uint)bVar7 * -2 + 1;
  }
  if (*(char *)(in_stack_00000004 + -7) != '\0') {
    **(byte **)(in_stack_00000004 + 8) = **(byte **)(in_stack_00000004 + 8) | 4;
  }
  **(byte **)(in_stack_00000004 + 8) = **(byte **)(in_stack_00000004 + 8) & 0xef;
  if ((*(byte *)(in_stack_00000004 + -5) & 0x10) != 0) {
    cVar2 = FUN_0045709c(*(int *)(in_stack_00000004 + -4),*(int **)(in_stack_00000004 + -0x1c),
                         (int)local_114,*(byte *)(in_stack_00000004 + -7));
    if (cVar2 != '\0') {
      **(byte **)(in_stack_00000004 + 8) = **(byte **)(in_stack_00000004 + 8) | 0x10;
    }
  }
  *in_FS_OFFSET = piVar1;
  FUN_00403b8c((int *)&local_318);
  return;
}

