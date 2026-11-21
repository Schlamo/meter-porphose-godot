// rea decompile_all
// name: FUN_00414668
// address: 0x414668
// body: available
// range: 0x414668-0x41469e inclusive
// range: 0x4146f4-0x4147c4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x414681 (push 0x4147c5 followed by fs-segment stack chaining); handler 0x4147c5 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00414668(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  int local_c;
  undefined4 local_8;
  
  puStack_10 = (undefined1 *)((int)register0x00000010 + -4);
  local_c = 0;
  puStack_14 = &LAB_004147c5;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  local_8 = param_1;
  uVar1 = FUN_00414508(param_1,0,param_3);
  uVar1 = uVar1 & 0x7f;
  switch(uVar1) {
  case 1:
    FUN_00414564(uVar1,extraout_EDX,extraout_ECX,(int)register0x00000010 + -4);
    break;
  case 2:
    FUN_0041458c(1,extraout_EDX,extraout_ECX,(int)register0x00000010 + -4);
    break;
  case 3:
    FUN_0041458c(2,extraout_EDX,extraout_ECX,(int)register0x00000010 + -4);
    break;
  case 4:
    FUN_0041458c(4,extraout_EDX,extraout_ECX,(int)register0x00000010 + -4);
    break;
  case 5:
    FUN_0041458c(10,extraout_EDX,extraout_ECX,(int)register0x00000010 + -4);
    break;
  case 6:
  case 7:
    FUN_00414424(local_8,&local_c,extraout_ECX);
    break;
  case 10:
    FUN_004145e0(uVar1,extraout_EDX,extraout_ECX,(int)register0x00000010 + -4);
    break;
  case 0xb:
    FUN_0041451c(local_8,extraout_EDX,extraout_ECX);
    break;
  case 0xc:
    FUN_004145e0(uVar1,extraout_EDX,extraout_ECX,(int)register0x00000010 + -4);
    break;
  case 0xe:
    FUN_00414608(uVar1,extraout_EDX,extraout_ECX,(int)register0x00000010 - 4);
    break;
  case 0xf:
    FUN_0041458c(4,extraout_EDX,extraout_ECX,(int)register0x00000010 + -4);
    break;
  case 0x10:
    FUN_0041458c(8,extraout_EDX,extraout_ECX,(int)register0x00000010 + -4);
    break;
  case 0x11:
    FUN_0041458c(8,extraout_EDX,extraout_ECX,(int)register0x00000010 + -4);
    break;
  case 0x12:
    FUN_004145e0(uVar1,extraout_EDX,extraout_ECX,(int)register0x00000010 + -4);
    break;
  case 0x13:
    FUN_0041458c(8,extraout_EDX,extraout_ECX,(int)register0x00000010 + -4);
  }
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &LAB_004147cc;
  puStack_14 = (undefined1 *)0x4147c4;
  FUN_00403b8c(&local_c);
  return;
}

