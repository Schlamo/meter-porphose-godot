// rea decompile_all
// name: FUN_00435964
// address: 0x435964
// body: available
// range: 0x435964-0x435b45 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x435988 (push 0x435b46 followed by fs-segment stack chaining); handler 0x435b46 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00435964(int *param_1,int *param_2,int *param_3,int *param_4)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  uint *in_FS_OFFSET;
  bool bVar8;
  undefined1 uVar9;
  uint uStack_40;
  undefined1 *puStack_3c;
  int iStack_38;
  undefined4 *local_28;
  tagRECT local_24;
  int local_14;
  int local_10;
  int *local_c;
  undefined4 local_8;
  
  iStack_38 = (int)register0x00000010 + -4;
  local_28 = (undefined4 *)0x0;
  local_14 = 0;
  puStack_3c = &LAB_00435b46;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = (uint)&uStack_40;
  local_c = param_2;
  local_8 = param_3;
  piVar3 = (int *)FUN_00403084(param_1,param_2,param_3);
  uVar4 = FUN_00403020(piVar3,(int)&PTR_FUN_00432ef0);
  bVar8 = (char)uVar4 == '\0';
  if (bVar8) {
    uVar9 = 1;
  }
  else {
    uVar9 = bVar8;
    FUN_00435918();
  }
  bVar8 = !bVar8;
  iVar5 = thunk_FUN_00436280((int)param_1);
  local_10 = FUN_004358e8((int)param_1);
  FUN_00403f1c((uint *)param_1[9],(uint *)&LAB_00435b60);
  if ((bool)uVar9) {
    *param_4 = 5;
    *local_8 = -2;
    bVar1 = false;
  }
  else if ((local_10 == 0) || ((0x7fffffff < (uint)param_1[0xd] && (bVar8)))) {
    if (param_1[0x10] != 0) {
      cVar2 = (**(code **)(*(int *)param_1[0x10] + 0x1c))();
      if (cVar2 == '\0') {
        *local_8 = 0x10;
        if (!bVar8) {
          *param_4 = 0x10;
        }
        bVar1 = true;
        goto LAB_00435a4f;
      }
    }
    *local_8 = -7;
    bVar1 = false;
  }
  else {
    *local_8 = *(int *)(local_10 + 0x28);
    if (!bVar8) {
      *param_4 = *(int *)(local_10 + 0x24);
    }
    bVar1 = true;
  }
LAB_00435a4f:
  if ((bVar1) && (!bVar8)) {
    *local_8 = *local_8 + 0xf;
  }
  if (!bVar8) {
    *param_4 = *param_4 + 3;
  }
  FUN_00402b44(&local_24.left,0x10,0);
  if (iVar5 == 0) {
    uVar4 = FUN_00403020((int *)0x0,(int)&PTR_FUN_004331c8);
    if ((char)uVar4 == '\0') {
      bVar7 = 0;
    }
    else {
      bVar7 = bRam00000050;
    }
  }
  else {
    bVar7 = 0;
  }
  if (*(ushort *)(param_1 + 0x15) == 0) {
    FUN_00403c24(&local_14,param_1[9]);
  }
  else {
    FUN_00433604(*(ushort *)(param_1 + 0x15),(int *)&local_28);
    FUN_00403e58(&local_14,(undefined4 *)param_1[9],local_28);
  }
  uVar6 = (uint)(*(ushort *)(&DAT_0047d888 + (uint)bVar7 * 2) | 0x560);
  FUN_00434450((int)param_1,local_c,local_14,uVar6,'\0',&local_24);
  *local_8 = *local_8 + (local_24.right - local_24.left) + 7;
  if (*(short *)((int)param_1 + 0x9a) != 0) {
    (*(code *)param_1[0x26])(param_1[0x27],param_1,local_c,param_4,local_8);
  }
  *in_FS_OFFSET = uVar6;
  FUN_00403b8c((int *)&local_28);
  FUN_00403b8c(&local_14);
  return;
}

