// rea decompile_all
// name: FUN_0045fe84
// address: 0x45fe84
// body: available
// range: 0x45fe84-0x45ff4d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x45fea0 (push 0x45ff4e followed by fs-segment stack chaining); handler 0x45ff4e lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045fe84(int *param_1)

{
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined1 local_14 [12];
  undefined4 local_8;
  
  puStack_20 = local_14 + 0x10;
  local_1c = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  puStack_24 = &LAB_0045ff4e;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puVar1 = local_14 + 0x10;
  local_8 = param_1;
  if ((char)param_1[6] != '\0') {
    FUN_00405994((undefined4 *)PTR_PTR_0047e0bc,(int *)&local_18);
    piVar2 = FUN_0040aae0((int *)&DAT_0045f458,'\x01',local_18);
    FUN_00403640(piVar2);
    puVar1 = puStack_20;
  }
  puStack_20 = puVar1;
  iVar3 = (**(code **)(*local_8 + 0x18))();
  if (iVar3 == 0) {
    FUN_00405994((undefined4 *)PTR_PTR_0047e060,(int *)&local_1c);
    piVar2 = FUN_0040aae0((int *)&DAT_0045f458,'\x01',local_1c);
    FUN_00403640(piVar2);
  }
  *(undefined1 *)(local_8 + 6) = 1;
  FUN_00411b10((int *)local_8[10],local_8[7]);
  FUN_00411b8c((int *)local_8[10],local_14,0xc);
  FUN_0045fdd4();
  FUN_0045fe28();
  *in_FS_OFFSET = uStack_28;
  puStack_20 = &LAB_0045ff55;
  puStack_24 = (undefined1 *)0x45ff4d;
  FUN_00403bb0((int *)&local_1c,2);
  return;
}

