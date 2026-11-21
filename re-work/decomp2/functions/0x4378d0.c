// rea decompile_all
// name: FUN_004378d0
// address: 0x4378d0
// body: available
// range: 0x4378d0-0x437a47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004378d0(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  UINT UVar3;
  undefined4 uVar4;
  UINT UVar5;
  int local_1c;
  UINT local_18;
  UINT local_14;
  UINT local_10;
  undefined1 local_c [8];
  
  *(undefined4 *)(param_2 + 0xc) = 0;
  local_10 = 0xffffffff;
  local_14 = 0xffffffff;
  local_18 = 0xffffffff;
  iVar2 = GetMenuItemCount(*(HMENU *)(param_2 + 8));
  if (-1 < iVar2 + -1) {
    UVar5 = 0;
    local_1c = iVar2;
    do {
      UVar3 = GetMenuState(*(HMENU *)(param_2 + 8),UVar5,0x400);
      uVar4 = FUN_0043778c(*(HMENU *)(param_2 + 8),UVar3,UVar5,*(byte *)(param_2 + 4),
                           (int)(local_c + 8));
      if ((char)uVar4 != '\0') {
        if ((UVar3 & 2) == 0) {
          if ((int)local_10 < 0) {
            *(undefined4 *)(param_2 + 0xc) = 2;
            local_10 = UVar5;
          }
          else {
            *(undefined4 *)(param_2 + 0xc) = 3;
          }
          if ((UVar3 & 0x80) == 0) {
            if (-1 < (int)local_14) {
              local_18 = UVar5;
            }
          }
          else {
            local_14 = UVar5;
          }
        }
        else if ((int)local_10 < 0) {
          local_10 = 0xfffffffe;
        }
      }
      UVar5 = UVar5 + 1;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  if ((int)local_10 < -1) {
    *(undefined4 *)(param_2 + 0xc) = 0x10000;
  }
  else {
    if (((int)local_10 < 0) && (-1 < iVar2 + -1)) {
      UVar5 = 0;
      local_1c = iVar2;
      do {
        UVar3 = GetMenuState(*(HMENU *)(param_2 + 8),UVar5,0x400);
        cVar1 = FUN_004377e8(*(HMENU *)(param_2 + 8),(ushort)UVar3,UVar5,
                             *(undefined1 *)(param_2 + 4),(int)(local_c + 8));
        if (cVar1 != '\0') {
          if ((UVar3 & 2) != 0) {
            *(undefined4 *)(param_2 + 0xc) = 0x10000;
            return;
          }
          if ((int)local_10 < 0) {
            *(undefined4 *)(param_2 + 0xc) = 2;
            local_10 = UVar5;
          }
          else {
            *(undefined4 *)(param_2 + 0xc) = 3;
          }
          if ((UVar3 & 0x80) == 0) {
            if (-1 < (int)local_14) {
              local_18 = UVar5;
            }
          }
          else {
            local_14 = UVar5;
          }
        }
        UVar5 = UVar5 + 1;
        local_1c = local_1c + -1;
      } while (local_1c != 0);
    }
    if (*(int *)(param_2 + 0xc) == 2) {
      *(UINT *)(param_2 + 0xc) = local_10 | 0x20000;
    }
    else if (*(int *)(param_2 + 0xc) == 3) {
      if ((int)local_18 < 0) {
        local_18 = local_10;
      }
      *(UINT *)(param_2 + 0xc) = local_18 | 0x30000;
    }
  }
  return;
}

