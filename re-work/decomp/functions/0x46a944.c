// rea decompile_all
// name: FUN_0046a944
// address: 0x46a944
// body: available
// range: 0x46a944-0x46aa9e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x46a98a (push 0x46aa9f followed by fs-segment stack chaining); handler 0x46aa9f lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0046a944(undefined4 *param_1,undefined4 *param_2,uint param_3,int param_4,int param_5,
                 int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *in_FS_OFFSET;
  int iVar4;
  int in_stack_fffff368;
  int iStack_c80;
  undefined1 *puStack_c7c;
  undefined1 *puStack_c78;
  undefined4 local_c68 [5];
  int local_c54;
  int local_c50;
  int local_c4c;
  int local_c44;
  int aiStack_c34 [779];
  undefined4 *local_8;
  
  puVar3 = local_c68;
  for (iVar2 = 0x318; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_1;
    param_1 = param_1 + 1;
    puVar3 = puVar3 + 1;
  }
  puStack_c78 = (undefined1 *)0x46a977;
  local_8 = param_2;
  FUN_00404548((int)local_c68,(int)&DAT_004633e4);
  puStack_c78 = (undefined1 *)0x46a97f;
  FUN_00403fc0((int)local_8);
  puStack_c7c = &LAB_0046aa9f;
  iStack_c80 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_c80;
  if (param_3 < 10) {
    iVar2 = aiStack_c34[param_3 * 9];
    iVar4 = 0;
    puVar3 = local_8;
    puStack_c78 = (undefined1 *)(aiStack_c34 + 0x30c);
    iVar1 = FUN_00402b64(2);
    FUN_00464c40((int *)&PTR_LAB_0046351c,'\x01',local_c4c,iVar1,iVar4,iVar2,param_4,param_5,param_6
                 ,param_7,param_3,puVar3);
    in_stack_fffff368 = param_4;
  }
  else if (param_3 - 0x10 < 0x10) {
    puStack_c78 = (undefined1 *)(aiStack_c34 + 0x30c);
    FUN_004635f4((int *)&PTR_LAB_0046344c,'\x01',local_c50,param_4,param_5,param_6,param_7,param_3,
                 local_8);
    in_stack_fffff368 = param_4;
  }
  else if (param_3 - 0x20 < 0x20) {
    puStack_c78 = (undefined1 *)(aiStack_c34 + 0x30c);
    FUN_004635f4((int *)&PTR_LAB_0046357c,'\x01',local_c54,param_4,param_5,param_6,param_7,param_3,
                 local_8);
    in_stack_fffff368 = param_4;
  }
  else {
    puStack_c78 = (undefined1 *)(aiStack_c34 + 0x30c);
    if (param_3 - 0x40 < 0x14) {
      puStack_c78 = (undefined1 *)(aiStack_c34 + 0x30c);
      FUN_004635f4((int *)&LAB_004635e0,'\x01',local_c44,param_4,param_5,param_6,param_7,param_3,
                   local_8);
      in_stack_fffff368 = param_4;
    }
  }
  *in_FS_OFFSET = in_stack_fffff368;
  FUN_00404428((int)local_c68,(int)&DAT_004633e4);
  FUN_00403b8c((int *)&local_8);
  return;
}

