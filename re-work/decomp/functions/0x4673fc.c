// rea decompile_all
// name: FUN_004673fc
// address: 0x4673fc
// body: available
// range: 0x4673fc-0x4675f0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004673fc(int param_1,byte param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int local_1c [4];
  
  iVar1 = param_1;
  if ((*(int *)(param_1 + 0x30) != 0x13) && (*(int *)(param_1 + 0x10) != 3)) {
    uVar2 = 3;
    if (*(int *)(param_1 + 0x10) == 1) {
      iVar1 = FUN_00402b64(6);
      if (iVar1 == 0) {
        uVar2 = 2;
      }
    }
    if (*(int *)(param_1 + 0x10) < 5) {
      if (0 < *(int *)(*(int *)(param_1 + 4) + 0xbf0)) {
        uVar2 = (uint)param_2;
      }
      if ((param_2 != 0) || (*(int *)(*(int *)(param_1 + 4) + 0xbf0) == 0)) {
        iVar1 = FUN_00445cb0(0x19,*(int *)(*(int *)(param_1 + 4) + 0xbf0));
        *(int *)(*(int *)(param_1 + 4) + 0xbf0) = iVar1;
      }
    }
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) - uVar2;
    if (*(int *)(param_1 + 0x2c) < 1) {
      *(undefined4 *)(param_1 + 0x30) = 0x13;
      *(undefined4 *)(param_1 + 0x2c) = 0;
      if (*(int *)(param_1 + 0x10) < 5) {
        iVar1 = FUN_00462274(*(int *)(*(int *)(param_1 + 4) + 8),0);
        FUN_00461fac(iVar1,'\0');
      }
      if ((*(int *)(param_1 + 0x10) - 5U < 5) && (*(int *)(*(int *)(param_1 + 4) + 0xbc8) == 0)) {
        iVar1 = FUN_00402b64(2);
        FUN_0046a880(*(int *)(param_1 + 0x18),iVar1 + 2,*(int **)(param_1 + 4));
      }
      iVar1 = *(int *)(param_1 + 0x10) + -10;
      if ((*(int *)(param_1 + 0x10) - 5U < 5) &&
         (iVar1 = *(int *)(param_1 + 4), *(int *)(iVar1 + 0xbc8) == 1)) {
        iVar1 = FUN_0046a880(*(int *)(param_1 + 0x18),4,*(int **)(param_1 + 4));
      }
    }
    else {
      iVar1 = FUN_00402b64(2);
      *(int *)(param_1 + 0x30) = iVar1 + 0x11;
      if ((*(int *)(param_1 + 0x10) < 5) && (uVar2 != 0)) {
        iVar1 = FUN_00462274(*(int *)(*(int *)(param_1 + 4) + 8),0);
        FUN_00461fac(iVar1,'\0');
      }
      iVar1 = *(int *)(param_1 + 0x10) + -10;
      if (*(int *)(param_1 + 0x10) - 5U < 5) {
        iVar1 = FUN_00402b64(2);
        iVar1 = FUN_0046a880(*(int *)(param_1 + 0x18),iVar1 + 2,*(int **)(param_1 + 4));
      }
    }
    if (*(int *)(*(int *)(param_1 + 4) + 0xbc8) == 1) {
      iVar4 = 2;
      iVar1 = 2;
      uVar3 = *(undefined4 *)(*(int *)(param_1 + 4) + 0xbbc);
      FUN_00464af4(param_1,0,0,local_1c);
      iVar1 = FUN_0046a118(0x4a,uVar2 << 3,0,*(int *)(*(int *)(param_1 + 4) + 0x24),local_1c,uVar3,
                           iVar1,iVar4);
    }
    if ((*(int *)(param_1 + 0x10) == 9) && (*(int *)(param_1 + 0x30) == 0x13)) {
      FUN_00463da0(param_1);
      iVar1 = FUN_00469e60();
    }
  }
  return iVar1;
}

