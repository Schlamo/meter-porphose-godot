// rea decompile_all
// name: FUN_00458ab4
// address: 0x458ab4
// body: available
// range: 0x458ab4-0x458c54 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x458ad1 (push 0x458c55 followed by fs-segment stack chaining); handler 0x458c55 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00458ab4(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffff64;
  int *piVar4;
  undefined1 *puStack_94;
  undefined1 *puStack_90;
  undefined1 *puStack_8c;
  byte *local_80;
  int local_7c;
  int local_78;
  undefined1 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  int local_64;
  undefined4 local_8;
  
  puStack_8c = (undefined1 *)((int)register0x00000010 + -4);
  local_7c = 0;
  local_80 = (byte *)0x0;
  puStack_90 = &LAB_00458c55;
  puStack_94 = (undefined1 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_94;
  FUN_00453d70(*(int *)(*(int *)(param_1 + 4) + 0x270),(int *)0x0);
  *(ushort *)(*(int *)(param_1 + 4) + 0x20c) = *(ushort *)(*(int *)(param_1 + 4) + 0x20c) & 0xffdf;
  FUN_00402b44(&local_70,0x6c,0);
  local_70 = 0x6c;
  local_6c = 7;
  local_64 = FUN_00445cb0(*(int *)(*(int *)(param_1 + 4) + 0x274),1);
  local_68 = FUN_00445cb0(*(int *)(*(int *)(param_1 + 4) + 0x278),1);
  local_8 = 0x40;
  iVar1 = *(int *)(param_1 + 4);
  if ((*(byte *)(iVar1 + 0x20e) & 0x20) != 0) {
    local_8 = 0x840;
  }
  if ((*(byte *)(iVar1 + 0x20d) & 2) != 0) {
    local_8 = local_8 | 0x2000;
  }
  cVar2 = FUN_00454350(*(int **)(iVar1 + 0x270));
  if (cVar2 == '\0') {
    local_8 = local_8 | 0x800;
    cVar2 = FUN_00454350(*(int **)(*(int *)(param_1 + 4) + 0x270));
    if (cVar2 == '\0') {
      FUN_00405994((undefined4 *)PTR_PTR_0047e004,&local_7c);
      local_78 = local_7c;
      local_74 = 0xb;
      piVar4 = &local_78;
      in_stack_ffffff64 = 0;
      FUN_00405994((undefined4 *)PTR_PTR_0047e084,(int *)&local_80);
      uVar3 = FUN_0040ab1c((int)&DAT_00451cc4,'\x01',local_80,in_stack_ffffff64,piVar4);
      FUN_00403640(uVar3);
    }
  }
  iVar1 = *(int *)(param_1 + 4);
  if ((*(byte *)(*(int *)(iVar1 + 0x270) + 0x91) & 0x40) == 0) {
    *(ushort *)(iVar1 + 0x20c) = *(ushort *)(iVar1 + 0x20c) | 0x20;
  }
  FUN_00455cd8(*(int **)(*(int *)(param_1 + 4) + 0x270),*(int *)(*(int *)(param_1 + 4) + 0x268));
  FUN_004552f8(*(int **)(*(int *)(param_1 + 4) + 0x270));
  if ((*(byte *)(*(int *)(param_1 + 4) + 0x20d) & 2) != 0) {
    FUN_0045833c(param_1,extraout_EDX,extraout_ECX);
  }
  *in_FS_OFFSET = in_stack_ffffff64;
  puStack_94 = &LAB_00458c5c;
  FUN_00403bb0((int *)&local_80,2);
  return;
}

