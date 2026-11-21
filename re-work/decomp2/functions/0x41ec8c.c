// rea decompile_all
// name: FUN_0041ec8c
// address: 0x41ec8c
// body: available
// range: 0x41ec8c-0x41efdc inclusive
// range: 0x41f010-0x41f06f inclusive
// range: 0x41f088-0x41f0a0 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x41ecf8 (push 0x41f153 followed by fs-segment stack chaining); handler 0x41f153 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x41ed06 (push 0x41f126 followed by fs-segment stack chaining); handler 0x41f126 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x41eeb8 (push 0x41f0a1 followed by fs-segment stack chaining); handler 0x41f0a1 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x41eef1 (push 0x41f009 followed by fs-segment stack chaining); handler 0x41f009 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x41ef70 (push 0x41efdd followed by fs-segment stack chaining); handler 0x41efdd lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x41f056 (push 0x41f070 followed by fs-segment stack chaining); handler 0x41f070 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 bui
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_0041ec8c(undefined4 param_1,int *param_2,int param_3)

{
  WORD WVar1;
  uint uVar2;
  BITMAPINFO *pBVar3;
  DWORD DVar4;
  HDC pHVar5;
  HBITMAP h;
  HGDIOBJ ho;
  undefined4 extraout_ECX;
  undefined2 extraout_var;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *in_FS_OFFSET;
  undefined1 auStackY_180 [128];
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uStack_c4;
  undefined1 *puStack_c0;
  undefined1 *puStack_bc;
  undefined4 uStack_b8;
  undefined1 *puStack_b4;
  undefined1 *puStack_b0;
  ushort local_48;
  ushort local_46;
  WORD local_44;
  WORD local_42;
  BITMAPINFO *local_40;
  int *local_3c;
  HPALETTE local_38;
  HPALETTE local_34;
  HGDIOBJ local_30;
  HBITMAP local_2c;
  byte local_25;
  DWORD local_24;
  undefined4 *local_20;
  BITMAPINFO *local_1c;
  void *local_18;
  HDC local_14;
  HDC local_10;
  int *local_c;
  undefined4 local_8;
  
  local_34 = (HPALETTE)0x0;
  local_2c = (HBITMAP)0x0;
  local_3c = (int *)0x0;
  puStack_b0 = (undefined1 *)0x41ecbf;
  local_c = param_2;
  local_8 = param_1;
  (**(code **)(*param_2 + 4))(param_2,&local_24,4);
  local_25 = local_24 == 0xc;
  if ((bool)local_25) {
    local_24 = 0x28;
  }
  puStack_b0 = (undefined1 *)0x41ece4;
  local_40 = (BITMAPINFO *)FUN_004026d8(local_24 + 0x40c);
  puStack_b4 = &LAB_0041f153;
  uStack_b8 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_b8;
  puStack_c0 = &LAB_0041f126;
  uStack_c4 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c4;
  local_1c = local_40;
  if (local_25 == 0) {
    puStack_bc = (undefined1 *)((int)register0x00000010 + -4);
    puStack_b0 = (undefined1 *)((int)register0x00000010 + -4);
    (**(code **)(*local_c + 4))(local_c,&(local_40->bmiHeader).biWidth,local_24 - 4);
    iVar7 = param_3 - local_24;
    DVar4 = (local_40->bmiHeader).biCompression;
    if ((DVar4 != 3) && (DVar4 != 0)) {
      local_3c = (int *)FUN_00402e78((int *)&LAB_0040e6a8,'\x01',extraout_ECX);
      (**(code **)(*local_3c + 8))(local_3c,&local_24,4);
      (**(code **)(*local_3c + 8))(local_3c,&(local_1c->bmiHeader).biWidth,local_24 - 4);
      FUN_00411bc4(local_3c,local_c,iVar7);
      (**(code **)(*local_3c + 0xc))(local_3c,iVar7,CONCAT22(extraout_var,2));
      local_c = local_3c;
    }
  }
  else {
    puStack_bc = (undefined1 *)((int)register0x00000010 + -4);
    puStack_b0 = (undefined1 *)((int)register0x00000010 + -4);
    (**(code **)(*local_c + 4))(local_c,&local_48,8);
    pBVar3 = local_40;
    FUN_00402b44((undefined4 *)local_40,0x28,0);
    (pBVar3->bmiHeader).biWidth = (uint)local_48;
    (pBVar3->bmiHeader).biHeight = (uint)local_46;
    (pBVar3->bmiHeader).biPlanes = local_44;
    (pBVar3->bmiHeader).biBitCount = local_42;
    iVar7 = param_3 + -0xc;
  }
  pBVar3 = local_40;
  (local_40->bmiHeader).biSize = local_24;
  local_20 = (undefined4 *)
             ((int)&(((BITMAPINFO *)(local_1c->bmiColors + -10))->bmiHeader).biSize + local_24);
  if ((local_40->bmiHeader).biPlanes != 1) {
    FUN_0041a4a4();
  }
  if ((local_24 == 0x28) &&
     (((WVar1 = (pBVar3->bmiHeader).biBitCount, WVar1 == 0x10 || (WVar1 == 0x20)) &&
      ((pBVar3->bmiHeader).biCompression == 3)))) {
    FUN_00411b54(local_c,local_20,0xc);
    local_20 = local_20 + 3;
    iVar7 = iVar7 + -0xc;
  }
  if ((pBVar3->bmiHeader).biClrUsed == 0) {
    DVar4 = FUN_0041a734((pBVar3->bmiHeader).biBitCount);
    (pBVar3->bmiHeader).biClrUsed = DVar4;
  }
  uVar8 = (uint)local_25;
  FUN_00411b54(local_c,local_20,(pBVar3->bmiHeader).biClrUsed * (uint)(byte)(&DAT_0047d61c)[uVar8]);
  uVar8 = iVar7 - (pBVar3->bmiHeader).biClrUsed * (uint)(byte)(&DAT_0047d61c)[uVar8];
  if ((pBVar3->bmiHeader).biSizeImage == 0) {
    iVar7 = FUN_0041a754((pBVar3->bmiHeader).biWidth,(uint)(pBVar3->bmiHeader).biBitCount,0x20);
    uVar2 = (pBVar3->bmiHeader).biHeight;
    uVar6 = (int)uVar2 >> 0x1f;
    (pBVar3->bmiHeader).biSizeImage = iVar7 * ((uVar2 ^ uVar6) - uVar6);
  }
  uVar2 = (pBVar3->bmiHeader).biSizeImage;
  if (uVar2 < uVar8) {
    uVar8 = uVar2;
  }
  if (local_25 != 0) {
    FUN_0041a9fc((int)local_20);
  }
  pHVar5 = GetDC((HWND)0x0);
  local_10 = (HDC)FUN_0041a5c4((int)pHVar5);
  uVar9 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStackY_180 + 0xb0;
  DVar4 = (local_40->bmiHeader).biCompression;
  if (((DVar4 == 0) || (DVar4 == 3)) && (DAT_0047d3dc == '\0')) {
    local_2c = CreateDIBSection(local_10,local_1c,0,&local_18,(HANDLE)0x0,0);
    if ((local_2c == (HBITMAP)0x0) || (local_18 == (void *)0x0)) {
      DVar4 = GetLastError();
      if (DVar4 == 0) {
        FUN_0041a4a4();
      }
      else {
        FUN_0040bb8c();
      }
    }
    uVar10 = *in_FS_OFFSET;
    *in_FS_OFFSET = auStackY_180 + 0xa4;
    FUN_00411b54(local_c,local_18,uVar8);
    *in_FS_OFFSET = uVar10;
    *in_FS_OFFSET = uVar9;
    ReleaseDC((HWND)0x0,local_10);
    return;
  }
  local_14 = (HDC)0x0;
  local_18 = (void *)FUN_004026d8(uVar8);
  *in_FS_OFFSET = auStackY_180 + 0xa4;
  FUN_00411b54(local_c,local_18,uVar8);
  pHVar5 = CreateCompatibleDC(local_10);
  local_14 = (HDC)FUN_0041a5c4((int)pHVar5);
  h = CreateCompatibleBitmap(local_10,1,1);
  local_30 = SelectObject(local_14,h);
  local_38 = (HPALETTE)0x0;
  DVar4 = (local_40->bmiHeader).biClrUsed;
  if (DVar4 != 0) {
    local_34 = FUN_0041acb4((HGDIOBJ)0x0,local_20,DVar4);
    local_38 = SelectPalette(local_14,local_34,0);
    RealizePalette(local_14);
  }
  uVar9 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStackY_180 + 0x98;
  local_2c = CreateDIBitmap(local_14,&local_1c->bmiHeader,4,local_18,local_1c,0);
  if (local_2c == (HBITMAP)0x0) {
    DVar4 = GetLastError();
    if (DVar4 == 0) {
      FUN_0041a4a4();
    }
    else {
      FUN_0040bb8c();
    }
  }
  *in_FS_OFFSET = uVar9;
  if (local_38 != (HPALETTE)0x0) {
    SelectPalette(local_14,local_38,-1);
  }
  ho = SelectObject(local_14,local_30);
  DeleteObject(ho);
  return;
}

