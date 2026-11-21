// rea decompile_all
// name: FUN_0047a4a0
// address: 0x47a4a0
// body: available
// range: 0x47a4a0-0x47a53b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x47a4c4 (push 0x47a53c followed by fs-segment stack chaining); handler 0x47a53c lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047a4a0(uint *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int extraout_ECX;
  undefined4 *in_FS_OFFSET;
  bool bVar2;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  byte local_14;
  undefined1 local_13;
  byte local_10 [4];
  byte *local_c;
  undefined4 local_8;
  
  local_c = (byte *)0x0;
  puStack_1c = (undefined1 *)0x47a4b9;
  local_8 = param_1;
  FUN_00403fc0((int)param_1);
  bVar2 = true;
  puStack_20 = &LAB_0047a53c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_1c = local_10 + 0xc;
  FUN_00403f1c(local_8,(uint *)&DAT_0047a550);
  if (!bVar2) {
    FUN_00402a04(local_10,&DAT_0047a554);
    local_13 = *(undefined1 *)((int)local_8 + 1);
    local_14 = 1;
    FUN_004029d4(local_10,&local_14,2);
    FUN_00403db0((int *)&local_c,local_10);
    iVar1 = FUN_004085b8(local_c,0,extraout_ECX);
    *(undefined4 *)(*(int *)(param_4 + -4) + 0xf5c + iVar1 * 4) = param_2;
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &LAB_0047a543;
  puStack_20 = (undefined1 *)0x47a53b;
  FUN_00403bb0((int *)&local_c,2);
  return;
}

