// rea decompile_all
// name: FUN_00433f14
// address: 0x433f14
// body: available
// range: 0x433f14-0x43416e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x433f37 (push 0x43416f followed by fs-segment stack chaining); handler 0x43416f lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00433f14(int param_1,HMENU param_2,byte param_3)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  DWORD DVar5;
  LPCSTR pCVar6;
  UINT_PTR uIDNewItem;
  uint uVar7;
  int *in_FS_OFFSET;
  byte bVar8;
  int iStack_68;
  int iStack_5c;
  undefined1 *puStack_58;
  int iStack_54;
  int local_44;
  MENUITEMINFOA local_3d;
  byte local_d;
  undefined *local_c;
  byte local_5;
  
  iStack_54 = (int)register0x00000010 + -4;
  local_44 = 0;
  local_c = (undefined *)0x0;
  puStack_58 = &LAB_0043416f;
  iStack_5c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_5c;
  iVar3 = (int)register0x00000010 + -4;
  local_5 = param_3;
  if (*(char *)(param_1 + 0x32) == '\0') goto LAB_00434151;
  FUN_00403c24((int *)&local_c,*(int *)(param_1 + 0x24));
  iVar3 = FUN_00435d10(param_1);
  if (iVar3 < 1) {
    if (*(short *)(param_1 + 0x54) != 0) {
      iVar3 = *(int *)(param_1 + 0x58);
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x58) == 0)) {
        uVar4 = FUN_00403020(*(int **)(iVar3 + 4),(int)&PTR_FUN_00432ef0);
        if ((char)uVar4 != '\0') goto LAB_00433fb0;
      }
      FUN_00433604(*(ushort *)(param_1 + 0x54),&local_44);
      iStack_68 = local_44;
      FUN_00403ecc((int *)&local_c,3);
    }
  }
  else {
    local_3d.hSubMenu = (HMENU)FUN_004343c0(param_1);
  }
LAB_00433fb0:
  DVar5 = GetVersion();
  uVar2 = (ushort)DVar5 & 0xff;
  bVar8 = uVar2 == 4;
  if (uVar2 < 4) {
    FUN_00403f1c(*(uint **)(param_1 + 0x24),(uint *)&DAT_00434194);
    uVar7 = *(uint *)(&DAT_0047d82c + (bVar8 & 0x7f) * 4) |
            *(uint *)(&DAT_0047d820 + (uint)*(byte *)(param_1 + 0x3c) * 4) |
            *(uint *)(&DAT_0047d810 + (uint)*(byte *)(param_1 + 0x2c) * 4) |
            *(uint *)(&DAT_0047d818 + (uint)*(byte *)(param_1 + 0x2d) * 4);
    iVar3 = FUN_00435d10(param_1);
    if (iVar3 < 1) {
      pCVar6 = FUN_00403fd0(local_c);
      InsertMenuA(param_2,0xffffffff,uVar7 | 0x400,(uint)*(ushort *)(param_1 + 0x44),pCVar6);
      iVar3 = iStack_54;
    }
    else {
      pCVar6 = FUN_00403fd0(*(undefined **)(param_1 + 0x24));
      uIDNewItem = FUN_004343c0(param_1);
      InsertMenuA(param_2,0xffffffff,uVar7 | 0x410,uIDNewItem,pCVar6);
      iVar3 = iStack_54;
    }
    goto LAB_00434151;
  }
  local_3d.cbSize = 0x2c;
  local_3d.fMask = 0x3f;
  iVar3 = thunk_FUN_00436280(param_1);
  if (iVar3 == 0) {
LAB_00433ff0:
    if (*(int *)(param_1 + 0x40) != 0) {
      cVar1 = (**(code **)(**(int **)(param_1 + 0x40) + 0x1c))();
      bVar8 = 1;
      if (cVar1 == '\0') goto LAB_00434006;
    }
    local_d = 0;
    bVar8 = 1;
  }
  else {
    bVar8 = 0;
    if (*(char *)(iVar3 + 0x34) == '\0') {
      iVar3 = FUN_004358e8(param_1);
      bVar8 = 0;
      if (iVar3 == 0) goto LAB_00433ff0;
    }
LAB_00434006:
    local_d = 1;
  }
  FUN_00403f1c(*(uint **)(param_1 + 0x24),(uint *)&DAT_00434194);
  local_3d.fType =
       *(uint *)(&DAT_0047d860 + (bVar8 & 0x7f) * 4) |
       *(uint *)(&DAT_0047d858 + (uint)*(byte *)(param_1 + 0x31) * 4) |
       *(uint *)(&DAT_0047d834 + (uint)*(byte *)(param_1 + 0x3c) * 4) |
       *(uint *)(&DAT_0047d868 + (uint)local_5 * 4) | *(uint *)(&DAT_0047d870 + (uint)local_d * 4);
  local_3d.fState =
       *(uint *)(&DAT_0047d840 + (uint)*(byte *)(param_1 + 0x2c) * 4) |
       *(uint *)(&DAT_0047d850 + (uint)*(byte *)(param_1 + 0x2d) * 4) |
       *(uint *)(&DAT_0047d848 + (uint)*(byte *)(param_1 + 0x2e) * 4);
  local_3d.wID = (UINT)*(ushort *)(param_1 + 0x44);
  local_3d.hSubMenu = (HMENU)0x0;
  local_3d.hbmpChecked = (HBITMAP)0x0;
  local_3d.hbmpUnchecked = (HBITMAP)0x0;
  local_3d.dwTypeData = FUN_00403fd0(local_c);
  iVar3 = FUN_00435d10(param_1);
  if (0 < iVar3) {
    local_3d.hSubMenu = (HMENU)FUN_004343c0(param_1);
  }
  InsertMenuItemA(param_2,0xffffffff,-1,&local_3d);
  iVar3 = iStack_54;
LAB_00434151:
  iStack_54 = iVar3;
  *in_FS_OFFSET = iStack_68;
  FUN_00403b8c(&local_44);
  FUN_00403b8c((int *)&local_c);
  return;
}

