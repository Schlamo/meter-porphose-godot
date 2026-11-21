// rea decompile_all
// name: FUN_00461a5c
// address: 0x461a5c
// body: available
// range: 0x461a5c-0x461ba0 inclusive
// range: 0x461bb8-0x461bfb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x461a7e (push 0x461bfc followed by fs-segment stack chaining); handler 0x461bfc lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x461af2 (push 0x461ba1 followed by fs-segment stack chaining); handler 0x461ba1 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00461a5c(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  int *piVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffb8;
  undefined4 uStack_40;
  undefined1 *puStack_3c;
  undefined1 *puStack_38;
  undefined1 *puStack_34;
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  byte *local_1c;
  int local_18;
  int local_14;
  undefined1 local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puStack_2c = (undefined1 *)((int)register0x00000010 + -4);
  local_18 = 0;
  local_1c = (byte *)0x0;
  local_c = (undefined4 *)0x0;
  puStack_30 = &LAB_00461bfc;
  puStack_34 = (undefined1 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_34;
  puStack_38 = (undefined1 *)0x461a89;
  local_8 = param_1;
  FUN_00461988(param_1);
  uVar5 = extraout_EDX;
  for (piVar6 = (int *)local_8[1]; piVar6 != (int *)0x0; piVar6 = (int *)piVar6[1]) {
    puStack_38 = (undefined1 *)0x461aa5;
    uVar2 = FUN_00403020(piVar6,(int)&PTR_LAB_00439910);
    uVar5 = extraout_EDX_00;
    if ((char)uVar2 != '\0') break;
  }
  if (piVar6 == (int *)0x0) {
    puStack_38 = (undefined1 *)0x461aba;
    FUN_00405994((undefined4 *)PTR_PTR_0047e174,(int *)&local_c);
    puStack_38 = (undefined1 *)0x461ac9;
    piVar3 = FUN_0040aae0((int *)&DAT_004602c0,'\x01',local_c);
    puStack_38 = (undefined1 *)0x461ace;
    FUN_00403640(piVar3);
    uVar5 = extraout_EDX_01;
  }
  puStack_38 = (undefined1 *)0x461ad8;
  FUN_004618d8((int)local_8,CONCAT31((int3)((uint)uVar5 >> 8),1));
  puStack_38 = (undefined1 *)0x461ae0;
  (**(code **)(*local_8 + 0x38))();
  *(undefined1 *)((int)local_8 + 0x45) = 1;
  puStack_3c = &LAB_00461ba1;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  puStack_38 = (undefined1 *)((int)register0x00000010 + -4);
  iVar4 = FUN_00460a18((int *)&PTR_FUN_00461718,'\x01',local_8[10]);
  local_8[0xf] = iVar4;
  *(int **)(iVar4 + 0x18) = local_8;
  *(bool *)(iVar4 + 0xc) = (*(byte *)(local_8 + 0x13) & 1) != 0;
  piVar3 = FUN_00460c88((int *)&PTR_FUN_0046020c,'\x01',iVar4);
  local_8[0x1d] = (int)piVar3;
  cVar1 = FUN_00460e20((int)piVar3);
  if (cVar1 == '\0') {
    FUN_00405994((undefined4 *)PTR_PTR_0047de44,&local_18);
    local_14 = local_18;
    local_10 = 0xb;
    piVar3 = &local_14;
    in_stack_ffffffb8 = 0;
    FUN_00405994((undefined4 *)PTR_PTR_0047e084,(int *)&local_1c);
    uVar5 = FUN_0040ab1c((int)&DAT_004602c0,'\x01',local_1c,in_stack_ffffffb8,piVar3);
    FUN_00403640(uVar5);
  }
  *(undefined1 *)(local_8 + 0x11) = 1;
  FUN_00461c8c((int)local_8,piVar6);
  *in_FS_OFFSET = in_stack_ffffffb8;
  uStack_40 = 0x461bc2;
  FUN_004618d8((int)local_8,CONCAT31((int3)((uint)in_stack_ffffffb8 >> 8),2));
  *(undefined1 *)((int)local_8 + 0x25) = 1;
  uStack_40 = 0x461bd1;
  (**(code **)(*local_8 + 0x34))();
  uStack_40 = 0x461bd9;
  FUN_00461c70(local_8,extraout_EDX_02);
  *in_FS_OFFSET = puStack_3c;
  puStack_34 = &LAB_00461c03;
  puStack_38 = (undefined1 *)0x461bf3;
  FUN_00403bb0((int *)&local_1c,2);
  puStack_38 = (undefined1 *)0x461bfb;
  FUN_00403b8c((int *)&local_c);
  return;
}

