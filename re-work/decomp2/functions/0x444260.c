// rea decompile_all
// name: FUN_00444260
// address: 0x444260
// body: available
// range: 0x444260-0x444372 inclusive
// range: 0x4443a9-0x4443b2 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x444299 (push 0x4443a2 followed by fs-segment stack chaining); handler 0x4443a2 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x4442c3 (push 0x444373 followed by fs-segment stack chaining); handler 0x444373 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00444260(void)

{
  char cVar1;
  HCURSOR hIcon;
  BOOL BVar2;
  LPBITMAPINFO ptVar3;
  uint uVar4;
  LPVOID pvVar5;
  char *pcVar6;
  int iVar7;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_54;
  undefined1 *puStack_50;
  undefined1 *puStack_4c;
  undefined4 uStack_48;
  ICONINFO *piconinfo;
  ICONINFO local_2c;
  int local_18;
  LPBITMAPINFO local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = (**(code **)PTR_DAT_0047df20)();
  piconinfo = &local_2c;
  hIcon = GetCursor();
  uStack_48 = 0x444286;
  BVar2 = GetIconInfo(hIcon,piconinfo);
  if (BVar2 == 0) {
    return local_8;
  }
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  puStack_4c = (undefined1 *)0x4442aa;
  FUN_0041b46c(local_2c.hbmMask,&local_c,&local_10);
  puStack_4c = (undefined1 *)0x4442b5;
  ptVar3 = (LPBITMAPINFO)FUN_004081cc(local_c + local_10);
  puStack_50 = &LAB_00444373;
  uStack_54 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_54;
  pvVar5 = (LPVOID)((int)&(((tagBITMAPINFO *)(ptVar3->bmiColors + -10))->bmiHeader).biSize + local_c
                   );
  puStack_4c = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = ptVar3;
  cVar1 = FUN_0041b524(local_2c.hbmMask,(HPALETTE)0x0,ptVar3,pvVar5);
  if ((cVar1 != '\0') && ((local_14->bmiHeader).biBitCount == 1)) {
    iVar7 = (ptVar3->bmiHeader).biWidth;
    uVar4 = iVar7 * (uint)(ptVar3->bmiHeader).biBitCount + 0x1f & 0xffffffe0;
    if ((int)uVar4 < 0) {
      uVar4 = uVar4 + 7;
    }
    local_18 = (int)uVar4 >> 3;
    iVar7 = iVar7 * local_18;
    pcVar6 = (char *)((int)pvVar5 + (local_10 - iVar7));
    local_8 = FUN_00444250(pcVar6,iVar7,-1);
    if ((local_8 == 0) && ((ptVar3->bmiHeader).biWidth * 2 <= (ptVar3->bmiHeader).biHeight)) {
      local_8 = FUN_00444250(pcVar6 + -iVar7,iVar7,'\0');
    }
    local_8 = local_8 / local_18 - local_2c.yHotspot;
  }
  *in_FS_OFFSET = uStack_54;
  puStack_4c = &LAB_0044437a;
  puStack_50 = (undefined1 *)0x444372;
  iVar7 = FUN_004026f0((int)local_14);
  return iVar7;
}

