// rea decompile_all
// name: FUN_00450c1c
// address: 0x450c1c
// body: available
// range: 0x450c1c-0x450da0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00450c1c(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,int *param_5,
            int *param_6,int *param_7)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28 [5];
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_3;
  FUN_00450b6c(0,0,&local_38,(int)(local_28 + 9));
  local_30 = local_38;
  local_2c = local_34;
  FUN_00450b6c(in_stack_0000002c,0,&local_38,(int)(local_28 + 9));
  local_28[0] = local_38;
  local_28[1] = local_34;
  FUN_00450b6c(0,in_stack_00000028,&local_38,(int)(local_28 + 9));
  local_28[2] = local_38;
  local_28[3] = local_34;
  FUN_00450b6c(in_stack_0000002c,in_stack_00000028,&local_38,(int)(local_28 + 9));
  local_28[4] = local_38;
  local_14 = local_34;
  *param_7 = local_30;
  *param_6 = local_2c;
  *param_5 = *param_7;
  *param_4 = *param_6;
  local_10 = 3;
  piVar3 = local_28;
  do {
    iVar1 = FUN_00450990(*param_7,*piVar3);
    *param_7 = iVar1;
    iVar1 = FUN_00450990(*param_6,piVar3[1]);
    *param_6 = iVar1;
    iVar1 = FUN_00450988(*param_5,*piVar3);
    *param_5 = iVar1;
    iVar1 = FUN_00450988(*param_4,piVar3[1]);
    *param_4 = iVar1;
    piVar3 = piVar3 + 2;
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  iVar1 = FUN_00450988(*param_7,0);
  *param_7 = iVar1;
  iVar1 = FUN_00450988(*param_6,0);
  *param_6 = iVar1;
  iVar1 = FUN_00450990(*param_5,*(int *)(local_c + 4));
  *param_5 = iVar1;
  iVar1 = FUN_00450990(*param_4,*(int *)(local_c + 8));
  *param_4 = iVar1;
  if ((((*(int *)(local_c + 4) < *param_7) || (*param_5 < 1)) || (*param_5 - *param_7 < 1)) ||
     (((*(int *)(local_c + 8) < *param_6 || (*param_4 < 1)) || (*param_4 - *param_6 < 1)))) {
    uVar2 = 0;
  }
  else {
    uVar2 = CONCAT31((int3)((uint)(*param_4 - *param_6) >> 8),1);
  }
  return uVar2;
}

