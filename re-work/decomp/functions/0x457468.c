// rea decompile_all
// name: FUN_00457468
// address: 0x457468
// body: available
// range: 0x457468-0x457912 inclusive
// range: 0x457995-0x4579ca inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x45750a (push 0x4579cb followed by fs-segment stack chaining); handler 0x4579cb lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x457518 (push 0x457913 followed by fs-segment stack chaining); handler 0x457913 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00457468(int param_1,undefined4 param_2,undefined4 param_3,byte *param_4,int *param_5,
                 int *param_6,int *param_7,int *param_8,int *param_9,int *param_10,int *param_11,
                 int *param_12,int *param_13,int *param_14,int *param_15,int *param_16,int *param_17
                 ,int *param_18)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  undefined4 *in_FS_OFFSET;
  char **ppcVar5;
  undefined4 uVar6;
  undefined4 uStack_6c;
  undefined1 *puStack_68;
  undefined1 *puStack_64;
  undefined4 uStack_60;
  undefined1 *puStack_5c;
  undefined1 *puStack_58;
  byte *local_48;
  byte *local_44;
  char *local_40;
  byte *local_3c;
  char *local_38;
  undefined1 local_34;
  _union_2683 local_30;
  undefined4 local_20;
  char local_a;
  byte local_9;
  undefined4 local_8;
  
  puStack_58 = (undefined1 *)((int)register0x00000010 + 0xfffffffc);
  puStack_64 = (undefined1 *)((int)register0x00000010 + 0xfffffffc);
  local_48 = (byte *)0x0;
  local_40 = (char *)0x0;
  local_44 = (byte *)0x0;
  local_3c = (byte *)0x0;
  local_30._0_4_ = 0;
  local_30.decVal.Hi32 = 0;
  local_30._8_4_ = (undefined4 *)0x0;
  if ((int *)param_3 != (int *)0x0) {
    *(int *)param_3 = 0;
  }
  if (param_18 != (int *)0x0) {
    *param_18 = 0;
  }
  if (param_17 != (int *)0x0) {
    *param_17 = 0;
  }
  if (param_16 != (int *)0x0) {
    *param_16 = 0;
  }
  if (param_15 != (int *)0x0) {
    *param_15 = 0;
  }
  if (param_14 != (int *)0x0) {
    *param_14 = 0;
  }
  if (param_10 != (int *)0x0) {
    *param_10 = 0;
  }
  if (param_9 != (int *)0x0) {
    *param_9 = 0;
  }
  if (param_8 != (int *)0x0) {
    *param_8 = 0;
  }
  if (param_7 != (int *)0x0) {
    *param_7 = 0;
  }
  puStack_5c = &LAB_004579cb;
  uStack_60 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_60;
  puStack_68 = &LAB_00457913;
  uStack_6c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_6c;
  local_9 = *param_4;
  *param_4 = 0;
  local_30._12_4_ = param_3;
  local_20 = param_2;
  local_8 = param_1;
  FUN_0045310c(*(int *)(param_1 + 0x10),(int *)((int)&local_30.n2 + 8));
  FUN_00405a20(param_17,(undefined4 *)local_30._8_4_);
  FUN_00405a20(param_18,(undefined4 *)*param_17);
  FUN_00405a20((int *)local_30._12_4_,(undefined4 *)*param_17);
  if ((((*(byte *)(local_8 + 0x91) & 0x40) == 0) || ((local_9 & 4) == 0)) ||
     ((*(byte *)(*(int *)(local_8 + 0x10) + 0x18) & 1) == 0)) {
    local_a = '\0';
  }
  else {
    local_a = '\x01';
  }
  if ((*(byte *)(*(int *)(local_8 + 0x10) + 0x181) & 0x10) == 0) {
    local_a = '\0';
  }
  FUN_0045730c();
  FUN_004059ec(param_14);
  FUN_00453c30(local_8,(int *)((int)&local_30.decVal + 4));
  iVar3 = (**(code **)(*(int *)*param_17 + 0x20))();
  if (iVar3 != 0) {
    local_a = '\0';
    FUN_0045730c();
    FUN_004059ec(param_14);
    FUN_00453c30(local_8,(int *)&local_30);
    iVar3 = (**(code **)(*(int *)*param_17 + 0x20))();
    if (iVar3 != 0) {
      local_38 = "IDirect3DDevice3";
      local_34 = 0xb;
      ppcVar5 = &local_38;
      uVar6 = 0;
      FUN_00405994((undefined4 *)PTR_PTR_0047e084,(int *)&local_3c);
      uVar6 = FUN_0040ab1c((int)&DAT_00451cc4,'\x01',local_3c,uVar6,ppcVar5);
      FUN_00403640(uVar6);
    }
  }
  if (local_a != '\0') {
    *param_4 = *param_4 | 4;
  }
  FUN_00405a20(param_15,(undefined4 *)*param_14);
  FUN_00405a20(param_16,(undefined4 *)*param_14);
  (**(code **)(*(int *)*param_14 + 0x58))();
  piVar1 = (int *)*param_14;
  (**(code **)(*piVar1 + 0x58))();
  piVar2 = (int *)*param_14;
  (**(code **)(*piVar2 + 0x58))();
  if ((local_9 & 8) != 0) {
    *param_4 = *param_4 | 8;
    if (*param_13 == 0) {
      FUN_004059ec(param_13);
      pcVar4 = (code *)FUN_00445d58("D3DRM.dll","Direct3DRMCreate");
      iVar3 = (*pcVar4)();
      if (iVar3 != 0) {
        FUN_00405994((undefined4 *)PTR_PTR_0047e0b4,(int *)&local_40);
        local_38 = local_40;
        local_34 = 0xb;
        ppcVar5 = &local_38;
        uVar6 = 0;
        FUN_00405994((undefined4 *)PTR_PTR_0047decc,(int *)&local_44);
        uVar6 = FUN_0040ab1c((int)&DAT_00451cc4,'\x01',local_44,uVar6,ppcVar5);
        FUN_00403640(uVar6);
      }
      FUN_00405a20(param_12,(undefined4 *)*param_13);
      FUN_00405a20(param_11,(undefined4 *)*param_13);
    }
    FUN_004059ec(param_8);
    iVar3 = (**(code **)(*(int *)*param_11 + 0x40))();
    if (iVar3 != 0) {
      local_38 = "IDirect3DRMDevice2";
      local_34 = 0xb;
      ppcVar5 = &local_38;
      uVar6 = 0;
      FUN_00405994((undefined4 *)PTR_PTR_0047e084,(int *)&local_48);
      uVar6 = FUN_0040ab1c((int)&DAT_00451cc4,'\x01',local_48,uVar6,ppcVar5);
      FUN_00403640(uVar6);
    }
    (**(code **)(*(int *)*param_8 + 0x44))();
    FUN_00405a20(param_10,(undefined4 *)*param_8);
    FUN_00405a20(param_9,(undefined4 *)*param_8);
    (**(code **)(*(int *)*param_10 + 0x54))();
    (**(code **)(*(int *)*param_10 + 0x58))();
    (**(code **)(*(int *)*param_10 + 0x4c))();
    iVar3 = FUN_004555b4(local_8);
    if (iVar3 == 8) {
      (**(code **)(*(int *)*param_10 + 0x50))();
      (**(code **)(*(int *)*param_13 + 0x70))();
      (**(code **)(*(int *)*param_13 + 0x74))();
    }
    else {
      (**(code **)(*(int *)*param_13 + 0x70))();
      (**(code **)(*(int *)*param_13 + 0x74))();
    }
    if (*param_6 == 0) {
      FUN_004059ec(param_6);
      (**(code **)(*(int *)*param_13 + 0x10))();
      FUN_004059ec(param_5);
      (**(code **)(*(int *)*param_13 + 0x10))();
      (**(code **)(*(int *)*param_5 + 0xf4))();
    }
    FUN_004059ec(param_7);
    FUN_004555fc(local_8);
    FUN_004557d0(local_8);
    (**(code **)(*(int *)*param_13 + 0x50))();
    (**(code **)(*(int *)*param_7 + 0x3c))();
  }
  *in_FS_OFFSET = piVar2;
  *in_FS_OFFSET = piVar1;
  FUN_00403bb0((int *)&local_48,4);
  FUN_00404454((VARIANTARG *)&local_30,"\x0f\x13IDirectDrawSurface4",2);
  FUN_004059ec((int *)((int)&local_30.n2 + 8));
  return;
}

