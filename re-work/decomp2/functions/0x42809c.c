// rea decompile_all
// name: FUN_0042809c
// address: 0x42809c
// body: available
// range: 0x42809c-0x42815f inclusive
// range: 0x428167-0x42816c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x4280d1 (push 0x428160 followed by fs-segment stack chaining); handler 0x428160 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042809c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  
  if (*(int *)(param_1 + 0x180) == 0) {
    return;
  }
  puStack_1c = (undefined1 *)0x4280c3;
  piVar2 = (int *)FUN_00402e78((int *)&PTR_LAB_0040df80,'\x01',param_3);
  puStack_20 = &LAB_00428160;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar5 = *(int *)(*(int *)(param_1 + 0x180) + 8);
  puStack_1c = (undefined1 *)((int)register0x00000010 + -4);
  FUN_0040fbd4(piVar2,iVar5);
  if (-1 < iVar5 + -1) {
    iVar6 = 0;
    iVar4 = iVar5;
    do {
      iVar3 = FUN_0040f9e0(*(undefined4 **)(param_1 + 0x180),iVar6);
      iVar1 = *(int *)(iVar3 + 0x170);
      if ((-1 < iVar1) && (iVar1 < iVar5)) {
        FUN_0040fb2c(piVar2,iVar1,iVar3);
      }
      iVar6 = iVar6 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (-1 < iVar5 + -1) {
    iVar4 = 0;
    do {
      iVar6 = FUN_0040f9e0(piVar2,iVar4);
      if (iVar6 != 0) {
        FUN_0042bf8c(iVar6,(short)iVar4);
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = (undefined1 *)0x428167;
  puStack_20 = (undefined1 *)0x42815f;
  FUN_00402ea8(piVar2);
  return;
}

