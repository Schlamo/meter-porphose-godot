// rea decompile_all
// name: FUN_0044983c
// address: 0x44983c
// body: available
// range: 0x44983c-0x449902 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044983c(int param_1,char *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined1 *puVar3;
  int local_10;
  char *local_c;
  undefined4 local_8;
  
  puVar3 = (undefined1 *)((int)register0x00000010 + -4);
  local_c = param_2;
  local_8 = param_1;
  bVar1 = FUN_00449320(*(char **)(param_1 + 0x1040));
  local_c[1] = bVar1;
  FUN_004495f0((int *)&local_c,local_c,extraout_ECX);
  FUN_00449744(local_c,extraout_EDX,(int)puVar3,(int)register0x00000010 + -4);
  iVar2 = 0;
  do {
    if (*(char *)(local_8 + 0x1044 + iVar2 * 0x13) != '\0') {
      *(int *)(local_8 + 0x10dc + *(int *)(local_8 + 0x10fc) * 4) = iVar2;
      *(int *)(local_8 + 0x10fc) = *(int *)(local_8 + 0x10fc) + 1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 8);
  iVar2 = 0;
  do {
    if (*(char *)(local_8 + 0x1100 + iVar2 * 0x2c) != '\0') {
      *(int *)(local_8 + 0x1260 + *(int *)(local_8 + 0x1280) * 4) = iVar2;
      *(int *)(local_8 + 0x1280) = *(int *)(local_8 + 0x1280) + 1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 8);
  *(undefined1 *)(local_8 + 0x128d) = *(undefined1 *)(local_8 + 0x1284);
  local_10 = *(int *)(local_8 + 4);
  FUN_00450614(local_8,&local_10,local_c);
  *(undefined1 *)(local_8 + 0xc) = 1;
  return;
}

