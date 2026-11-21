// rea decompile_all
// name: FUN_00452d1c
// address: 0x452d1c
// body: available
// range: 0x452d1c-0x452e3a inclusive
// range: 0x452e6b-0x452ef1 inclusive
// range: 0x452f1d-0x452f5c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x452d4f (push 0x452f5d followed by fs-segment stack chaining); handler 0x452f5d lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x452e0b (push 0x452e3b followed by fs-segment stack chaining); handler 0x452e3b lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x452ed5 (push 0x452ef2 followed by fs-segment stack chaining); handler 0x452ef2 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00452d1c(int *param_1,char param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  code *pcVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  int *piStackY_68;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uStack_4c;
  undefined1 *puStack_48;
  undefined1 *puStack_44;
  undefined4 in_stack_ffffffc0;
  undefined4 in_stack_ffffffc4;
  int local_24;
  byte *local_20;
  int local_1c [2];
  byte *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  piVar5 = local_1c + 6;
  piVar3 = local_1c + 6;
  local_8 = 0;
  local_c = 0;
  local_10 = 0;
  local_14 = (byte *)0x0;
  local_1c[1] = 0;
  local_1c[0] = 0;
  local_20 = (byte *)0x0;
  local_24 = 0;
  if (param_2 != '\0') {
    puStack_44 = (undefined1 *)0x452d3e;
    param_1 = (int *)FUN_004031e8((int)param_1,param_2,param_3,in_stack_ffffffc0,in_stack_ffffffc4);
    param_3 = extraout_ECX;
  }
  puStack_48 = &LAB_00452f5d;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  puStack_44 = (undefined1 *)(local_1c + 6);
  FUN_00402e78(param_1,'\0',param_3);
  iVar1 = FUN_00402e78((int *)&PTR_LAB_0040df80,'\x01',extraout_ECX_00);
  param_1[0xc3] = iVar1;
  iVar1 = FUN_00402e78((int *)&PTR_LAB_0040df80,'\x01',extraout_ECX_01);
  param_1[0xc4] = iVar1;
  iVar1 = FUN_00402e78((int *)&PTR_LAB_0040df80,'\x01',extraout_ECX_02);
  param_1[0xc5] = iVar1;
  if (param_4 == '\0') {
    FUN_004059ec(param_1 + 2);
    pcVar2 = (code *)FUN_00445d58("DDraw.dll","DirectDrawCreate");
    iVar1 = (*pcVar2)();
    if (iVar1 != 0) {
      FUN_00405994((undefined4 *)PTR_PTR_0047de6c,local_1c);
      local_c = local_1c[0];
      local_8 = CONCAT31(local_8._1_3_,0xb);
      piVar5 = &local_c;
      uVar4 = 0;
      piStackY_68 = (int *)0x452eb6;
      FUN_00405994((undefined4 *)PTR_PTR_0047decc,(int *)&local_20);
      piStackY_68 = (int *)0x452ec5;
      uVar4 = FUN_0040ab1c((int)&DAT_00451590,'\x01',local_20,uVar4,piVar5);
      piStackY_68 = (int *)0x452eca;
      FUN_00403640(uVar4);
    }
    piStackY_68 = (int *)*in_FS_OFFSET;
    *in_FS_OFFSET = &piStackY_68;
    FUN_00405a20(param_1 + 3,(undefined4 *)param_1[2]);
    *in_FS_OFFSET = piStackY_68;
  }
  else {
    FUN_004059ec(param_1 + 4);
    pcVar2 = (code *)FUN_00445d58("DDraw.dll","DirectDrawCreateEx");
    iVar1 = (*pcVar2)();
    if (iVar1 != 0) {
      FUN_00405994((undefined4 *)PTR_PTR_0047de6c,&local_10);
      local_c = local_10;
      local_8 = CONCAT31(local_8._1_3_,0xb);
      piVar3 = &local_c;
      uVar4 = 0;
      piStackY_68 = (int *)0x452dec;
      FUN_00405994((undefined4 *)PTR_PTR_0047decc,(int *)&local_14);
      piStackY_68 = (int *)0x452dfb;
      uVar4 = FUN_0040ab1c((int)&DAT_00451590,'\x01',local_14,uVar4,piVar3);
      piStackY_68 = (int *)0x452e00;
      FUN_00403640(uVar4);
    }
    piStackY_68 = (int *)*in_FS_OFFSET;
    *in_FS_OFFSET = &piStackY_68;
    FUN_00405a20(param_1 + 2,(undefined4 *)param_1[4]);
    piVar3 = piVar5;
    FUN_00405a20(param_1 + 3,(undefined4 *)param_1[4]);
    *in_FS_OFFSET = piStackY_68;
  }
  param_1[5] = 0x17c;
  param_1[100] = 0x17c;
  iVar1 = *(int *)param_1[2];
  piVar5 = piStackY_68;
  piStackY_68 = (int *)param_1[2];
  (**(code **)(iVar1 + 0x2c))(iVar1,piVar5,piVar3);
  *in_FS_OFFSET = piStackY_68;
  FUN_00403bb0(&local_24,6);
  return;
}

