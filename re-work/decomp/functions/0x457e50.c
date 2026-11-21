// rea decompile_all
// name: FUN_00457e50
// address: 0x457e50
// body: available
// range: 0x457e50-0x457fcf inclusive
// range: 0x457ffa-0x45802a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x457e91 (push 0x45802b followed by fs-segment stack chaining); handler 0x45802b lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x457e9f (push 0x457fd0 followed by fs-segment stack chaining); handler 0x457fd0 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00457e50(int param_1,undefined4 param_2,int *param_3,byte *param_4,int *param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar4;
  char **ppcVar5;
  undefined4 uStack_64;
  undefined1 *puStack_60;
  undefined1 *puStack_5c;
  undefined4 uStack_58;
  undefined1 *puStack_54;
  undefined1 *puStack_50;
  byte *local_40;
  char *local_3c;
  undefined1 local_38;
  _union_2683 local_34 [2];
  int *local_10;
  char local_a;
  byte local_9;
  undefined4 local_8;
  
  puStack_50 = (undefined1 *)((int)local_34 + 0x30);
  puStack_5c = (undefined1 *)((int)local_34 + 0x30);
  local_40 = (byte *)0x0;
  local_34[0]._0_4_ = 0;
  local_34[0].decVal.Hi32 = 0;
  local_34[0]._8_4_ = (undefined4 *)0x0;
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  if (param_5 != (int *)0x0) {
    *param_5 = 0;
  }
  puStack_54 = &LAB_0045802b;
  uStack_58 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_58;
  puStack_60 = &LAB_00457fd0;
  uStack_64 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_64;
  local_9 = *param_4 & 0xf7;
  *param_4 = 0;
  local_34[0]._12_4_ = param_2;
  local_10 = param_3;
  local_8 = param_1;
  FUN_004531a4(*(int *)(param_1 + 0x10),(int *)((int)&local_34[0].n2 + 8));
  FUN_00405a20(local_10,(undefined4 *)local_34[0]._8_4_);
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
  FUN_00457cf4();
  piVar2 = FUN_004059ec(param_5);
  FUN_00453cd0(local_8,(int *)((int)&local_34[0].decVal + 4));
  piVar1 = (int *)*local_10;
  iVar3 = (**(code **)(*piVar1 + 0x10))();
  if (iVar3 != 0) {
    local_a = '\0';
    FUN_00457cf4();
    FUN_004059ec(param_5);
    FUN_00453cd0(local_8,(int *)local_34);
    iVar3 = (**(code **)(*(int *)*local_10 + 0x10))();
    if (iVar3 != 0) {
      local_3c = "IDirect3DDevice7";
      local_38 = 0xb;
      ppcVar5 = &local_3c;
      uVar4 = 0;
      FUN_00405994((undefined4 *)PTR_PTR_0047e084,(int *)&local_40);
      uVar4 = FUN_0040ab1c((int)&DAT_00451cc4,'\x01',local_40,uVar4,ppcVar5);
      FUN_00403640(uVar4);
    }
  }
  if (local_a != '\0') {
    *param_4 = *param_4 | 4;
  }
  *in_FS_OFFSET = piVar1;
  *in_FS_OFFSET = piVar2;
  puStack_60 = &LAB_00458032;
  uStack_64 = 0x45800f;
  FUN_00403b8c((int *)&local_40);
  uStack_64 = 0x458022;
  FUN_00404454((VARIANTARG *)local_34,"\x0f\x13IDirectDrawSurface7",2);
  uStack_64 = 0x45802a;
  FUN_004059ec((int *)((int)&local_34[0].n2 + 8));
  return;
}

