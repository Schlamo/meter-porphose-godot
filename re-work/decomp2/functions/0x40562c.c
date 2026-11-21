// rea decompile_all
// name: FUN_0040562c
// address: 0x40562c
// body: available
// range: 0x40562c-0x4056f7 inclusive
// range: 0x4056ff-0x4057e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x405698 (push 0x4056f8 followed by fs-segment stack chaining); handler 0x4056f8 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


HMODULE FUN_0040562c(LPCSTR param_1)

{
  LSTATUS LVar1;
  char *pcVar2;
  HMODULE pHVar3;
  LCID Locale;
  LPSTR lpString1;
  undefined4 *in_FS_OFFSET;
  LPDWORD lpReserved;
  LPDWORD lpType;
  BYTE *lpData;
  DWORD *lpcbData;
  undefined4 uVar4;
  LCTYPE LCType;
  int iVar5;
  char cStack_122;
  char local_121 [261];
  DWORD local_1c;
  BYTE local_16 [5];
  char local_11 [2];
  undefined1 local_f;
  HKEY local_c;
  LPCSTR local_8;
  
  local_8 = param_1;
  GetModuleFileNameA((HMODULE)0x0,local_121,0x105);
  local_16[0] = '\0';
  LVar1 = RegOpenKeyExA((HKEY)0x80000001,"Software\\Borland\\Locales",0,0xf003f,&local_c);
  if (LVar1 != 0) {
    LVar1 = RegOpenKeyExA((HKEY)0x80000001,"Software\\Borland\\Delphi\\Locales",0,0xf003f,&local_c);
    if (LVar1 != 0) {
      lstrcpyA(local_121,local_8);
      iVar5 = 5;
      pcVar2 = local_11;
      LCType = 3;
      Locale = GetThreadLocale();
      GetLocaleInfoA(Locale,LCType,pcVar2,iVar5);
      pHVar3 = (HMODULE)0x0;
      if ((local_121[0] != '\0') && ((local_11[0] != '\0' || (local_16[0] != '\0')))) {
        iVar5 = lstrlenA(local_121);
        for (pcVar2 = local_121 + iVar5; (*pcVar2 != '.' && (pcVar2 != local_121));
            pcVar2 = pcVar2 + -1) {
        }
        if (pcVar2 != local_121) {
          lpString1 = pcVar2 + 1;
          if (local_16[0] != '\0') {
            lstrcpyA(lpString1,(LPCSTR)local_16);
            pHVar3 = LoadLibraryExA(local_121,(HANDLE)0x0,2);
          }
          if ((pHVar3 == (HMODULE)0x0) && (local_11[0] != '\0')) {
            lstrcpyA(lpString1,local_11);
            pHVar3 = LoadLibraryExA(local_121,(HANDLE)0x0,2);
            if (pHVar3 == (HMODULE)0x0) {
              local_f = 0;
              lstrcpyA(lpString1,local_11);
              pHVar3 = LoadLibraryExA(local_121,(HANDLE)0x0,2);
            }
          }
        }
      }
      return pHVar3;
    }
  }
  uVar4 = *in_FS_OFFSET;
  *in_FS_OFFSET = local_121 + -0x17;
  local_1c = 5;
  lpcbData = &local_1c;
  lpData = local_16;
  lpType = (LPDWORD)0x0;
  lpReserved = (LPDWORD)0x0;
  pcVar2 = FUN_00405484(local_121);
  LVar1 = RegQueryValueExA(local_c,pcVar2,lpReserved,lpType,lpData,lpcbData);
  if (LVar1 != 0) {
    RegQueryValueExA(local_c,"",(LPDWORD)0x0,(LPDWORD)0x0,local_16,&local_1c);
  }
  *in_FS_OFFSET = uVar4;
  pHVar3 = (HMODULE)RegCloseKey(local_c);
  return pHVar3;
}

