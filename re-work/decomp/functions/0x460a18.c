// rea decompile_all
// name: FUN_00460a18
// address: 0x460a18
// body: available
// range: 0x460a18-0x460ad0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x460a46 (push 0x460ad1 followed by fs-segment stack chaining); handler 0x460ad1 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00460a18(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffbc;
  undefined1 *puStack_3c;
  undefined1 *puStack_38;
  undefined1 *puStack_34;
  undefined4 in_stack_ffffffd0;
  undefined4 in_stack_ffffffd4;
  byte *local_14;
  int local_10;
  int local_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  local_10 = 0;
  local_14 = (byte *)0x0;
  if (param_2 != '\0') {
    puStack_34 = (undefined1 *)0x460a35;
    param_1 = (int *)FUN_004031e8((int)param_1,param_2,param_3,in_stack_ffffffd0,in_stack_ffffffd4);
    param_3 = extraout_ECX;
  }
  puStack_38 = &LAB_00460ad1;
  puStack_3c = (undefined1 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_3c;
  puStack_34 = auStack_7 + 3;
  FUN_00402e78(param_1,'\0',param_3);
  iVar1 = FUN_00402e78((int *)&PTR_LAB_0040df80,'\x01',extraout_ECX_00);
  param_1[2] = iVar1;
  piVar2 = FUN_004059ec(param_1 + 4);
  iVar1 = FUN_00460970(param_3,piVar2,(int *)0x0);
  if (iVar1 != 0) {
    FUN_00405994((undefined4 *)PTR_PTR_0047de48,&local_10);
    local_c = local_10;
    local_8 = 0xb;
    piVar2 = &local_c;
    in_stack_ffffffbc = 0;
    FUN_00405994((undefined4 *)PTR_PTR_0047decc,(int *)&local_14);
    uVar3 = FUN_0040ab1c((int)&DAT_004600a0,'\x01',local_14,in_stack_ffffffbc,piVar2);
    FUN_00403640(uVar3);
  }
  *in_FS_OFFSET = in_stack_ffffffbc;
  puStack_3c = &LAB_00460ad8;
  FUN_00403bb0((int *)&local_14,2);
  return;
}

