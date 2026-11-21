// rea decompile_all
// name: FUN_00451068
// address: 0x451068
// body: available
// range: 0x451068-0x45115d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00451068(int param_1,int *param_2,undefined1 param_3,uint param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined *puVar7;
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
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  int iVar8;
  int iVar9;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined1 local_5;
  
  local_c = *param_2;
  if ((local_c < param_2[2]) && (param_2[1] < param_2[3])) {
    local_10 = param_2[1];
    local_14 = param_2[2];
    local_18 = param_2[3];
    local_5 = param_3;
    uVar2 = FUN_00450a68(param_1,&local_c,&local_10,&local_18,&local_14);
    if ((char)uVar2 != '\0') {
      piVar3 = FUN_00450960(uVar2,extraout_EDX,extraout_ECX);
      uVar2 = FUN_004491f8((int)piVar3);
      piVar3 = FUN_00450960(uVar2,extraout_EDX_00,extraout_ECX_00);
      piVar3[0x410] = param_1;
      piVar3 = FUN_00450960(piVar3,extraout_EDX_01,extraout_ECX_01);
      uVar2 = FUN_00449298((int)piVar3,4);
      bVar1 = (byte)(param_4 >> 0x10);
      uVar4 = param_4 >> 0x18;
      piVar3 = FUN_00450960(uVar4,extraout_EDX_02,extraout_ECX_02);
      uVar5 = FUN_004492a4((int)piVar3,(byte)param_4,(byte)(param_4 >> 8),(byte)uVar4,bVar1);
      piVar3 = FUN_00450960(uVar5,extraout_EDX_03,extraout_ECX_03);
      pcVar6 = (char *)FUN_004492fc((int)piVar3,local_5,uVar5,uVar2);
      piVar3 = FUN_00450960(pcVar6,extraout_EDX_04,extraout_ECX_04);
      puVar7 = (undefined *)FUN_0044983c((int)piVar3,pcVar6);
      if (local_10 <= local_18 + -1) {
        iVar8 = ((local_18 + -1) - local_10) + 1;
        uVar2 = extraout_ECX_05;
        uVar5 = extraout_EDX_05;
        iVar9 = local_10;
        do {
          piVar3 = FUN_00450960(puVar7,uVar5,uVar2);
          *(int *)((int)piVar3 + 0x1285) = local_c;
          piVar3 = FUN_00450960(piVar3,local_c,extraout_ECX_06);
          *(int *)((int)piVar3 + 0x1289) = iVar9;
          piVar3 = FUN_00450960(piVar3,extraout_EDX_06,extraout_ECX_07);
          puVar7 = FUN_00450920((undefined *)piVar3,local_14 - local_c);
          iVar9 = iVar9 + 1;
          iVar8 = iVar8 + -1;
          uVar2 = extraout_ECX_08;
          uVar5 = extraout_EDX_07;
        } while (iVar8 != 0);
      }
    }
  }
  return;
}

