// rea decompile_all
// name: FUN_00423f1c
// address: 0x423f1c
// body: available
// range: 0x423f1c-0x4241ec inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00423f1c(POINT *param_1)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  short sVar4;
  uint uVar5;
  int *piVar6;
  HWND pHVar7;
  HCURSOR pHVar8;
  undefined4 uVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar10;
  uint uVar11;
  int *piVar12;
  byte bVar13;
  LONG LVar14;
  int local_1c;
  bool local_18 [4];
  int local_14;
  int local_10;
  
  bVar13 = 0;
  if (((DAT_0047f770 == '\0') &&
      (uVar5 = DAT_0047f760 - param_1->x, uVar11 = (int)uVar5 >> 0x1f,
      (int)((uVar5 ^ uVar11) - uVar11) < DAT_0047f76c)) &&
     (uVar5 = DAT_0047f764 - param_1->y, uVar11 = (int)uVar5 >> 0x1f,
     (int)((uVar5 ^ uVar11) - uVar11) < DAT_0047f76c)) {
    return;
  }
  piVar6 = FUN_00423dfc(param_1,&local_1c,*(char *)((int)DAT_0047f750 + 0x8b),DAT_0047f750);
  if ((DAT_0047f770 == '\0') && (DAT_0047f774 != (int *)0x0)) {
    iVar10 = DAT_0047f764;
    pHVar7 = GetDesktopWindow();
    FUN_0042d408(DAT_0047f774,pHVar7,DAT_0047f760,iVar10);
  }
  cVar1 = DAT_0047f770;
  local_18[0] = *(char *)((int)DAT_0047f750 + 0x8b) != '\0';
  if (local_18[0]) {
    DAT_0047f770 = '\x02';
  }
  else {
    DAT_0047f770 = '\x01';
  }
  local_18[0] = local_18[0] && cVar1 != '\0';
  if (piVar6 != (int *)DAT_0047f754[1]) {
    FUN_00423e4c(CONCAT31((int3)((uint)DAT_0047f754 >> 8),1));
    if (DAT_0047f754 == (int *)0x0) {
      return;
    }
    DAT_0047f754[1] = (int)piVar6;
    DAT_0047f754[2] = local_1c;
    piVar12 = DAT_0047f754;
    DAT_0047f754[3] = param_1->x;
    piVar12[4] = param_1->y;
    FUN_00423e4c(0);
    if (DAT_0047f754 == (int *)0x0) {
      return;
    }
  }
  piVar12 = DAT_0047f754;
  DAT_0047f754[3] = param_1->x;
  piVar12[4] = param_1->y;
  if (DAT_0047f754[1] != 0) {
    FUN_00425984((int *)DAT_0047f754[1],&param_1->x,&local_14);
    piVar12 = DAT_0047f754;
    DAT_0047f754[5] = local_14;
    piVar12[6] = local_10;
  }
  LVar14 = param_1->y;
  bVar2 = FUN_00423e4c(CONCAT31((int3)((uint)LVar14 >> 8),2));
  sVar4 = (**(code **)(*DAT_0047f754 + 4))(DAT_0047f754,bVar2,param_1->x,LVar14);
  if (DAT_0047f774 != (int *)0x0) {
    if ((piVar6 == (int *)0x0) || ((*(byte *)((int)piVar6 + 0x41) & 0x20) != 0)) {
      FUN_0042d3f0((int)DAT_0047f774,sVar4);
      if (*(char *)((int)DAT_0047f774 + 0x62) == '\0') {
        LVar14 = param_1->y;
        pHVar7 = GetDesktopWindow();
        FUN_0042d408(DAT_0047f774,pHVar7,param_1->x,LVar14);
      }
      else {
        FUN_0042d4f0((int)DAT_0047f774,param_1->x,param_1->y);
      }
    }
    else {
      FUN_0042d564((int)DAT_0047f774);
      pHVar8 = (HCURSOR)FUN_004419cc(*(int *)PTR_DAT_0047e1b8,(int)sVar4);
      SetCursor(pHVar8);
    }
  }
  pHVar8 = (HCURSOR)FUN_004419cc(*(int *)PTR_DAT_0047e1b8,(int)sVar4);
  SetCursor(pHVar8);
  if (DAT_0047f770 == '\x02') {
    if (piVar6 == (int *)0x0) {
      FUN_00403084((int *)DAT_0047f754[0xe],DAT_0047f754,param_1->x);
    }
    else {
      piVar6 = (int *)FUN_00423e88();
      DAT_0047f754[0x16] = (int)piVar6;
      if (piVar6 == (int *)0x0) {
        uVar3 = FUN_00403084((int *)DAT_0047f754[1],DAT_0047f754 + 5,extraout_ECX);
        *(undefined1 *)(DAT_0047f754 + 0x15) = uVar3;
      }
      else {
        FUN_00425984(piVar6,&param_1->x,(int *)local_18);
        uVar3 = FUN_00403084(piVar6,local_18,extraout_ECX_00);
        *(undefined1 *)(DAT_0047f754 + 0x15) = uVar3;
      }
    }
    if ((DAT_0047f754 != (int *)0x0) &&
       (uVar9 = FUN_004082c8(DAT_0047f754 + 0x11,DAT_0047f754 + 0x17,0x10), (char)uVar9 == '\0')) {
      if ((char)local_1c != '\0') {
        (**(code **)(*DAT_0047f754 + 0x30))();
      }
      (**(code **)(*DAT_0047f754 + 0x2c))();
      piVar6 = DAT_0047f754 + 0x11;
      piVar12 = DAT_0047f754 + 0x17;
      for (iVar10 = 4; iVar10 != 0; iVar10 = iVar10 + -1) {
        *piVar12 = *piVar6;
        piVar6 = piVar6 + (uint)bVar13 * -2 + 1;
        piVar12 = piVar12 + (uint)bVar13 * -2 + 1;
      }
    }
  }
  return;
}

