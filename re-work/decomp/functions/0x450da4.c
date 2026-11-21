// rea decompile_all
// name: FUN_00450da4
// address: 0x450da4
// body: available
// range: 0x450da4-0x450e97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00450da4(int param_1,int param_2,undefined4 param_3,int param_4,undefined1 param_5,
                 int param_6,int param_7,short param_8)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined4 extraout_ECX_14;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  undefined4 extraout_EDX_11;
  short sVar5;
  
  piVar1 = FUN_00450960(param_1,param_2,param_3);
  uVar2 = FUN_004491f8((int)piVar1);
  piVar1 = FUN_00450960(uVar2,extraout_EDX,extraout_ECX);
  piVar1[0x410] = param_1;
  piVar1 = FUN_00450960(piVar1,extraout_EDX_00,extraout_ECX_00);
  *(undefined1 *)((int)piVar1 + 0x111a) = param_5;
  piVar1 = FUN_00450960(piVar1,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),param_5),extraout_ECX_01)
  ;
  piVar1[0x447] = param_4;
  piVar1 = FUN_00450960(piVar1,param_4,extraout_ECX_02);
  piVar1[0x441] = param_2;
  piVar1 = FUN_00450960(piVar1,extraout_EDX_02,extraout_ECX_03);
  *(undefined1 *)((int)piVar1 + 0x1121) = 1;
  piVar1 = FUN_00450960(piVar1,extraout_EDX_03,extraout_ECX_04);
  piVar1[0x444] = param_7;
  piVar1 = FUN_00450960(piVar1,param_7,extraout_ECX_05);
  piVar1[0x445] = param_6;
  piVar1 = FUN_00450960(piVar1,param_6,extraout_ECX_06);
  *(undefined1 *)(piVar1 + 0x446) = 1;
  piVar1 = FUN_00450960(piVar1,extraout_EDX_04,extraout_ECX_07);
  sVar5 = param_8 << 8;
  *(short *)((int)piVar1 + 0x1122) = sVar5;
  piVar1 = FUN_00450960(piVar1,extraout_EDX_05,extraout_ECX_08);
  *(short *)(piVar1 + 0x449) = sVar5;
  piVar1 = FUN_00450960(piVar1,extraout_EDX_06,extraout_ECX_09);
  *(short *)((int)piVar1 + 0x1126) = sVar5;
  piVar1 = FUN_00450960(piVar1,extraout_EDX_07,extraout_ECX_10);
  *(short *)(piVar1 + 0x44a) = sVar5;
  piVar1 = FUN_00450960(piVar1,extraout_EDX_08,extraout_ECX_11);
  uVar2 = FUN_00449298((int)piVar1,4);
  piVar1 = FUN_00450960(uVar2,extraout_EDX_09,extraout_ECX_12);
  uVar3 = FUN_004492ec((int)piVar1,0);
  piVar1 = FUN_00450960(uVar3,extraout_EDX_10,extraout_ECX_13);
  pcVar4 = (char *)FUN_004492fc((int)piVar1,(char)param_3,uVar3,uVar2);
  piVar1 = FUN_00450960(pcVar4,extraout_EDX_11,extraout_ECX_14);
  FUN_0044983c((int)piVar1,pcVar4);
  return;
}

