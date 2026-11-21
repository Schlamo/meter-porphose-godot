// rea decompile_all
// name: FUN_0045bf98
// address: 0x45bf98
// body: available
// range: 0x45bf98-0x45c098 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0045bf98(int *param_1,char param_2,int param_3)

{
  int iVar1;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar2;
  undefined4 extraout_ECX_03;
  char extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd8;
  undefined4 in_stack_ffffffdc;
  int local_10 [2];
  char local_5;
  
  local_5 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004031e8((int)param_1,param_2,param_3,in_stack_ffffffd8,in_stack_ffffffdc);
    param_3 = extraout_ECX;
    local_5 = extraout_DL;
  }
  FUN_00402e78(param_1,'\0',param_3);
  param_1[2] = param_3;
  iVar1 = FUN_00402e78((int *)&PTR_LAB_0040df80,'\x01',extraout_ECX_00);
  param_1[3] = iVar1;
  if (param_1[2] == 0) {
    FUN_00403be0(param_1 + 0xd,(undefined4 *)"Effects");
    iVar1 = FUN_00403038(param_1,(int)&PTR_FUN_0045b670);
    param_1[1] = iVar1;
    uVar2 = extraout_ECX_02;
  }
  else {
    FUN_0040f884(*(int **)(param_1[2] + 0xc),(int)param_1);
    param_1[1] = *(int *)(param_1[2] + 4);
    uVar2 = extraout_ECX_01;
  }
  iVar1 = FUN_00402e78((int *)&DAT_0045b53c,'\x01',uVar2);
  param_1[0x13] = iVar1;
  iVar1 = FUN_00402e78((int *)&DAT_0045b53c,'\x01',extraout_ECX_03);
  param_1[0x14] = iVar1;
  FUN_0045c82c((int)param_1,0);
  FUN_0040ed60(0,0,local_10);
  FUN_0045c8cc((int)param_1,local_10);
  FUN_0045c958((int)param_1,'\0');
  FUN_0045c998((int)param_1,0);
  FUN_0045c9ac((int)param_1,0x32);
  FUN_0045c9c0((int)param_1,10000);
  FUN_0045c9e4((int)param_1,1000);
  if (local_5 != '\0') {
    FUN_00403240(param_1);
    *in_FS_OFFSET = in_stack_ffffffd8;
  }
  return param_1;
}

