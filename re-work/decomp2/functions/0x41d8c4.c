// rea decompile_all
// name: FUN_0041d8c4
// address: 0x41d8c4
// body: available
// range: 0x41d8c4-0x41dc15 inclusive
// range: 0x41dc1d-0x41de5f inclusive
// range: 0x41de67-0x41de89 inclusive
// range: 0x41df13-0x41df1e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x41d97e (push 0x41df0c followed by fs-segment stack chaining); handler 0x41df0c lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x41da00 (push 0x41dc16 followed by fs-segment stack chaining); handler 0x41dc16 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x41dc45 (push 0x41debd followed by fs-segment stack chaining); handler 0x41debd lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x41dc53 (push 0x41deac followed by fs-segment stack chaining); handler 0x41deac lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x41dc89 (push 0x41de8a followed by fs-segment stack chaining); handler 0x41de8a lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x41dd91 (push 0x41de60 followed by fs-segment stack chaining); handler 0x41de60 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 bui
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


HPALETTE FUN_0041d8c4(HBITMAP param_1,HPALETTE param_2,HPALETTE param_3,int param_4,int param_5)

{
  int iVar1;
  HDC pHVar2;
  HBITMAP pHVar3;
  int iVar4;
  UINT UVar5;
  HGDIOBJ pvVar6;
  HBRUSH hbr;
  COLORREF CVar7;
  uint uVar8;
  HPALETTE pHVar9;
  DWORD *pDVar10;
  LPBITMAPINFO ptVar11;
  undefined4 *in_FS_OFFSET;
  byte bVar12;
  undefined1 auStackY_188 [128];
  undefined4 uVar13;
  RECT local_9c;
  undefined1 local_8c [4];
  int local_88;
  int local_84;
  int local_78;
  int local_74;
  HPALETTE local_38;
  RGBQUAD local_34;
  undefined4 local_30;
  LPVOID local_2c;
  LPBITMAPINFO local_28;
  HDC local_24;
  HDC local_20;
  HDC local_1c;
  HGDIOBJ local_18;
  HPALETTE local_14;
  HPALETTE local_10;
  HPALETTE local_c;
  HBITMAP local_8;
  
  bVar12 = 0;
  local_14 = (HPALETTE)0x0;
  if (((*(int *)(param_5 + 0x18) == 0) ||
      ((*(int *)(param_5 + 0x1c) != 0 && (*(int *)(param_5 + 0x20) != 0)))) &&
     ((*(int *)(param_5 + 0x18) != 0 ||
      ((*(int *)(param_5 + 4) != 0 && (*(int *)(param_5 + 8) != 0)))))) {
    local_10 = param_3;
    local_c = param_2;
    local_8 = param_1;
    FUN_0041d480((int)param_1);
    local_74 = 0;
    if (local_8 != (HBITMAP)0x0) {
      iVar1 = GetObjectA(local_8,0x54,local_8c);
      if (iVar1 < 0x18) {
        FUN_0041a4a4();
      }
    }
    pHVar2 = GetDC((HWND)0x0);
    local_1c = (HDC)FUN_0041a5c4((int)pHVar2);
    pHVar2 = CreateCompatibleDC(local_1c);
    local_20 = (HDC)FUN_0041a5c4((int)pHVar2);
    *in_FS_OFFSET = local_8c + -0x28;
    if (*(uint *)(param_5 + 0x18) < 0x28) {
      if ((*(ushort *)(param_5 + 0x10) | *(ushort *)(param_5 + 0x12)) == 1) {
        pHVar3 = CreateBitmap(*(int *)(param_5 + 4),*(int *)(param_5 + 8),1,1,(void *)0x0);
        local_14 = (HPALETTE)FUN_0041a5c4((int)pHVar3);
      }
      else {
        pHVar3 = CreateCompatibleBitmap(local_1c,*(int *)(param_5 + 4),*(int *)(param_5 + 8));
        local_14 = (HPALETTE)FUN_0041a5c4((int)pHVar3);
      }
      FUN_0041a5c4((int)local_14);
      pvVar6 = SelectObject(local_20,local_14);
      local_18 = (HGDIOBJ)FUN_0041a5c4((int)pvVar6);
      *in_FS_OFFSET = local_8c + -0x34;
      *in_FS_OFFSET = auStackY_188 + 0xbc;
      local_38 = (HPALETTE)0x0;
      pHVar9 = (HPALETTE)0x0;
      if (local_10 != (HPALETTE)0x0) {
        local_38 = SelectPalette(local_20,local_10,0);
        RealizePalette(local_20);
      }
      uVar13 = *in_FS_OFFSET;
      *in_FS_OFFSET = auStackY_188 + 0xb0;
      if (param_4 == 0) {
        PatBlt(local_20,0,0,*(int *)(param_5 + 4),*(int *)(param_5 + 8),0xff0062);
      }
      else {
        hbr = (HBRUSH)FUN_004197b4(*(int *)(param_4 + 0x14));
        FUN_0040ed78(0,0,*(undefined4 *)(param_5 + 4),&local_9c.left,*(undefined4 *)(param_5 + 8));
        FillRect(local_20,&local_9c,hbr);
        CVar7 = FUN_00418acc(*(uint *)(*(int *)(param_4 + 0xc) + 0x18));
        SetTextColor(local_20,CVar7);
        uVar8 = FUN_00419778(*(int *)(param_4 + 0x14));
        CVar7 = FUN_00418acc(uVar8);
        SetBkColor(local_20,CVar7);
        if ((*(short *)(param_5 + 0x26) == 1) && (*(int *)(param_5 + 0x14) != 0)) {
          local_34 = (RGBQUAD)FUN_00418acc(*(uint *)(*(int *)(param_4 + 0xc) + 0x18));
          uVar8 = FUN_00419778(*(int *)(param_4 + 0x14));
          local_30 = FUN_00418acc(uVar8);
          SetDIBColorTable(local_20,0,2,&local_34);
        }
      }
      if (local_8 == (HBITMAP)0x0) {
        pHVar9 = (HPALETTE)0x0;
        *in_FS_OFFSET = uVar13;
        if (local_10 != (HPALETTE)0x0) {
          pHVar9 = SelectPalette(local_20,local_38,-1);
        }
        return pHVar9;
      }
      pHVar2 = CreateCompatibleDC(local_1c);
      local_24 = (HDC)FUN_0041a5c4((int)pHVar2);
      uVar13 = *in_FS_OFFSET;
      *in_FS_OFFSET = auStackY_188 + 0xa4;
      pvVar6 = SelectObject(local_24,local_8);
      pvVar6 = (HGDIOBJ)FUN_0041a5c4((int)pvVar6);
      if (local_c != (HPALETTE)0x0) {
        pHVar9 = SelectPalette(local_24,local_c,0);
        RealizePalette(local_24);
      }
      if (param_4 != 0) {
        CVar7 = FUN_00418acc(*(uint *)(*(int *)(param_4 + 0xc) + 0x18));
        SetTextColor(local_24,CVar7);
        uVar8 = FUN_00419778(*(int *)(param_4 + 0x14));
        CVar7 = FUN_00418acc(uVar8);
        SetBkColor(local_24,CVar7);
      }
      BitBlt(local_20,0,0,*(int *)(param_5 + 4),*(int *)(param_5 + 8),local_24,0,0,0xcc0020);
      if (local_c != (HPALETTE)0x0) {
        SelectPalette(local_24,pHVar9,-1);
      }
      pvVar6 = SelectObject(local_24,pvVar6);
      FUN_0041a5c4((int)pvVar6);
      *in_FS_OFFSET = uVar13;
      pHVar9 = (HPALETTE)DeleteDC(local_24);
      return pHVar9;
    }
    local_28 = (LPBITMAPINFO)FUN_004026d8(0x42c);
    uVar13 = *in_FS_OFFSET;
    *in_FS_OFFSET = local_8c + -0x34;
    *(undefined4 *)(param_5 + 0x18) = 0x28;
    *(undefined2 *)(param_5 + 0x24) = 1;
    if (*(short *)(param_5 + 0x26) == 0) {
      iVar1 = GetDeviceCaps(local_1c,0xc);
      iVar4 = GetDeviceCaps(local_1c,0xe);
      *(short *)(param_5 + 0x26) = (short)iVar1 * (short)iVar4;
    }
    pDVar10 = (DWORD *)(param_5 + 0x18);
    ptVar11 = local_28;
    for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
      (ptVar11->bmiHeader).biSize = *pDVar10;
      pDVar10 = pDVar10 + (uint)bVar12 * -2 + 1;
      ptVar11 = (LPBITMAPINFO)((int)ptVar11 + (uint)bVar12 * -8 + 4);
    }
    *(undefined4 *)(param_5 + 4) = *(undefined4 *)(param_5 + 0x1c);
    *(undefined4 *)(param_5 + 8) = *(undefined4 *)(param_5 + 0x20);
    if (*(ushort *)(param_5 + 0x26) < 9) {
      if ((*(short *)(param_5 + 0x26) == 1) && (local_78 == 0)) {
        local_28->bmiColors[0].rgbBlue = '\0';
        local_28->bmiColors[0].rgbGreen = '\0';
        local_28->bmiColors[0].rgbRed = '\0';
        local_28->bmiColors[0].rgbReserved = '\0';
        local_28[1].bmiHeader.biSize = 0xffffff;
      }
      else if (local_10 == (HPALETTE)0x0) {
        if (local_8 != (HBITMAP)0x0) {
          local_18 = SelectObject(local_20,local_8);
          if ((local_74 == 0) || (local_78 == 0)) {
            uVar8 = (int)*(uint *)(param_5 + 0x20) >> 0x1f;
            GetDIBits(local_20,local_8,0,(*(uint *)(param_5 + 0x20) ^ uVar8) - uVar8,(LPVOID)0x0,
                      local_28,0);
          }
          else {
            UVar5 = GetDIBColorTable(local_20,0,0x100,local_28->bmiColors);
            *(UINT *)(param_5 + 0x38) = UVar5;
          }
          SelectObject(local_20,local_18);
        }
      }
      else {
        FUN_0041ad58(local_10,(LPPALETTEENTRY)local_28->bmiColors,0xff);
      }
    }
    else if (((*(short *)(param_5 + 0x26) == 0x10) || (*(short *)(param_5 + 0x26) == 0x20)) &&
            ((*(byte *)(param_5 + 0x28) & 3) != 0)) {
      FUN_0041d878(param_5);
      FUN_004027f0((undefined4 *)(param_5 + 0x40),local_28->bmiColors,0xc);
    }
    pHVar3 = CreateDIBSection(local_1c,local_28,0,&local_2c,(HANDLE)0x0,0);
    local_14 = (HPALETTE)FUN_0041a5c4((int)pHVar3);
    if (local_2c == (LPVOID)0x0) {
      FUN_0041a51c();
    }
    if ((((local_8 == (HBITMAP)0x0) || (*(int *)(param_5 + 0x1c) != local_88)) ||
        (*(int *)(param_5 + 0x20) != local_84)) || (*(ushort *)(param_5 + 0x26) < 9)) {
      *in_FS_OFFSET = uVar13;
      pHVar9 = (HPALETTE)FUN_004026f0((int)local_28);
      return pHVar9;
    }
    uVar8 = (int)*(uint *)(param_5 + 0x20) >> 0x1f;
    GetDIBits(local_20,local_8,0,(*(uint *)(param_5 + 0x20) ^ uVar8) - uVar8,local_2c,local_28,0);
    FUN_004036e0();
    FUN_004036e0();
  }
  return local_14;
}

