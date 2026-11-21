// rea decompile_all
// name: FUN_0042d2dc
// address: 0x42d2dc
// body: available
// range: 0x42d2dc-0x42d39b inclusive
// range: 0x42d3a3-0x42d3a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x42d321 (push 0x42d39c followed by fs-segment stack chaining); handler 0x42d39c lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042d2dc(int param_1)

{
  UINT flags;
  int cx;
  HICON pHVar1;
  undefined4 *in_FS_OFFSET;
  int cy;
  undefined4 uVar2;
  int cInitial;
  int cGrow;
  undefined1 auStack_1a [6];
  POINT local_10;
  HIMAGELIST local_8;
  
  if (*(short *)(param_1 + 0x60) == -1) {
    return;
  }
  cGrow = 1;
  cInitial = 0xe;
  flags = (**(code **)PTR_DAT_0047df20)();
  cy = 0xd;
  cx = (**(code **)PTR_DAT_0047df20)();
  local_8 = ImageList_Create(cx,cy,flags,cInitial,cGrow);
  uVar2 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_1a + -0xe;
  pHVar1 = (HICON)FUN_004419cc(*(int *)PTR_DAT_0047e1b8,(int)*(short *)(param_1 + 0x60));
  FUN_00420600(local_8,pHVar1);
  pHVar1 = (HICON)FUN_004419cc(*(int *)PTR_DAT_0047e1b8,(int)*(short *)(param_1 + 0x60));
  FUN_00420600(local_8,pHVar1);
  ImageList_SetDragCursorImage(local_8,0,0,0);
  ImageList_GetDragImage((POINT *)0x0,&local_10);
  ImageList_SetDragCursorImage(local_8,1,local_10.x,local_10.y);
  *in_FS_OFFSET = uVar2;
  ImageList_Destroy(local_8);
  return;
}

