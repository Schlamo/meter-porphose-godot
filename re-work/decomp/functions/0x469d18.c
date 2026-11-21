// rea decompile_all
// name: FUN_00469d18
// address: 0x469d18
// body: available
// range: 0x469d18-0x469dec inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x469d3c (push 0x469ded followed by fs-segment stack chaining); handler 0x469ded lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00469d18(int param_1,int param_2,int param_3,int param_4,int *param_5,int param_6,
                 byte param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  int local_1c [4];
  int local_c;
  int local_8;
  
  puStack_2c = (undefined1 *)0x469d31;
  local_c = param_3;
  local_8 = param_1;
  FUN_00403fc0(param_1);
  puStack_30 = &LAB_00469ded;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  if (param_4 == 0) {
    if ((local_8 != 0) &&
       (puStack_2c = (undefined1 *)(local_1c + 6), iVar1 = FUN_00403e0c(local_8), -1 < iVar1)) {
      iVar1 = iVar1 + 1;
      iVar4 = 0;
      do {
        FUN_0045a648(param_6,param_5,iVar4 * 9 + param_2,*(byte *)(local_8 + iVar4) - 0x20,local_c);
        iVar4 = iVar4 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  else if ((local_8 != 0) &&
          (puStack_2c = (undefined1 *)(local_1c + 6), iVar1 = FUN_00403e0c(local_8), -1 < iVar1)) {
    iVar1 = iVar1 + 1;
    iVar4 = 0;
    do {
      iVar2 = *(byte *)(local_8 + iVar4) - 0x20;
      uVar3 = (uint)param_7;
      FUN_0040ed94(iVar4 * 9 + param_2,local_c,8,local_1c,0x10);
      FUN_0045a6ec(param_6,(int)param_5,local_1c,uVar3,iVar2);
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_34;
  puStack_2c = &LAB_00469df4;
  puStack_30 = (undefined1 *)0x469dec;
  FUN_00403b8c(&local_8);
  return;
}

