// rea decompile_all
// name: FUN_004597fc
// address: 0x4597fc
// body: available
// range: 0x4597fc-0x4599af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x45981b (push 0x459a85 followed by fs-segment stack chaining); handler 0x459a85 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x459868 (push 0x4599c1 followed by fs-segment stack chaining); handler 0x4599c1 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x45988b (push 0x4599b0 followed by fs-segment stack chaining); handler 0x4599b0 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004597fc(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffa0;
  undefined4 *puVar4;
  undefined4 uStack_58;
  undefined1 *puStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined1 *puStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  undefined1 *puStack_3c;
  undefined1 *puStack_38;
  byte *local_28;
  undefined4 local_24;
  undefined1 local_20;
  undefined4 local_1c;
  undefined1 local_18;
  undefined4 local_14;
  undefined1 local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puStack_38 = (undefined1 *)((int)register0x00000010 + -4);
  local_28 = (byte *)0x0;
  local_c = (undefined4 *)0x0;
  puStack_3c = &LAB_00459a85;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  *(undefined1 *)((int)param_1 + 0x205) = 1;
  puStack_44 = (undefined1 *)0x459830;
  local_8 = param_1;
  FUN_004594bc(param_1);
  if (local_8[0x7f] == 0) {
    puStack_44 = (undefined1 *)0x459849;
    FUN_00405994((undefined4 *)PTR_PTR_0047e174,(int *)&local_c);
    puStack_44 = (undefined1 *)0x459858;
    piVar2 = FUN_0040aae0((int *)&DAT_00451cc4,'\x01',local_c);
    puStack_44 = (undefined1 *)0x45985d;
    FUN_00403640(piVar2);
  }
  puStack_48 = &LAB_004599c1;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  puStack_50 = (undefined1 *)0x459876;
  puStack_44 = (undefined1 *)((int)register0x00000010 + -4);
  (**(code **)(*local_8 + 200))();
  *(undefined1 *)((int)local_8 + 0x207) = 1;
  puStack_54 = &LAB_004599b0;
  uStack_58 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_58;
  *(undefined1 *)((int)local_8 + 0x206) = 1;
  puStack_50 = (undefined1 *)((int)register0x00000010 + -4);
  FUN_004592b4((int)local_8,CONCAT31((int3)((uint)extraout_EDX >> 8),1));
  if ((*(byte *)((int)local_8 + 0x20d) & 1) == 0) {
    piVar2 = FUN_004581cc((int *)&LAB_00458130,'\x01',(int)local_8);
    local_8[0x91] = (int)piVar2;
  }
  else {
    piVar2 = FUN_004581cc((int *)&LAB_004581a4,'\x01',(int)local_8);
    local_8[0x91] = (int)piVar2;
  }
  FUN_00459ed4(local_8);
  if ((*(byte *)(local_8 + 0x83) & 1) != 0) {
    iVar1 = local_8[0x98];
    in_stack_ffffffa0 = 0x45990e;
    uVar3 = FUN_004566ec(iVar1,*(int *)(iVar1 + 0x14),*(int *)(iVar1 + 0xc),*(int *)(iVar1 + 4));
    if ((char)uVar3 == '\0') {
      iVar1 = local_8[0x98];
      local_24 = *(undefined4 *)(iVar1 + 0x14);
      local_20 = 0;
      local_1c = *(undefined4 *)(iVar1 + 0xc);
      local_18 = 0;
      local_14 = *(undefined4 *)(iVar1 + 4);
      local_10 = 0;
      puVar4 = &local_24;
      in_stack_ffffffa0 = 2;
      FUN_00405994((undefined4 *)PTR_PTR_0047e010,(int *)&local_28);
      uVar3 = FUN_0040ab1c((int)&DAT_00451cc4,'\x01',local_28,in_stack_ffffffa0,puVar4);
      FUN_00403640(uVar3);
    }
  }
  if (*(char *)((int)local_8 + 0x1f9) != '\0') {
    local_8[0x9d] = local_8[0xe];
    local_8[0x9e] = local_8[0xf];
  }
  (**(code **)(*(int *)local_8[0x91] + 0xc))();
  *in_FS_OFFSET = in_stack_ffffffa0;
  *(undefined1 *)((int)local_8 + 0x207) = 0;
  return;
}

