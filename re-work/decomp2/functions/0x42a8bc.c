// rea decompile_all
// name: FUN_0042a8bc
// address: 0x42a8bc
// body: available
// range: 0x42a8bc-0x42a980 inclusive
// range: 0x42a9a3-0x42a9a9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x42a914 (push 0x42a981 followed by fs-segment stack chaining); handler 0x42a981 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042a8bc(int *param_1,int param_2)

{
  HWND hWndTo;
  int iVar1;
  LONG *pLVar2;
  tagPOINT *ptVar3;
  undefined4 *in_FS_OFFSET;
  undefined1 auStackY_b8 [128];
  undefined4 uVar4;
  UINT cPoints;
  tagPOINT local_1c [2];
  int local_c;
  int *local_8;
  
  if (*(int *)(param_2 + 0xc) != 0) {
    return;
  }
  pLVar2 = (LONG *)(*(int *)(param_2 + 4) + 0x44);
  ptVar3 = local_1c;
  local_c = param_2;
  local_8 = param_1;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    ptVar3->x = *pLVar2;
    pLVar2 = pLVar2 + 1;
    ptVar3 = (tagPOINT *)&ptVar3->y;
  }
  cPoints = 2;
  ptVar3 = local_1c;
  hWndTo = (HWND)FUN_0042bdd4(local_8);
  MapWindowPoints((HWND)0x0,hWndTo,ptVar3,cPoints);
  FUN_00428910((int)local_8);
  uVar4 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStackY_b8 + 0x84;
  FUN_00403084(*(int **)(*(int *)(local_c + 4) + 0x38),local_8,local_1c);
  if (((char)local_8[0x5f] != '\0') && (local_8[0x52] != 0)) {
    iVar1 = *(int *)(local_c + 4);
    (**(code **)(*(int *)local_8[0x52] + 0x18))
              ((int *)local_8[0x52],*(undefined4 *)(iVar1 + 0x38),*(undefined1 *)(iVar1 + 0x54),
               *(undefined4 *)(iVar1 + 0x58));
  }
  *in_FS_OFFSET = uVar4;
  FUN_00428918(local_8);
  return;
}

