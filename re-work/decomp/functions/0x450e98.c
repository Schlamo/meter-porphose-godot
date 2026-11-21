// rea decompile_all
// name: FUN_00450e98
// address: 0x450e98
// body: available
// range: 0x450e98-0x451065 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00450e98(int param_1,int param_2,int *param_3,int param_4,undefined1 param_5,short param_6,
                 undefined1 param_7,int *param_8)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  int *piVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_EDX;
  undefined4 uVar8;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  int iVar9;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if ((((*param_3 < param_3[2]) && (param_3[1] < param_3[3])) && (-1 < *param_8)) &&
     (((-1 < param_8[1] && (param_8[2] <= *(int *)(param_2 + 4))) &&
      ((param_8[3] <= *(int *)(param_2 + 8) &&
       ((*param_8 < param_8[2] && (param_8[1] < param_8[3])))))))) {
    local_10 = *param_3;
    local_14 = param_3[1];
    local_18 = param_3[2];
    local_1c = param_3[3];
    local_20 = 0;
    local_24 = 0;
    local_c = param_2;
    local_8 = param_1;
    uVar1 = FUN_00450a20(param_1,param_2,&local_10,&local_24,&local_20,&local_1c,&local_18,&local_14
                        );
    if ((char)uVar1 != '\0') {
      iVar2 = FUN_00450980(param_8[2] - *param_8,0x10000,param_3[2] - *param_3);
      iVar3 = FUN_00450980(param_8[3] - param_8[1],0x10000,param_3[3] - param_3[1]);
      iVar4 = local_20 * iVar2 + *param_8 * 0x10000;
      iVar5 = local_24 * iVar3 + param_8[1] * 0x10000;
      if ((((-1 < iVar4) && (-1 < iVar5)) &&
          ((int)((uint)((local_18 - local_10) * iVar2 + iVar4) >> 0x10) <= *(int *)(local_c + 4)))
         && ((int)((uint)((local_1c - local_14) * iVar3 + iVar5) >> 0x10) <= *(int *)(local_c + 8)))
      {
        puVar6 = (undefined *)
                 FUN_00450da4(local_8,local_c,CONCAT31((int3)((uint)extraout_ECX >> 8),param_7),
                              param_4,param_5,0,iVar2,param_6);
        if (local_14 <= local_1c + -1) {
          iVar9 = ((local_1c + -1) - local_14) + 1;
          uVar1 = extraout_ECX_00;
          uVar8 = extraout_EDX;
          iVar2 = local_14;
          do {
            piVar7 = FUN_00450960(puVar6,uVar8,uVar1);
            *(int *)((int)piVar7 + 0x1285) = local_10;
            piVar7 = FUN_00450960(piVar7,local_10,extraout_ECX_01);
            *(int *)((int)piVar7 + 0x1289) = iVar2;
            piVar7 = FUN_00450960(piVar7,extraout_EDX_00,extraout_ECX_02);
            piVar7[0x442] = iVar4;
            piVar7 = FUN_00450960(piVar7,iVar4,extraout_ECX_03);
            piVar7[0x443] = iVar5;
            piVar7 = FUN_00450960(piVar7,extraout_EDX_01,extraout_ECX_04);
            puVar6 = FUN_00450920((undefined *)piVar7,local_18 - local_10);
            iVar5 = iVar5 + iVar3;
            iVar2 = iVar2 + 1;
            iVar9 = iVar9 + -1;
            uVar1 = extraout_ECX_05;
            uVar8 = extraout_EDX_02;
          } while (iVar9 != 0);
        }
      }
    }
  }
  return;
}

