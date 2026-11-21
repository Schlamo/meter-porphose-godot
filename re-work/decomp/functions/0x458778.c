// rea decompile_all
// name: FUN_00458778
// address: 0x458778
// body: available
// range: 0x458778-0x4588eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x458799 (push 0x4588ec followed by fs-segment stack chaining); handler 0x4588ec lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00458778(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *in_FS_OFFSET;
  int *piVar4;
  int iStack_b4;
  undefined1 *puStack_b0;
  undefined1 *puStack_ac;
  undefined4 local_9c [4];
  int *local_8c;
  int local_88 [2];
  undefined4 local_80;
  undefined4 local_7c;
  int local_1c [4];
  int local_c;
  int local_8;
  
  puStack_ac = (undefined1 *)(local_1c + 6);
  local_8c = (int *)0x0;
  puStack_b0 = &LAB_004588ec;
  iStack_b4 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_b4;
  FUN_0040ed60(0,0,local_88);
  FUN_00425958(*(int **)(param_1 + 4),local_88,&local_c);
  iVar2 = *(int *)(param_1 + 4);
  if ((*(byte *)(iVar2 + 0x20c) & 0x40) == 0) {
    if ((*(byte *)(*(int *)(param_1 + 4) + 0x20c) & 0x80) != 0) {
      iVar1 = FUN_004557d0(*(int *)(iVar2 + 0x270));
      uVar3 = *(int *)(iVar2 + 0x38) - iVar1;
      iVar2 = (int)uVar3 >> 1;
      if (iVar2 < 0) {
        iVar2 = iVar2 + (uint)((uVar3 & 1) != 0);
      }
      local_c = local_c + iVar2;
      iVar2 = *(int *)(param_1 + 4);
      iVar1 = FUN_004555fc(*(int *)(iVar2 + 0x270));
      uVar3 = *(int *)(iVar2 + 0x3c) - iVar1;
      iVar2 = (int)uVar3 >> 1;
      if (iVar2 < 0) {
        iVar2 = iVar2 + (uint)((uVar3 & 1) != 0);
      }
      local_8 = local_8 + iVar2;
    }
    iVar2 = FUN_004555fc(*(int *)(*(int *)(param_1 + 4) + 0x270));
    piVar4 = local_1c;
    iVar1 = FUN_004557d0(*(int *)(*(int *)(param_1 + 4) + 0x270));
    FUN_0040ed94(local_c,local_8,iVar1,piVar4,iVar2);
  }
  else {
    FUN_0040ed94(local_c,local_8,*(int *)(iVar2 + 0x38),local_1c,*(int *)(iVar2 + 0x3c));
  }
  if ((*(byte *)(*(int *)(param_1 + 4) + 0x20c) & 8) != 0) {
    piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x25c);
    FUN_0045310c((int)piVar4,(int *)&local_8c);
    iVar2 = (**(code **)(*local_8c + 0x58))();
    FUN_00445edc(piVar4,iVar2);
  }
  local_80 = 100;
  local_7c = 0;
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x270);
  iVar1 = *(int *)(param_1 + 4);
  FUN_004555d8(*(int *)(iVar1 + 0x270),local_9c);
  FUN_004540c0(*(int **)(iVar1 + 0x26c),local_1c,local_9c,iVar2);
  *in_FS_OFFSET = iVar2;
  FUN_004059ec((int *)&local_8c);
  return;
}

