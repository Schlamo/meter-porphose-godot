// rea decompile_all
// name: FUN_0045fc7c
// address: 0x45fc7c
// body: available
// range: 0x45fc7c-0x45fdc5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x45fc9d (push 0x45fdc6 followed by fs-segment stack chaining); handler 0x45fdc6 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045fc7c(int param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  undefined1 *puStack_34;
  undefined1 *puStack_30;
  undefined4 *local_24;
  undefined4 *local_20;
  int local_1c [2];
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  puStack_30 = (undefined1 *)(local_1c + 6);
  local_24 = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  puStack_34 = &LAB_0045fdc6;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  piVar1 = local_1c + 6;
  local_8 = param_1;
  if (*(char *)(param_1 + 0x18) != '\0') {
    FUN_00405994((undefined4 *)PTR_PTR_0047e0bc,(int *)&local_20);
    piVar1 = FUN_0040aae0((int *)&DAT_0045f458,'\x01',local_20);
    FUN_00403640(piVar1);
    piVar1 = (int *)puStack_30;
  }
  puStack_30 = (undefined1 *)piVar1;
  *(undefined1 *)(local_8 + 0x18) = 1;
  *(undefined1 *)(local_8 + 0x20) = 1;
  FUN_00411b10(*(int **)(local_8 + 0x28),*(undefined4 *)(local_8 + 0x1c));
  FUN_00411b54(*(int **)(local_8 + 0x28),local_1c,0xc);
  if ((local_1c[0] != 0x46464952) || (local_14 != 0x45564157)) {
    FUN_00405994((undefined4 *)PTR_PTR_0047de1c,(int *)&local_24);
    piVar1 = FUN_0040aae0((int *)&DAT_0045f458,'\x01',local_24);
    FUN_00403640(piVar1);
  }
  FUN_00402b44(&local_10,8,0);
  (**(code **)(**(int **)(local_8 + 0x28) + 4))(*(int **)(local_8 + 0x28),&local_10,8);
  while( true ) {
    if (local_10 == 0) break;
    if (local_10 == 0x20746d66) {
      FUN_0045fbfc();
    }
    else if (local_10 == 0x61746164) {
      FUN_0045fc34();
    }
    else {
      (**(code **)(**(int **)(local_8 + 0x28) + 0xc))(*(int **)(local_8 + 0x28),local_c,1);
    }
    FUN_00402b44(&local_10,8,0);
    (**(code **)(**(int **)(local_8 + 0x28) + 4))(*(int **)(local_8 + 0x28),&local_10,8);
  }
  *in_FS_OFFSET = uStack_38;
  puStack_30 = &LAB_0045fdcd;
  puStack_34 = (undefined1 *)0x45fdc5;
  FUN_00403bb0((int *)&local_24,2);
  return;
}

