// rea decompile_all
// name: FUN_00421098
// address: 0x421098
// body: available
// range: 0x421098-0x4211f8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00421098(void)

{
  HMODULE hModule;
  
  hModule = GetModuleHandleA("comctl32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_0047f724 = GetProcAddress(hModule,"InitializeFlatSB");
    _DAT_0047f728 = GetProcAddress(hModule,"UninitializeFlatSB");
    _DAT_0047f71c = GetProcAddress(hModule,"FlatSB_GetScrollProp");
    DAT_0047f720 = GetProcAddress(hModule,"FlatSB_SetScrollProp");
    _DAT_0047f6f8 = GetProcAddress(hModule,"FlatSB_EnableScrollBar");
    if (_DAT_0047f6f8 == (FARPROC)0x0) {
      _DAT_0047f6f8 = (FARPROC)&DAT_00406cf8;
    }
    _DAT_0047f6fc = GetProcAddress(hModule,"FlatSB_ShowScrollBar");
    if (_DAT_0047f6fc == (FARPROC)0x0) {
      _DAT_0047f6fc = (FARPROC)&DAT_00407070;
    }
    _DAT_0047f700 = GetProcAddress(hModule,"FlatSB_GetScrollRange");
    if (_DAT_0047f700 == (FARPROC)0x0) {
      _DAT_0047f700 = (FARPROC)&DAT_00406e30;
    }
    DAT_0047f704 = GetProcAddress(hModule,"FlatSB_GetScrollInfo");
    if (DAT_0047f704 == (FARPROC)0x0) {
      DAT_0047f704 = (FARPROC)&DAT_00406e20;
    }
    DAT_0047f708 = GetProcAddress(hModule,"FlatSB_GetScrollPos");
    if (DAT_0047f708 == (FARPROC)0x0) {
      DAT_0047f708 = (FARPROC)&DAT_00406e28;
    }
    DAT_0047f70c = GetProcAddress(hModule,"FlatSB_SetScrollPos");
    if (DAT_0047f70c == (FARPROC)0x0) {
      DAT_0047f70c = (FARPROC)&DAT_00407020;
    }
    DAT_0047f710 = GetProcAddress(hModule,"FlatSB_SetScrollInfo");
    if (DAT_0047f710 == (FARPROC)0x0) {
      DAT_0047f710 = (FARPROC)&DAT_00407018;
    }
    _DAT_0047f714 = GetProcAddress(hModule,"FlatSB_SetScrollRange");
    if (_DAT_0047f714 == (FARPROC)0x0) {
      _DAT_0047f714 = (FARPROC)&DAT_00407028;
    }
  }
  return;
}

