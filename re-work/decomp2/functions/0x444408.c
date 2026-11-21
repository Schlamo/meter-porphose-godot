// rea decompile_all
// name: FUN_00444408
// address: 0x444408
// body: available
// range: 0x444408-0x44479f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x444448 (push 0x4447a0 followed by fs-segment stack chaining); handler 0x4447a0 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00444408(int param_1,int *param_2)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  LONG LVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  DWORD extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  LONG *pLVar7;
  tagRECT *ptVar8;
  undefined4 *in_FS_OFFSET;
  byte bVar9;
  undefined4 uStack_ac;
  undefined1 *puStack_a8;
  undefined1 *puStack_a4;
  undefined4 *local_94;
  int local_90;
  int local_8c;
  undefined4 local_88;
  LONG local_84 [4];
  tagRECT local_74;
  undefined4 local_64;
  undefined *local_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  int local_50;
  tagRECT local_4c;
  int local_3c;
  undefined4 local_38;
  UINT local_34;
  UINT local_30;
  undefined *local_2c;
  undefined4 local_28;
  bool local_21;
  tagPOINT local_20;
  int local_18;
  int local_14;
  POINT local_10;
  LONG local_8;
  
  bVar9 = 0;
  local_90 = 0;
  local_94 = (undefined4 *)0x0;
  local_10.x = *param_2;
  local_10.y = param_2[1];
  puStack_a4 = (undefined1 *)0x44443a;
  local_8 = param_1;
  FUN_0040435c((int)&local_64,(int)&DAT_0043ab18);
  puStack_a8 = &LAB_004447a0;
  uStack_ac = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_ac;
  *(undefined1 *)(local_8 + 0x48) = 0;
  puStack_a4 = (undefined1 *)(local_84 + 0x20);
  if ((*(char *)(local_8 + 0x78) != '\0') &&
     (puStack_a4 = (undefined1 *)(local_84 + 0x20), *(int *)(local_8 + 0x50) != 0)) {
    puStack_a4 = (undefined1 *)(local_84 + 0x20);
    cVar1 = FUN_0043aeb4();
    if (cVar1 != '\0') {
      piVar3 = FUN_00424844(&local_10,CONCAT31((int3)((uint)extraout_EDX >> 8),1));
      iVar4 = thunk_FUN_0044206d((int)piVar3);
      if (iVar4 == *(int *)(local_8 + 0x50)) {
        local_64 = *(undefined4 *)(local_8 + 0x50);
        local_5c = local_10.x;
        local_58 = local_10.y;
        iVar4 = FUN_00444260();
        local_58 = local_58 + iVar4;
        local_54 = FUN_00441534();
        local_50 = *(int *)(local_8 + 0x4c);
        FUN_004257e8(*(int *)(local_8 + 0x50),local_84);
        pLVar7 = local_84;
        ptVar8 = &local_4c;
        for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
          ptVar8->left = *pLVar7;
          pLVar7 = pLVar7 + (uint)bVar9 * -2 + 1;
          ptVar8 = (tagRECT *)((int)ptVar8 + ((uint)bVar9 * -2 + 1) * 4);
        }
        (**(code **)(**(int **)(local_8 + 0x50) + 0x3c))(*(int **)(local_8 + 0x50),&local_18);
        local_20.x = 0;
        local_20.y = 0;
        piVar3 = *(int **)(*(int *)(local_8 + 0x50) + 0x24);
        if (piVar3 == (int *)0x0) {
          piVar3 = *(int **)(local_8 + 0x50);
          uVar6 = FUN_00403020(piVar3,(int)&PTR_LAB_004226c0);
          if (((char)uVar6 != '\0') && (piVar3[0x59] != 0)) {
            ClientToScreen((HWND)piVar3[0x59],&local_20);
          }
        }
        else {
          (**(code **)(*piVar3 + 0x3c))(piVar3,&local_20);
        }
        OffsetRect(&local_4c,local_20.x - local_18,local_20.y - local_14);
        FUN_00425984(*(int **)(local_8 + 0x50),&local_10.x,&local_8c);
        local_3c = local_8c;
        local_38 = local_88;
        FUN_00442038(*(int *)(local_8 + 0x50),(int *)&local_94);
        FUN_004231f8(local_94,&local_90);
        FUN_00403c24((int *)&local_2c,local_90);
        local_34 = 0;
        local_30 = *(UINT *)(local_8 + 100);
        local_60 = PTR_PTR_0047d8a0;
        local_28 = 0;
        iVar4 = FUN_00426d6c(*(int *)(local_8 + 0x50),0xb030,0,&local_64);
        local_21 = iVar4 == 0;
        uVar6 = extraout_ECX;
        if ((iVar4 == 0) && (*(short *)(local_8 + 0x10a) != 0)) {
          (**(code **)(local_8 + 0x108))
                    (*(undefined4 *)(local_8 + 0x10c),&local_2c,&local_21,&local_64);
          uVar6 = extraout_ECX_00;
        }
        if ((local_21 == false) || (*(int *)(local_8 + 0x50) == 0)) {
          uVar2 = 0;
        }
        else {
          uVar2 = 1;
        }
        *(undefined1 *)(local_8 + 0x48) = uVar2;
        if ((*(char *)(local_8 + 0x48) != '\0') && (local_2c != (undefined *)0x0)) {
          FUN_004443b4(local_60,local_8,uVar6,(int)(local_84 + 0x20));
          (**(code **)(**(int **)(local_8 + 0x74) + 0x68))
                    (*(int **)(local_8 + 0x74),*(undefined1 *)(*(int *)(local_8 + 0x50) + 0x4f));
          (**(code **)(**(int **)(local_8 + 0x74) + 0xc0))
                    (*(int **)(local_8 + 0x74),local_54,local_2c,&local_74,local_28);
          OffsetRect(&local_74,local_5c,local_58);
          cVar1 = FUN_00403084(*(int **)(local_8 + 0x74),extraout_EDX_00,extraout_ECX_01);
          if (cVar1 != '\0') {
            LVar5 = FUN_0041a02c(*(int **)(*(int *)(local_8 + 0x74) + 0x1f0),local_2c);
            local_74.left = local_74.left - (LVar5 + 5);
            LVar5 = FUN_0041a02c(*(int **)(*(int *)(local_8 + 0x74) + 0x1f0),local_2c);
            local_74.right = local_74.right - (LVar5 + 5);
          }
          FUN_00425958(*(int **)(local_8 + 0x50),&local_4c.left,&local_8c);
          *(int *)(local_8 + 0x54) = local_8c;
          *(undefined4 *)(local_8 + 0x58) = local_88;
          FUN_00425958(*(int **)(local_8 + 0x50),&local_4c.right,&local_8c);
          *(int *)(local_8 + 0x5c) = local_8c;
          *(undefined4 *)(local_8 + 0x60) = local_88;
          FUN_00425f5c(*(int *)(local_8 + 0x74),local_50);
          uVar6 = (**(code **)(**(int **)(local_8 + 0x74) + 0xbc))
                            (*(int **)(local_8 + 0x74),&local_74,local_2c,local_28);
          FUN_0044217c(uVar6,extraout_EDX_01,extraout_ECX_02);
          if ((int)local_34 < 1) {
            FUN_00444054(local_8,local_30,1);
          }
          else {
            FUN_00444054(local_8,local_34,0);
          }
          goto LAB_00444774;
        }
      }
    }
  }
  if ((int)local_34 < 1) {
    FUN_00444228(local_8);
  }
  else {
    FUN_00444054(local_8,local_34,0);
  }
LAB_00444774:
  *in_FS_OFFSET = uStack_ac;
  puStack_a4 = &LAB_004447a7;
  puStack_a8 = (undefined1 *)0x444791;
  FUN_00403bb0((int *)&local_94,2);
  puStack_a8 = (undefined1 *)0x44479f;
  FUN_00404428((int)&local_64,(int)&DAT_0043ab18);
  return;
}

