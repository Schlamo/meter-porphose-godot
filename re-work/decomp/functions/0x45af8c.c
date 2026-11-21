// rea decompile_all
// name: FUN_0045af8c
// address: 0x45af8c
// body: available
// range: 0x45af8c-0x45b04c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x45afaf (push 0x45b04d followed by fs-segment stack chaining); handler 0x45b04d lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045af8c(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_fffffed0;
  byte **ppbVar5;
  undefined1 *puStack_128;
  undefined1 *puStack_124;
  undefined1 *puStack_120;
  byte *local_110;
  byte local_10c [256];
  byte *local_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_120 = auStack_7 + 3;
  local_110 = (byte *)0x0;
  puStack_124 = &LAB_0045b04d;
  puStack_128 = (undefined1 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_128;
  FUN_0045af28((int)param_1);
  param_1[0x106] = param_2;
  uVar1 = FUN_0045b05c((int)param_1);
  if ((char)uVar1 == '\0') {
    FUN_00402df4(*param_1,local_10c);
    local_c = local_10c;
    local_8 = 4;
    ppbVar5 = &local_c;
    in_stack_fffffed0 = 0;
    FUN_00405994((undefined4 *)PTR_PTR_0047decc,(int *)&local_110);
    uVar1 = FUN_0040ab1c((int)&DAT_00452710,'\x01',local_110,in_stack_fffffed0,ppbVar5);
    FUN_00403640(uVar1);
  }
  iVar2 = FUN_004105e4((int)param_1);
  if (-1 < iVar2 + -1) {
    iVar4 = 0;
    do {
      iVar3 = FUN_0045af0c((int)param_1,iVar4);
      FUN_0045a8d4(iVar3);
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *in_FS_OFFSET = in_stack_fffffed0;
  puStack_128 = &LAB_0045b054;
  FUN_00403b8c((int *)&local_110);
  return;
}

