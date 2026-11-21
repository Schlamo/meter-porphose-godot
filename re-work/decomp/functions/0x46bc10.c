// rea decompile_all
// name: FUN_0046bc10
// address: 0x46bc10
// body: available
// range: 0x46bc10-0x46bf09 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0046bc10(int *param_1,byte param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  HWND pHVar10;
  HWND pHVar11;
  HDC hDC;
  int *piVar12;
  tagRECT *lprc;
  int *piVar13;
  tagRECT tStack_48;
  int aiStack_30 [4];
  int aiStack_20 [4];
  
  if ((*(char *)((int)param_1 + 0x291) == '\0') || (param_2 != *(byte *)((int)param_1 + 0x292))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  piVar1 = (int *)param_1[0x7c];
  FUN_0041989c((int *)piVar1[5],'\0');
  FUN_00419780((int *)piVar1[5],0x8000000f);
  FUN_0041949c((int *)piVar1[4],0x80000006);
  FUN_004195a8((int *)piVar1[4],1);
  FUN_00419eac(piVar1,param_3,0,param_1[0xf],param_1[0xa9] + param_3);
  if (bVar3) {
    FUN_0041949c((int *)piVar1[4],0x80000010);
    FUN_00419e80(piVar1,param_3 + 1,param_1[0xf] + -2);
    FUN_00419e20(piVar1,param_3 + 1,1);
    FUN_00419e20(piVar1,param_1[0xa9] + param_3 + -1,1);
  }
  else {
    FUN_0041949c((int *)piVar1[4],0x80000014);
    FUN_00419e80(piVar1,param_3 + 1,param_1[0xf] + -2);
    FUN_00419e20(piVar1,param_3 + 1,1);
    FUN_00419e20(piVar1,param_1[0xa9] + param_3 + -1,1);
    FUN_0041949c((int *)piVar1[4],0x80000010);
    FUN_00419e80(piVar1,param_3 + 2,param_1[0xf] + -2);
    FUN_00419e20(piVar1,param_1[0xa9] + param_3 + -2,param_1[0xf] + -2);
    FUN_00419e20(piVar1,param_1[0xa9] + param_3 + -2,1);
  }
  cVar4 = (**(code **)(*param_1 + 0x4c))();
  if ((cVar4 == '\0') && ((*(byte *)(param_1 + 8) & 0x10) == 0)) {
    iVar5 = 1;
  }
  else if (((char)param_1[0xc1] == '\0') || ((*(byte *)(param_1 + 8) & 0x10) != 0)) {
    if (*(char *)((int)param_1 + (uint)param_2 * 0x10 + 0x1f9) == '\0') {
      iVar5 = 1;
    }
    else {
      iVar5 = 0;
      if (*(char *)((int)param_1 + (uint)param_2 * 0x10 + 0x1fa) != '\0') {
        iVar5 = 2;
      }
    }
  }
  else if (*(char *)((int)param_1 + (uint)param_2 * 0x10 + 0x1fb) == '\0') {
    iVar5 = 1;
  }
  else {
    iVar5 = 0;
    if (*(char *)((int)param_1 + (uint)param_2 * 0x10 + 0x1fa) != '\0') {
      iVar5 = 2;
    }
  }
  piVar2 = (int *)param_1[(uint)param_2 * 4 + iVar5 + 0x7f];
  uVar6 = (**(code **)(*piVar2 + 0x2c))();
  iVar5 = (int)uVar6 >> 1;
  if (iVar5 < 0) {
    iVar5 = iVar5 + (uint)((uVar6 & 1) != 0);
  }
  tStack_48.left = param_1[0xa9] >> 1;
  if (tStack_48.left < 0) {
    tStack_48.left = tStack_48.left + (uint)((param_1[0xa9] & 1U) != 0);
  }
  tStack_48.left = tStack_48.left - iVar5;
  uVar6 = (**(code **)(*piVar2 + 0x20))();
  iVar5 = (int)uVar6 >> 1;
  if (iVar5 < 0) {
    iVar5 = iVar5 + (uint)((uVar6 & 1) != 0);
  }
  tStack_48.top = param_1[0xf] >> 1;
  if (tStack_48.top < 0) {
    tStack_48.top = tStack_48.top + (uint)((param_1[0xf] & 1U) != 0);
  }
  tStack_48.top = tStack_48.top - iVar5;
  if (bVar3) {
    tStack_48.left = tStack_48.left + 1;
    tStack_48.top = tStack_48.top + 1;
  }
  uVar7 = (**(code **)(*piVar2 + 0x20))();
  piVar13 = aiStack_30;
  uVar8 = (**(code **)(*piVar2 + 0x2c))();
  FUN_0040ed78(0,0,uVar8,piVar13,uVar7);
  piVar13 = aiStack_30;
  uVar6 = 0x8080;
  iVar5 = (**(code **)(*piVar2 + 0x20))();
  piVar12 = aiStack_20;
  iVar9 = (**(code **)(*piVar2 + 0x2c))();
  FUN_0040ed94(tStack_48.left + param_3,tStack_48.top,iVar9,piVar12,iVar5);
  FUN_004199f0(piVar1,aiStack_20,piVar2,uVar6,piVar13);
  pHVar10 = (HWND)FUN_0042bdd4(param_1);
  pHVar11 = GetFocus();
  if ((pHVar10 == pHVar11) && ((char)uVar6 == (char)param_1[0xb2])) {
    FUN_0040ed94(param_3,0,param_1[0xa9],&tStack_48.left,param_1[0xf]);
    cVar4 = (char)(uVar6 >> 8);
    InflateRect(&tStack_48,-3,-3);
    if (cVar4 != '\0') {
      OffsetRect(&tStack_48,1,1);
    }
    lprc = &tStack_48;
    hDC = (HDC)FUN_0041a1cc((int *)param_1[0x7c]);
    DrawFocusRect(hDC,lprc);
  }
  return;
}

