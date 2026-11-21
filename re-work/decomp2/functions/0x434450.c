// rea decompile_all
// name: FUN_00434450
// address: 0x434450
// body: available
// range: 0x434450-0x434636 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x434474 (push 0x434637 followed by fs-segment stack chaining); handler 0x434637 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0043449c) */
/* WARNING: Removing unreachable block (ram,0x004344a6) */

void FUN_00434450(int param_1,int *param_2,int param_3,uint param_4,char param_5,LPRECT param_6)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  HDC pHVar5;
  LPCSTR pCVar6;
  int iVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  tagRECT *ptVar8;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar9;
  UINT edge;
  LPRECT lprc;
  UINT grfFlags;
  uint format;
  undefined4 uStack_38;
  undefined1 *puStack_34;
  undefined1 *puStack_30;
  tagRECT local_20;
  uint *local_10;
  int local_c;
  undefined4 local_8;
  
  bVar2 = 0;
  puStack_30 = (undefined1 *)((int)register0x00000010 + -4);
  local_10 = (uint *)0x0;
  puStack_34 = &LAB_00434637;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  local_c = param_3;
  local_8 = param_2;
  iVar3 = thunk_FUN_00436280(param_1);
  if ((iVar3 != 0) && (uVar4 = FUN_00437774(iVar3), (char)uVar4 != '\0')) {
    param_4 = param_4 | 0x20002;
  }
  FUN_00403c24((int *)&local_10,local_c);
  uVar9 = (param_4 & 0x400) == 0;
  if ((!(bool)uVar9) &&
     ((uVar9 = true, local_10 == (uint *)0x0 ||
      ((uVar9 = 0, (char)*local_10 == '&' &&
       (uVar9 = *(char *)((int)local_10 + 1) == '\0', (bool)uVar9)))))) {
    FUN_00403e14((int *)&local_10,(undefined4 *)&DAT_00434650);
  }
  FUN_00403f1c(local_10,(uint *)&DAT_0043465c);
  if ((bool)uVar9) {
    if ((param_4 & 0x400) == 0) {
      ptVar8 = &local_20;
      for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
        ptVar8->left = param_6->left;
        param_6 = (LPRECT)((int)param_6 + (uint)bVar2 * -8 + 4);
        ptVar8 = (tagRECT *)((int)ptVar8 + ((uint)bVar2 * -2 + 1) * 4);
      }
      local_20.top = local_20.top + 4;
      grfFlags = 2;
      edge = 6;
      ptVar8 = &local_20;
      pHVar5 = (HDC)FUN_0041a1cc(local_8);
      DrawEdge(pHVar5,ptVar8,edge,grfFlags);
    }
    goto LAB_00434621;
  }
  FUN_0041989c((int *)local_8[5],'\x01');
  if (*(char *)(param_1 + 0x2e) != '\0') {
    piVar1 = (int *)local_8[3];
    bVar2 = FUN_00419270((int)piVar1);
    FUN_0041927c(piVar1,bVar2 | 1);
  }
  if (*(char *)(param_1 + 0x2d) == '\0') {
    if (param_5 == '\0') {
      OffsetRect(param_6,1,1);
      FUN_00418fb0((int *)local_8[3],-0x7fffffec,extraout_ECX);
      lprc = param_6;
      format = param_4;
      iVar3 = FUN_00403e0c((int)local_10);
      pCVar6 = FUN_00403fd0((undefined *)local_10);
      pHVar5 = (HDC)FUN_0041a1cc(local_8);
      DrawTextA(pHVar5,pCVar6,iVar3,lprc,format);
      OffsetRect(param_6,-1,-1);
      uVar4 = extraout_ECX_00;
    }
    else {
      iVar3 = FUN_00418acc(0x8000000d);
      iVar7 = FUN_00418acc(0x80000010);
      uVar4 = extraout_ECX_01;
      if (iVar3 == iVar7) {
        FUN_00418fb0((int *)local_8[3],-0x7fffffec,extraout_ECX_01);
        goto LAB_004345fc;
      }
    }
    FUN_00418fb0((int *)local_8[3],-0x7ffffff0,uVar4);
  }
LAB_004345fc:
  iVar3 = FUN_00403e0c((int)local_10);
  pCVar6 = FUN_00403fd0((undefined *)local_10);
  pHVar5 = (HDC)FUN_0041a1cc(local_8);
  DrawTextA(pHVar5,pCVar6,iVar3,param_6,param_4);
LAB_00434621:
  *in_FS_OFFSET = uStack_38;
  puStack_30 = &LAB_0043463e;
  puStack_34 = (undefined1 *)0x434636;
  FUN_00403b8c((int *)&local_10);
  return;
}

