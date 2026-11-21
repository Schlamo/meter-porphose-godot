// rea decompile_all
// name: FUN_00443898
// address: 0x443898
// body: available
// range: 0x443898-0x4439dc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x443969 (push 0x4439dd followed by fs-segment stack chaining); handler 0x4439dd lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00443898(int param_1,LPCSTR param_2,LPCSTR param_3,UINT param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_6e [14];
  tagRECT local_54;
  undefined4 local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  HWND local_10;
  int local_c;
  int local_8;
  
  local_8 = param_1;
  local_10 = GetActiveWindow();
  local_18 = (**(code **)PTR_DAT_0047dfa4)();
  local_1c = (**(code **)PTR_DAT_0047dfa4)();
  if (local_18 != local_1c) {
    local_44 = 0x28;
    (**(code **)PTR_DAT_0047def4)();
    GetWindowRect(*(HWND *)(local_8 + 0x24),&local_54);
    iVar2 = local_34 - local_3c >> 1;
    if (iVar2 < 0) {
      iVar2 = iVar2 + (uint)((local_34 - local_3c & 1U) != 0);
    }
    iVar3 = local_38 - local_40 >> 1;
    if (iVar3 < 0) {
      iVar3 = iVar3 + (uint)((local_38 - local_40 & 1U) != 0);
    }
    SetWindowPos(*(HWND *)(local_8 + 0x24),(HWND)0x0,iVar3 + local_40,iVar2 + local_3c,0,0,0x1d);
  }
  local_14 = (undefined4 *)FUN_0043ace8(0);
  uVar1 = FUN_004428f0(local_8);
  if ((char)uVar1 != '\0') {
    param_4 = param_4 | 0x100000;
  }
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_6e + -0xe;
  local_c = MessageBoxA(*(HWND *)(local_8 + 0x24),param_2,param_3,param_4);
  *in_FS_OFFSET = uVar1;
  if (local_18 != local_1c) {
    iVar2 = local_54.bottom - local_54.top >> 1;
    if (iVar2 < 0) {
      iVar2 = iVar2 + (uint)((local_54.bottom - local_54.top & 1U) != 0);
    }
    iVar3 = local_54.right - local_54.left >> 1;
    if (iVar3 < 0) {
      iVar3 = iVar3 + (uint)((local_54.right - local_54.left & 1U) != 0);
    }
    SetWindowPos(*(HWND *)(local_8 + 0x24),(HWND)0x0,iVar3 + local_54.left,iVar2 + local_54.top,0,0,
                 0x1d);
  }
  FUN_0043ad9c(local_14);
  SetActiveWindow(local_10);
  return;
}

