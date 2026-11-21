// rea decompile_all
// name: FUN_00450614
// address: 0x450614
// body: available
// range: 0x450614-0x4506bf inclusive
// range: 0x4506f4-0x450726 inclusive
// range: 0x45072f-0x450765 inclusive
// range: 0x450767-0x4507bf inclusive
// range: 0x4507c1-0x45091f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00450614(int param_1,int *param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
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
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 local_14 [16];
  
  puVar7 = local_14 + 0x10;
  puVar8 = local_14 + 0x10;
  puVar9 = local_14 + 0x10;
  puVar10 = local_14 + 0x10;
  puVar11 = local_14 + 0x10;
  puVar12 = local_14 + 0x10;
  if ((((*param_3 == '\x01') && (*(char *)(param_1 + 0x1055 + *(int *)(param_3 + 4) * 0x13) == '\0')
       ) && (*(char *)(param_1 + 0x1284) == '\0')) &&
     ((iVar1 = *(int *)(*(int *)(param_1 + 0x1040) + 0x24), iVar1 == 0x10 || (iVar1 == 0x20)))) {
    *(int *)(param_1 + 8) = *param_2;
    uVar4 = FUN_00449ad8(param_2,param_1,param_3,(int)(local_14 + 0x10));
    FUN_0044c02c(param_2,*(int *)(param_1 + 0x1040),param_1 + 0x1045 + *(int *)(param_3 + 4) * 0x13,
                 CONCAT31((int3)((uint)uVar4 >> 8),param_3[1]));
    iVar1 = *(int *)(*(int *)(param_1 + 0x1040) + 0x24);
    if (iVar1 == 0x10) {
      FUN_004027f0((undefined4 *)&LAB_004506c0,(undefined4 *)*param_2,0x34);
      *param_2 = *param_2 + 0x34;
    }
    else if (iVar1 == 0x20) {
      FUN_004027f0((undefined4 *)&LAB_00450727,(undefined4 *)*param_2,8);
      *param_2 = *param_2 + 8;
    }
  }
  else {
    iVar1 = *param_2;
    FUN_004027f0((undefined4 *)&DAT_00450766,(undefined4 *)*param_2,1);
    iVar2 = *param_2;
    *param_2 = *param_2 + 1;
    iVar3 = *param_2;
    FUN_0044d58c(param_2,param_2,iVar2,(int)(local_14 + 0x10));
    FUN_0044d600(param_2,extraout_EDX,puVar7,(int)(local_14 + 0x10));
    FUN_0044d7b4(param_2,extraout_EDX_00,puVar8,(int)(local_14 + 0x10));
    FUN_00449dec(param_2,extraout_EDX_01,puVar9,(int)(local_14 + 0x10));
    FUN_004027f0((undefined4 *)&DAT_004507c0,(undefined4 *)*param_2,1);
    *param_2 = *param_2 + 1;
    uVar4 = FUN_00449a34(param_2,CONCAT31((int3)((uint)param_2 >> 8),3),iVar1);
    iVar1 = *param_2;
    if (*param_3 == '\x01') {
      FUN_0044cbe8(param_2,*(int *)(param_1 + 0x1040),
                   param_1 + 0x1045 + *(int *)(param_3 + 4) * 0x13,
                   CONCAT31((int3)((uint)uVar4 >> 8),param_3[1]),(int)(local_14 + 0x10));
      FUN_00449ce4(param_2,extraout_EDX_02,puVar10,(int)(local_14 + 0x10));
      uVar4 = extraout_EDX_03;
    }
    else {
      uVar4 = extraout_ECX;
      if (((*param_3 == '\x03') && (*(char *)(param_1 + 0x1284) == '\0')) &&
         ((*(char *)(param_1 + 0x1119 + *(int *)(param_3 + 4) * 0x2c) == '\0' &&
          (uVar5 = FUN_00448fa0(*(char **)(param_1 + 0x1040),
                                *(char **)(param_1 + 0x1104 + *(int *)(param_3 + 4) * 0x2c)),
          uVar4 = extraout_ECX_00, (char)uVar5 != '\0')))) {
        FUN_0044b49c(param_2,param_1 + 0x1100 + *(int *)(param_3 + 4) * 0x2c,
                     param_1 + 0x1108 + *(int *)(param_3 + 4) * 0x2c);
        FUN_0044cc28(param_2,param_1 + 0x1100 + *(int *)(param_3 + 4) * 0x2c,extraout_ECX_01,
                     (int)(local_14 + 0x10));
        FUN_00449ce4(param_2,extraout_EDX_04,puVar11,(int)(local_14 + 0x10));
        uVar4 = extraout_EDX_05;
      }
      else {
        puVar6 = FUN_004500a0(param_2,param_3,uVar4,(int)(local_14 + 0x10));
        FUN_0044cbe8(param_2,*(int *)(param_1 + 0x1040),(int)puVar6,
                     CONCAT31((int3)((uint)extraout_EDX_06 >> 8),param_3[1]),(int)(local_14 + 0x10))
        ;
        FUN_00449ce4(param_2,extraout_EDX_07,puVar12,(int)(local_14 + 0x10));
        uVar4 = extraout_EDX_08;
      }
    }
    FUN_00449a34(param_2,CONCAT31((int3)((uint)uVar4 >> 8),7),iVar3);
    *(int *)(param_1 + 8) = *param_2;
    FUN_00449ad8(param_2,param_1,extraout_ECX_02,(int)(local_14 + 0x10));
    FUN_00449a34(param_2,CONCAT31((int3)((uint)extraout_EDX_09 >> 8),7),iVar1);
  }
  return;
}

