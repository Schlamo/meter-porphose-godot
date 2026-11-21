// rea decompile_all
// name: FUN_004594bc
// address: 0x4594bc
// body: available
// range: 0x4594bc-0x459572 inclusive
// range: 0x45963b-0x45963d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x45951b (push 0x459634 followed by fs-segment stack chaining); handler 0x459634 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x459529 (push 0x4595d6 followed by fs-segment stack chaining); handler 0x4595d6 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x459537 (push 0x459573 followed by fs-segment stack chaining); handler 0x459573 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004594bc(int *param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  if (*(char *)((int)param_1 + 0x206) == '\0') {
    return;
  }
  puStack_c = (undefined1 *)0x4594db;
  local_8 = param_1;
  iVar1 = FUN_00459748((int)param_1);
  local_8[0x9d] = iVar1;
  puStack_c = (undefined1 *)0x4594ec;
  iVar1 = FUN_004596e4((int)local_8);
  local_8[0x9e] = iVar1;
  puStack_c = (undefined1 *)0x459506;
  FUN_00410540(*(int **)(local_8[0x98] + 0x10));
  *(undefined1 *)((int)local_8 + 0x207) = 1;
  puStack_10 = &LAB_00459634;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  puStack_1c = &LAB_004595d6;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_28 = &LAB_00459573;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_18 = (undefined1 *)((int)register0x00000010 + -4);
  puStack_c = (undefined1 *)((int)register0x00000010 + -4);
  if (*(char *)((int)local_8 + 0x1fb) != '\0') {
    *(undefined1 *)((int)local_8 + 0x1fb) = 0;
    puStack_24 = (undefined1 *)((int)register0x00000010 + -4);
    puStack_18 = (undefined1 *)((int)register0x00000010 + -4);
    puStack_c = (undefined1 *)((int)register0x00000010 + -4);
    (**(code **)(*local_8 + 0xbc))();
  }
  *in_FS_OFFSET = uStack_2c;
  puStack_24 = &LAB_0045957a;
  puStack_28 = (undefined1 *)0x459572;
  FUN_004592b4((int)local_8,CONCAT31((int3)((uint)uStack_2c >> 8),5));
  return;
}

