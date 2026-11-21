// rea decompile_all
// name: FUN_004199f0
// address: 0x4199f0
// body: available
// range: 0x4199f0-0x419c4e inclusive
// range: 0x419c9d-0x419ca5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x419a21 (push 0x419c96 followed by fs-segment stack chaining); handler 0x419c96 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x419a52 (push 0x419c71 followed by fs-segment stack chaining); handler 0x419c71 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x419b03 (push 0x419c4f followed by fs-segment stack chaining); handler 0x419c4f lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004199f0(int *param_1,int *param_2,int *param_3,uint param_4,int *param_5)

{
  int iVar1;
  int hDest;
  int hSrc;
  uint uVar2;
  HGDIOBJ h;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  COLORREF color;
  COLORREF color_00;
  undefined4 extraout_ECX;
  int wSrc;
  undefined4 *in_FS_OFFSET;
  int xSrc;
  int wSrc_00;
  int hSrc_00;
  DWORD rop;
  undefined4 uVar7;
  undefined4 uStack_50;
  undefined1 *puStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined1 *puStack_40;
  undefined1 *puStack_3c;
  HGDIOBJ local_2c;
  int *local_28;
  HDC local_24;
  undefined1 local_20 [28];
  
  if (param_3 == (int *)0x0) {
    return;
  }
  puStack_3c = (undefined1 *)0x419a16;
  FUN_00419e58((int)param_1);
  puStack_40 = &LAB_00419c96;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  puStack_48 = (undefined1 *)0x419a2c;
  puStack_3c = local_20 + 0x1c;
  (**(code **)(*param_1 + 0x10))();
  puStack_48 = (undefined1 *)0x419a3a;
  FUN_0041a2a0(param_1,9);
  puStack_48 = (undefined1 *)0x419a42;
  iVar1 = FUN_0041e6fc(param_3);
  puStack_48 = (undefined1 *)0x419a47;
  FUN_00419e58(iVar1);
  puStack_4c = &LAB_00419c71;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  iVar1 = param_2[2] - *param_2;
  hDest = param_2[3] - param_2[1];
  wSrc = param_5[2] - *param_5;
  hSrc = param_5[3] - param_5[1];
  puStack_48 = local_20 + 0x1c;
  uVar2 = FUN_0041e7e0(param_3);
  if (uVar2 == param_4) {
    local_28 = (int *)0x0;
    h = (HGDIOBJ)(**(code **)(*param_3 + 100))();
    local_24 = CreateCompatibleDC((HDC)0x0);
    local_2c = SelectObject(local_24,h);
  }
  else {
    local_28 = FUN_0041e190((int *)&PTR_FUN_0041811c,'\x01',extraout_ECX);
    (**(code **)(*local_28 + 8))(local_28,param_3);
    FUN_0041e8c4(local_28,param_4);
    piVar3 = (int *)FUN_0041e6fc(local_28);
    FUN_0041a2a0(piVar3,1);
    iVar5 = FUN_0041e6fc(local_28);
    local_24 = *(HDC *)(iVar5 + 4);
    local_2c = (HGDIOBJ)0x0;
  }
  uVar7 = *in_FS_OFFSET;
  *in_FS_OFFSET = local_20 + -0x3c;
  piVar3 = (int *)FUN_0041e6fc(param_3);
  FUN_0041a2a0(piVar3,1);
  uVar4 = FUN_00419894(param_1[5]);
  if ((char)uVar4 == '\x01') {
    iVar5 = FUN_0041e6fc(param_3);
    FUN_0041a768((HDC)param_1[1],*param_2,param_2[1],param_5[1],*param_5,local_24,hSrc,wSrc,
                 param_5[1],*param_5,*(HDC *)(iVar5 + 4),hDest,iVar1);
  }
  else {
    rop = 0xcc0020;
    iVar5 = param_5[1];
    xSrc = *param_5;
    wSrc_00 = wSrc;
    hSrc_00 = hSrc;
    iVar6 = FUN_0041e6fc(param_3);
    StretchBlt((HDC)param_1[1],*param_2,param_2[1],iVar1,hDest,*(HDC *)(iVar6 + 4),xSrc,iVar5,
               wSrc_00,hSrc_00,rop);
    color = SetTextColor((HDC)param_1[1],0);
    color_00 = SetBkColor((HDC)param_1[1],0xffffff);
    StretchBlt((HDC)param_1[1],*param_2,param_2[1],iVar1,hDest,local_24,*param_5,param_5[1],wSrc,
               hSrc,0xe20746);
    SetTextColor((HDC)param_1[1],color);
    SetBkColor((HDC)param_1[1],color_00);
  }
  *in_FS_OFFSET = uVar7;
  if (local_28 == (int *)0x0) {
    if (local_2c != (HGDIOBJ)0x0) {
      SelectObject(local_24,local_2c);
    }
    DeleteDC(local_24);
  }
  else {
    FUN_00402ea8(local_28);
  }
  return;
}

