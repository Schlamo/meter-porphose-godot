// rea decompile_all
// name: FUN_004129bc
// address: 0x4129bc
// body: available
// range: 0x4129bc-0x412a7b inclusive
// range: 0x412a8e-0x412a94 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x412a28 (push 0x412a7c followed by fs-segment stack chaining); handler 0x412a7c lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004129bc(int param_1,char *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint uVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  code *in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  uint local_10;
  int *local_c;
  undefined4 local_8;
  
  puStack_18 = (undefined1 *)0x4129d5;
  local_8 = param_1;
  uVar1 = FUN_0040833c(param_2,*(char **)(param_1 + 0x70));
  if (((char)uVar1 == '\0') || (in_stack_0000000c._2_2_ == 0)) {
    return;
  }
  puStack_18 = (undefined1 *)0x4129f0;
  uVar2 = FUN_00414508(local_8,extraout_EDX,extraout_ECX);
  uVar3 = extraout_ECX_00;
  if ((char)uVar2 != '\n') {
    *(int *)(local_8 + 0x10) = *(int *)(local_8 + 0x10) + -1;
    puStack_18 = (undefined1 *)0x412a02;
    FUN_00414668(local_8,extraout_EDX_00,extraout_ECX_00);
    *(undefined1 *)(local_8 + 0x74) = 1;
    puStack_18 = (undefined1 *)0x412a0e;
    FUN_004128f8();
    uVar3 = extraout_ECX_01;
  }
  puStack_18 = (undefined1 *)0x412a1a;
  local_c = (int *)FUN_00402e78((int *)&LAB_0040e6a8,'\x01',uVar3);
  puStack_1c = &LAB_00412a7c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_18 = (undefined1 *)((int)register0x00000010 + -4);
  FUN_00412d64(local_8,&local_10,4);
  (**(code **)*local_c)(local_c,local_10);
  FUN_00412d64(local_8,(undefined4 *)local_c[1],local_10);
  *(undefined1 *)(local_8 + 0x74) = 1;
  (*in_stack_0000000c)(in_stack_00000010,local_c);
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &DAT_00412a83;
  puStack_1c = (undefined1 *)0x412a7b;
  FUN_00402ea8(local_c);
  return;
}

