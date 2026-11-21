// rea decompile_all
// name: FUN_00450080
// address: 0x450080
// body: available
// range: 0x450080-0x45009d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int FUN_00450080(void)

{
  int iVar1;
  int in_stack_00000004;
  
  iVar1 = *(int *)(in_stack_00000004 + -0xc);
  *(int *)(in_stack_00000004 + -0xc) = *(int *)(in_stack_00000004 + -0xc) + 1;
  return *(int *)(in_stack_00000004 + -4) + 0x83d + iVar1 * 8;
}


// rea decompile_all
// name: FUN_004500a0
// address: 0x4500a0
// body: available
// range: 0x4500a0-0x4500cc inclusive
// range: 0x4500e5-0x4505f8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 * FUN_004500a0(int *param_1,undefined1 *param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 extraout_EDX;
  byte local_e;
  byte local_d;
  char *local_c;
  char *local_8;
  
  iVar5 = param_4;
  puVar4 = (undefined4 *)FUN_00450080();
  switch(*param_2) {
  case 0:
    FUN_0044fe74(param_1,0,puVar4,'\0',0,param_2[1],(undefined4 *)0x0,(undefined4 *)0x0);
    break;
  case 1:
    FUN_0044fe74(param_1,1,puVar4,'\0',0,param_2[1],(undefined4 *)0x0,
                 (undefined4 *)(*(int *)(param_4 + -4) + 0x1045 + *(int *)(param_2 + 4) * 0x13));
    break;
  case 2:
    FUN_0044fe74(param_1,1,puVar4,'\0',0xf,param_2[1],(undefined4 *)0x0,(undefined4 *)(param_2 + 4))
    ;
    break;
  case 3:
    FUN_0044d548(param_1,(int)puVar4,*(int *)(param_4 + -4) + 0x1100 + *(int *)(param_2 + 4) * 0x2c,
                 param_2[1],param_4);
    break;
  case 4:
    FUN_00449bd4(param_1,extraout_EDX,iVar5,param_4);
    FUN_0044b4c0(param_1,*(char **)(*(int *)(param_4 + -4) + 0x1040),(int)puVar4,
                 (undefined4 *)&DAT_0047dc0c,param_2[1]);
    break;
  case 5:
    local_8 = (char *)0x0;
    local_c = (char *)0x0;
    local_d = 0;
    local_e = 0;
    if ((*(char **)(param_2 + 8) == (char *)0x0) || (**(char **)(param_2 + 8) != '\0')) {
      pcVar2 = *(char **)(param_2 + 8);
      if ((pcVar2 == (char *)0x0) || (*pcVar2 != '\x01')) {
        pcVar2 = *(char **)(param_2 + 8);
        if ((pcVar2 == (char *)0x0) || (*pcVar2 != '\x02')) {
          if ((*(int *)(param_2 + 8) == 0) || (**(char **)(param_2 + 8) != '\x03')) {
            if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
              iVar3 = param_4;
              local_8 = (char *)FUN_004500a0(param_1,*(undefined1 **)(param_2 + 8),iVar5,param_4);
              iVar5 = iVar3;
            }
          }
          else {
            bVar1 = *(byte *)(*(int *)(param_4 + -4) + 0x1120 +
                             *(int *)(*(int *)(param_2 + 8) + 4) * 0x2c);
            if (((*(byte *)(*(int *)(param_2 + 8) + 1) & 1) != 0) && ((bVar1 & 1) == 0)) {
              local_d = 1;
              *(byte *)(*(int *)(param_2 + 8) + 1) = *(byte *)(*(int *)(param_2 + 8) + 1) & 0xfe;
            }
            if (((*(byte *)(*(int *)(param_2 + 8) + 1) & 2) != 0) && ((bVar1 & 2) == 0)) {
              local_d = local_d | 2;
              *(byte *)(*(int *)(param_2 + 8) + 1) = *(byte *)(*(int *)(param_2 + 8) + 1) & 0xfd;
            }
            if (((*(byte *)(*(int *)(param_2 + 8) + 1) & 4) != 0) && ((bVar1 & 4) == 0)) {
              local_d = local_d | 4;
              *(byte *)(*(int *)(param_2 + 8) + 1) = *(byte *)(*(int *)(param_2 + 8) + 1) & 0xfb;
            }
            if (((*(byte *)(*(int *)(param_2 + 8) + 1) & 8) != 0) && ((bVar1 & 8) == 0)) {
              local_d = local_d | 8;
              *(byte *)(*(int *)(param_2 + 8) + 1) = *(byte *)(*(int *)(param_2 + 8) + 1) & 0xf7;
            }
            iVar3 = param_4;
            local_8 = (char *)FUN_004500a0(param_1,*(undefined1 **)(param_2 + 8),iVar5,param_4);
            iVar5 = iVar3;
            if ((local_d & 1) != 0) {
              *(undefined2 *)local_8 =
                   *(undefined2 *)
                    (*(int *)(param_4 + -4) + 0x1122 + *(int *)(*(int *)(param_2 + 8) + 4) * 0x2c);
            }
            if ((local_d & 2) != 0) {
              *(undefined2 *)(local_8 + 2) =
                   *(undefined2 *)
                    (*(int *)(param_4 + -4) + 0x1124 + *(int *)(*(int *)(param_2 + 8) + 4) * 0x2c);
            }
            if ((local_d & 4) != 0) {
              *(undefined2 *)(local_8 + 4) =
                   *(undefined2 *)
                    (*(int *)(param_4 + -4) + 0x1126 + *(int *)(*(int *)(param_2 + 8) + 4) * 0x2c);
            }
            if ((local_d & 8) != 0) {
              *(undefined2 *)(local_8 + 6) =
                   *(undefined2 *)
                    (*(int *)(param_4 + -4) + 0x1128 + *(int *)(*(int *)(param_2 + 8) + 4) * 0x2c);
            }
          }
        }
        else {
          local_8 = pcVar2 + 4;
          local_d = 0xf;
        }
      }
      else {
        local_8 = (char *)(*(int *)(param_4 + -4) + 0x1045 + *(int *)(pcVar2 + 4) * 0x13);
      }
    }
    else {
      local_8 = &DAT_0047dc0c;
    }
    if ((*(char **)(param_2 + 0xc) == (char *)0x0) || (**(char **)(param_2 + 0xc) != '\0')) {
      pcVar2 = *(char **)(param_2 + 0xc);
      if ((pcVar2 == (char *)0x0) || (*pcVar2 != '\x01')) {
        pcVar2 = *(char **)(param_2 + 0xc);
        if ((pcVar2 == (char *)0x0) || (*pcVar2 != '\x02')) {
          if ((*(int *)(param_2 + 0xc) == 0) || (**(char **)(param_2 + 0xc) != '\x03')) {
            if (*(undefined1 **)(param_2 + 0xc) != (undefined1 *)0x0) {
              local_c = (char *)FUN_004500a0(param_1,*(undefined1 **)(param_2 + 0xc),iVar5,param_4);
            }
          }
          else {
            bVar1 = *(byte *)(*(int *)(param_4 + -4) + 0x1120 +
                             *(int *)(*(int *)(param_2 + 0xc) + 4) * 0x2c);
            if (((*(byte *)(*(int *)(param_2 + 0xc) + 1) & 1) != 0) && ((bVar1 & 1) == 0)) {
              local_e = 1;
              *(byte *)(*(int *)(param_2 + 0xc) + 1) = *(byte *)(*(int *)(param_2 + 0xc) + 1) & 0xfe
              ;
            }
            if (((*(byte *)(*(int *)(param_2 + 0xc) + 1) & 2) != 0) && ((bVar1 & 2) == 0)) {
              local_e = local_e | 2;
              *(byte *)(*(int *)(param_2 + 0xc) + 1) = *(byte *)(*(int *)(param_2 + 0xc) + 1) & 0xfd
              ;
            }
            if (((*(byte *)(*(int *)(param_2 + 0xc) + 1) & 4) != 0) && ((bVar1 & 4) == 0)) {
              local_e = local_e | 4;
              *(byte *)(*(int *)(param_2 + 0xc) + 1) = *(byte *)(*(int *)(param_2 + 0xc) + 1) & 0xfb
              ;
            }
            if (((*(byte *)(*(int *)(param_2 + 0xc) + 1) & 8) != 0) && ((bVar1 & 8) == 0)) {
              local_e = local_e | 8;
              *(byte *)(*(int *)(param_2 + 0xc) + 1) = *(byte *)(*(int *)(param_2 + 0xc) + 1) & 0xf7
              ;
            }
            local_c = (char *)FUN_004500a0(param_1,*(undefined1 **)(param_2 + 0xc),iVar5,param_4);
            if ((local_e & 1) != 0) {
              *(undefined2 *)local_c =
                   *(undefined2 *)
                    (*(int *)(param_4 + -4) + 0x1122 + *(int *)(*(int *)(param_2 + 0xc) + 4) * 0x2c)
              ;
            }
            if ((local_e & 2) != 0) {
              *(undefined2 *)(local_c + 2) =
                   *(undefined2 *)
                    (*(int *)(param_4 + -4) + 0x1124 + *(int *)(*(int *)(param_2 + 0xc) + 4) * 0x2c)
              ;
            }
            if ((local_e & 4) != 0) {
              *(undefined2 *)(local_c + 4) =
                   *(undefined2 *)
                    (*(int *)(param_4 + -4) + 0x1126 + *(int *)(*(int *)(param_2 + 0xc) + 4) * 0x2c)
              ;
            }
            if ((local_e & 8) != 0) {
              *(undefined2 *)(local_c + 6) =
                   *(undefined2 *)
                    (*(int *)(param_4 + -4) + 0x1128 + *(int *)(*(int *)(param_2 + 0xc) + 4) * 0x2c)
              ;
            }
          }
        }
        else {
          local_c = pcVar2 + 4;
          local_e = 0xf;
        }
      }
      else {
        local_c = (char *)(*(int *)(param_4 + -4) + 0x1045 + *(int *)(pcVar2 + 4) * 0x13);
      }
    }
    else {
      local_c = &DAT_0047dc0c;
    }
    FUN_0044fe74(param_1,param_2[4],puVar4,local_e,local_d,param_2[1],(undefined4 *)local_c,
                 (undefined4 *)local_8);
  }
  return puVar4;
}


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


// rea decompile_all
// name: FUN_00450920
// address: 0x450920
// body: available
// range: 0x450920-0x45095f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined * FUN_00450920(undefined *param_1,int param_2)

{
  undefined1 local_c [8];
  
  if ((0 < param_2) && (param_1 = *(undefined **)(param_1 + 8), (code *)param_1 != (code *)0x0)) {
    (*(code *)param_1)(param_1,param_2,param_2,param_2,param_1,local_c + 8);
  }
  return param_1;
}


// rea decompile_all
// name: FUN_00450960
// address: 0x450960
// body: available
// range: 0x450960-0x45097f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int * FUN_00450960(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_00480c60 == (int *)0x0) {
    DAT_00480c60 = FUN_00449174((int *)&LAB_00448cb8,'\x01',param_3);
  }
  return DAT_00480c60;
}


// rea decompile_all
// name: FUN_00450980
// address: 0x450980
// body: available
// range: 0x450980-0x450986 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_00450980(int param_1,int param_2,int param_3)

{
  return (int)(((longlong)param_1 * (longlong)param_2) / (longlong)param_3);
}


// rea decompile_all
// name: FUN_00450988
// address: 0x450988
// body: available
// range: 0x450988-0x45098e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int FUN_00450988(int param_1,int param_2)

{
  if (param_1 < param_2) {
    param_1 = param_2;
  }
  return param_1;
}


// rea decompile_all
// name: FUN_00450990
// address: 0x450990
// body: available
// range: 0x450990-0x450996 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int FUN_00450990(int param_1,int param_2)

{
  if (param_2 < param_1) {
    param_1 = param_2;
  }
  return param_1;
}


// rea decompile_all
// name: FUN_00450998
// address: 0x450998
// body: available
// range: 0x450998-0x4509da inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_00450998(int param_1,undefined4 param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_3 < 0) {
    *param_4 = *param_4 - *param_3;
    *param_3 = 0;
  }
  iVar1 = FUN_00450990(*param_5,*(int *)(param_1 + 4));
  *param_5 = iVar1;
  if ((*param_5 < 1) || (*param_5 - *param_3 < 1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = CONCAT31((int3)((uint)(*param_5 - *param_3) >> 8),1);
  }
  return uVar2;
}


// rea decompile_all
// name: FUN_004509dc
// address: 0x4509dc
// body: available
// range: 0x4509dc-0x450a1e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_004509dc(int param_1,undefined4 param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_3 < 0) {
    *param_4 = *param_4 - *param_3;
    *param_3 = 0;
  }
  iVar1 = FUN_00450990(*param_5,*(int *)(param_1 + 8));
  *param_5 = iVar1;
  if ((*param_5 < 1) || (*param_5 - *param_3 < 1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = CONCAT31((int3)((uint)(*param_5 - *param_3) >> 8),1);
  }
  return uVar2;
}


// rea decompile_all
// name: FUN_00450a20
// address: 0x450a20
// body: available
// range: 0x450a20-0x450a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4
FUN_00450a20(int param_1,undefined4 param_2,int *param_3,int *param_4,int *param_5,int *param_6,
            int *param_7,int *param_8)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00450998(param_1,param_2,param_3,param_5,param_7);
  if (((char)uVar1 == '\0') ||
     (uVar1 = FUN_004509dc(param_1,param_2,param_8,param_4,param_6), (char)uVar1 == '\0')) {
    return 0;
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


// rea decompile_all
// name: FUN_00450a68
// address: 0x450a68
// body: available
// range: 0x450a68-0x450acf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_00450a68(int param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00450988(*param_2,0);
  *param_2 = iVar1;
  iVar1 = FUN_00450988(*param_3,0);
  *param_3 = iVar1;
  iVar1 = FUN_00450990(*param_5,*(int *)(param_1 + 4));
  *param_5 = iVar1;
  iVar1 = FUN_00450990(*param_4,*(int *)(param_1 + 8));
  *param_4 = iVar1;
  if ((*param_2 < *param_5) && (*param_3 < *param_4)) {
    uVar2 = CONCAT31((int3)((uint)*param_3 >> 8),1);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


// rea decompile_all
// name: FUN_00450ad0
// address: 0x450ad0
// body: available
// range: 0x450ad0-0x450b0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00450ad0(void)

{
  double *pdVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = 0;
  pdVar1 = (double *)&DAT_00480c64;
  do {
    fVar3 = _DAT_00450b14 * ((float10)iVar2 / (float10)256.0) * (float10)2.0;
    FUN_0040293c();
    *pdVar1 = (double)fVar3;
    iVar2 = iVar2 + 1;
    pdVar1 = pdVar1 + 1;
  } while (iVar2 != 0x100);
  return;
}


// rea decompile_all
// name: FUN_00450b20
// address: 0x450b20
// body: available
// range: 0x450b20-0x450b42 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00450b20(void)

{
  return;
}


// rea decompile_all
// name: FUN_00450b44
// address: 0x450b44
// body: available
// range: 0x450b44-0x450b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00450b44(void)

{
  return;
}


// rea decompile_all
// name: FUN_00450b6c
// address: 0x450b6c
// body: available
// range: 0x450b6c-0x450c18 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00450b6c(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  
  FUN_0040299c();
  FUN_0040299c();
  FUN_00450b20();
  FUN_00450b44();
  iVar1 = FUN_0040299c();
  *param_3 = iVar1 + *(int *)(param_4 + -4);
  iVar1 = FUN_0040299c();
  param_3[1] = iVar1 + *(int *)(param_4 + 0x34);
  return;
}


// rea decompile_all
// name: FUN_00450c1c
// address: 0x450c1c
// body: available
// range: 0x450c1c-0x450da0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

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


// rea decompile_all
// name: FUN_00450da4
// address: 0x450da4
// body: available
// range: 0x450da4-0x450e97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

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


// rea decompile_all
// name: FUN_00450e98
// address: 0x450e98
// body: available
// range: 0x450e98-0x451065 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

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


// rea decompile_all
// name: FUN_00451068
// address: 0x451068
// body: available
// range: 0x451068-0x45115d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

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


// rea decompile_all
// name: FUN_00451160
// address: 0x451160
// body: available
// range: 0x451160-0x4514e4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00451160(int param_1,int param_2,int param_3,int param_4,undefined1 param_5,short param_6,
                 undefined1 param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int *in_stack_00000028;
  int in_stack_0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  int local_4c;
  int local_40;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (((((in_stack_00000030 != 0) && (in_stack_0000002c != 0)) && (-1 < *in_stack_00000028)) &&
      ((-1 < in_stack_00000028[1] && (in_stack_00000028[2] <= *(int *)(param_2 + 4))))) &&
     ((in_stack_00000028[3] <= *(int *)(param_2 + 8) &&
      ((*in_stack_00000028 < in_stack_00000028[2] && (in_stack_00000028[1] < in_stack_00000028[3])))
      ))) {
    local_c = param_3;
    local_8 = param_1;
    uVar2 = FUN_00450c1c(param_1,param_2,param_3,&local_1c,&local_14,&local_18,&local_10);
    if ((char)uVar2 != '\0') {
      FUN_00450b20();
      iVar3 = FUN_0040299c();
      FUN_00450b44();
      iVar4 = FUN_0040299c();
      iVar5 = FUN_00450980(in_stack_00000028[2] - *in_stack_00000028,iVar3,in_stack_00000030);
      iVar6 = FUN_00450980(in_stack_00000028[3] - in_stack_00000028[1],iVar4,in_stack_0000002c);
      iVar4 = FUN_00450980(in_stack_00000028[2] - *in_stack_00000028,iVar4,in_stack_00000030);
      iVar3 = FUN_00450980(in_stack_00000028[3] - in_stack_00000028[1],iVar3,in_stack_0000002c);
      iVar7 = FUN_0040299c();
      local_24 = iVar7 + (local_10 - local_c) * iVar5 + (in_stack_00000034 - local_18) * iVar4 +
                 *in_stack_00000028 * 0x10000;
      iVar7 = FUN_0040299c();
      iVar10 = (in_stack_00000034 - local_18) * iVar3;
      local_28 = iVar7 + ((local_10 - local_c) * iVar6 - iVar10) + in_stack_00000028[1] * 0x10000;
      FUN_00450da4(local_8,param_2,CONCAT31((int3)((uint)iVar10 >> 8),param_7),param_4,param_5,iVar6
                   ,iVar5,param_6);
      if (local_18 <= local_1c + -1) {
        local_4c = ((local_1c + -1) - local_18) + 1;
        local_20 = local_18;
        do {
          iVar7 = 0;
          if (iVar5 < 1) {
            if ((iVar5 < 0) && (in_stack_00000028[2] * 0x10000 <= local_24)) {
              iVar7 = ((in_stack_00000028[2] * 0x10000 - local_24) + iVar5) / iVar5;
            }
          }
          else if (local_24 < *in_stack_00000028 * 0x10000) {
            iVar7 = ((*in_stack_00000028 * 0x10000 - local_24) + iVar5 + -1) / iVar5;
          }
          if (iVar6 < 1) {
            if ((iVar6 < 0) && (in_stack_00000028[3] * 0x10000 <= local_28)) {
              iVar7 = FUN_00450988(((in_stack_00000028[3] * 0x10000 - local_28) + iVar6) / iVar6,
                                   iVar7);
            }
          }
          else if (local_28 < in_stack_00000028[1] * 0x10000) {
            iVar7 = FUN_00450988(((in_stack_00000028[1] * 0x10000 - local_28) + iVar6 + -1) / iVar6,
                                 iVar7);
          }
          iVar10 = local_24 + iVar7 * iVar5;
          iVar1 = local_28 + iVar7 * iVar6;
          if (iVar5 < 0) {
            local_40 = (iVar10 + *in_stack_00000028 * -0x10000) / -iVar5;
          }
          else {
            local_40 = FUN_00450988(iVar5,1);
            local_40 = (in_stack_00000028[2] * 0x10000 - iVar10) / local_40;
          }
          if (iVar6 < 0) {
            local_40 = FUN_00450990((iVar1 + in_stack_00000028[1] * -0x10000) / -iVar6,local_40);
          }
          else {
            iVar8 = FUN_00450988(iVar6,1);
            local_40 = FUN_00450990((in_stack_00000028[3] * 0x10000 - iVar1) / iVar8,local_40);
          }
          iVar8 = FUN_00450990(*(int *)(local_8 + 4) - (local_10 + iVar7),local_40);
          piVar9 = FUN_00450960(iVar8,extraout_EDX,extraout_ECX);
          *(int *)((int)piVar9 + 0x1285) = iVar7 + local_10;
          piVar9 = FUN_00450960(piVar9,extraout_EDX_00,extraout_ECX_00);
          *(int *)((int)piVar9 + 0x1289) = local_20;
          piVar9 = FUN_00450960(piVar9,local_20,extraout_ECX_01);
          piVar9[0x442] = iVar10;
          piVar9 = FUN_00450960(piVar9,iVar10,extraout_ECX_02);
          piVar9[0x443] = iVar1;
          piVar9 = FUN_00450960(piVar9,iVar1,extraout_ECX_03);
          FUN_00450920((undefined *)piVar9,iVar8);
          local_24 = local_24 - iVar4;
          local_28 = local_28 + iVar3;
          local_20 = local_20 + 1;
          local_4c = local_4c + -1;
        } while (local_4c != 0);
      }
    }
  }
  return;
}


// rea decompile_all
// name: FUN_00452b6c
// address: 0x452b6c
// body: available
// range: 0x452b6c-0x452b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00452b6c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_00445d58("DDraw.dll","DirectDrawEnumerateA");
  (*pcVar1)();
  return;
}


// rea decompile_all
// name: FUN_00452c08
// address: 0x452c08
// body: available
// range: 0x452c08-0x452ce1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_00452c08(int *param_1,int *param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  
  if (*param_1 < *param_3) {
    *param_2 = *param_2 + (*param_3 - *param_1);
    *param_1 = *param_3;
  }
  if (param_1[1] < param_3[1]) {
    param_2[1] = param_2[1] + (param_3[1] - param_1[1]);
    param_1[1] = param_3[1];
  }
  if (*param_2 < *param_4) {
    *param_1 = *param_1 + (*param_4 - *param_2);
    *param_2 = *param_4;
  }
  if (param_2[1] < param_4[1]) {
    param_1[1] = param_1[1] + (param_4[1] - param_2[1]);
    param_2[1] = param_4[1];
  }
  if (param_3[2] < param_1[2]) {
    param_2[2] = param_2[2] - (param_1[2] - param_3[2]);
    param_1[2] = param_3[2];
  }
  if (param_3[3] < param_1[3]) {
    param_2[3] = param_2[3] - (param_1[3] - param_3[3]);
    param_1[3] = param_3[3];
  }
  if (param_4[2] < param_2[2]) {
    param_1[2] = param_1[2] - (param_2[2] - param_4[2]);
    param_2[2] = param_4[2];
  }
  if (param_4[3] < param_2[3]) {
    param_1[3] = param_1[3] - (param_2[3] - param_4[3]);
    param_2[3] = param_4[3];
  }
  if ((((*param_1 < param_1[2]) && (param_1[1] < param_1[3])) && (*param_2 < param_2[2])) &&
     (param_2[1] < param_2[3])) {
    uVar1 = CONCAT31((int3)((uint)param_2[1] >> 8),1);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


// rea decompile_all
// name: FUN_00452ce4
// address: 0x452ce4
// body: available
// range: 0x452ce4-0x452d1a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int * FUN_00452ce4(int *param_1,char param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004031e8((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  uVar2 = 1;
  FUN_00452d1c(param_1,'\0',param_3,'\x01');
  if (cVar1 != '\0') {
    FUN_00403240(param_1);
    *in_FS_OFFSET = uVar2;
  }
  return param_1;
}


// rea decompile_all
// name: FUN_00452d1c
// address: 0x452d1c
// body: available
// range: 0x452d1c-0x452e3a inclusive
// range: 0x452e6b-0x452ef1 inclusive
// range: 0x452f1d-0x452f5c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00452d1c(int *param_1,char param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  code *pcVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  int *piStackY_68;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uStack_4c;
  undefined1 *puStack_48;
  undefined1 *puStack_44;
  undefined4 in_stack_ffffffc0;
  undefined4 in_stack_ffffffc4;
  int local_24;
  byte *local_20;
  int local_1c [2];
  byte *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  piVar5 = local_1c + 6;
  piVar3 = local_1c + 6;
  local_8 = 0;
  local_c = 0;
  local_10 = 0;
  local_14 = (byte *)0x0;
  local_1c[1] = 0;
  local_1c[0] = 0;
  local_20 = (byte *)0x0;
  local_24 = 0;
  if (param_2 != '\0') {
    puStack_44 = (undefined1 *)0x452d3e;
    param_1 = (int *)FUN_004031e8((int)param_1,param_2,param_3,in_stack_ffffffc0,in_stack_ffffffc4);
    param_3 = extraout_ECX;
  }
  puStack_48 = &LAB_00452f5d;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  puStack_44 = (undefined1 *)(local_1c + 6);
  FUN_00402e78(param_1,'\0',param_3);
  iVar1 = FUN_00402e78((int *)&PTR_LAB_0040df80,'\x01',extraout_ECX_00);
  param_1[0xc3] = iVar1;
  iVar1 = FUN_00402e78((int *)&PTR_LAB_0040df80,'\x01',extraout_ECX_01);
  param_1[0xc4] = iVar1;
  iVar1 = FUN_00402e78((int *)&PTR_LAB_0040df80,'\x01',extraout_ECX_02);
  param_1[0xc5] = iVar1;
  if (param_4 == '\0') {
    FUN_004059ec(param_1 + 2);
    pcVar2 = (code *)FUN_00445d58("DDraw.dll","DirectDrawCreate");
    iVar1 = (*pcVar2)();
    if (iVar1 != 0) {
      FUN_00405994((undefined4 *)PTR_PTR_0047de6c/*"èTD"*/,local_1c);
      local_c = local_1c[0];
      local_8 = CONCAT31(local_8._1_3_,0xb);
      piVar5 = &local_c;
      uVar4 = 0;
      piStackY_68 = (int *)0x452eb6;
      FUN_00405994((undefined4 *)PTR_PTR_0047decc/*"@UD"*/,(int *)&local_20);
      piStackY_68 = (int *)0x452ec5;
      uVar4 = FUN_0040ab1c((int)&DAT_00451590,'\x01',local_20,uVar4,piVar5);
      piStackY_68 = (int *)0x452eca;
      FUN_00403640(uVar4);
    }
    piStackY_68 = (int *)*in_FS_OFFSET;
    *in_FS_OFFSET = &piStackY_68;
    FUN_00405a20(param_1 + 3,(undefined4 *)param_1[2]);
    *in_FS_OFFSET = piStackY_68;
  }
  else {
    FUN_004059ec(param_1 + 4);
    pcVar2 = (code *)FUN_00445d58("DDraw.dll","DirectDrawCreateEx");
    iVar1 = (*pcVar2)();
    if (iVar1 != 0) {
      FUN_00405994((undefined4 *)PTR_PTR_0047de6c/*"èTD"*/,&local_10);
      local_c = local_10;
      local_8 = CONCAT31(local_8._1_3_,0xb);
      piVar3 = &local_c;
      uVar4 = 0;
      piStackY_68 = (int *)0x452dec;
      FUN_00405994((undefined4 *)PTR_PTR_0047decc/*"@UD"*/,(int *)&local_14);
      piStackY_68 = (int *)0x452dfb;
      uVar4 = FUN_0040ab1c((int)&DAT_00451590,'\x01',local_14,uVar4,piVar3);
      piStackY_68 = (int *)0x452e00;
      FUN_00403640(uVar4);
    }
    piStackY_68 = (int *)*in_FS_OFFSET;
    *in_FS_OFFSET = &piStackY_68;
    FUN_00405a20(param_1 + 2,(undefined4 *)param_1[4]);
    piVar3 = piVar5;
    FUN_00405a20(param_1 + 3,(undefined4 *)param_1[4]);
    *in_FS_OFFSET = piStackY_68;
  }
  param_1[5] = 0x17c;
  param_1[100] = 0x17c;
  iVar1 = *(int *)param_1[2];
  piVar5 = piStackY_68;
  piStackY_68 = (int *)param_1[2];
  (**(code **)(iVar1 + 0x2c))(iVar1,piVar5,piVar3);
  *in_FS_OFFSET = piStackY_68;
  FUN_00403bb0(&local_24,6);
  return;
}


// rea decompile_all
// name: FUN_004530a0
// address: 0x4530a0
// body: available
// range: 0x4530a0-0x4530b5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004530a0(int param_1,int param_2)

{
  FUN_0040f9e0(*(undefined4 **)(param_1 + 0x30c),param_2);
  return;
}


// rea decompile_all
// name: FUN_004530b8
// address: 0x4530b8
// body: available
// range: 0x4530b8-0x4530c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_004530b8(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x30c) + 8);
}


// rea decompile_all
// name: FUN_004530c4
// address: 0x4530c4
// body: available
// range: 0x4530c4-0x4530e4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004530c4(int param_1,int *param_2)

{
  if (param_1 == 0) {
    FUN_004059ec(param_2);
    return;
  }
  FUN_00405a04(param_2,*(int **)(param_1 + 8));
  return;
}


// rea decompile_all
// name: FUN_004530e8
// address: 0x4530e8
// body: available
// range: 0x4530e8-0x453108 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004530e8(int param_1,int *param_2)

{
  if (param_1 == 0) {
    FUN_004059ec(param_2);
    return;
  }
  FUN_00405a04(param_2,*(int **)(param_1 + 0x10));
  return;
}


// rea decompile_all
// name: FUN_0045310c
// address: 0x45310c
// body: available
// range: 0x45310c-0x453181 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045310c(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd4;
  char **ppcVar2;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  byte *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_1c = auStack_7 + 3;
  local_10 = (byte *)0x0;
  puStack_20 = &LAB_00453182;
  puStack_24 = (undefined1 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_24;
  FUN_004530c4(param_1,param_2);
  if (*param_2 == 0) {
    local_c = "IDirectDraw";
    local_8 = 0xb;
    ppcVar2 = &local_c;
    in_stack_ffffffd4 = 0;
    FUN_00405994((undefined4 *)PTR_PTR_0047e120/*"(UD"*/,(int *)&local_10);
    uVar1 = FUN_0040ab1c((int)&DAT_00451590,'\x01',local_10,in_stack_ffffffd4,ppcVar2);
    FUN_00403640(uVar1);
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  puStack_24 = &LAB_00453189;
  FUN_00403b8c((int *)&local_10);
  return;
}


// rea decompile_all
// name: FUN_004531a4
// address: 0x4531a4
// body: available
// range: 0x4531a4-0x453219 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004531a4(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd4;
  char **ppcVar2;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  byte *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_1c = auStack_7 + 3;
  local_10 = (byte *)0x0;
  puStack_20 = &LAB_0045321a;
  puStack_24 = (undefined1 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_24;
  FUN_004530e8(param_1,param_2);
  if (*param_2 == 0) {
    local_c = "IDirectDraw7";
    local_8 = 0xb;
    ppcVar2 = &local_c;
    in_stack_ffffffd4 = 0;
    FUN_00405994((undefined4 *)PTR_PTR_0047e120/*"(UD"*/,(int *)&local_10);
    uVar1 = FUN_0040ab1c((int)&DAT_00451590,'\x01',local_10,in_stack_ffffffd4,ppcVar2);
    FUN_00403640(uVar1);
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  puStack_24 = &LAB_00453221;
  FUN_00403b8c((int *)&local_10);
  return;
}


// rea decompile_all
// name: FUN_00453240
// address: 0x453240
// body: available
// range: 0x453240-0x453255 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00453240(int param_1,int param_2)

{
  FUN_0040f9e0(*(undefined4 **)(param_1 + 0x310),param_2);
  return;
}


// rea decompile_all
// name: FUN_00453258
// address: 0x453258
// body: available
// range: 0x453258-0x453261 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_00453258(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x310) + 8);
}


// rea decompile_all
// name: FUN_00453264
// address: 0x453264
// body: available
// range: 0x453264-0x453279 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00453264(int param_1,int param_2)

{
  FUN_0040f9e0(*(undefined4 **)(param_1 + 0x314),param_2);
  return;
}


// rea decompile_all
// name: FUN_0045327c
// address: 0x45327c
// body: available
// range: 0x45327c-0x453285 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_0045327c(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x314) + 8);
}


// rea decompile_all
// name: FUN_00453288
// address: 0x453288
// body: available
// range: 0x453288-0x4532d2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int * FUN_00453288(int *param_1,char param_2,int param_3)

{
  int extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004031e8((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  FUN_00402e78(param_1,'\0',param_3);
  param_1[2] = param_3;
  FUN_0040f884(*(int **)(param_3 + 0x310),(int)param_1);
  if (cVar1 != '\0') {
    FUN_00403240(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


// rea decompile_all
// name: FUN_0045330c
// address: 0x45330c
// body: available
// range: 0x45330c-0x4533a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045330c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  int *local_10;
  int *local_c;
  undefined4 local_8;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_c = (int *)0x0;
  local_10 = (int *)0x0;
  puStack_24 = &LAB_004533a4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_8 = param_3;
  FUN_0045350c(param_1,(int *)0x0);
  FUN_004059ec((int *)&local_c);
  piVar1 = *(int **)(param_1 + 8);
  FUN_0045310c((int)piVar1,(int *)&local_10);
  piVar2 = local_10;
  iVar3 = (**(code **)(*local_10 + 0x14))();
  FUN_00445edc(piVar1,iVar3);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(*(int *)(param_1 + 8) + 4);
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 0) {
    FUN_0045350c(param_1,local_c);
  }
  *in_FS_OFFSET = piVar2;
  FUN_004059ec((int *)&local_10);
  FUN_004059ec((int *)&local_c);
  return;
}


// rea decompile_all
// name: FUN_004533b4
// address: 0x4533b4
// body: available
// range: 0x4533b4-0x4533d4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004533b4(int param_1,int *param_2)

{
  if (param_1 == 0) {
    FUN_004059ec(param_2);
    return;
  }
  FUN_00405a04(param_2,*(int **)(param_1 + 0xc));
  return;
}


// rea decompile_all
// name: FUN_004533d8
// address: 0x4533d8
// body: available
// range: 0x4533d8-0x45344d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004533d8(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd4;
  char **ppcVar2;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  byte *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_1c = auStack_7 + 3;
  local_10 = (byte *)0x0;
  puStack_20 = &LAB_0045344e;
  puStack_24 = (undefined1 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_24;
  FUN_004533b4(param_1,param_2);
  if (*param_2 == 0) {
    local_c = "IDirectDrawPalette";
    local_8 = 0xb;
    ppcVar2 = &local_c;
    in_stack_ffffffd4 = 0;
    FUN_00405994((undefined4 *)PTR_PTR_0047e120/*"(UD"*/,(int *)&local_10);
    uVar1 = FUN_0040ab1c((int)&DAT_004515f0,'\x01',local_10,in_stack_ffffffd4,ppcVar2);
    FUN_00403640(uVar1);
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  puStack_24 = &LAB_00453455;
  FUN_00403b8c((int *)&local_10);
  return;
}


// rea decompile_all
// name: FUN_00453478
// address: 0x453478
// body: available
// range: 0x453478-0x4534f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00453478(int *param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  int local_c;
  undefined4 local_8;
  
  puStack_1c = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = 0;
  local_c = 0;
  puStack_20 = &LAB_004534f8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_004533b4((int)param_1,&local_8);
  if (local_8 != 0) {
    FUN_004533d8((int)param_1,&local_c);
    iVar1 = (**(code **)(*(int *)local_c + 0x18))();
    FUN_00445edc(param_1,iVar1);
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &LAB_004534ff;
  puStack_20 = (undefined1 *)0x4534f7;
  FUN_00404454((VARIANTARG *)&local_c,"\x0f\x12IDirectDrawPalette",2);
  return;
}


// rea decompile_all
// name: FUN_0045350c
// address: 0x45350c
// body: available
// range: 0x45350c-0x453554 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045350c(int param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  undefined4 local_8;
  
  puStack_10 = (undefined1 *)0x45351e;
  local_8 = param_2;
  FUN_00405a4c(param_2);
  puStack_14 = &LAB_00453555/*"é®"*/;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (*(int **)(param_1 + 0xc) != local_8) {
    puStack_10 = (undefined1 *)((int)register0x00000010 + -4);
    FUN_00405a04((int *)(param_1 + 0xc),local_8);
  }
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &LAB_0045355c;
  puStack_14 = (undefined1 *)0x453554;
  FUN_004059ec(&local_8);
  return;
}


// rea decompile_all
// name: FUN_00453560
// address: 0x453560
// body: available
// range: 0x453560-0x453644 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00453560(int *param_1,char param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int extraout_ECX;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uStack_40;
  undefined1 *puStack_3c;
  undefined1 *puStack_38;
  undefined4 in_stack_ffffffcc;
  undefined4 in_stack_ffffffd0;
  byte *local_1c;
  int local_18;
  int local_14;
  undefined1 local_10;
  int *local_c;
  undefined1 local_5;
  
  local_18 = 0;
  local_1c = (byte *)0x0;
  local_c = (int *)0x0;
  local_5 = 0;
  if (param_2 != '\0') {
    puStack_38 = (undefined1 *)0x45357f;
    param_1 = (int *)FUN_004031e8((int)param_1,param_2,param_3,in_stack_ffffffcc,in_stack_ffffffd0);
    param_3 = extraout_ECX;
    local_5 = extraout_DL;
  }
  puStack_3c = &LAB_00453645;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  puStack_38 = (undefined1 *)((int)register0x00000010 + -4);
  FUN_00402e78(param_1,'\0',param_3);
  param_1[2] = param_3;
  FUN_0040f884(*(int **)(param_3 + 0x30c),(int)param_1);
  FUN_004059ec(param_1 + 3);
  piVar4 = (int *)param_1[2];
  FUN_0045310c((int)piVar4,(int *)&local_c);
  piVar1 = local_c;
  iVar2 = (**(code **)(*local_c + 0x10))();
  FUN_00445edc(piVar4,iVar2);
  if (*(int *)(param_1[2] + 4) != 0) {
    FUN_00405994((undefined4 *)PTR_PTR_0047dfe0,&local_18);
    local_14 = local_18;
    local_10 = 0xb;
    piVar4 = &local_14;
    uVar3 = 0;
    FUN_00405994((undefined4 *)PTR_PTR_0047e084/*"8UD"*/,(int *)&local_1c);
    uVar3 = FUN_0040ab1c((int)&DAT_00451654,'\x01',local_1c,uVar3,piVar4);
    FUN_00403640(uVar3);
  }
  *in_FS_OFFSET = piVar1;
  FUN_00403bb0((int *)&local_1c,2);
  FUN_004059ec((int *)&local_c);
  return;
}


// rea decompile_all
// name: FUN_004536a4
// address: 0x4536a4
// body: available
// range: 0x4536a4-0x4536c4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004536a4(int param_1,int *param_2)

{
  if (param_1 == 0) {
    FUN_004059ec(param_2);
    return;
  }
  FUN_00405a04(param_2,*(int **)(param_1 + 0xc));
  return;
}


// rea decompile_all
// name: FUN_004536c8
// address: 0x4536c8
// body: available
// range: 0x4536c8-0x45373d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004536c8(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd4;
  char **ppcVar2;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  byte *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_1c = auStack_7 + 3;
  local_10 = (byte *)0x0;
  puStack_20 = &LAB_0045373e;
  puStack_24 = (undefined1 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_24;
  FUN_004536a4(param_1,param_2);
  if (*param_2 == 0) {
    local_c = "IDirectDrawClipper";
    local_8 = 0xb;
    ppcVar2 = &local_c;
    in_stack_ffffffd4 = 0;
    FUN_00405994((undefined4 *)PTR_PTR_0047e120/*"(UD"*/,(int *)&local_10);
    uVar1 = FUN_0040ab1c((int)&DAT_00451654,'\x01',local_10,in_stack_ffffffd4,ppcVar2);
    FUN_00403640(uVar1);
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  puStack_24 = &LAB_00453745;
  FUN_00403b8c((int *)&local_10);
  return;
}


// rea decompile_all
// name: FUN_004538d0
// address: 0x4538d0
// body: available
// range: 0x4538d0-0x45391d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004538d0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  undefined4 local_8;
  
  puStack_14 = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = (int *)0x0;
  puStack_18 = &LAB_0045391e;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_004536c8((int)param_1,&local_8);
  piVar1 = local_8;
  iVar2 = (**(code **)(*local_8 + 0x20))();
  FUN_00445edc(param_1,iVar2);
  *in_FS_OFFSET = piVar1;
  FUN_004059ec(&local_8);
  return;
}


// rea decompile_all
// name: FUN_0045392c
// address: 0x45392c
// body: available
// range: 0x45392c-0x453967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int * FUN_0045392c(int *param_1,char param_2,int param_3)

{
  int extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004031e8((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  FUN_004198d0(param_1,'\0',param_3);
  param_1[0x17] = param_3;
  if (cVar1 != '\0') {
    FUN_00403240(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


// rea decompile_all
// name: FUN_0045399c
// address: 0x45399c
// body: available
// range: 0x45399c-0x4539fe inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045399c(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  undefined4 local_8;
  
  puStack_14 = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = (int *)0x0;
  puStack_18 = &LAB_004539ff;
  puStack_1c = (undefined1 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_1c;
  piVar1 = (int *)param_1[0x17];
  FUN_00453b90((int)piVar1,&local_8);
  piVar2 = local_8;
  iVar3 = (**(code **)(*local_8 + 0x44))();
  FUN_00445edc(piVar1,iVar3);
  if (*(int *)(param_1[0x17] + 4) == 0) {
    FUN_0041a24c(param_1,param_1[0x16]);
  }
  *in_FS_OFFSET = piVar2;
  puStack_1c = &LAB_00453a06;
  FUN_004059ec(&local_8);
  return;
}


// rea decompile_all
// name: FUN_00453a0c
// address: 0x453a0c
// body: available
// range: 0x453a0c-0x453a81 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00453a0c(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  int local_c;
  undefined4 local_8;
  
  puStack_14 = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = 0;
  local_c = 0;
  puStack_18 = &LAB_00453a82;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00453b24(param_1[0x17],&local_8);
  if ((local_8 != 0) && (param_1[0x16] != 0)) {
    FUN_0041a24c(param_1,0);
    FUN_00453b24(param_1[0x17],&local_c);
    (**(code **)(*(int *)local_c + 0x68))();
    param_1[0x16] = 0;
  }
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &LAB_00453a89;
  puStack_18 = (undefined1 *)0x453a81;
  FUN_00404454((VARIANTARG *)&local_c,"\x0f\x12IDirectDrawSurface",2);
  return;
}


// rea decompile_all
// name: FUN_00453a90
// address: 0x453a90
// body: available
// range: 0x453a90-0x453ada inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int * FUN_00453a90(int *param_1,char param_2,int param_3)

{
  int extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004031e8((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  FUN_00402e78(param_1,'\0',param_3);
  param_1[4] = param_3;
  FUN_0040f884(*(int **)(param_3 + 0x314),(int)param_1);
  if (cVar1 != '\0') {
    FUN_00403240(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


// rea decompile_all
// name: FUN_00453b24
// address: 0x453b24
// body: available
// range: 0x453b24-0x453b44 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00453b24(int param_1,int *param_2)

{
  if (param_1 == 0) {
    FUN_004059ec(param_2);
    return;
  }
  FUN_00405a04(param_2,*(int **)(param_1 + 0x14));
  return;
}


// rea decompile_all
// name: FUN_00453b48
// address: 0x453b48
// body: available
// range: 0x453b48-0x453b68 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00453b48(int param_1,int *param_2)

{
  if (param_1 == 0) {
    FUN_004059ec(param_2);
    return;
  }
  FUN_00405a04(param_2,*(int **)(param_1 + 0x18));
  return;
}


// rea decompile_all
// name: FUN_00453b6c
// address: 0x453b6c
// body: available
// range: 0x453b6c-0x453b8c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00453b6c(int param_1,int *param_2)

{
  if (param_1 == 0) {
    FUN_004059ec(param_2);
    return;
  }
  FUN_00405a04(param_2,*(int **)(param_1 + 0x1c));
  return;
}


// rea decompile_all
// name: FUN_00453b90
// address: 0x453b90
// body: available
// range: 0x453b90-0x453c05 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00453b90(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd4;
  char **ppcVar2;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  byte *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_1c = auStack_7 + 3;
  local_10 = (byte *)0x0;
  puStack_20 = &LAB_00453c06;
  puStack_24 = (undefined1 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_24;
  FUN_00453b24(param_1,param_2);
  if (*param_2 == 0) {
    local_c = "IDirectDrawSurface";
    local_8 = 0xb;
    ppcVar2 = &local_c;
    in_stack_ffffffd4 = 0;
    FUN_00405994((undefined4 *)PTR_PTR_0047e120/*"(UD"*/,(int *)&local_10);
    uVar1 = FUN_0040ab1c((int)&DAT_004516b8,'\x01',local_10,in_stack_ffffffd4,ppcVar2);
    FUN_00403640(uVar1);
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  puStack_24 = &LAB_00453c0d;
  FUN_00403b8c((int *)&local_10);
  return;
}


// rea decompile_all
// name: FUN_00453c30
// address: 0x453c30
// body: available
// range: 0x453c30-0x453ca5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00453c30(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd4;
  char **ppcVar2;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  byte *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_1c = auStack_7 + 3;
  local_10 = (byte *)0x0;
  puStack_20 = &LAB_00453ca6;
  puStack_24 = (undefined1 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_24;
  FUN_00453b48(param_1,param_2);
  if (*param_2 == 0) {
    local_c = "IDirectDrawSurface4";
    local_8 = 0xb;
    ppcVar2 = &local_c;
    in_stack_ffffffd4 = 0;
    FUN_00405994((undefined4 *)PTR_PTR_0047e120/*"(UD"*/,(int *)&local_10);
    uVar1 = FUN_0040ab1c((int)&DAT_004516b8,'\x01',local_10,in_stack_ffffffd4,ppcVar2);
    FUN_00403640(uVar1);
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  puStack_24 = &LAB_00453cad;
  FUN_00403b8c((int *)&local_10);
  return;
}


// rea decompile_all
// name: FUN_00453cd0
// address: 0x453cd0
// body: available
// range: 0x453cd0-0x453d45 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00453cd0(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd4;
  char **ppcVar2;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  byte *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_1c = auStack_7 + 3;
  local_10 = (byte *)0x0;
  puStack_20 = &LAB_00453d46;
  puStack_24 = (undefined1 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_24;
  FUN_00453b6c(param_1,param_2);
  if (*param_2 == 0) {
    local_c = "IDirectDrawSurface7";
    local_8 = 0xb;
    ppcVar2 = &local_c;
    in_stack_ffffffd4 = 0;
    FUN_00405994((undefined4 *)PTR_PTR_0047e120/*"(UD"*/,(int *)&local_10);
    uVar1 = FUN_0040ab1c((int)&DAT_004516b8,'\x01',local_10,in_stack_ffffffd4,ppcVar2);
    FUN_00403640(uVar1);
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  puStack_24 = &LAB_00453d4d;
  FUN_00403b8c((int *)&local_10);
  return;
}


// rea decompile_all
// name: FUN_00453d70
// address: 0x453d70
// body: available
// range: 0x453d70-0x453ec5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00453d70(int param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_10 = 0;
  puStack_18 = (undefined1 *)0x453d87;
  local_8 = param_2;
  FUN_00405a4c(param_2);
  puStack_1c = &LAB_00453ec6;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (local_8 != (int *)0x0) {
    puStack_18 = (undefined1 *)((int)register0x00000010 + -4);
    FUN_00405a20(&local_10,local_8);
    if (local_10 != *(int *)(param_1 + 0x14)) {
      FUN_004059ec((int *)(param_1 + 0x14));
      FUN_004059ec((int *)(param_1 + 0x18));
      FUN_004059ec((int *)(param_1 + 0x1c));
      FUN_004059ec((int *)(param_1 + 0x24));
      FUN_004059ec((int *)(param_1 + 0x94));
      *(undefined1 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 0x104) = 0;
      FUN_00402b44((undefined4 *)(param_1 + 0x28),0x6c,0);
      if (local_8 != (int *)0x0) {
        FUN_00405a20((int *)(param_1 + 0x14),local_8);
        FUN_00405a20((int *)(param_1 + 0x18),local_8);
        if (*(int *)(*(int *)(param_1 + 0x10) + 0x10) != 0) {
          FUN_00405a20((int *)(param_1 + 0x1c),local_8);
        }
        FUN_004059ec(&local_c);
        iVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x3c))();
        if ((iVar2 == 0) && (local_c != 0)) {
          uVar1 = 1;
        }
        else {
          uVar1 = 0;
        }
        *(undefined1 *)(param_1 + 0xc) = uVar1;
        *(undefined4 *)(param_1 + 0x28) = 0x6c;
        (**(code **)(**(int **)(param_1 + 0x14) + 0x58))();
        if ((*(byte *)(*(int *)(param_1 + 0x10) + 0x1e) & 2) != 0) {
          FUN_004059ec((int *)(param_1 + 0x94));
          (**(code **)**(undefined4 **)(param_1 + 0x14))();
        }
      }
    }
  }
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &LAB_00453ecd;
  puStack_1c = (undefined1 *)0x453eb5;
  FUN_004059ec(&local_10);
  puStack_1c = (undefined1 *)0x453ebd;
  FUN_004059ec(&local_c);
  puStack_1c = (undefined1 *)0x453ec5;
  FUN_004059ec(&local_8);
  return;
}


// rea decompile_all
// name: FUN_004540c0
// address: 0x4540c0
// body: available
// range: 0x4540c0-0x454152 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004540c0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = 0;
  local_c = 0;
  local_10 = 0;
  puStack_24 = &LAB_00454153;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  FUN_00453b24((int)param_1,&local_8);
  if (local_8 != 0) {
    FUN_00453b24(param_4,&local_c);
    FUN_00453b90((int)param_1,&local_10);
    iVar1 = (**(code **)(*(int *)local_10 + 0x14))();
    FUN_00445edc(param_1,iVar1);
  }
  *in_FS_OFFSET = uStack_28;
  puStack_20 = &LAB_0045415a;
  puStack_24 = (undefined1 *)0x454152;
  FUN_00404454((VARIANTARG *)&local_10,"\x0f\x12IDirectDrawSurface",3);
  return;
}


// rea decompile_all
// name: FUN_00454168
// address: 0x454168
// body: available
// range: 0x454168-0x4541fa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00454168(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = 0;
  local_c = 0;
  local_10 = 0;
  puStack_24 = &LAB_004541fb;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  FUN_00453b24((int)param_1,&local_8);
  if (local_8 != 0) {
    FUN_00453b24(param_4,&local_c);
    FUN_00453b90((int)param_1,&local_10);
    iVar1 = (**(code **)(*(int *)local_10 + 0x1c))();
    FUN_00445edc(param_1,iVar1);
  }
  *in_FS_OFFSET = uStack_28;
  puStack_20 = &LAB_00454202;
  puStack_24 = (undefined1 *)0x4541fa;
  FUN_00404454((VARIANTARG *)&local_10,"\x0f\x12IDirectDrawSurface",3);
  return;
}


// rea decompile_all
// name: FUN_00454210
// address: 0x454210
// body: available
// range: 0x454210-0x4542ff inclusive
// range: 0x454327-0x45433e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00454210(int *param_1,uint param_2)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  undefined4 uStack_30;
  undefined1 *puStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  int local_14;
  undefined4 local_10;
  int *local_c;
  undefined4 local_8;
  
  puStack_1c = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0;
  puStack_20 = &LAB_0045433f;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_28 = (undefined1 *)0x45423a;
  local_8 = param_1;
  FUN_00453b24((int)param_1,&local_14);
  if (local_14 == 0) {
    *in_FS_OFFSET = uStack_24;
    puStack_1c = &LAB_00454346;
    puStack_20 = (undefined1 *)0x45433e;
    FUN_004059ec(&local_14);
    return;
  }
  puStack_28 = (undefined1 *)0x454250;
  local_10 = FUN_00455600(local_8,0,0);
  puStack_28 = (undefined1 *)0x45425f;
  local_c = FUN_00447c1c((int *)&LAB_00446764,'\x01',extraout_ECX);
  puStack_2c = &LAB_00454300;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_28 = (undefined1 *)((int)register0x00000010 + -4);
  uVar2 = FUN_00418acc(param_2);
  FUN_00448a2c((int)local_c,1,1,8);
  uVar3 = FUN_00407164(uVar2);
  uVar5 = (undefined1)uVar3;
  uVar2 = FUN_00407160(uVar2);
  uVar1 = FUN_0040715c();
  uVar2 = FUN_00446924(uVar1,(char)uVar2,uVar5);
  local_c[0x23] = uVar2;
  FUN_00448b04((int)local_c);
  FUN_004482f0((int)local_c,0,0,0);
  piVar4 = (int *)FUN_004555b8((int)local_8);
  FUN_00419d38(piVar4,0,0,local_c);
  FUN_00453a0c(piVar4);
  *in_FS_OFFSET = uStack_30;
  puStack_28 = &DAT_00454307;
  puStack_2c = (undefined1 *)0x4542ff;
  FUN_00402ea8(local_c);
  return;
}


// rea decompile_all
// name: FUN_00454350
// address: 0x454350
// body: available
// range: 0x454350-0x4543e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00454350(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  int *local_c;
  undefined4 local_8;
  
  puStack_1c = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = (int *)0x0;
  local_c = (int *)0x0;
  puStack_20 = &LAB_004543e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_00453d70((int)param_1,(int *)0x0);
  FUN_004059ec(&local_8);
  piVar1 = (int *)param_1[4];
  FUN_0045310c((int)piVar1,(int *)&local_c);
  piVar2 = local_c;
  iVar3 = (**(code **)(*local_c + 0x18))();
  FUN_00445edc(piVar1,iVar3);
  param_1[1] = *(int *)(param_1[4] + 4);
  if (*(int *)(param_1[4] + 4) == 0) {
    FUN_00453d70((int)param_1,local_8);
    FUN_00456040(param_1);
  }
  *in_FS_OFFSET = piVar2;
  FUN_004059ec((int *)&local_c);
  FUN_004059ec(&local_8);
  return;
}


// rea decompile_all
// name: FUN_004543f8
// address: 0x4543f8
// body: available
// range: 0x4543f8-0x4546f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004543f8(int *param_1,int param_2,int param_3,undefined4 param_4,int param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *in_FS_OFFSET;
  int in_stack_ffffff24;
  int iStack_d0;
  undefined1 *puStack_cc;
  undefined1 *puStack_c8;
  int *local_b8;
  int local_b4 [4];
  int local_a4 [4];
  undefined4 local_94;
  uint local_90;
  int local_30;
  undefined4 local_2c;
  int local_20 [4];
  int local_10;
  int local_c;
  int local_8;
  
  puStack_c8 = (undefined1 *)(local_20 + 7);
  local_b8 = (int *)0x0;
  local_c = 0;
  piVar6 = local_20;
  for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar6 = *param_6;
    param_6 = param_6 + 1;
    piVar6 = piVar6 + 1;
  }
  puStack_cc = &LAB_004546f6;
  iStack_d0 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_d0;
  piVar6 = local_20 + 7;
  local_8 = param_3;
  if (param_5 != 0) {
    iVar4 = FUN_004557d0((int)param_1);
    piVar6 = (int *)puStack_c8;
    if (param_2 <= iVar4) {
      iVar2 = FUN_004555fc((int)param_1);
      iVar1 = local_20[1];
      iVar4 = local_20[0];
      piVar6 = (int *)puStack_c8;
      if (local_8 <= iVar2) {
        if ((local_20[2] < local_20[0]) || (local_20[3] < local_20[1])) {
          uVar5 = local_20[0] - local_20[2] >> 0x1f;
          if ((0 < (int)(((local_20[0] - local_20[2] ^ uVar5) - uVar5) + param_2)) &&
             (uVar5 = local_20[1] - local_20[3] >> 0x1f,
             0 < (int)(((local_20[1] - local_20[3] ^ uVar5) - uVar5) + local_8))) {
            local_94 = 100;
            local_90 = 0;
            if (local_20[2] < local_20[0]) {
              local_10 = local_20[0];
              local_20[0] = local_20[2];
              local_20[2] = iVar4;
              local_90 = 2;
            }
            if (local_20[3] < local_20[1]) {
              local_10 = local_20[1];
              local_20[1] = local_20[3];
              local_20[3] = iVar1;
              local_90 = local_90 | 4;
            }
            in_stack_ffffff24 = 0x454503;
            FUN_0040ed94(param_2,local_8,local_20[2] - local_20[0],&local_30,
                         local_20[3] - local_20[1]);
            FUN_004555d8(param_5,local_a4);
            piVar6 = local_a4;
            FUN_004555d8((int)param_1,local_b4);
            uVar3 = FUN_00452c08(&local_30,local_20,local_b4,piVar6);
            uVar5 = local_90;
            piVar6 = (int *)puStack_c8;
            if ((char)uVar3 != '\0') {
              if ((local_90 & 2) != 0) {
                local_10 = local_20[0];
                local_20[0] = FUN_004557d0(param_5);
                local_20[0] = local_20[0] - local_20[2];
                local_20[2] = FUN_004557d0(param_5);
                local_20[2] = local_20[2] - local_10;
              }
              if ((uVar5 & 4) != 0) {
                local_10 = local_20[1];
                local_20[1] = FUN_004555fc(param_5);
                local_20[1] = local_20[1] - local_20[3];
                local_20[3] = FUN_004555fc(param_5);
                local_20[3] = local_20[3] - local_10;
              }
              FUN_004540c0(param_1,&local_30,local_20,param_5);
              in_stack_ffffff24 = param_5;
              piVar6 = (int *)puStack_c8;
            }
          }
        }
        else {
          in_stack_ffffff24 = 0x4545da;
          FUN_0040ed94(param_2,local_8,local_20[2] - local_20[0],&local_30,local_20[3] - local_20[1]
                      );
          FUN_004555d8(param_5,local_a4);
          piVar6 = local_a4;
          FUN_004555d8((int)param_1,local_b4);
          uVar3 = FUN_00452c08(&local_30,local_20,local_b4,piVar6);
          piVar6 = (int *)puStack_c8;
          if ((char)uVar3 != '\0') {
            if ((char)param_1[3] == '\0') {
              in_stack_ffffff24 = param_5;
              FUN_00454168(param_1,local_30,local_2c,param_5);
              piVar6 = (int *)puStack_c8;
              if (param_1[1] == -0x7789fdc2) {
                FUN_004059ec(&local_c);
                FUN_00453b90((int)param_1,(int *)&local_b8);
                (**(code **)(*local_b8 + 0x3c))();
                if (local_c != 0) {
                  *(undefined1 *)(param_1 + 3) = 1;
                }
                local_94 = 100;
                local_90 = 0;
                FUN_004540c0(param_1,&local_30,local_20,param_5);
                in_stack_ffffff24 = param_5;
                piVar6 = (int *)puStack_c8;
              }
            }
            else {
              local_94 = 100;
              local_90 = 0;
              FUN_004540c0(param_1,&local_30,local_20,param_5);
              in_stack_ffffff24 = param_5;
              piVar6 = (int *)puStack_c8;
            }
          }
        }
      }
    }
  }
  puStack_c8 = (undefined1 *)piVar6;
  *in_FS_OFFSET = in_stack_ffffff24;
  FUN_004059ec((int *)&local_b8);
  FUN_004059ec(&local_c);
  return;
}


// rea decompile_all
// name: FUN_00454948
// address: 0x454948
// body: available
// range: 0x454948-0x454ac6 inclusive
// range: 0x454ace-0x454afa inclusive
// range: 0x454b02-0x454b25 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00454948(int param_1,int *param_2,int *param_3,int param_4,undefined1 param_5,int param_6)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_95c;
  undefined1 *puStack_958;
  undefined1 *puStack_954;
  undefined4 uStack_950;
  undefined1 *puStack_94c;
  undefined1 *puStack_948;
  undefined4 uStack_944;
  undefined1 *puStack_940;
  undefined1 *puStack_93c;
  _union_2683 local_92c;
  undefined4 local_91c [277];
  char local_4c8 [1108];
  undefined4 local_74 [16];
  int local_34;
  int local_8;
  
  puStack_93c = (undefined1 *)(local_74 + 0x1c);
  local_92c._0_4_ = (int *)0x0;
  local_92c.decVal.Hi32 = 0;
  local_92c._8_4_ = (int *)0x0;
  local_92c._12_4_ = (int *)0x0;
  puStack_940 = &LAB_00454b26;
  uStack_944 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_944;
  puStack_948 = (undefined1 *)0x45498e;
  local_8 = param_1;
  iVar3 = FUN_004557d0(param_1);
  if (iVar3 != 0) {
    puStack_948 = (undefined1 *)0x45499e;
    iVar3 = FUN_004555fc(local_8);
    if (iVar3 != 0) {
      puStack_948 = (undefined1 *)0x4549ae;
      iVar3 = FUN_004557d0(local_8);
      if (iVar3 != 0) {
        puStack_948 = (undefined1 *)0x4549be;
        iVar3 = FUN_004555fc(local_8);
        if ((iVar3 != 0) && (param_6 != 0)) {
          puStack_948 = (undefined1 *)0x4549d8;
          iVar3 = FUN_004557d0(param_6);
          if (iVar3 != 0) {
            puStack_948 = (undefined1 *)0x4549e8;
            iVar3 = FUN_004555fc(param_6);
            if ((iVar3 != 0) && (0 < param_4)) {
              puStack_948 = (undefined1 *)0x454a06;
              FUN_00453b90(local_8,(int *)((int)&local_92c.n2 + 0xc));
              puStack_948 = (undefined1 *)0x454a17;
              cVar1 = FUN_00448ff8((int *)local_92c._12_4_,(undefined4 *)local_4c8);
              if (cVar1 != '\0') {
                puStack_94c = &LAB_00454afb;
                uStack_950 = *in_FS_OFFSET;
                *in_FS_OFFSET = &uStack_950;
                puStack_954 = (undefined1 *)0x454a3b;
                puStack_948 = (undefined1 *)(local_74 + 0x1c);
                FUN_00453b90(param_6,(int *)((int)&local_92c.n2 + 8));
                puStack_954 = (undefined1 *)0x454a4f;
                cVar1 = FUN_00449050((int *)local_92c._8_4_,local_74,local_91c);
                if (cVar1 == '\0') {
                  *in_FS_OFFSET = uStack_950;
                  puStack_948 = (undefined1 *)0x454b02;
                  puStack_94c = (undefined1 *)0x454ae9;
                  FUN_00453b90(local_8,(int *)&local_92c);
                  puStack_94c = (undefined1 *)0x454afa;
                  FUN_00449120((int *)local_92c._0_4_);
                  return;
                }
                puStack_958 = &LAB_00454ac7;
                uStack_95c = *in_FS_OFFSET;
                *in_FS_OFFSET = &uStack_95c;
                if (local_4c8[0] == '\0') {
                  uVar2 = 1;
                }
                else if (param_4 < 0xff) {
                  uVar2 = 8;
                }
                else {
                  uVar2 = 3;
                }
                puStack_954 = (undefined1 *)(local_74 + 0x1c);
                FUN_00450e98((int)local_4c8,(int)local_91c,param_2,local_34,param_5,(short)param_4,
                             uVar2,param_3);
                *in_FS_OFFSET = uStack_95c;
                puStack_954 = (undefined1 *)0x454ace;
                puStack_958 = (undefined1 *)0x454ab5;
                FUN_00453b90(param_6,(int *)((int)&local_92c.decVal + 4));
                puStack_958 = (undefined1 *)0x454ac6;
                FUN_00449120((int *)local_92c.decVal.Hi32);
                return;
              }
            }
          }
        }
      }
    }
  }
  *in_FS_OFFSET = uStack_944;
  puStack_93c = &LAB_00454b2d;
  puStack_940 = (undefined1 *)0x454b25;
  FUN_00404454((VARIANTARG *)&local_92c,"\x0f\x12IDirectDrawSurface",4);
  return;
}


// rea decompile_all
// name: FUN_00454b38
// address: 0x454b38
// body: available
// range: 0x454b38-0x454cb6 inclusive
// range: 0x454cbe-0x454cea inclusive
// range: 0x454cf2-0x454d15 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00454b38(int param_1,int *param_2,int *param_3,int param_4,undefined1 param_5,int param_6)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_95c;
  undefined1 *puStack_958;
  undefined1 *puStack_954;
  undefined4 uStack_950;
  undefined1 *puStack_94c;
  undefined1 *puStack_948;
  undefined4 uStack_944;
  undefined1 *puStack_940;
  undefined1 *puStack_93c;
  _union_2683 local_92c;
  undefined4 local_91c [277];
  char local_4c8 [1108];
  undefined4 local_74 [16];
  int local_34;
  int local_8;
  
  puStack_93c = (undefined1 *)(local_74 + 0x1c);
  local_92c._0_4_ = (int *)0x0;
  local_92c.decVal.Hi32 = 0;
  local_92c._8_4_ = (int *)0x0;
  local_92c._12_4_ = (int *)0x0;
  puStack_940 = &LAB_00454d16;
  uStack_944 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_944;
  puStack_948 = (undefined1 *)0x454b7e;
  local_8 = param_1;
  iVar3 = FUN_004557d0(param_1);
  if (iVar3 != 0) {
    puStack_948 = (undefined1 *)0x454b8e;
    iVar3 = FUN_004555fc(local_8);
    if (iVar3 != 0) {
      puStack_948 = (undefined1 *)0x454b9e;
      iVar3 = FUN_004557d0(local_8);
      if (iVar3 != 0) {
        puStack_948 = (undefined1 *)0x454bae;
        iVar3 = FUN_004555fc(local_8);
        if ((iVar3 != 0) && (param_6 != 0)) {
          puStack_948 = (undefined1 *)0x454bc8;
          iVar3 = FUN_004557d0(param_6);
          if (iVar3 != 0) {
            puStack_948 = (undefined1 *)0x454bd8;
            iVar3 = FUN_004555fc(param_6);
            if ((iVar3 != 0) && (0 < param_4)) {
              puStack_948 = (undefined1 *)0x454bf6;
              FUN_00453b90(local_8,(int *)((int)&local_92c.n2 + 0xc));
              puStack_948 = (undefined1 *)0x454c07;
              cVar1 = FUN_00448ff8((int *)local_92c._12_4_,(undefined4 *)local_4c8);
              if (cVar1 != '\0') {
                puStack_94c = &LAB_00454ceb;
                uStack_950 = *in_FS_OFFSET;
                *in_FS_OFFSET = &uStack_950;
                puStack_954 = (undefined1 *)0x454c2b;
                puStack_948 = (undefined1 *)(local_74 + 0x1c);
                FUN_00453b90(param_6,(int *)((int)&local_92c.n2 + 8));
                puStack_954 = (undefined1 *)0x454c3f;
                cVar1 = FUN_00449050((int *)local_92c._8_4_,local_74,local_91c);
                if (cVar1 == '\0') {
                  *in_FS_OFFSET = uStack_950;
                  puStack_948 = (undefined1 *)0x454cf2;
                  puStack_94c = (undefined1 *)0x454cd9;
                  FUN_00453b90(local_8,(int *)&local_92c);
                  puStack_94c = (undefined1 *)0x454cea;
                  FUN_00449120((int *)local_92c._0_4_);
                  return;
                }
                puStack_958 = &LAB_00454cb7;
                uStack_95c = *in_FS_OFFSET;
                *in_FS_OFFSET = &uStack_95c;
                if (local_4c8[0] == '\0') {
                  uVar2 = 1;
                }
                else if (param_4 < 0xff) {
                  uVar2 = 10;
                }
                else {
                  uVar2 = 1;
                }
                puStack_954 = (undefined1 *)(local_74 + 0x1c);
                FUN_00450e98((int)local_4c8,(int)local_91c,param_2,local_34,param_5,(short)param_4,
                             uVar2,param_3);
                *in_FS_OFFSET = uStack_95c;
                puStack_954 = (undefined1 *)0x454cbe;
                puStack_958 = (undefined1 *)0x454ca5;
                FUN_00453b90(param_6,(int *)((int)&local_92c.decVal + 4));
                puStack_958 = (undefined1 *)0x454cb6;
                FUN_00449120((int *)local_92c.decVal.Hi32);
                return;
              }
            }
          }
        }
      }
    }
  }
  *in_FS_OFFSET = uStack_944;
  puStack_93c = &LAB_00454d1d;
  puStack_940 = (undefined1 *)0x454d15;
  FUN_00404454((VARIANTARG *)&local_92c,"\x0f\x12IDirectDrawSurface",4);
  return;
}


// rea decompile_all
// name: FUN_00454d28
// address: 0x454d28
// body: available
// range: 0x454d28-0x454ea6 inclusive
// range: 0x454eae-0x454eda inclusive
// range: 0x454ee2-0x454f05 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00454d28(int param_1,int *param_2,int *param_3,int param_4,undefined1 param_5,int param_6)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_95c;
  undefined1 *puStack_958;
  undefined1 *puStack_954;
  undefined4 uStack_950;
  undefined1 *puStack_94c;
  undefined1 *puStack_948;
  undefined4 uStack_944;
  undefined1 *puStack_940;
  undefined1 *puStack_93c;
  _union_2683 local_92c;
  undefined4 local_91c [277];
  char local_4c8 [1108];
  undefined4 local_74 [16];
  int local_34;
  int local_8;
  
  puStack_93c = (undefined1 *)(local_74 + 0x1c);
  local_92c._0_4_ = (int *)0x0;
  local_92c.decVal.Hi32 = 0;
  local_92c._8_4_ = (int *)0x0;
  local_92c._12_4_ = (int *)0x0;
  puStack_940 = &LAB_00454f06;
  uStack_944 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_944;
  puStack_948 = (undefined1 *)0x454d6e;
  local_8 = param_1;
  iVar3 = FUN_004557d0(param_1);
  if (iVar3 != 0) {
    puStack_948 = (undefined1 *)0x454d7e;
    iVar3 = FUN_004555fc(local_8);
    if (iVar3 != 0) {
      puStack_948 = (undefined1 *)0x454d8e;
      iVar3 = FUN_004557d0(local_8);
      if (iVar3 != 0) {
        puStack_948 = (undefined1 *)0x454d9e;
        iVar3 = FUN_004555fc(local_8);
        if ((iVar3 != 0) && (param_6 != 0)) {
          puStack_948 = (undefined1 *)0x454db8;
          iVar3 = FUN_004557d0(param_6);
          if (iVar3 != 0) {
            puStack_948 = (undefined1 *)0x454dc8;
            iVar3 = FUN_004555fc(param_6);
            if ((iVar3 != 0) && (0 < param_4)) {
              puStack_948 = (undefined1 *)0x454de6;
              FUN_00453b90(local_8,(int *)((int)&local_92c.n2 + 0xc));
              puStack_948 = (undefined1 *)0x454df7;
              cVar1 = FUN_00448ff8((int *)local_92c._12_4_,(undefined4 *)local_4c8);
              if (cVar1 != '\0') {
                puStack_94c = &LAB_00454edb;
                uStack_950 = *in_FS_OFFSET;
                *in_FS_OFFSET = &uStack_950;
                puStack_954 = (undefined1 *)0x454e1b;
                puStack_948 = (undefined1 *)(local_74 + 0x1c);
                FUN_00453b90(param_6,(int *)((int)&local_92c.n2 + 8));
                puStack_954 = (undefined1 *)0x454e2f;
                cVar1 = FUN_00449050((int *)local_92c._8_4_,local_74,local_91c);
                if (cVar1 == '\0') {
                  *in_FS_OFFSET = uStack_950;
                  puStack_948 = (undefined1 *)0x454ee2;
                  puStack_94c = (undefined1 *)0x454ec9;
                  FUN_00453b90(local_8,(int *)&local_92c);
                  puStack_94c = (undefined1 *)0x454eda;
                  FUN_00449120((int *)local_92c._0_4_);
                  return;
                }
                puStack_958 = &LAB_00454ea7;
                uStack_95c = *in_FS_OFFSET;
                *in_FS_OFFSET = &uStack_95c;
                if (local_4c8[0] == '\0') {
                  uVar2 = 1;
                }
                else if (param_4 < 0xff) {
                  uVar2 = 9;
                }
                else {
                  uVar2 = 5;
                }
                puStack_954 = (undefined1 *)(local_74 + 0x1c);
                FUN_00450e98((int)local_4c8,(int)local_91c,param_2,local_34,param_5,(short)param_4,
                             uVar2,param_3);
                *in_FS_OFFSET = uStack_95c;
                puStack_954 = (undefined1 *)0x454eae;
                puStack_958 = (undefined1 *)0x454e95;
                FUN_00453b90(param_6,(int *)((int)&local_92c.decVal + 4));
                puStack_958 = (undefined1 *)0x454ea6;
                FUN_00449120((int *)local_92c.decVal.Hi32);
                return;
              }
            }
          }
        }
      }
    }
  }
  *in_FS_OFFSET = uStack_944;
  puStack_93c = &LAB_00454f0d;
  puStack_940 = (undefined1 *)0x454f05;
  FUN_00404454((VARIANTARG *)&local_92c,"\x0f\x12IDirectDrawSurface",4);
  return;
}


// rea decompile_all
// name: FUN_004550f4
// address: 0x4550f4
// body: available
// range: 0x4550f4-0x455288 inclusive
// range: 0x455290-0x4552bc inclusive
// range: 0x4552c4-0x4552e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_004550f4(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined1 param_6)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000020;
  int in_stack_00000028;
  int in_stack_0000002c;
  undefined4 uStack_964;
  undefined1 *puStack_960;
  undefined1 *puStack_95c;
  undefined4 uStack_958;
  undefined1 *puStack_954;
  undefined1 *puStack_950;
  undefined4 uStack_94c;
  undefined1 *puStack_948;
  undefined1 *puStack_944;
  _union_2683 local_934;
  undefined4 local_924 [277];
  char local_4d0 [1108];
  undefined4 local_7c [16];
  int local_3c;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  puStack_944 = (undefined1 *)(local_7c + 0x1e);
  local_934._0_4_ = (int *)0x0;
  local_934.decVal.Hi32 = 0;
  local_934._8_4_ = (int *)0x0;
  local_934._12_4_ = (int *)0x0;
  puStack_948 = &LAB_004552e8;
  uStack_94c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_94c;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  if (0 < param_4) {
    puStack_950 = (undefined1 *)0x45514a;
    iVar3 = FUN_004557d0(param_1);
    if (iVar3 != 0) {
      puStack_950 = (undefined1 *)0x45515a;
      iVar3 = FUN_004555fc(local_8);
      if ((((iVar3 != 0) && (in_stack_0000002c != 0)) && (in_stack_00000028 != 0)) &&
         (in_stack_00000020 != 0)) {
        puStack_950 = (undefined1 *)0x455184;
        iVar3 = FUN_004557d0(in_stack_00000020);
        if (iVar3 != 0) {
          puStack_950 = (undefined1 *)0x455194;
          iVar3 = FUN_004555fc(in_stack_00000020);
          if (iVar3 != 0) {
            puStack_950 = (undefined1 *)0x4551aa;
            FUN_00453b90(local_8,(int *)((int)&local_934.n2 + 0xc));
            puStack_950 = (undefined1 *)0x4551bb;
            cVar1 = FUN_00448ff8((int *)local_934._12_4_,(undefined4 *)local_4d0);
            if (cVar1 != '\0') {
              puStack_954 = &LAB_004552bd;
              uStack_958 = *in_FS_OFFSET;
              *in_FS_OFFSET = &uStack_958;
              puStack_95c = (undefined1 *)0x4551df;
              puStack_950 = (undefined1 *)(local_7c + 0x1e);
              FUN_00453b90(in_stack_00000020,(int *)((int)&local_934.n2 + 8));
              puStack_95c = (undefined1 *)0x4551f3;
              cVar1 = FUN_00449050((int *)local_934._8_4_,local_7c,local_924);
              if (cVar1 == '\0') {
                *in_FS_OFFSET = uStack_958;
                puStack_950 = (undefined1 *)0x4552c4;
                puStack_954 = (undefined1 *)0x4552ab;
                FUN_00453b90(local_8,(int *)&local_934);
                puStack_954 = (undefined1 *)0x4552bc;
                FUN_00449120((int *)local_934._0_4_);
                return;
              }
              puStack_960 = &LAB_00455289;
              uStack_964 = *in_FS_OFFSET;
              *in_FS_OFFSET = &uStack_964;
              if (local_4d0[0] == '\0') {
                uVar2 = 1;
              }
              else if (param_4 < 0xff) {
                uVar2 = 10;
              }
              else {
                uVar2 = 1;
              }
              puStack_95c = (undefined1 *)(local_7c + 0x1e);
              FUN_00451160((int)local_4d0,(int)local_924,local_c,local_3c,param_6,(short)param_4,
                           uVar2);
              *in_FS_OFFSET = uStack_964;
              puStack_95c = (undefined1 *)0x455290;
              puStack_960 = (undefined1 *)0x455277;
              FUN_00453b90(in_stack_00000020,(int *)((int)&local_934.decVal + 4));
              puStack_960 = (undefined1 *)0x455288;
              FUN_00449120((int *)local_934.decVal.Hi32);
              return;
            }
          }
        }
      }
    }
  }
  *in_FS_OFFSET = uStack_94c;
  puStack_944 = &LAB_004552ef;
  puStack_948 = (undefined1 *)0x4552e7;
  FUN_00404454((VARIANTARG *)&local_934,"\x0f\x12IDirectDrawSurface",4);
  return;
}


// rea decompile_all
// name: FUN_004552f8
// address: 0x4552f8
// body: available
// range: 0x4552f8-0x455320 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004552f8(int *param_1)

{
  FUN_004540c0(param_1,0,0,0);
  return;
}


// rea decompile_all
// name: FUN_00455388
// address: 0x455388
// body: available
// range: 0x455388-0x455462 inclusive
// range: 0x45546a-0x45548d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00455388(int param_1,int *param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_484;
  undefined1 *puStack_480;
  undefined1 *puStack_47c;
  undefined4 uStack_478;
  undefined1 *puStack_474;
  undefined1 *puStack_470;
  _union_2683 local_464 [69];
  undefined4 local_8;
  
  puStack_470 = (undefined1 *)((int)local_464 + 0x460);
  local_464[0]._0_4_ = (int *)0x0;
  local_464[0].decVal.Hi32 = 0;
  puStack_474 = &LAB_0045548e;
  uStack_478 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_478;
  local_8 = param_1;
  if ((param_3 & 0xffffff) != 0) {
    puStack_47c = (undefined1 *)0x4553ca;
    iVar2 = FUN_004557d0(param_1);
    if (iVar2 != 0) {
      puStack_47c = (undefined1 *)0x4553da;
      iVar2 = FUN_004555fc(local_8);
      if ((iVar2 != 0) && ((*(uint *)(local_8 + 0x74) & 0x1828) == 0)) {
        puStack_47c = (undefined1 *)0x4553fc;
        FUN_00453b90(local_8,(int *)((int)&local_464[0].decVal + 4));
        puStack_47c = (undefined1 *)0x45540d;
        cVar1 = FUN_00448ff8((int *)local_464[0].decVal.Hi32,
                             (undefined4 *)((int)&local_464[0].n2 + 8));
        if (cVar1 != '\0') {
          puStack_480 = &LAB_00455463;
          uStack_484 = *in_FS_OFFSET;
          *in_FS_OFFSET = &uStack_484;
          puStack_47c = (undefined1 *)((int)local_464 + 0x460);
          uVar3 = FUN_00418acc(param_3);
          FUN_00451068((int)&local_464[0].n2 + 8,param_2,3,uVar3);
          *in_FS_OFFSET = uStack_484;
          puStack_47c = (undefined1 *)0x45546a;
          puStack_480 = (undefined1 *)0x455451;
          FUN_00453b90(local_8,(int *)local_464);
          puStack_480 = (undefined1 *)0x455462;
          FUN_00449120((int *)local_464[0]._0_4_);
          return;
        }
      }
    }
  }
  *in_FS_OFFSET = uStack_478;
  puStack_470 = &LAB_00455495;
  puStack_474 = (undefined1 *)0x45548d;
  FUN_00404454((VARIANTARG *)local_464,"\x0f\x12IDirectDrawSurface",2);
  return;
}


// rea decompile_all
// name: FUN_0045549c
// address: 0x45549c
// body: available
// range: 0x45549c-0x455578 inclusive
// range: 0x455580-0x4555a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_0045549c(int param_1,int *param_2,uint param_3,byte param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_484;
  undefined1 *puStack_480;
  undefined1 *puStack_47c;
  undefined4 uStack_478;
  undefined1 *puStack_474;
  undefined1 *puStack_470;
  _union_2683 local_464 [69];
  undefined4 local_8;
  
  puStack_470 = (undefined1 *)((int)local_464 + 0x460);
  local_464[0]._0_4_ = (int *)0x0;
  local_464[0].decVal.Hi32 = 0;
  puStack_474 = &LAB_004555a4;
  uStack_478 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_478;
  puStack_47c = (undefined1 *)0x4554d2;
  local_8 = param_1;
  iVar2 = FUN_004557d0(param_1);
  if (iVar2 != 0) {
    puStack_47c = (undefined1 *)0x4554e2;
    iVar2 = FUN_004555fc(local_8);
    if ((iVar2 != 0) && ((*(uint *)(local_8 + 0x74) & 0x1828) == 0)) {
      puStack_47c = (undefined1 *)0x455508;
      FUN_00453b90(local_8,(int *)((int)&local_464[0].decVal + 4));
      puStack_47c = (undefined1 *)0x455519;
      cVar1 = FUN_00448ff8((int *)local_464[0].decVal.Hi32,(undefined4 *)((int)&local_464[0].n2 + 8)
                          );
      if (cVar1 != '\0') {
        puStack_480 = &LAB_00455579;
        uStack_484 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_484;
        puStack_47c = (undefined1 *)((int)local_464 + 0x460);
        uVar3 = FUN_00418acc(param_3);
        FUN_00451068((int)&local_464[0].n2 + 8,param_2,10,uVar3 | (uint)param_4 << 0x18);
        *in_FS_OFFSET = uStack_484;
        puStack_47c = (undefined1 *)0x455580;
        puStack_480 = (undefined1 *)0x455567;
        FUN_00453b90(local_8,(int *)local_464);
        puStack_480 = (undefined1 *)0x455578;
        FUN_00449120((int *)local_464[0]._0_4_);
        return;
      }
    }
  }
  *in_FS_OFFSET = uStack_478;
  puStack_470 = &LAB_004555ab;
  puStack_474 = (undefined1 *)0x4555a3;
  FUN_00404454((VARIANTARG *)local_464,"\x0f\x12IDirectDrawSurface",2);
  return;
}


// rea decompile_all
// name: FUN_004555b4
// address: 0x4555b4
// body: available
// range: 0x4555b4-0x4555b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_004555b4(int param_1)

{
  return *(undefined4 *)(param_1 + 0x7c);
}


// rea decompile_all
// name: FUN_004555b8
// address: 0x4555b8
// body: available
// range: 0x4555b8-0x4555d6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_004555b8(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    piVar1 = FUN_0045392c((int *)&PTR_FUN_00451930,'\x01',param_1);
    *(int **)(param_1 + 8) = piVar1;
  }
  return *(undefined4 *)(param_1 + 8);
}


// rea decompile_all
// name: FUN_004555d8
// address: 0x4555d8
// body: available
// range: 0x4555d8-0x4555fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004555d8(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_004555fc(param_1);
  uVar2 = FUN_004557d0(param_1);
  FUN_0040ed78(0,0,uVar2,param_2,uVar1);
  return;
}


// rea decompile_all
// name: FUN_004555fc
// address: 0x4555fc
// body: available
// range: 0x4555fc-0x4555ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_004555fc(int param_1)

{
  return *(undefined4 *)(param_1 + 0x30);
}


// rea decompile_all
// name: FUN_00455600
// address: 0x455600
// body: available
// range: 0x455600-0x4557a1 inclusive
// range: 0x4557a9-0x4557be inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00455600(int *param_1,uint param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 *puStack_8c;
  undefined1 *puStack_88;
  int local_7c;
  undefined1 local_78 [16];
  int local_68;
  int local_54;
  int local_24;
  uint local_c;
  undefined4 local_8;
  
  puStack_88 = local_78 + 0x74;
  local_7c = 0;
  puStack_8c = &LAB_004557bf;
  uStack_90 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_90;
  local_c = 0;
  uStack_94 = 0x455632;
  local_8 = param_1;
  FUN_00453b24((int)param_1,&local_7c);
  if ((local_7c != 0) && (-1 < (int)param_2)) {
    uStack_94 = 0x45564c;
    iVar2 = FUN_004557d0((int)local_8);
    if (((int)param_2 < iVar2) && (-1 < param_3)) {
      uStack_94 = 0x455664;
      iVar2 = FUN_004555fc((int)local_8);
      if (param_3 < iVar2) {
        uStack_94 = 0x45567b;
        cVar1 = FUN_0045598c(local_8,(int *)0x0,local_78);
        if (cVar1 != '\0') {
          uStack_9c = *in_FS_OFFSET;
          *in_FS_OFFSET = &uStack_9c;
          if (local_24 < 0x11) {
            if (local_24 == 0x10) {
              local_c = (uint)*(ushort *)(param_3 * local_68 + local_54 + param_2 * 2);
            }
            else if (local_24 == 1) {
              local_c = (uint)((1 << ((byte)param_2 & 7) &
                               (uint)*(byte *)(param_3 * local_68 + local_54 + (param_2 >> 3))) != 0
                              );
            }
            else if (local_24 == 4) {
              if ((param_2 & 1) == 0) {
                local_c = (uint)(*(byte *)(param_3 * local_68 + local_54 + (param_2 >> 1)) >> 4);
              }
              else {
                local_c = (uint)(*(byte *)(param_3 * local_68 + local_54 + (param_2 >> 1)) & 0xf);
              }
            }
            else if (local_24 == 8) {
              local_c = (uint)*(byte *)(param_2 + param_3 * local_68 + local_54);
            }
          }
          else if (local_24 == 0x18) {
            local_c = (uint)*(uint3 *)(param_3 * local_68 + local_54 + param_2 * 3);
          }
          else if (local_24 == 0x20) {
            local_c = *(uint *)(param_3 * local_68 + local_54 + param_2 * 4);
          }
          *in_FS_OFFSET = uStack_9c;
          uStack_94 = 0x4557a9;
          uStack_98 = 0x4557a1;
          FUN_00455aa8(local_8);
          return;
        }
      }
    }
  }
  *in_FS_OFFSET = uStack_90;
  puStack_88 = &LAB_004557c6;
  puStack_8c = (undefined1 *)0x4557be;
  FUN_004059ec(&local_7c);
  return;
}


// rea decompile_all
// name: FUN_004557d0
// address: 0x4557d0
// body: available
// range: 0x4557d0-0x4557d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_004557d0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x34);
}


// rea decompile_all
// name: FUN_004557d4
// address: 0x4557d4
// body: available
// range: 0x4557d4-0x455813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004557d4(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int aiStack_18 [4];
  
  iVar4 = 0;
  iVar1 = (**(code **)(*param_2 + 0x20))();
  piVar3 = aiStack_18;
  iVar2 = (**(code **)(*param_2 + 0x2c))();
  FUN_0040ed94(0,0,iVar2,piVar3,iVar1);
  FUN_00455814(param_1,param_2,0,aiStack_18,iVar4);
  return;
}


// rea decompile_all
// name: FUN_00455814
// address: 0x455814
// body: available
// range: 0x455814-0x45597b inclusive
// range: 0x455983-0x45598b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00455814(int *param_1,int *param_2,int param_3,int *param_4,int param_5)

{
  undefined4 uVar1;
  int hSrc;
  int wSrc;
  int *piVar2;
  HDC hdcSrc;
  HDC hdcDest;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  int xDest;
  int yDest;
  int xSrc;
  int ySrc;
  DWORD rop;
  undefined4 local_24;
  int *local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  if (param_3 == 0) {
    param_3 = param_4[2] - *param_4;
  }
  if (param_5 == 0) {
    param_5 = param_4[3] - param_4[1];
  }
  local_c = param_2;
  local_8 = param_1;
  FUN_00455f44(param_1,param_3,param_5);
  uVar1 = FUN_00403020(local_c,(int)&LAB_00446764);
  if ((char)uVar1 == '\0') {
    if ((param_3 != param_4[2] - *param_4) || (param_5 != param_4[3] - param_4[1])) {
      local_10 = FUN_00447c1c((int *)&LAB_00446764,'\x01',extraout_ECX);
      uVar1 = *in_FS_OFFSET;
      *in_FS_OFFSET = (int)register0x00000010 + -0x3c;
      FUN_00448a2c((int)local_10,param_4[2] - *param_4,param_4[3] - param_4[1],0x18);
      piVar2 = local_c;
      piVar3 = (int *)FUN_0044824c((int)local_10,extraout_EDX_00,extraout_ECX_01);
      FUN_00419d38(piVar3,-*param_4,-param_4[1],piVar2);
      piVar2 = (int *)FUN_004555b8((int)local_8);
      FUN_0040ed94(0,0,param_3,&local_24,param_5);
      FUN_00419ef4(piVar2,&local_24,local_10);
      FUN_00453a0c(piVar2);
      *in_FS_OFFSET = uVar1;
      FUN_00402ea8(local_10);
      return;
    }
    piVar2 = (int *)FUN_004555b8((int)local_8);
    FUN_00419d38(piVar2,-*param_4,-param_4[1],local_c);
    FUN_00453a0c(piVar2);
  }
  else {
    local_14 = (int *)FUN_004555b8((int)local_8);
    rop = 0xcc0020;
    hSrc = param_4[3] - param_4[1];
    wSrc = param_4[2] - *param_4;
    ySrc = param_4[1];
    xSrc = *param_4;
    piVar2 = (int *)FUN_0044824c((int)local_c,extraout_EDX,extraout_ECX_00);
    hdcSrc = (HDC)FUN_0041a1cc(piVar2);
    yDest = 0;
    xDest = 0;
    hdcDest = (HDC)FUN_0041a1cc(local_14);
    StretchBlt(hdcDest,xDest,yDest,param_3,param_5,hdcSrc,xSrc,ySrc,wSrc,hSrc,rop);
    FUN_00453a0c(local_14);
  }
  return;
}


// rea decompile_all
// name: FUN_0045598c
// address: 0x45598c
// body: available
// range: 0x45598c-0x455a96 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_0045598c(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  byte bVar4;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  _union_2683 local_14;
  
  bVar4 = 0;
  puStack_24 = (undefined1 *)((int)register0x00000010 + 0xfffffffc);
  local_14._8_4_ = 0;
  local_14.decVal.Hi32 = 0;
  local_14._0_4_ = (int *)0x0;
  puStack_28 = &LAB_00455a97;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_14._12_4_ = param_3;
  FUN_00453b24((int)param_1,(int *)((int)&local_14.n2 + 8));
  if ((local_14._8_4_ != 0) && (param_1[0x41] < 1)) {
    param_1[0x26] = 0x6c;
    if ((param_2 == (int *)0x0) ||
       ((((*param_2 == 0 && (param_2[1] == 0)) &&
         (iVar1 = FUN_004557d0((int)param_1), iVar1 == param_2[2])) &&
        (iVar1 = FUN_004555fc((int)param_1), iVar1 == param_2[3])))) {
      FUN_00453b90((int)param_1,(int *)&local_14);
      iVar1 = (**(code **)(*(int *)local_14._0_4_ + 100))();
      FUN_00445edc(param_1,iVar1);
    }
    else {
      FUN_00453b90((int)param_1,(int *)((int)&local_14.decVal + 4));
      iVar1 = (**(code **)(*(int *)local_14.decVal.Hi32 + 100))();
      FUN_00445edc(param_1,iVar1);
    }
    if (param_1[1] == 0) {
      param_1[0x41] = param_1[0x41] + 1;
      piVar2 = param_1 + 0x26;
      uVar3 = local_14._12_4_;
      for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
        *(int *)uVar3 = *piVar2;
        piVar2 = piVar2 + (uint)bVar4 * -2 + 1;
        uVar3 = (int *)(uVar3 + 4) + (uint)bVar4 * -2;
      }
    }
  }
  *in_FS_OFFSET = uStack_2c;
  puStack_24 = &LAB_00455a9e;
  puStack_28 = (undefined1 *)0x455a96;
  FUN_00404454((VARIANTARG *)&local_14,"\x0f\x12IDirectDrawSurface",3);
  return;
}


// rea decompile_all
// name: FUN_00455aa8
// address: 0x455aa8
// body: available
// range: 0x455aa8-0x455b2e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00455aa8(int *param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  int local_c;
  undefined4 local_8;
  
  puStack_14 = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = 0;
  local_c = 0;
  puStack_18 = &LAB_00455b2f;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00453b24((int)param_1,&local_8);
  if (((local_8 != 0) && (0 < param_1[0x41])) &&
     (param_1[0x41] = param_1[0x41] + -1, param_1[0x41] == 0)) {
    FUN_00453b90((int)param_1,&local_c);
    iVar1 = (**(code **)(*(int *)local_c + 0x80))();
    FUN_00445edc(param_1,iVar1);
  }
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &LAB_00455b36;
  puStack_18 = (undefined1 *)0x455b2e;
  FUN_00404454((VARIANTARG *)&local_c,"\x0f\x12IDirectDrawSurface",2);
  return;
}


// rea decompile_all
// name: FUN_00455b3c
// address: 0x455b3c
// body: available
// range: 0x455b3c-0x455bad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00455b3c(int *param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  int local_c;
  undefined4 local_8;
  
  puStack_14 = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = 0;
  local_c = 0;
  puStack_18 = &LAB_00455bae;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00453b24((int)param_1,&local_8);
  if (local_8 != 0) {
    FUN_00453b90((int)param_1,&local_c);
    iVar1 = (**(code **)(*(int *)local_c + 0x6c))();
    FUN_00445edc(param_1,iVar1);
  }
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &LAB_00455bb5;
  puStack_18 = (undefined1 *)0x455bad;
  FUN_00404454((VARIANTARG *)&local_c,"\x0f\x12IDirectDrawSurface",2);
  return;
}


// rea decompile_all
// name: FUN_00455bbc
// address: 0x455bbc
// body: available
// range: 0x455bbc-0x455c4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00455bbc(int *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  int *local_10;
  int local_c;
  undefined4 local_8;
  
  puStack_1c = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = 0;
  local_c = 0;
  local_10 = (int *)0x0;
  puStack_20 = &LAB_00455c4c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_00453b24((int)param_1,&local_8);
  if (local_8 != 0) {
    FUN_004536a4(param_2,&local_c);
    FUN_00453b90((int)param_1,(int *)&local_10);
    iVar2 = (**(code **)(*local_10 + 0x70))();
    FUN_00445edc(param_1,iVar2);
  }
  if ((param_2 == 0) || (param_1[1] != 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  *(undefined1 *)(param_1 + 3) = uVar1;
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &LAB_00455c53;
  puStack_20 = (undefined1 *)0x455c3b;
  FUN_004059ec((int *)&local_10);
  puStack_20 = (undefined1 *)0x455c43;
  FUN_004059ec(&local_c);
  puStack_20 = (undefined1 *)0x455c4b;
  FUN_004059ec(&local_8);
  return;
}


// rea decompile_all
// name: FUN_00455c5c
// address: 0x455c5c
// body: available
// range: 0x455c5c-0x455cc8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00455c5c(int *param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  int local_c;
  undefined4 local_8;
  
  puStack_1c = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = 0;
  local_c = 0;
  puStack_20 = &LAB_00455cc9;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_00453b24((int)param_1,&local_8);
  if (local_8 != 0) {
    FUN_00453b90((int)param_1,&local_c);
    iVar1 = (**(code **)(*(int *)local_c + 0x74))();
    FUN_00445edc(param_1,iVar1);
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &LAB_00455cd0;
  puStack_20 = (undefined1 *)0x455cc8;
  FUN_00404454((VARIANTARG *)&local_c,"\x0f\x12IDirectDrawSurface",2);
  return;
}


// rea decompile_all
// name: FUN_00455cd8
// address: 0x455cd8
// body: available
// range: 0x455cd8-0x455d54 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00455cd8(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  int *local_10;
  int local_c;
  undefined4 local_8;
  
  puStack_1c = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = 0;
  local_c = 0;
  local_10 = (int *)0x0;
  puStack_20 = &LAB_00455d55;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_00453b24((int)param_1,&local_8);
  if (local_8 != 0) {
    FUN_004533b4(param_2,&local_c);
    FUN_00453b90((int)param_1,(int *)&local_10);
    iVar1 = (**(code **)(*local_10 + 0x7c))();
    FUN_00445edc(param_1,iVar1);
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &LAB_00455d5c;
  puStack_20 = (undefined1 *)0x455d44;
  FUN_004059ec((int *)&local_10);
  puStack_20 = (undefined1 *)0x455d4c;
  FUN_004059ec(&local_c);
  puStack_20 = (undefined1 *)0x455d54;
  FUN_004059ec(&local_8);
  return;
}


// rea decompile_all
// name: FUN_00455f44
// address: 0x455f44
// body: available
// range: 0x455f44-0x456030 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00455f44(int *param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffff68;
  int *piVar3;
  undefined1 *puStack_90;
  undefined1 *puStack_8c;
  undefined1 *puStack_88;
  byte *local_80;
  int local_7c;
  int local_78;
  undefined1 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  int local_64;
  undefined4 local_8;
  
  puStack_88 = (undefined1 *)((int)register0x00000010 + -4);
  local_7c = 0;
  local_80 = (byte *)0x0;
  puStack_8c = &LAB_00456031;
  puStack_90 = (undefined1 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_90;
  if ((param_2 < 1) || (param_3 < 1)) {
    puStack_88 = (undefined1 *)((int)register0x00000010 + -4);
    FUN_00453d70((int)param_1,(int *)0x0);
  }
  else {
    local_70 = 0x6c;
    local_6c = 7;
    local_8 = 0x40;
    if ((char)param_1[8] != '\0') {
      local_8 = 0x840;
    }
    local_68 = param_3;
    local_64 = param_2;
    cVar1 = FUN_00454350(param_1);
    if (cVar1 == '\0') {
      if ((local_8 & 0x800) == 0) {
        local_8 = local_8 & 0xffffbfff | 0x800;
        cVar1 = FUN_00454350(param_1);
        if (cVar1 != '\0') {
          *(undefined1 *)(param_1 + 8) = 1;
          goto LAB_00456016;
        }
      }
      FUN_00405994((undefined4 *)PTR_PTR_0047e004,&local_7c);
      local_78 = local_7c;
      local_74 = 0xb;
      piVar3 = &local_78;
      in_stack_ffffff68 = 0;
      FUN_00405994((undefined4 *)PTR_PTR_0047e084/*"8UD"*/,(int *)&local_80);
      uVar2 = FUN_0040ab1c((int)&DAT_004516b8,'\x01',local_80,in_stack_ffffff68,piVar3);
      FUN_00403640(uVar2);
    }
  }
LAB_00456016:
  *in_FS_OFFSET = in_stack_ffffff68;
  puStack_90 = &LAB_00456038;
  FUN_00403bb0((int *)&local_80,2);
  return;
}


// rea decompile_all
// name: FUN_00456040
// address: 0x456040
// body: available
// range: 0x456040-0x456058 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00456040(int *param_1)

{
  FUN_00455c5c(param_1);
  return;
}


// rea decompile_all
// name: FUN_0045605c
// address: 0x45605c
// body: available
// range: 0x45605c-0x45605f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_0045605c(int param_1)

{
  return *(undefined4 *)(param_1 + 0x60);
}


// rea decompile_all
// name: FUN_00456060
// address: 0x456060
// body: available
// range: 0x456060-0x456063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_00456060(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}


// rea decompile_all
// name: FUN_00456064
// address: 0x456064
// body: available
// range: 0x456064-0x456067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_00456064(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}


// rea decompile_all
// name: FUN_00456068
// address: 0x456068
// body: available
// range: 0x456068-0x4560d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int * FUN_00456068(int *param_1,char param_2,int param_3)

{
  int *piVar1;
  int extraout_ECX;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004031e8((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_00402e78(param_1,'\0',param_3);
  param_1[2] = param_3;
  piVar1 = FUN_00410404((int *)&PTR_FUN_0040e1e0,'\x01',(int)&LAB_00451ab4);
  param_1[4] = (int)piVar1;
  param_1[5] = 0x280;
  param_1[3] = 0x1e0;
  param_1[1] = 8;
  *(undefined1 *)(param_1 + 6) = 1;
  *(undefined1 *)((int)param_1 + 0x19) = 1;
  *(undefined1 *)((int)param_1 + 0x1a) = 0;
  if (cVar2 != '\0') {
    FUN_00403240(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


// rea decompile_all
// name: FUN_0045615c
// address: 0x45615c
// body: available
// range: 0x45615c-0x45617b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045615c(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_004105e4(*(int *)(param_1 + 0x10));
  if (iVar1 == 0) {
    FUN_004562bc(param_1);
  }
  FUN_004105e4(*(int *)(param_1 + 0x10));
  return;
}


// rea decompile_all
// name: FUN_0045617c
// address: 0x45617c
// body: available
// range: 0x45617c-0x4561a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045617c(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_004105e4(*(int *)(param_1 + 0x10));
  if (iVar1 == 0) {
    FUN_004562bc(param_1);
  }
  FUN_004105ec(*(int *)(param_1 + 0x10),param_2);
  return;
}


// rea decompile_all
// name: FUN_004561a4
// address: 0x4561a4
// body: available
// range: 0x4561a4-0x45621a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int FUN_004561a4(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0045615c(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_0045617c(param_1,iVar3);
      iVar2 = FUN_00456064(iVar2);
      if (iVar2 == param_2) {
        iVar2 = FUN_0045617c(param_1,iVar3);
        iVar2 = FUN_00456060(iVar2);
        if (iVar2 == param_3) {
          iVar2 = FUN_0045617c(param_1,iVar3);
          iVar2 = FUN_0045605c(iVar2);
          if (iVar2 == param_4) {
            return iVar3;
          }
        }
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return -1;
}


// rea decompile_all
// name: FUN_0045621c
// address: 0x45621c
// body: available
// range: 0x45621c-0x456249 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_0045621c(void)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  int *in_stack_00000004;
  int *in_stack_00000008;
  
  bVar3 = 0;
  piVar1 = FUN_00410220((int *)&LAB_00451ab4,'\x01',in_stack_00000008);
  piVar1 = piVar1 + 3;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar1 = *in_stack_00000004;
    in_stack_00000004 = in_stack_00000004 + (uint)bVar3 * -2 + 1;
    piVar1 = piVar1 + (uint)bVar3 * -2 + 1;
  }
  return 1;
}


// rea decompile_all
// name: FUN_004562bc
// address: 0x4562bc
// body: available
// range: 0x4562bc-0x456386 inclusive
// range: 0x45638e-0x456427 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004562bc(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  int *piStack_4c;
  undefined1 *puStack_48;
  undefined1 *puStack_44;
  int *piStack_40;
  code *pcStack_3c;
  undefined4 uStack_38;
  undefined1 *puStack_34;
  code *pcStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  undefined4 local_8;
  
  puStack_24 = (undefined1 *)((int)register0x00000010 + -4);
  local_18 = (int *)0x0;
  local_14 = (int *)0x0;
  puStack_28 = &LAB_00456450;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_30 = (code *)0x4562e8;
  local_8 = param_1;
  FUN_00410540(*(int **)(param_1 + 0x10));
  piVar3 = *(int **)(*(int *)(local_8 + 8) + 0x25c);
  if (piVar3 == (int *)0x0) {
    pcStack_30 = (code *)0x45633a;
    local_c = FUN_00452ce4((int *)&PTR_FUN_0045171c,'\x01',
                           *(undefined4 *)(*(int *)(local_8 + 8) + 0x248));
    puStack_34 = &LAB_00456387;
    uStack_38 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_38;
    pcStack_3c = FUN_0045621c;
    piStack_40 = *(int **)(local_8 + 0x10);
    puStack_44 = (undefined1 *)0x0;
    puStack_48 = (undefined1 *)0x0;
    piStack_4c = (int *)0x456368;
    pcStack_30 = (code *)((int)register0x00000010 + -4);
    FUN_0045310c((int)local_c,(int *)&local_18);
    piStack_4c = local_18;
    (**(code **)(*local_18 + 0x20))();
    *in_FS_OFFSET = piStack_4c;
    puStack_44 = (undefined1 *)0x45638e;
    puStack_48 = (undefined1 *)0x456386;
    FUN_00402ea8(local_c);
    return;
  }
  pcStack_30 = FUN_0045621c;
  puStack_34 = *(undefined1 **)(local_8 + 0x10);
  uStack_38 = 0;
  pcStack_3c = (code *)0x0;
  piStack_40 = (int *)0x456314;
  FUN_0045310c((int)piVar3,(int *)&local_14);
  piStack_40 = local_14;
  puStack_44 = (undefined1 *)0x45631d;
  iVar1 = (**(code **)(*local_14 + 0x20))();
  puStack_44 = (undefined1 *)0x456326;
  FUN_00445edc(piVar3,iVar1);
  puStack_44 = (undefined1 *)0x45639a;
  local_10 = (int *)FUN_00402e78((int *)&PTR_LAB_0040df80,'\x01',extraout_ECX);
  puStack_48 = &LAB_00456428;
  piStack_4c = (int *)*in_FS_OFFSET;
  *in_FS_OFFSET = &piStack_4c;
  puStack_44 = (undefined1 *)((int)register0x00000010 + -4);
  iVar1 = FUN_004105e4(*(int *)(local_8 + 0x10));
  if (-1 < iVar1 + -1) {
    iVar4 = 0;
    do {
      iVar2 = FUN_004105ec(*(int *)(local_8 + 0x10),iVar4);
      FUN_0040f884(local_10,iVar2);
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  FUN_0040fcc8((int)local_10,&LAB_0045624c);
  iVar1 = FUN_004105e4(*(int *)(local_8 + 0x10));
  iVar1 = iVar1 + -1;
  if (-1 < iVar1) {
    do {
      piVar3 = (int *)FUN_0040f9e0(local_10,iVar1);
      (**(code **)(*piVar3 + 0x10))(piVar3,iVar1);
      iVar1 = iVar1 + -1;
    } while (iVar1 != -1);
  }
  *in_FS_OFFSET = piStack_4c;
  puStack_44 = &LAB_0045642f;
  puStack_48 = (undefined1 *)0x456427;
  FUN_00402ea8(local_10);
  return;
}


// rea decompile_all
// name: FUN_00456460
// address: 0x456460
// body: available
// range: 0x456460-0x4564f6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00456460(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  int *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_10 = (int *)0x0;
  puStack_24 = &LAB_004564f7;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  piVar1 = *(int **)(*(int *)(param_1 + 8) + 0x25c);
  local_c = param_3;
  local_8 = param_2;
  if (piVar1 != (int *)0x0) {
    FUN_0045310c((int)piVar1,(int *)&local_10);
    iVar2 = (**(code **)(*local_10 + 0x54))();
    FUN_00445edc(piVar1,iVar2);
    if (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x25c) + 4) == 0) {
      *(undefined4 *)(param_1 + 0x14) = local_8;
      *(undefined4 *)(param_1 + 0xc) = local_c;
      *(undefined4 *)(param_1 + 4) = param_4;
    }
  }
  *in_FS_OFFSET = uStack_28;
  puStack_20 = &LAB_004564fe;
  puStack_24 = (undefined1 *)0x4564f6;
  FUN_004059ec((int *)&local_10);
  return;
}


// rea decompile_all
// name: FUN_0045650c
// address: 0x45650c
// body: available
// range: 0x45650c-0x45651e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


bool FUN_0045650c(int param_1,int param_2)

{
  if ((param_1 < 9) || (param_2 < 9)) {
    return param_2 <= param_1;
  }
  return true;
}


// rea decompile_all
// name: FUN_00456520
// address: 0x456520
// body: available
// range: 0x456520-0x4566eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined1 FUN_00456520(char param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_14;
  int local_10;
  int local_c;
  undefined1 local_6;
  
  local_6 = 0;
  local_c = 0x7fffffff;
  local_10 = 0x7fffffff;
  local_14 = *(int *)(param_4 + 8);
  bVar1 = false;
  iVar3 = FUN_0045615c(*(int *)(param_4 + -4));
  if (-1 < iVar3 + -1) {
    iVar7 = 0;
    do {
      iVar4 = FUN_0045617c(*(int *)(param_4 + -4),iVar7);
      iVar5 = FUN_00456064(iVar4);
      if (iVar5 <= local_c) {
        iVar5 = FUN_00456064(iVar4);
        if (iVar5 <= local_10) {
          if (param_1 != '\0') {
            iVar5 = FUN_00456064(iVar4);
            iVar6 = FUN_00456060(iVar4);
            if ((float10)*(int *)(param_4 + -8) / (float10)*(int *)(param_4 + -0xc) !=
                (float10)iVar5 / (float10)iVar6) goto LAB_0045668d;
          }
          if (*(char *)(*(int *)(param_4 + -4) + 0x1a) == '\0') {
LAB_00456604:
            if (*(char *)(*(int *)(param_4 + -4) + 0x1a) == '\0') {
              iVar5 = FUN_00456064(iVar4);
              if (*(int *)(param_4 + -8) <= iVar5) {
                iVar5 = FUN_00456060(iVar4);
                if (*(int *)(param_4 + -0xc) <= iVar5) goto LAB_0045662e;
              }
            }
          }
          else {
            iVar5 = FUN_00456064(iVar4);
            if (iVar5 != *(int *)(param_4 + -8)) goto LAB_00456604;
            iVar5 = FUN_00456060(iVar4);
            iVar6 = FUN_00456060(iVar4);
            if (iVar5 != iVar6) goto LAB_00456604;
LAB_0045662e:
            if (*(char *)(*(int *)(param_4 + -4) + 0x18) == '\0') {
LAB_00456649:
              if (*(char *)(*(int *)(param_4 + -4) + 0x18) == '\0') {
                iVar5 = FUN_0045605c(iVar4);
                bVar2 = FUN_0045650c(iVar5,*(int *)(param_4 + 8));
                if (bVar2) goto LAB_0045666b;
              }
            }
            else {
              iVar5 = FUN_0045605c(iVar4);
              if (iVar5 != *(int *)(param_4 + 8)) goto LAB_00456649;
LAB_0045666b:
              local_c = FUN_00456064(iVar4);
              local_10 = FUN_00456060(iVar4);
              local_14 = FUN_0045605c(iVar4);
              bVar1 = true;
            }
          }
        }
      }
LAB_0045668d:
      iVar7 = iVar7 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (bVar1) {
    if (*(int *)(param_4 + 8) != local_14) {
      iVar3 = FUN_004561a4(*(int *)(param_4 + -4),local_c,local_10,*(int *)(param_4 + 8));
      if (iVar3 != -1) {
        local_14 = *(int *)(param_4 + 8);
      }
    }
    local_6 = FUN_00456460(*(int *)(param_4 + -4),local_c,local_10,local_14);
  }
  return local_6;
}


// rea decompile_all
// name: FUN_004566ec
// address: 0x4566ec
// body: available
// range: 0x4566ec-0x45676c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_004566ec(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  undefined1 *extraout_ECX;
  undefined1 *puVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_10 [12];
  
  uVar4 = 0;
  if (((0 < param_2) && (0 < param_3)) &&
     ((param_4 == 8 || (((param_4 == 0x10 || (param_4 == 0x18)) || (param_4 == 0x20)))))) {
    cVar1 = FUN_00456460(param_1,param_2,param_3,param_4);
    if (cVar1 == '\0') {
      puVar2 = extraout_ECX;
      uVar3 = extraout_EDX;
      if ((*(char *)(param_1 + 0x19) != '\0') &&
         (puVar2 = local_10 + 0xc,
         cVar1 = FUN_00456520('\x01',extraout_EDX,extraout_ECX,(int)(local_10 + 0xc)),
         uVar3 = extraout_EDX_00, cVar1 != '\0')) {
        return 1;
      }
      cVar1 = FUN_00456520('\0',uVar3,puVar2,(int)(local_10 + 0xc));
      if (cVar1 != '\0') {
        uVar4 = 1;
      }
    }
    else {
      uVar4 = 1;
    }
  }
  return uVar4;
}


// rea decompile_all
// name: FUN_00456770
// address: 0x456770
// body: available
// range: 0x456770-0x4567d2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00456770(int param_1,int param_2)

{
  int *piVar1;
  int extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = (undefined4 *)0x0;
  puStack_10 = &LAB_004567d3;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  if ((((param_2 != 8) && (param_2 != 0x10)) && (param_2 != 0x18)) && (param_2 != 0x20)) {
    FUN_00405994((undefined4 *)PTR_PTR_0047e07c/*"¨UD"*/,&local_8);
    piVar1 = FUN_0040aae0((int *)&DAT_00451590,'\x01',local_8);
    param_1 = FUN_00403640(piVar1);
    param_2 = extraout_EDX;
  }
  *(int *)(param_1 + 4) = param_2;
  *in_FS_OFFSET = uStack_14;
  puStack_c = &LAB_004567da;
  puStack_10 = (undefined1 *)0x4567d2;
  FUN_00403b8c(&local_8);
  return;
}


// rea decompile_all
// name: FUN_00456810
// address: 0x456810
// body: available
// range: 0x456810-0x456821 inclusive
// range: 0x456863-0x45688f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_00456810(undefined4 param_1)

{
  switch(param_1) {
  default:
    return 0;
  case 1:
    return 0x4000;
  case 2:
    return 0x2000;
  case 4:
    return 0x1000;
  case 8:
    return 0x800;
  case 0x10:
    return 0x400;
  case 0x18:
    return 0x200;
  case 0x20:
    return 0x100;
  }
}


// rea decompile_all
// name: FUN_00456890
// address: 0x456890
// body: available
// range: 0x456890-0x456920 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00456890(int param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  _union_2683 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + 0xfffffffc);
  local_14._12_4_ = 0;
  local_14._8_4_ = 0;
  local_14.decVal.Hi32 = 0;
  local_14._0_4_ = (int *)0x0;
  puStack_24 = &LAB_00456921;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  if (*param_2 != 0) {
    FUN_00453b24(param_1,(int *)((int)&local_14.n2 + 0xc));
    if (local_14._12_4_ != 0) {
      FUN_00453b24(*param_2,(int *)((int)&local_14.n2 + 8));
      if (local_14._8_4_ != 0) {
        FUN_00453b24(*param_2,(int *)((int)&local_14.decVal + 4));
        FUN_00453b90(param_1,(int *)&local_14);
        (**(code **)(*(int *)local_14._0_4_ + 0x20))();
      }
    }
    FUN_00402ea8((int *)*param_2);
    *param_2 = 0;
  }
  *in_FS_OFFSET = uStack_28;
  puStack_20 = &LAB_00456928;
  puStack_24 = (undefined1 *)0x456920;
  FUN_00404454((VARIANTARG *)&local_14,"\x0f\x12IDirectDrawSurface",4);
  return;
}


// rea decompile_all
// name: FUN_00456930
// address: 0x456930
// body: available
// range: 0x456930-0x456996 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00456930(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_stack_00000004;
  
  *(undefined1 *)(*(int *)(in_stack_00000004 + 0x1c) + 0x600) = 1;
  puVar2 = *(undefined4 **)(in_stack_00000004 + 0x14);
  puVar3 = (undefined4 *)(*(int *)(in_stack_00000004 + 0x1c) + 0x604);
  for (iVar1 = 0x3f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = *(undefined4 **)(in_stack_00000004 + 0x18);
  puVar3 = (undefined4 *)(*(int *)(in_stack_00000004 + 0x1c) + 0x700);
  for (iVar1 = 0x3f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = *(undefined4 **)(in_stack_00000004 + 0x14);
  puVar3 = (undefined4 *)(*(int *)(in_stack_00000004 + 0x1c) + 0x7fc);
  for (iVar1 = 0x3f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


// rea decompile_all
// name: FUN_00456998
// address: 0x456998
// body: available
// range: 0x456998-0x4569e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_00456998(void)

{
  uint uVar1;
  int in_stack_00000010;
  byte *in_stack_00000018;
  
  if (*(int *)(in_stack_00000010 + 8) != 0) {
    if ((*in_stack_00000018 & 2) == 0) {
      uVar1 = FUN_00456810(*(undefined4 *)(in_stack_00000018 + 0xc));
      if ((uVar1 & *(uint *)(in_stack_00000010 + 0x9c)) == 0) {
        return 1;
      }
    }
    else if ((*(byte *)(in_stack_00000010 + 0x9d) & 7) == 0) {
      return 1;
    }
    FUN_00456930();
  }
  return 1;
}


// rea decompile_all
// name: FUN_004569e4
// address: 0x4569e4
// body: available
// range: 0x4569e4-0x4569fa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int FUN_004569e4(uint param_1,uint *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (-1 < param_3) {
    iVar1 = param_3 + 1;
    do {
      if ((*param_2 & param_1) != 0) {
        iVar2 = iVar2 + 1;
      }
      param_2 = param_2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return iVar2;
}


// rea decompile_all
// name: FUN_004569fc
// address: 0x4569fc
// body: available
// range: 0x4569fc-0x456a49 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_004569fc(uint param_1,uint param_2,uint *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_004569e4(param_1,param_3,param_4);
  uVar2 = FUN_004569e4(param_2,param_3,param_4);
  if (uVar1 < uVar2) {
    uVar3 = 0xffffffff;
  }
  else if (uVar2 < param_1) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


// rea decompile_all
// name: FUN_00456a4c
// address: 0x456a4c
// body: available
// range: 0x456a4c-0x456a6a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int FUN_00456a4c(uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = 0;
  do {
    if ((1 << ((byte)iVar1 & 0x1f) & param_1) != 0) {
      iVar2 = iVar2 + 1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x20);
  return iVar2;
}


// rea decompile_all
// name: FUN_00456a6c
// address: 0x456a6c
// body: available
// range: 0x456a6c-0x456a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int FUN_00456a6c(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00456a4c(param_1);
  iVar2 = FUN_00456a4c(param_2);
  iVar1 = iVar1 - iVar2;
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  if (0 < iVar1) {
    iVar1 = 1;
  }
  return iVar1;
}


// rea decompile_all
// name: FUN_00456a98
// address: 0x456a98
// body: available
// range: 0x456a98-0x456c72 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


char FUN_00456a98(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char cVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  byte bVar16;
  int in_stack_00000004;
  uint local_10 [3];
  
  bVar16 = 0;
  piVar13 = (int *)(in_stack_00000004 + 0x14);
  *(undefined1 *)(*piVar13 + 0x600) = 0;
  (**(code **)(**(int **)(in_stack_00000004 + -4) + 0x10))();
  cVar12 = *(char *)(*piVar13 + 0x600);
  if (cVar12 != '\0') {
    if (*(char *)(*piVar13 + 0x10) == '\0') {
      puVar14 = (undefined4 *)(*piVar13 + 0x604);
      puVar15 = (undefined4 *)(*piVar13 + 0x30c);
      for (iVar11 = 0x3f; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar15 = *puVar14;
        puVar14 = puVar14 + (uint)bVar16 * -2 + 1;
        puVar15 = puVar15 + (uint)bVar16 * -2 + 1;
      }
      puVar14 = (undefined4 *)(*piVar13 + 0x700);
      puVar15 = (undefined4 *)(*piVar13 + 0x408);
      for (iVar11 = 0x3f; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar15 = *puVar14;
        puVar14 = puVar14 + (uint)bVar16 * -2 + 1;
        puVar15 = puVar15 + (uint)bVar16 * -2 + 1;
      }
      puVar14 = (undefined4 *)(*piVar13 + 0x7fc);
      puVar15 = (undefined4 *)(*piVar13 + 0x504);
      for (iVar11 = 0x3f; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar15 = *puVar14;
        puVar14 = puVar14 + (uint)bVar16 * -2 + 1;
        puVar15 = puVar15 + (uint)bVar16 * -2 + 1;
      }
      *(undefined1 *)(*piVar13 + 0x10) = 1;
    }
    else {
      cVar12 = '\0';
      if (*(uint *)(*piVar13 + 0x50) <= *(uint *)(*(int *)(in_stack_00000004 + -8) + 0x50)) {
        local_10[0] = 0x1000;
        local_10[1] = 0x20000;
        local_10[2] = 0x400000;
        iVar11 = FUN_004569fc(*(uint *)(*(int *)(in_stack_00000004 + -8) + 0x180),
                              *(uint *)(*piVar13 + 0x180),local_10,2);
        iVar1 = FUN_00456a6c(*(uint *)(*piVar13 + 0x33c),*(uint *)(*piVar13 + 0x634));
        iVar2 = FUN_00456a6c(*(uint *)(*piVar13 + 0x340),*(uint *)(*piVar13 + 0x638));
        iVar3 = FUN_00456a6c(*(uint *)(*piVar13 + 0x350),*(uint *)(*piVar13 + 0x648));
        iVar4 = FUN_00456a6c(*(uint *)(*piVar13 + 0x348),*(uint *)(*piVar13 + 0x640));
        iVar5 = FUN_00456a6c(*(uint *)(*piVar13 + 0x34c),*(uint *)(*piVar13 + 0x644));
        iVar6 = FUN_00456a6c(*(uint *)(*piVar13 + 0x354),*(uint *)(*piVar13 + 0x64c));
        iVar7 = FUN_00456a6c(*(uint *)(*piVar13 + 0x358),*(uint *)(*piVar13 + 0x650));
        iVar8 = FUN_00456a6c(*(uint *)(*piVar13 + 0x35c),*(uint *)(*piVar13 + 0x654));
        iVar9 = FUN_00456a6c(*(uint *)(*piVar13 + 0x360),*(uint *)(*piVar13 + 0x658));
        iVar10 = FUN_00456a6c(*(uint *)(*piVar13 + 0x364),*(uint *)(*piVar13 + 0x65c));
        if (-1 < iVar11 + iVar1 + iVar2 + iVar3 + iVar4 + iVar5 + iVar6 + iVar7 + iVar8 + iVar9 +
                 iVar10) {
          cVar12 = '\x01';
        }
      }
    }
  }
  return cVar12;
}


// rea decompile_all
// name: FUN_00456c74
// address: 0x456c74
// body: available
// range: 0x456c74-0x456daf inclusive
// range: 0x456db7-0x456dcc inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00456c74(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *in_FS_OFFSET;
  byte bVar6;
  undefined4 *in_stack_00000004;
  int in_stack_00000010;
  undefined4 uStack_50;
  undefined1 *puStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined1 *puStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  undefined1 *puStack_34;
  undefined1 *puStack_30;
  undefined4 *local_20;
  undefined4 *local_1c;
  int local_18 [3];
  int *local_c;
  int local_8;
  
  bVar6 = 0;
  puStack_30 = (undefined1 *)(local_18 + 5);
  local_8 = 0;
  local_c = (int *)0x0;
  local_18[1] = 0;
  local_18[0] = 0;
  local_1c = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  puStack_34 = &LAB_00456e0d;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  local_18[2] = 1;
  puStack_3c = (undefined1 *)0x456ca9;
  local_c = FUN_00452ce4((int *)&PTR_FUN_0045171c,'\x01',in_stack_00000004);
  puStack_40 = &LAB_00456dcd;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  if (((*(byte *)(local_c + 6) & 1) == 0) || ((*(byte *)((int)local_c + 0x181) & 0x10) == 0)) {
    *in_FS_OFFSET = uStack_44;
    puStack_3c = &LAB_00456dd4;
    puStack_40 = (undefined1 *)0x456dcc;
    FUN_00402ea8(local_c);
    return;
  }
  puStack_48 = (undefined1 *)0x456ce2;
  puStack_3c = (undefined1 *)(local_18 + 5);
  FUN_004530e8((int)local_c,local_18);
  if (local_18[0] == 0) {
    puStack_48 = (undefined1 *)0x456d10;
    FUN_0045310c((int)local_c,(int *)&local_20);
    puStack_48 = (undefined1 *)0x456d20;
    FUN_00405a20(&local_8,local_20);
  }
  else {
    puStack_48 = (undefined1 *)0x456cf3;
    FUN_004531a4((int)local_c,(int *)&local_1c);
    puStack_48 = (undefined1 *)0x456d03;
    FUN_00405a20(local_18 + 1,local_1c);
  }
  puStack_4c = &LAB_00456db0;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  puStack_48 = (undefined1 *)(local_18 + 5);
  cVar1 = FUN_00456a98();
  if (cVar1 != '\0') {
    piVar3 = local_c + 5;
    piVar4 = (int *)(in_stack_00000010 + 0x14);
    for (iVar2 = 0x5f; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + (uint)bVar6 * -2 + 1;
      piVar4 = piVar4 + (uint)bVar6 * -2 + 1;
    }
    piVar3 = local_c + 100;
    piVar4 = (int *)(in_stack_00000010 + 400);
    for (iVar2 = 0x5f; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + (uint)bVar6 * -2 + 1;
      piVar4 = piVar4 + (uint)bVar6 * -2 + 1;
    }
    if (in_stack_00000004 == (undefined4 *)0x0) {
      *(undefined4 *)(in_stack_00000010 + 4) = 0;
    }
    else {
      puVar5 = *(undefined4 **)(in_stack_00000010 + 8);
      for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *in_stack_00000004;
        in_stack_00000004 = in_stack_00000004 + (uint)bVar6 * -2 + 1;
        puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
      }
      **(int **)(in_stack_00000010 + 4) = in_stack_00000010 + 8;
    }
  }
  *in_FS_OFFSET = uStack_50;
  puStack_48 = (undefined1 *)0x456db7;
  puStack_4c = (undefined1 *)0x456da7;
  FUN_004059ec(&local_8);
  puStack_4c = (undefined1 *)0x456daf;
  FUN_004059ec(local_18 + 1);
  return;
}


// rea decompile_all
// name: FUN_00456e40
// address: 0x456e40
// body: available
// range: 0x456e40-0x456f8d inclusive
// range: 0x456f9c-0x457023 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00456e40(byte param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *in_FS_OFFSET;
  byte bVar7;
  undefined4 uStack_934;
  undefined1 *puStack_930;
  undefined1 *puStack_92c;
  undefined4 uStack_928;
  undefined1 *puStack_924;
  undefined1 *puStack_920;
  undefined4 *local_910;
  int *local_90c;
  byte local_908 [4];
  undefined4 *local_904;
  undefined4 local_900;
  undefined4 local_8fc;
  char local_8f8;
  int local_8f4 [95];
  int local_778 [221];
  undefined4 local_404 [39];
  uint local_368;
  char local_308;
  undefined4 local_10c [63];
  int *local_10;
  undefined4 *local_c;
  undefined4 uStack_8;
  
  bVar7 = 0;
  puStack_920 = (undefined1 *)(local_10c + 0x42);
  local_90c = (int *)0x0;
  local_910 = (undefined4 *)0x0;
  puStack_924 = &LAB_00457024;
  uStack_928 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_928;
  puStack_92c = (undefined1 *)0x456e82;
  local_c = param_2;
  uStack_8._3_1_ = param_1;
  FUN_00402b44((undefined4 *)local_908,0x8f8,0);
  local_8fc = *local_c;
  local_908[0] = uStack_8._3_1_;
  if ((uStack_8._3_1_ & 1) == 0) {
    puStack_92c = (undefined1 *)0x456ede;
    local_10 = FUN_00452ce4((int *)&PTR_FUN_0045171c,'\x01',*param_3);
    puStack_930 = &LAB_00456f8e;
    uStack_934 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_934;
    piVar3 = local_10 + 5;
    piVar5 = local_8f4;
    for (iVar2 = 0x5f; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar5 = *piVar3;
      piVar3 = piVar3 + (uint)bVar7 * -2 + 1;
      piVar5 = piVar5 + (uint)bVar7 * -2 + 1;
    }
    piVar3 = local_10 + 100;
    piVar5 = local_778;
    for (iVar2 = 0x5f; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar5 = *piVar3;
      piVar3 = piVar3 + (uint)bVar7 * -2 + 1;
      piVar5 = piVar5 + (uint)bVar7 * -2 + 1;
    }
    local_308 = '\0';
    puStack_92c = (undefined1 *)(local_10c + 0x42);
    FUN_0045310c((int)local_10,(int *)&local_910);
    FUN_00405a20((int *)&local_90c,local_910);
    piVar3 = local_90c;
    (**(code **)(*local_90c + 0x10))();
    if (local_308 != '\0') {
      puVar4 = local_10c;
      puVar6 = local_404;
      for (iVar2 = 0x3f; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + (uint)bVar7 * -2 + 1;
        puVar6 = puVar6 + (uint)bVar7 * -2 + 1;
      }
    }
    *in_FS_OFFSET = piVar3;
    FUN_00402ea8(local_10);
    return;
  }
  local_8f8 = '\0';
  local_900 = param_4;
  puStack_92c = (undefined1 *)0x456ecb;
  local_904 = param_3;
  FUN_00452b6c();
  if ((local_8f8 != '\0') && ((uStack_8._3_1_ & 2) != 0)) {
    puStack_92c = (undefined1 *)0x456fb6;
    uVar1 = FUN_00456810(local_8fc);
    if ((uVar1 & local_368) == 0) {
      if ((local_368 & 0x400) == 0) {
        if ((local_368 & 0x200) == 0) {
          if ((local_368 & 0x100) != 0) {
            local_8fc = 0x20;
          }
        }
        else {
          local_8fc = 0x18;
        }
      }
      else {
        local_8fc = 0x10;
      }
    }
  }
  *local_c = local_8fc;
  *in_FS_OFFSET = uStack_928;
  puStack_920 = &LAB_0045702b;
  puStack_924 = (undefined1 *)0x457018;
  FUN_004059ec((int *)&local_910);
  puStack_924 = (undefined1 *)0x457023;
  FUN_004059ec((int *)&local_90c);
  return;
}


// rea decompile_all
// name: FUN_00457044
// address: 0x457044
// body: available
// range: 0x457044-0x457098 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00457044(byte param_1,int param_2)

{
  int local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined1 local_14 [16];
  
  local_20 = CONCAT31(local_20._1_3_,param_1);
  local_1c = *(undefined4 **)(*(int *)(param_2 + 0x260) + 4);
  local_18 = *(undefined4 *)(param_2 + 0x248);
  FUN_00456e40(param_1,&local_1c,&local_18,local_14);
  FUN_00459f84(param_2,local_1c);
  FUN_00456770(*(int *)(param_2 + 0x260),local_20);
  return;
}


// rea decompile_all
// name: FUN_0045709c
// address: 0x45709c
// body: available
// range: 0x45709c-0x4571d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_0045709c(int param_1,int *param_2,int param_3,byte param_4)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_98;
  undefined1 *puStack_94;
  undefined1 *puStack_90;
  _union_2683 local_80;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_5c;
  uint local_c;
  undefined1 local_5;
  
  puStack_90 = (undefined1 *)((int)register0x00000010 + 0xfffffffc);
  local_80.decVal.Hi32 = 0;
  local_80._0_4_ = (int *)0x0;
  local_80._8_4_ = (int *)0x0;
  puStack_94 = &LAB_004571d8;
  uStack_98 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_98;
  local_5 = 0;
  FUN_00456890(param_1,param_2);
  uVar1 = *(uint *)(param_3 + 0xa0);
  if ((uVar1 & 0x400) == 0) {
    if ((uVar1 & 0x200) == 0) {
      if ((uVar1 & 0x100) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = 0x20;
      }
    }
    else {
      iVar4 = 0x18;
    }
  }
  else {
    iVar4 = 0x10;
  }
  if (iVar4 != 0) {
    local_80._12_4_ = 0x6c;
    FUN_00453b90(param_1,(int *)((int)&local_80.n2 + 8));
    (**(code **)(*(int *)local_80._8_4_ + 0x58))();
    local_70 = 0x47;
    local_c = *(uint *)(&DAT_0047dc3c + (uint)param_4 * 4) | 0x20000;
    local_6c = FUN_004555fc(param_1);
    local_68 = FUN_004557d0(param_1);
    local_5c = iVar4;
    piVar3 = FUN_00453a90((int *)&PTR_LAB_004519e4/*",@E"*/,'\x01',*(int *)(param_1 + 0x10));
    *param_2 = (int)piVar3;
    cVar2 = FUN_00454350((int *)*param_2);
    if (cVar2 == '\0') {
      FUN_00402ea8((int *)*param_2);
      *param_2 = 0;
    }
    else {
      FUN_00453b90(*param_2,(int *)((int)&local_80.decVal + 4));
      FUN_00453b90(param_1,(int *)&local_80);
      iVar4 = (**(code **)(*(int *)local_80._0_4_ + 0xc))();
      if (iVar4 == 0) {
        local_5 = 1;
      }
      else {
        FUN_00402ea8((int *)*param_2);
        *param_2 = 0;
      }
    }
  }
  *in_FS_OFFSET = uStack_98;
  puStack_90 = &LAB_004571df;
  puStack_94 = (undefined1 *)0x4571d7;
  FUN_00404454((VARIANTARG *)&local_80,"\x0f\x12IDirectDrawSurface",3);
  return;
}


// rea decompile_all
// name: FUN_004571ec
// address: 0x4571ec
// body: available
// range: 0x4571ec-0x457266 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004571ec(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_stack_00000004;
  
  piVar1 = (int *)(in_stack_00000004 + -4);
  *(undefined1 *)*piVar1 = 1;
  puVar3 = *(undefined4 **)(in_stack_00000004 + 8);
  puVar4 = (undefined4 *)(*piVar1 + 0x2fe);
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = *(undefined4 **)(in_stack_00000004 + 0x14);
  puVar4 = (undefined4 *)(*piVar1 + 8);
  for (iVar2 = 0x3f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = *(undefined4 **)(in_stack_00000004 + 0x18);
  puVar4 = (undefined4 *)(*piVar1 + 0x104);
  for (iVar2 = 0x3f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = *(undefined4 **)(in_stack_00000004 + -8);
  puVar4 = (undefined4 *)(*piVar1 + 0x200);
  for (iVar2 = 0x3f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined1 *)(*piVar1 + 0x2fc) = *(undefined1 *)(in_stack_00000004 + -9);
  return;
}


// rea decompile_all
// name: FUN_00457268
// address: 0x457268
// body: available
// range: 0x457268-0x45730b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_00457268(void)

{
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;
  int *in_stack_00000004;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  
  bVar3 = *(int *)(in_stack_00000010 + 8) == 0;
  if ((!bVar3) &&
     (in_stack_00000014 = in_stack_00000010, *(char *)(in_stack_00000018 + 0x30e) == '\0')) {
    return 1;
  }
  if (((*(int *)(in_stack_00000014 + 8) == 2) &&
      (uVar1 = FUN_004082c8(in_stack_00000004,(int *)PTR_DAT_0047e198/*"lÚG"*/,0x10), (char)uVar1 == '\0'))
     && (uVar2 = FUN_00456810(*(undefined4 *)(in_stack_00000018 + 4)),
        (uVar2 & *(uint *)(in_stack_00000014 + 0x9c)) != 0)) {
    if (bVar3) {
      if (*(char *)(in_stack_00000018 + 0x2fc) == '\0') {
        FUN_004571ec();
      }
    }
    else {
      FUN_004571ec();
    }
  }
  return 1;
}


// rea decompile_all
// name: FUN_0045730c
// address: 0x45730c
// body: available
// range: 0x45730c-0x45744f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045730c(void)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *in_FS_OFFSET;
  byte bVar7;
  int in_stack_00000004;
  undefined4 uStack_32c;
  undefined1 *puStack_328;
  undefined1 *puStack_324;
  undefined4 *local_318;
  char local_314;
  undefined4 local_310;
  undefined1 local_114 [252];
  undefined1 local_18;
  undefined1 local_17;
  undefined4 local_16 [4];
  undefined1 local_6;
  undefined1 uStack_5;
  
  bVar7 = 0;
  puStack_324 = (undefined1 *)((int)local_16 + 0x12);
  local_318 = (undefined4 *)0x0;
  puStack_328 = &LAB_00457450;
  uStack_32c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_32c;
  local_314 = '\0';
  local_310 = FUN_004555b4(*(int *)(in_stack_00000004 + -4));
  local_18 = 0;
  local_17 = *(undefined1 *)(in_stack_00000004 + -5);
  local_6 = *(undefined1 *)(in_stack_00000004 + -6);
  piVar1 = (int *)**(undefined4 **)(in_stack_00000004 + 0x3c);
  (**(code **)(*piVar1 + 0xc))();
  if (local_314 == '\0') {
    FUN_00405994((undefined4 *)PTR_PTR_0047e178/*"xUD"*/,(int *)&local_318);
    piVar3 = FUN_0040aae0((int *)&DAT_00451cc4,'\x01',local_318);
    FUN_00403640(piVar3);
  }
  *(undefined1 *)(in_stack_00000004 + -7) = local_18;
  puVar5 = local_16;
  puVar6 = (undefined4 *)(in_stack_00000004 + -0x17);
  for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + (uint)bVar7 * -2 + 1;
    puVar6 = puVar6 + (uint)bVar7 * -2 + 1;
  }
  if (*(char *)(in_stack_00000004 + -7) != '\0') {
    **(byte **)(in_stack_00000004 + 8) = **(byte **)(in_stack_00000004 + 8) | 4;
  }
  **(byte **)(in_stack_00000004 + 8) = **(byte **)(in_stack_00000004 + 8) & 0xef;
  if ((*(byte *)(in_stack_00000004 + -5) & 0x10) != 0) {
    cVar2 = FUN_0045709c(*(int *)(in_stack_00000004 + -4),*(int **)(in_stack_00000004 + -0x1c),
                         (int)local_114,*(byte *)(in_stack_00000004 + -7));
    if (cVar2 != '\0') {
      **(byte **)(in_stack_00000004 + 8) = **(byte **)(in_stack_00000004 + 8) | 0x10;
    }
  }
  *in_FS_OFFSET = piVar1;
  FUN_00403b8c((int *)&local_318);
  return;
}


// rea decompile_all
// name: FUN_00457468
// address: 0x457468
// body: available
// range: 0x457468-0x457912 inclusive
// range: 0x457995-0x4579ca inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00457468(int param_1,undefined4 param_2,undefined4 param_3,byte *param_4,int *param_5,
                 int *param_6,int *param_7,int *param_8,int *param_9,int *param_10,int *param_11,
                 int *param_12,int *param_13,int *param_14,int *param_15,int *param_16,int *param_17
                 ,int *param_18)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  undefined4 *in_FS_OFFSET;
  char **ppcVar5;
  undefined4 uVar6;
  undefined4 uStack_6c;
  undefined1 *puStack_68;
  undefined1 *puStack_64;
  undefined4 uStack_60;
  undefined1 *puStack_5c;
  undefined1 *puStack_58;
  byte *local_48;
  byte *local_44;
  char *local_40;
  byte *local_3c;
  char *local_38;
  undefined1 local_34;
  _union_2683 local_30;
  undefined4 local_20;
  char local_a;
  byte local_9;
  undefined4 local_8;
  
  puStack_58 = (undefined1 *)((int)register0x00000010 + 0xfffffffc);
  puStack_64 = (undefined1 *)((int)register0x00000010 + 0xfffffffc);
  local_48 = (byte *)0x0;
  local_40 = (char *)0x0;
  local_44 = (byte *)0x0;
  local_3c = (byte *)0x0;
  local_30._0_4_ = 0;
  local_30.decVal.Hi32 = 0;
  local_30._8_4_ = (undefined4 *)0x0;
  if ((int *)param_3 != (int *)0x0) {
    *(int *)param_3 = 0;
  }
  if (param_18 != (int *)0x0) {
    *param_18 = 0;
  }
  if (param_17 != (int *)0x0) {
    *param_17 = 0;
  }
  if (param_16 != (int *)0x0) {
    *param_16 = 0;
  }
  if (param_15 != (int *)0x0) {
    *param_15 = 0;
  }
  if (param_14 != (int *)0x0) {
    *param_14 = 0;
  }
  if (param_10 != (int *)0x0) {
    *param_10 = 0;
  }
  if (param_9 != (int *)0x0) {
    *param_9 = 0;
  }
  if (param_8 != (int *)0x0) {
    *param_8 = 0;
  }
  if (param_7 != (int *)0x0) {
    *param_7 = 0;
  }
  puStack_5c = &LAB_004579cb;
  uStack_60 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_60;
  puStack_68 = &LAB_00457913;
  uStack_6c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_6c;
  local_9 = *param_4;
  *param_4 = 0;
  local_30._12_4_ = param_3;
  local_20 = param_2;
  local_8 = param_1;
  FUN_0045310c(*(int *)(param_1 + 0x10),(int *)((int)&local_30.n2 + 8));
  FUN_00405a20(param_17,(undefined4 *)local_30._8_4_);
  FUN_00405a20(param_18,(undefined4 *)*param_17);
  FUN_00405a20((int *)local_30._12_4_,(undefined4 *)*param_17);
  if ((((*(byte *)(local_8 + 0x91) & 0x40) == 0) || ((local_9 & 4) == 0)) ||
     ((*(byte *)(*(int *)(local_8 + 0x10) + 0x18) & 1) == 0)) {
    local_a = '\0';
  }
  else {
    local_a = '\x01';
  }
  if ((*(byte *)(*(int *)(local_8 + 0x10) + 0x181) & 0x10) == 0) {
    local_a = '\0';
  }
  FUN_0045730c();
  FUN_004059ec(param_14);
  FUN_00453c30(local_8,(int *)((int)&local_30.decVal + 4));
  iVar3 = (**(code **)(*(int *)*param_17 + 0x20))();
  if (iVar3 != 0) {
    local_a = '\0';
    FUN_0045730c();
    FUN_004059ec(param_14);
    FUN_00453c30(local_8,(int *)&local_30);
    iVar3 = (**(code **)(*(int *)*param_17 + 0x20))();
    if (iVar3 != 0) {
      local_38 = "IDirect3DDevice3";
      local_34 = 0xb;
      ppcVar5 = &local_38;
      uVar6 = 0;
      FUN_00405994((undefined4 *)PTR_PTR_0047e084/*"8UD"*/,(int *)&local_3c);
      uVar6 = FUN_0040ab1c((int)&DAT_00451cc4,'\x01',local_3c,uVar6,ppcVar5);
      FUN_00403640(uVar6);
    }
  }
  if (local_a != '\0') {
    *param_4 = *param_4 | 4;
  }
  FUN_00405a20(param_15,(undefined4 *)*param_14);
  FUN_00405a20(param_16,(undefined4 *)*param_14);
  (**(code **)(*(int *)*param_14 + 0x58))();
  piVar1 = (int *)*param_14;
  (**(code **)(*piVar1 + 0x58))();
  piVar2 = (int *)*param_14;
  (**(code **)(*piVar2 + 0x58))();
  if ((local_9 & 8) != 0) {
    *param_4 = *param_4 | 8;
    if (*param_13 == 0) {
      FUN_004059ec(param_13);
      pcVar4 = (code *)FUN_00445d58("D3DRM.dll","Direct3DRMCreate");
      iVar3 = (*pcVar4)();
      if (iVar3 != 0) {
        FUN_00405994((undefined4 *)PTR_PTR_0047e0b4/*"ðTD"*/,(int *)&local_40);
        local_38 = local_40;
        local_34 = 0xb;
        ppcVar5 = &local_38;
        uVar6 = 0;
        FUN_00405994((undefined4 *)PTR_PTR_0047decc/*"@UD"*/,(int *)&local_44);
        uVar6 = FUN_0040ab1c((int)&DAT_00451cc4,'\x01',local_44,uVar6,ppcVar5);
        FUN_00403640(uVar6);
      }
      FUN_00405a20(param_12,(undefined4 *)*param_13);
      FUN_00405a20(param_11,(undefined4 *)*param_13);
    }
    FUN_004059ec(param_8);
    iVar3 = (**(code **)(*(int *)*param_11 + 0x40))();
    if (iVar3 != 0) {
      local_38 = "IDirect3DRMDevice2";
      local_34 = 0xb;
      ppcVar5 = &local_38;
      uVar6 = 0;
      FUN_00405994((undefined4 *)PTR_PTR_0047e084/*"8UD"*/,(int *)&local_48);
      uVar6 = FUN_0040ab1c((int)&DAT_00451cc4,'\x01',local_48,uVar6,ppcVar5);
      FUN_00403640(uVar6);
    }
    (**(code **)(*(int *)*param_8 + 0x44))();
    FUN_00405a20(param_10,(undefined4 *)*param_8);
    FUN_00405a20(param_9,(undefined4 *)*param_8);
    (**(code **)(*(int *)*param_10 + 0x54))();
    (**(code **)(*(int *)*param_10 + 0x58))();
    (**(code **)(*(int *)*param_10 + 0x4c))();
    iVar3 = FUN_004555b4(local_8);
    if (iVar3 == 8) {
      (**(code **)(*(int *)*param_10 + 0x50))();
      (**(code **)(*(int *)*param_13 + 0x70))();
      (**(code **)(*(int *)*param_13 + 0x74))();
    }
    else {
      (**(code **)(*(int *)*param_13 + 0x70))();
      (**(code **)(*(int *)*param_13 + 0x74))();
    }
    if (*param_6 == 0) {
      FUN_004059ec(param_6);
      (**(code **)(*(int *)*param_13 + 0x10))();
      FUN_004059ec(param_5);
      (**(code **)(*(int *)*param_13 + 0x10))();
      (**(code **)(*(int *)*param_5 + 0xf4))();
    }
    FUN_004059ec(param_7);
    FUN_004555fc(local_8);
    FUN_004557d0(local_8);
    (**(code **)(*(int *)*param_13 + 0x50))();
    (**(code **)(*(int *)*param_7 + 0x3c))();
  }
  *in_FS_OFFSET = piVar2;
  *in_FS_OFFSET = piVar1;
  FUN_00403bb0((int *)&local_48,4);
  FUN_00404454((VARIANTARG *)&local_30,"\x0f\x13IDirectDrawSurface4",2);
  FUN_004059ec((int *)((int)&local_30.n2 + 8));
  return;
}


// rea decompile_all
// name: FUN_00457ae0
// address: 0x457ae0
// body: available
// range: 0x457ae0-0x457c18 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00457ae0(int param_1,int *param_2,int param_3,byte param_4)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_98;
  undefined1 *puStack_94;
  undefined1 *puStack_90;
  _union_2683 local_80;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_5c;
  uint local_c;
  undefined1 local_5;
  
  puStack_90 = (undefined1 *)((int)register0x00000010 + 0xfffffffc);
  local_80.decVal.Hi32 = 0;
  local_80._0_4_ = (int *)0x0;
  local_80._8_4_ = (int *)0x0;
  puStack_94 = &LAB_00457c19;
  uStack_98 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_98;
  local_5 = 0;
  FUN_00456890(param_1,param_2);
  uVar1 = *(uint *)(param_3 + 0x78);
  if ((uVar1 & 0x400) == 0) {
    if ((uVar1 & 0x200) == 0) {
      if ((uVar1 & 0x100) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = 0x20;
      }
    }
    else {
      iVar4 = 0x18;
    }
  }
  else {
    iVar4 = 0x10;
  }
  if (iVar4 != 0) {
    local_80._12_4_ = 0x6c;
    FUN_00453b90(param_1,(int *)((int)&local_80.n2 + 8));
    (**(code **)(*(int *)local_80._8_4_ + 0x58))();
    local_70 = 0x47;
    local_c = *(uint *)(&DAT_0047dc44 + (uint)param_4 * 4) | 0x20000;
    local_6c = FUN_004555fc(param_1);
    local_68 = FUN_004557d0(param_1);
    local_5c = iVar4;
    piVar3 = FUN_00453a90((int *)&PTR_LAB_004519e4/*",@E"*/,'\x01',*(int *)(param_1 + 0x10));
    *param_2 = (int)piVar3;
    cVar2 = FUN_00454350((int *)*param_2);
    if (cVar2 == '\0') {
      FUN_00402ea8((int *)*param_2);
      *param_2 = 0;
    }
    else {
      FUN_00453b90(*param_2,(int *)((int)&local_80.decVal + 4));
      FUN_00453b90(param_1,(int *)&local_80);
      iVar4 = (**(code **)(*(int *)local_80._0_4_ + 0xc))();
      if (iVar4 == 0) {
        local_5 = 1;
      }
      else {
        FUN_00402ea8((int *)*param_2);
        *param_2 = 0;
      }
    }
  }
  *in_FS_OFFSET = uStack_98;
  puStack_90 = &LAB_00457c20;
  puStack_94 = (undefined1 *)0x457c18;
  FUN_00404454((VARIANTARG *)&local_80,"\x0f\x12IDirectDrawSurface",3);
  return;
}


// rea decompile_all
// name: FUN_00457c2c
// address: 0x457c2c
// body: available
// range: 0x457c2c-0x457c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00457c2c(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_stack_00000004;
  
  **(undefined1 **)(in_stack_00000004 + -4) = 1;
  puVar2 = *(undefined4 **)(in_stack_00000004 + 0x10);
  puVar3 = (undefined4 *)(*(int *)(in_stack_00000004 + -4) + 8);
  for (iVar1 = 0x3b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined1 *)(*(int *)(in_stack_00000004 + -4) + 0xf4) = *(undefined1 *)(in_stack_00000004 + -5)
  ;
  return;
}


// rea decompile_all
// name: FUN_00457c68
// address: 0x457c68
// body: available
// range: 0x457c68-0x457cf0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_00457c68(void)

{
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;
  int in_stack_0000000c;
  int in_stack_00000010;
  
  bVar3 = (*(byte *)(in_stack_0000000c + 2) & 8) == 0;
  if ((bVar3) || (*(char *)(in_stack_00000010 + 0xf6) != '\0')) {
    uVar1 = FUN_004082c8((int *)(in_stack_0000000c + 0xc4),(int *)PTR_DAT_0047e198/*"lÚG"*/,0x10);
    if ((char)uVar1 == '\0') {
      uVar2 = FUN_00456810(*(undefined4 *)(in_stack_00000010 + 4));
      if ((uVar2 & *(uint *)(in_stack_0000000c + 0x74)) != 0) {
        if (bVar3) {
          if (*(char *)(in_stack_00000010 + 0xf4) == '\0') {
            FUN_00457c2c();
          }
        }
        else {
          FUN_00457c2c();
        }
      }
    }
  }
  return 1;
}


// rea decompile_all
// name: FUN_00457cf4
// address: 0x457cf4
// body: available
// range: 0x457cf4-0x457e37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00457cf4(void)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *in_FS_OFFSET;
  byte bVar7;
  int in_stack_00000004;
  undefined4 uStack_114;
  undefined1 *puStack_110;
  undefined1 *puStack_10c;
  undefined4 *local_100;
  char local_fc;
  undefined4 local_f8;
  undefined1 local_f4 [196];
  undefined4 local_30 [10];
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  bVar7 = 0;
  puStack_10c = (undefined1 *)(local_30 + 0xb);
  local_100 = (undefined4 *)0x0;
  puStack_110 = &LAB_00457e38;
  uStack_114 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_114;
  local_fc = '\0';
  local_f8 = FUN_004555b4(*(int *)(in_stack_00000004 + -4));
  local_8 = 0;
  local_7 = *(undefined1 *)(in_stack_00000004 + -5);
  local_6 = *(undefined1 *)(in_stack_00000004 + -6);
  piVar1 = (int *)**(undefined4 **)(in_stack_00000004 + -0xc);
  (**(code **)(*piVar1 + 0xc))();
  if (local_fc == '\0') {
    FUN_00405994((undefined4 *)PTR_PTR_0047e178/*"xUD"*/,(int *)&local_100);
    piVar3 = FUN_0040aae0((int *)&DAT_00451cc4,'\x01',local_100);
    FUN_00403640(piVar3);
  }
  *(undefined1 *)(in_stack_00000004 + -0xd) = local_8;
  puVar5 = local_30;
  puVar6 = (undefined4 *)(in_stack_00000004 + -0x1d);
  for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + (uint)bVar7 * -2 + 1;
    puVar6 = puVar6 + (uint)bVar7 * -2 + 1;
  }
  if (*(char *)(in_stack_00000004 + -0xd) != '\0') {
    **(byte **)(in_stack_00000004 + 8) = **(byte **)(in_stack_00000004 + 8) | 4;
  }
  **(byte **)(in_stack_00000004 + 8) = **(byte **)(in_stack_00000004 + 8) & 0xef;
  if ((*(byte *)(in_stack_00000004 + -5) & 0x10) != 0) {
    cVar2 = FUN_00457ae0(*(int *)(in_stack_00000004 + -4),*(int **)(in_stack_00000004 + -0x24),
                         (int)local_f4,*(byte *)(in_stack_00000004 + -0xd));
    if (cVar2 != '\0') {
      **(byte **)(in_stack_00000004 + 8) = **(byte **)(in_stack_00000004 + 8) | 0x10;
    }
  }
  *in_FS_OFFSET = piVar1;
  FUN_00403b8c((int *)&local_100);
  return;
}


// rea decompile_all
// name: FUN_00457e50
// address: 0x457e50
// body: available
// range: 0x457e50-0x457fcf inclusive
// range: 0x457ffa-0x45802a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00457e50(int param_1,undefined4 param_2,int *param_3,byte *param_4,int *param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar4;
  char **ppcVar5;
  undefined4 uStack_64;
  undefined1 *puStack_60;
  undefined1 *puStack_5c;
  undefined4 uStack_58;
  undefined1 *puStack_54;
  undefined1 *puStack_50;
  byte *local_40;
  char *local_3c;
  undefined1 local_38;
  _union_2683 local_34 [2];
  int *local_10;
  char local_a;
  byte local_9;
  undefined4 local_8;
  
  puStack_50 = (undefined1 *)((int)local_34 + 0x30);
  puStack_5c = (undefined1 *)((int)local_34 + 0x30);
  local_40 = (byte *)0x0;
  local_34[0]._0_4_ = 0;
  local_34[0].decVal.Hi32 = 0;
  local_34[0]._8_4_ = (undefined4 *)0x0;
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  if (param_5 != (int *)0x0) {
    *param_5 = 0;
  }
  puStack_54 = &LAB_0045802b;
  uStack_58 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_58;
  puStack_60 = &LAB_00457fd0;
  uStack_64 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_64;
  local_9 = *param_4 & 0xf7;
  *param_4 = 0;
  local_34[0]._12_4_ = param_2;
  local_10 = param_3;
  local_8 = param_1;
  FUN_004531a4(*(int *)(param_1 + 0x10),(int *)((int)&local_34[0].n2 + 8));
  FUN_00405a20(local_10,(undefined4 *)local_34[0]._8_4_);
  if ((((*(byte *)(local_8 + 0x91) & 0x40) == 0) || ((local_9 & 4) == 0)) ||
     ((*(byte *)(*(int *)(local_8 + 0x10) + 0x18) & 1) == 0)) {
    local_a = '\0';
  }
  else {
    local_a = '\x01';
  }
  if ((*(byte *)(*(int *)(local_8 + 0x10) + 0x181) & 0x10) == 0) {
    local_a = '\0';
  }
  FUN_00457cf4();
  piVar2 = FUN_004059ec(param_5);
  FUN_00453cd0(local_8,(int *)((int)&local_34[0].decVal + 4));
  piVar1 = (int *)*local_10;
  iVar3 = (**(code **)(*piVar1 + 0x10))();
  if (iVar3 != 0) {
    local_a = '\0';
    FUN_00457cf4();
    FUN_004059ec(param_5);
    FUN_00453cd0(local_8,(int *)local_34);
    iVar3 = (**(code **)(*(int *)*local_10 + 0x10))();
    if (iVar3 != 0) {
      local_3c = "IDirect3DDevice7";
      local_38 = 0xb;
      ppcVar5 = &local_3c;
      uVar4 = 0;
      FUN_00405994((undefined4 *)PTR_PTR_0047e084/*"8UD"*/,(int *)&local_40);
      uVar4 = FUN_0040ab1c((int)&DAT_00451cc4,'\x01',local_40,uVar4,ppcVar5);
      FUN_00403640(uVar4);
    }
  }
  if (local_a != '\0') {
    *param_4 = *param_4 | 4;
  }
  *in_FS_OFFSET = piVar1;
  *in_FS_OFFSET = piVar2;
  puStack_60 = &LAB_00458032;
  uStack_64 = 0x45800f;
  FUN_00403b8c((int *)&local_40);
  uStack_64 = 0x458022;
  FUN_00404454((VARIANTARG *)local_34,"\x0f\x13IDirectDrawSurface7",2);
  uStack_64 = 0x45802a;
  FUN_004059ec((int *)((int)&local_34[0].n2 + 8));
  return;
}


// rea decompile_all
// name: FUN_004581cc
// address: 0x4581cc
// body: available
// range: 0x4581cc-0x458317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int * FUN_004581cc(int *param_1,char param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int extraout_ECX;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  byte bVar4;
  bool bVar5;
  undefined4 in_stack_ffffffd8;
  undefined4 in_stack_ffffffdc;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004031e8((int)param_1,param_2,param_3,in_stack_ffffffd8,in_stack_ffffffdc);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  FUN_00402e78(param_1,'\0',param_3);
  param_1[1] = param_3;
  if ((*(ushort *)(param_3 + 0x20e) & 0x1221) == 0x1201) {
    bVar4 = (*(byte *)(param_3 + 0x20f) & 0x20) != 0;
    if (*(char *)(*(int *)(param_3 + 0x260) + 0x18) == '\0') {
      bVar4 = bVar4 | 2;
    }
    if ((*(byte *)(param_3 + 0x20f) & 0x10) != 0) {
      bVar4 = bVar4 | 4;
    }
    if ((*(byte *)(param_3 + 0x20f) & 8) != 0) {
      bVar4 = bVar4 | 8;
    }
    if ((*(byte *)(param_3 + 0x20f) & 0x40) != 0) {
      bVar4 = bVar4 | 0x10;
    }
    FUN_00457044(bVar4,param_3);
  }
  if ((*(ushort *)(param_1[1] + 0x20e) & 0x1021) == 0x1001) {
    bVar5 = (*(byte *)(param_1[1] + 0x20f) & 4) != 0;
    uVar1 = CONCAT31((int3)((uint)param_1[1] >> 8),bVar5);
    uVar2 = FUN_00452d1c((int *)&PTR_FUN_0045171c,'\x01',*(undefined4 *)(param_1[1] + 0x248),bVar5);
    *(undefined4 *)(param_1[1] + 0x25c) = uVar2;
  }
  else {
    bVar5 = (*(byte *)(param_1[1] + 0x20f) & 4) != 0;
    uVar1 = CONCAT31((int3)((uint)param_1[1] >> 8),bVar5);
    uVar2 = FUN_00452d1c((int *)&PTR_FUN_0045171c,'\x01',0,bVar5);
    *(undefined4 *)(param_1[1] + 0x25c) = uVar2;
  }
  if (cVar3 != '\0') {
    FUN_00403240(param_1);
    *in_FS_OFFSET = uVar1;
  }
  return param_1;
}


// rea decompile_all
// name: FUN_0045833c
// address: 0x45833c
// body: available
// range: 0x45833c-0x458509 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045833c(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  uint *in_stack_ffffffbc;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  uint *puVar17;
  uint local_8;
  
  local_8 = param_3 & 0xffffff00;
  iVar1 = *(int *)(param_1 + 4);
  if ((*(byte *)(iVar1 + 0x20f) & 0x10) != 0) {
    local_8 = CONCAT31((int3)(param_3 >> 8),4);
  }
  if ((*(byte *)(iVar1 + 0x20d) & 8) != 0) {
    local_8 = local_8 | 8;
  }
  if ((*(byte *)(iVar1 + 0x20f) & 0x20) != 0) {
    local_8 = local_8 | 1;
  }
  if ((*(byte *)(iVar1 + 0x20f) & 0x40) != 0) {
    local_8 = local_8 | 0x10;
  }
  if ((*(byte *)(iVar1 + 0x20f) & 4) == 0) {
    piVar4 = FUN_004059ec((int *)(iVar1 + 0x280));
    piVar5 = FUN_004059ec((int *)(iVar1 + 0x284));
    piVar6 = FUN_004059ec((int *)(iVar1 + 0x28c));
    piVar7 = FUN_004059ec((int *)(iVar1 + 0x290));
    piVar8 = FUN_004059ec((int *)(iVar1 + 0x294));
    piVar2 = (int *)(iVar1 + 0x29c);
    piVar3 = (int *)(iVar1 + 0x2a0);
    piVar16 = (int *)(iVar1 + 0x2a4);
    piVar9 = FUN_004059ec((int *)(iVar1 + 0x2a8));
    piVar10 = FUN_004059ec((int *)(iVar1 + 0x2ac));
    piVar11 = FUN_004059ec((int *)(iVar1 + 0x2b0));
    piVar12 = FUN_004059ec((int *)(iVar1 + 700));
    piVar15 = (int *)(iVar1 + 0x2b8);
    piVar14 = (int *)(iVar1 + 0x2b4);
    in_stack_ffffffbc = &local_8;
    piVar13 = FUN_004059ec((int *)(iVar1 + 0x27c));
    FUN_00457468(*(int *)(iVar1 + 0x270),iVar1 + 0x2c0,piVar13,(byte *)in_stack_ffffffbc,piVar14,
                 piVar15,piVar12,piVar11,piVar10,piVar9,piVar16,piVar3,piVar2,piVar8,piVar7,piVar6,
                 piVar5,piVar4);
  }
  else {
    piVar2 = FUN_004059ec((int *)(iVar1 + 0x298));
    puVar17 = &local_8;
    piVar3 = FUN_004059ec((int *)(iVar1 + 0x288));
    FUN_00457e50(*(int *)(iVar1 + 0x270),iVar1 + 0x2c0,piVar3,(byte *)puVar17,piVar2);
  }
  *(ushort *)(iVar1 + 0x20c) = *(ushort *)(iVar1 + 0x20c) & 0x87ff;
  if (((uint)in_stack_ffffffbc & 4) != 0) {
    *(ushort *)(iVar1 + 0x20c) = *(ushort *)(iVar1 + 0x20c) | 0x1000;
  }
  if (((uint)in_stack_ffffffbc & 8) != 0) {
    *(ushort *)(iVar1 + 0x20c) = *(ushort *)(iVar1 + 0x20c) | 0x800;
  }
  if (((uint)in_stack_ffffffbc & 1) != 0) {
    *(ushort *)(iVar1 + 0x20c) = *(ushort *)(iVar1 + 0x20c) | 0x2000;
  }
  if (((uint)in_stack_ffffffbc & 0x10) != 0) {
    *(ushort *)(iVar1 + 0x20c) = *(ushort *)(iVar1 + 0x20c) | 0x4000;
  }
  return;
}


// rea decompile_all
// name: FUN_00458690
// address: 0x458690
// body: available
// range: 0x458690-0x4586e6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


char FUN_00458690(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_00455b3c(*(int **)(*(int *)(param_1 + 4) + 0x26c));
  if (cVar1 != '\0') {
    cVar1 = FUN_00455b3c(*(int **)(*(int *)(param_1 + 4) + 0x270));
    if (cVar1 != '\0') {
      cVar1 = '\x01';
      goto LAB_004586be;
    }
  }
  cVar1 = '\0';
LAB_004586be:
  if (cVar1 != '\0') {
    FUN_004552f8(*(int **)(*(int *)(param_1 + 4) + 0x26c));
    FUN_004552f8(*(int **)(*(int *)(param_1 + 4) + 0x270));
  }
  return cVar1;
}


// rea decompile_all
// name: FUN_004586ec
// address: 0x4586ec
// body: available
// range: 0x4586ec-0x458776 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004586ec(undefined4 *param_1,char param_2,uint *param_3)

{
  HDC hdc;
  int iVar1;
  tagPALETTEENTRY *ptVar2;
  uint *puVar3;
  undefined1 *puVar4;
  uint *puVar5;
  tagPALETTEENTRY local_40c [246];
  uint local_34 [10];
  
  FUN_004469c0(param_1,param_3);
  if (param_2 == '\0') {
    hdc = GetDC((HWND)0x0);
    GetSystemPaletteEntries(hdc,0,0x100,local_40c);
    ReleaseDC((HWND)0x0,hdc);
    ptVar2 = local_40c;
    iVar1 = 10;
    puVar5 = param_3;
    do {
      *puVar5 = *(uint *)ptVar2;
      puVar5 = puVar5 + 1;
      ptVar2 = ptVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    iVar1 = 10;
    puVar3 = local_34;
    puVar5 = param_3 + 0xf6;
    do {
      *puVar5 = *puVar3;
      puVar5 = puVar5 + 1;
      puVar3 = puVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = 0x100;
  puVar4 = (undefined1 *)((int)param_3 + 3);
  do {
    *puVar4 = 0x40;
    puVar4 = puVar4 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


// rea decompile_all
// name: FUN_00458778
// address: 0x458778
// body: available
// range: 0x458778-0x4588eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00458778(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *in_FS_OFFSET;
  int *piVar4;
  int iStack_b4;
  undefined1 *puStack_b0;
  undefined1 *puStack_ac;
  undefined4 local_9c [4];
  int *local_8c;
  int local_88 [2];
  undefined4 local_80;
  undefined4 local_7c;
  int local_1c [4];
  int local_c;
  int local_8;
  
  puStack_ac = (undefined1 *)(local_1c + 6);
  local_8c = (int *)0x0;
  puStack_b0 = &LAB_004588ec;
  iStack_b4 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_b4;
  FUN_0040ed60(0,0,local_88);
  FUN_00425958(*(int **)(param_1 + 4),local_88,&local_c);
  iVar2 = *(int *)(param_1 + 4);
  if ((*(byte *)(iVar2 + 0x20c) & 0x40) == 0) {
    if ((*(byte *)(*(int *)(param_1 + 4) + 0x20c) & 0x80) != 0) {
      iVar1 = FUN_004557d0(*(int *)(iVar2 + 0x270));
      uVar3 = *(int *)(iVar2 + 0x38) - iVar1;
      iVar2 = (int)uVar3 >> 1;
      if (iVar2 < 0) {
        iVar2 = iVar2 + (uint)((uVar3 & 1) != 0);
      }
      local_c = local_c + iVar2;
      iVar2 = *(int *)(param_1 + 4);
      iVar1 = FUN_004555fc(*(int *)(iVar2 + 0x270));
      uVar3 = *(int *)(iVar2 + 0x3c) - iVar1;
      iVar2 = (int)uVar3 >> 1;
      if (iVar2 < 0) {
        iVar2 = iVar2 + (uint)((uVar3 & 1) != 0);
      }
      local_8 = local_8 + iVar2;
    }
    iVar2 = FUN_004555fc(*(int *)(*(int *)(param_1 + 4) + 0x270));
    piVar4 = local_1c;
    iVar1 = FUN_004557d0(*(int *)(*(int *)(param_1 + 4) + 0x270));
    FUN_0040ed94(local_c,local_8,iVar1,piVar4,iVar2);
  }
  else {
    FUN_0040ed94(local_c,local_8,*(int *)(iVar2 + 0x38),local_1c,*(int *)(iVar2 + 0x3c));
  }
  if ((*(byte *)(*(int *)(param_1 + 4) + 0x20c) & 8) != 0) {
    piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x25c);
    FUN_0045310c((int)piVar4,(int *)&local_8c);
    iVar2 = (**(code **)(*local_8c + 0x58))();
    FUN_00445edc(piVar4,iVar2);
  }
  local_80 = 100;
  local_7c = 0;
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x270);
  iVar1 = *(int *)(param_1 + 4);
  FUN_004555d8(*(int *)(iVar1 + 0x270),local_9c);
  FUN_004540c0(*(int **)(iVar1 + 0x26c),local_1c,local_9c,iVar2);
  *in_FS_OFFSET = iVar2;
  FUN_004059ec((int *)&local_8c);
  return;
}


// rea decompile_all
// name: FUN_00458ab4
// address: 0x458ab4
// body: available
// range: 0x458ab4-0x458c54 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00458ab4(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffff64;
  int *piVar4;
  undefined1 *puStack_94;
  undefined1 *puStack_90;
  undefined1 *puStack_8c;
  byte *local_80;
  int local_7c;
  int local_78;
  undefined1 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  int local_64;
  undefined4 local_8;
  
  puStack_8c = (undefined1 *)((int)register0x00000010 + -4);
  local_7c = 0;
  local_80 = (byte *)0x0;
  puStack_90 = &LAB_00458c55;
  puStack_94 = (undefined1 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_94;
  FUN_00453d70(*(int *)(*(int *)(param_1 + 4) + 0x270),(int *)0x0);
  *(ushort *)(*(int *)(param_1 + 4) + 0x20c) = *(ushort *)(*(int *)(param_1 + 4) + 0x20c) & 0xffdf;
  FUN_00402b44(&local_70,0x6c,0);
  local_70 = 0x6c;
  local_6c = 7;
  local_64 = FUN_00445cb0(*(int *)(*(int *)(param_1 + 4) + 0x274),1);
  local_68 = FUN_00445cb0(*(int *)(*(int *)(param_1 + 4) + 0x278),1);
  local_8 = 0x40;
  iVar1 = *(int *)(param_1 + 4);
  if ((*(byte *)(iVar1 + 0x20e) & 0x20) != 0) {
    local_8 = 0x840;
  }
  if ((*(byte *)(iVar1 + 0x20d) & 2) != 0) {
    local_8 = local_8 | 0x2000;
  }
  cVar2 = FUN_00454350(*(int **)(iVar1 + 0x270));
  if (cVar2 == '\0') {
    local_8 = local_8 | 0x800;
    cVar2 = FUN_00454350(*(int **)(*(int *)(param_1 + 4) + 0x270));
    if (cVar2 == '\0') {
      FUN_00405994((undefined4 *)PTR_PTR_0047e004,&local_7c);
      local_78 = local_7c;
      local_74 = 0xb;
      piVar4 = &local_78;
      in_stack_ffffff64 = 0;
      FUN_00405994((undefined4 *)PTR_PTR_0047e084/*"8UD"*/,(int *)&local_80);
      uVar3 = FUN_0040ab1c((int)&DAT_00451cc4,'\x01',local_80,in_stack_ffffff64,piVar4);
      FUN_00403640(uVar3);
    }
  }
  iVar1 = *(int *)(param_1 + 4);
  if ((*(byte *)(*(int *)(iVar1 + 0x270) + 0x91) & 0x40) == 0) {
    *(ushort *)(iVar1 + 0x20c) = *(ushort *)(iVar1 + 0x20c) | 0x20;
  }
  FUN_00455cd8(*(int **)(*(int *)(param_1 + 4) + 0x270),*(int *)(*(int *)(param_1 + 4) + 0x268));
  FUN_004552f8(*(int **)(*(int *)(param_1 + 4) + 0x270));
  if ((*(byte *)(*(int *)(param_1 + 4) + 0x20d) & 2) != 0) {
    FUN_0045833c(param_1,extraout_EDX,extraout_ECX);
  }
  *in_FS_OFFSET = in_stack_ffffff64;
  puStack_94 = &LAB_00458c5c;
  FUN_00403bb0((int *)&local_80,2);
  return;
}


// rea decompile_all
// name: FUN_004591b8
// address: 0x4591b8
// body: available
// range: 0x4591b8-0x459234 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004591b8(int param_1,undefined4 param_2,undefined4 param_3,undefined *param_4,int param_5)

{
  undefined4 *puVar1;
  
  FUN_00459238(param_1,param_2,param_3,param_4,param_5);
  puVar1 = (undefined4 *)FUN_004026d8(8);
  *puVar1 = param_4;
  puVar1[1] = param_5;
  FUN_0040f884(*(int **)(param_1 + 0x200),(int)puVar1);
  (*(code *)param_4)(param_5,param_1,7);
  if (*(char *)(param_1 + 0x204) != '\0') {
    (*(code *)param_4)(param_5,param_1,2);
    if (*(char *)(param_1 + 0x1fb) != '\0') {
      (*(code *)param_4)(param_5,param_1,3);
    }
    if (*(int *)(param_1 + 0x240) == 0) {
      (*(code *)param_4)(param_5,param_1,6);
    }
  }
  return;
}


// rea decompile_all
// name: FUN_00459238
// address: 0x459238
// body: available
// range: 0x459238-0x4592b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00459238(int param_1,undefined4 param_2,undefined4 param_3,undefined *param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x200) + 8);
  if (-1 < iVar3 + -1) {
    iVar2 = 0;
    do {
      piVar1 = (int *)FUN_0040f9e0(*(undefined4 **)(param_1 + 0x200),iVar2);
      if (((undefined *)*piVar1 == param_4) && (param_5 == piVar1[1])) {
        FUN_004026f0((int)piVar1);
        FUN_0040f8d0(*(int **)(param_1 + 0x200),iVar2);
        if (*(char *)(param_1 + 0x1fb) != '\0') {
          (*(code *)param_4)(param_5,param_1,5);
        }
        if (*(char *)(param_1 + 0x204) == '\0') {
          return;
        }
        (*(code *)param_4)(param_5,param_1,4);
        return;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}


// rea decompile_all
// name: FUN_004592b4
// address: 0x4592b4
// body: available
// range: 0x4592b4-0x4592ee inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004592b4(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x200) + 8) + -1;
  if (-1 < iVar2) {
    do {
      puVar1 = (undefined4 *)FUN_0040f9e0(*(undefined4 **)(param_1 + 0x200),iVar2);
      (*(code *)*puVar1)(puVar1[1],param_1,param_2);
      iVar2 = iVar2 + -1;
    } while (iVar2 != -1);
  }
  return;
}


// rea decompile_all
// name: FUN_004592f0
// address: 0x4592f0
// body: available
// range: 0x4592f0-0x459364 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004592f0(void)

{
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = (int *)0x0;
  puStack_10 = &LAB_00459365;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  if ((*(char *)(*(int *)(in_stack_00000004 + -4) + 0x204) != '\0') &&
     ((*(ushort *)(*(int *)(in_stack_00000004 + -4) + 0x20c) & 0x101) == 0x101)) {
    FUN_0045310c(*(int *)(*(int *)(in_stack_00000004 + -4) + 0x25c),&local_8);
    (**(code **)(*local_8 + 0x28))();
  }
  *in_FS_OFFSET = uStack_14;
  puStack_c = &LAB_0045936c/*"Y]Ã"*/;
  puStack_10 = (undefined1 *)0x459364;
  FUN_004059ec(&local_8);
  return;
}


// rea decompile_all
// name: FUN_004594bc
// address: 0x4594bc
// body: available
// range: 0x4594bc-0x459572 inclusive
// range: 0x45963b-0x45963d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004594bc(int *param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  if (*(char *)((int)param_1 + 0x206) == '\0') {
    return;
  }
  puStack_c = (undefined1 *)0x4594db;
  local_8 = param_1;
  iVar1 = FUN_00459748((int)param_1);
  local_8[0x9d] = iVar1;
  puStack_c = (undefined1 *)0x4594ec;
  iVar1 = FUN_004596e4((int)local_8);
  local_8[0x9e] = iVar1;
  puStack_c = (undefined1 *)0x459506;
  FUN_00410540(*(int **)(local_8[0x98] + 0x10));
  *(undefined1 *)((int)local_8 + 0x207) = 1;
  puStack_10 = &LAB_00459634;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  puStack_1c = &LAB_004595d6;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_28 = &LAB_00459573;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_18 = (undefined1 *)((int)register0x00000010 + -4);
  puStack_c = (undefined1 *)((int)register0x00000010 + -4);
  if (*(char *)((int)local_8 + 0x1fb) != '\0') {
    *(undefined1 *)((int)local_8 + 0x1fb) = 0;
    puStack_24 = (undefined1 *)((int)register0x00000010 + -4);
    puStack_18 = (undefined1 *)((int)register0x00000010 + -4);
    puStack_c = (undefined1 *)((int)register0x00000010 + -4);
    (**(code **)(*local_8 + 0xbc))();
  }
  *in_FS_OFFSET = uStack_2c;
  puStack_24 = &LAB_0045957a;
  puStack_28 = (undefined1 *)0x459572;
  FUN_004592b4((int)local_8,CONCAT31((int3)((uint)uStack_2c >> 8),5));
  return;
}


// rea decompile_all
// name: FUN_00459640
// address: 0x459640
// body: available
// range: 0x459640-0x45966c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00459640(int *param_1)

{
  char cVar1;
  
  if (((char)param_1[0x81] != '\0') && (*(char *)((int)param_1 + 0x207) == '\0')) {
    cVar1 = FUN_0045a2a0(param_1);
    if (cVar1 != '\0') {
      (**(code **)(*(int *)param_1[0x91] + 8))();
    }
  }
  return;
}


// rea decompile_all
// name: FUN_004596e4
// address: 0x4596e4
// body: available
// range: 0x4596e4-0x459738 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004596e4(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  undefined4 local_8;
  
  puStack_10 = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = 0;
  puStack_14 = &LAB_00459739;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_00453b24(*(int *)(param_1 + 0x270),&local_8);
  if (local_8 != 0) {
    FUN_004555fc(*(int *)(param_1 + 0x270));
  }
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &LAB_00459740;
  puStack_14 = (undefined1 *)0x459738;
  FUN_004059ec(&local_8);
  return;
}


// rea decompile_all
// name: FUN_00459748
// address: 0x459748
// body: available
// range: 0x459748-0x45979c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00459748(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  undefined4 local_8;
  
  puStack_10 = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = 0;
  puStack_14 = &LAB_0045979d;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_00453b24(*(int *)(param_1 + 0x270),&local_8);
  if (local_8 != 0) {
    FUN_004557d0(*(int *)(param_1 + 0x270));
  }
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &LAB_004597a4;
  puStack_14 = (undefined1 *)0x45979c;
  FUN_004059ec(&local_8);
  return;
}


// rea decompile_all
// name: FUN_004597fc
// address: 0x4597fc
// body: available
// range: 0x4597fc-0x4599af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004597fc(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffa0;
  undefined4 *puVar4;
  undefined4 uStack_58;
  undefined1 *puStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined1 *puStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  undefined1 *puStack_3c;
  undefined1 *puStack_38;
  byte *local_28;
  undefined4 local_24;
  undefined1 local_20;
  undefined4 local_1c;
  undefined1 local_18;
  undefined4 local_14;
  undefined1 local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puStack_38 = (undefined1 *)((int)register0x00000010 + -4);
  local_28 = (byte *)0x0;
  local_c = (undefined4 *)0x0;
  puStack_3c = &LAB_00459a85;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  *(undefined1 *)((int)param_1 + 0x205) = 1;
  puStack_44 = (undefined1 *)0x459830;
  local_8 = param_1;
  FUN_004594bc(param_1);
  if (local_8[0x7f] == 0) {
    puStack_44 = (undefined1 *)0x459849;
    FUN_00405994((undefined4 *)PTR_PTR_0047e174/*"`UD"*/,(int *)&local_c);
    puStack_44 = (undefined1 *)0x459858;
    piVar2 = FUN_0040aae0((int *)&DAT_00451cc4,'\x01',local_c);
    puStack_44 = (undefined1 *)0x45985d;
    FUN_00403640(piVar2);
  }
  puStack_48 = &LAB_004599c1;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  puStack_50 = (undefined1 *)0x459876;
  puStack_44 = (undefined1 *)((int)register0x00000010 + -4);
  (**(code **)(*local_8 + 200))();
  *(undefined1 *)((int)local_8 + 0x207) = 1;
  puStack_54 = &LAB_004599b0;
  uStack_58 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_58;
  *(undefined1 *)((int)local_8 + 0x206) = 1;
  puStack_50 = (undefined1 *)((int)register0x00000010 + -4);
  FUN_004592b4((int)local_8,CONCAT31((int3)((uint)extraout_EDX >> 8),1));
  if ((*(byte *)((int)local_8 + 0x20d) & 1) == 0) {
    piVar2 = FUN_004581cc((int *)&LAB_00458130,'\x01',(int)local_8);
    local_8[0x91] = (int)piVar2;
  }
  else {
    piVar2 = FUN_004581cc((int *)&LAB_004581a4,'\x01',(int)local_8);
    local_8[0x91] = (int)piVar2;
  }
  FUN_00459ed4(local_8);
  if ((*(byte *)(local_8 + 0x83) & 1) != 0) {
    iVar1 = local_8[0x98];
    in_stack_ffffffa0 = 0x45990e;
    uVar3 = FUN_004566ec(iVar1,*(int *)(iVar1 + 0x14),*(int *)(iVar1 + 0xc),*(int *)(iVar1 + 4));
    if ((char)uVar3 == '\0') {
      iVar1 = local_8[0x98];
      local_24 = *(undefined4 *)(iVar1 + 0x14);
      local_20 = 0;
      local_1c = *(undefined4 *)(iVar1 + 0xc);
      local_18 = 0;
      local_14 = *(undefined4 *)(iVar1 + 4);
      local_10 = 0;
      puVar4 = &local_24;
      in_stack_ffffffa0 = 2;
      FUN_00405994((undefined4 *)PTR_PTR_0047e010,(int *)&local_28);
      uVar3 = FUN_0040ab1c((int)&DAT_00451cc4,'\x01',local_28,in_stack_ffffffa0,puVar4);
      FUN_00403640(uVar3);
    }
  }
  if (*(char *)((int)local_8 + 0x1f9) != '\0') {
    local_8[0x9d] = local_8[0xe];
    local_8[0x9e] = local_8[0xf];
  }
  (**(code **)(*(int *)local_8[0x91] + 0xc))();
  *in_FS_OFFSET = in_stack_ffffffa0;
  *(undefined1 *)((int)local_8 + 0x207) = 0;
  return;
}


// rea decompile_all
// name: FUN_00459a94
// address: 0x459a94
// body: available
// range: 0x459a94-0x459cc2 inclusive
// range: 0x459cf7-0x459d0c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00459a94(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_138;
  undefined **ppuVar7;
  undefined4 uStack_12c;
  undefined1 *puStack_128;
  undefined1 *puStack_124;
  byte local_118 [256];
  byte *local_18;
  undefined1 local_14;
  undefined *local_10;
  undefined2 local_a;
  undefined4 local_8;
  
  puStack_124 = local_118 + 0x114;
  local_10 = (undefined *)0x0;
  puStack_128 = &LAB_00459d0d;
  uStack_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_12c;
  local_8 = param_1;
  FUN_0042d704();
  if ((*(byte *)(local_8 + 8) & 0x10) == 0) {
    local_a = (undefined2)local_8[0x83];
    uStackY_138 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStackY_138;
    *(ushort *)(local_8 + 0x83) = *(ushort *)(local_8 + 0x83) & 0xfff7;
    FUN_00459640(local_8);
    *in_FS_OFFSET = uStackY_138;
    *(undefined2 *)(local_8 + 0x83) = local_a;
    return;
  }
  FUN_0041989c(*(int **)(local_8[0x7c] + 0x14),'\x01');
  FUN_0041949c(*(int **)(local_8[0x7c] + 0x10),0);
  FUN_00419578(*(int **)(local_8[0x7c] + 0x10),1);
  uStackY_138 = 0x459b23;
  FUN_00419eac((int *)local_8[0x7c],0,0,local_8[0xf],local_8[0xe]);
  FUN_00419578(*(int **)(local_8[0x7c] + 0x10),0);
  FUN_0041949c(*(int **)(local_8[0x7c] + 0x10),0x808080);
  FUN_00419e80((int *)local_8[0x7c],0,0);
  FUN_00419e20((int *)local_8[0x7c],local_8[0xe],local_8[0xf]);
  FUN_00419e80((int *)local_8[0x7c],0,local_8[0xf]);
  FUN_00419e20((int *)local_8[0x7c],local_8[0xe],0);
  ppuVar7 = &local_10;
  FUN_00402df4(*local_8,local_118);
  local_18 = local_118;
  local_14 = 4;
  FUN_00409168(&DAT_00459d24/*"(%s)"*/,&local_18,0,(int *)ppuVar7);
  uVar1 = FUN_0041a02c((int *)local_8[0x7c],local_10);
  uVar2 = FUN_0041a048((int *)local_8[0x7c],local_10);
  FUN_0041989c(*(int **)(local_8[0x7c] + 0x14),'\0');
  FUN_00419780(*(int **)(local_8[0x7c] + 0x14),0x8000000f);
  iVar3 = local_8[0xf] >> 1;
  if (iVar3 < 0) {
    iVar3 = iVar3 + (uint)((local_8[0xf] & 1U) != 0);
  }
  iVar6 = (int)uVar2 >> 1;
  if (iVar6 < 0) {
    iVar6 = iVar6 + (uint)((uVar2 & 1) != 0);
  }
  iVar4 = local_8[0xe] >> 1;
  if (iVar4 < 0) {
    iVar4 = iVar4 + (uint)((local_8[0xe] & 1U) != 0);
  }
  iVar5 = (int)uVar1 >> 1;
  if (iVar5 < 0) {
    iVar5 = iVar5 + (uint)((uVar1 & 1) != 0);
  }
  FUN_00419f5c((int *)local_8[0x7c],iVar4 - iVar5,iVar3 - iVar6,local_10);
  *in_FS_OFFSET = uStack_12c;
  puStack_124 = &LAB_00459d14;
  puStack_128 = (undefined1 *)0x459d0c;
  FUN_00403b8c((int *)&local_10);
  return;
}


// rea decompile_all
// name: FUN_00459d40
// address: 0x459d40
// body: available
// range: 0x459d40-0x459e0d inclusive
// range: 0x459e15-0x459e17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00459d40(int *param_1)

{
  char cVar1;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = (undefined1 *)((int)register0x00000010 + -4);
  if (((char)param_1[0x81] == '\0') || (*(char *)((int)param_1 + 0x207) != '\0')) {
    return;
  }
  *(undefined1 *)((int)param_1 + 0x207) = 1;
  puStack_10 = &LAB_00459e0e;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  local_8 = param_1;
  cVar1 = FUN_00458690(param_1[0x91]);
  if (cVar1 != '\0') {
    FUN_00455cd8((int *)local_8[0x9b],local_8[0x9a]);
    FUN_00455cd8((int *)local_8[0x9c],local_8[0x9a]);
    FUN_00459e84((int)local_8,local_8 + 0x1b1);
    FUN_004592b4((int)local_8,CONCAT31((int3)((uint)extraout_EDX >> 8),6));
    (**(code **)(*local_8 + 0xcc))();
    FUN_00459e84((int)local_8,local_8 + 0xb1);
  }
  *in_FS_OFFSET = uStack_14;
  *(undefined1 *)((int)local_8 + 0x207) = 0;
  return;
}


// rea decompile_all
// name: FUN_00459e38
// address: 0x459e38
// body: available
// range: 0x459e38-0x459e83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00459e38(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  FUN_0042b848(param_1,param_2,param_3,param_4,param_5);
  if ((*(char *)((int)param_1 + 0x1f9) != '\0') && (*(char *)((int)param_1 + 0x207) == '\0')) {
    FUN_0045a160((int)param_1,param_5,param_4);
  }
  return;
}


// rea decompile_all
// name: FUN_00459e84
// address: 0x459e84
// body: available
// range: 0x459e84-0x459ed0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00459e84(int param_1,undefined4 *param_2)

{
  uint auStack_408 [256];
  
  if ((*(char *)(param_1 + 0x204) != '\0') && (*(int *)(param_1 + 0x268) != 0)) {
    FUN_004586ec(param_2,(*(byte *)(param_1 + 0x20c) & 0x10) != 0,auStack_408);
    FUN_00453478(*(int **)(param_1 + 0x268));
  }
  return;
}


// rea decompile_all
// name: FUN_00459ed4
// address: 0x459ed4
// body: available
// range: 0x459ed4-0x459f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00459ed4(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  undefined4 local_8;
  
  puStack_18 = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = (int *)0x0;
  puStack_1c = &LAB_00459f68;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  piVar2 = (int *)param_1[0x7f];
  if ((int *)param_1[0x7f] == (int *)0x0) {
    piVar2 = param_1;
  }
  FUN_0042bdd4(piVar2);
  FUN_0045310c(param_1[0x97],&local_8);
  piVar2 = local_8;
  iVar1 = (**(code **)(*local_8 + 0x50))();
  FUN_00445edc((int *)param_1[0x97],iVar1);
  *in_FS_OFFSET = piVar2;
  FUN_004059ec(&local_8);
  return;
}


// rea decompile_all
// name: FUN_00459f84
// address: 0x459f84
// body: available
// range: 0x459f84-0x459fbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00459f84(int param_1,undefined4 *param_2)

{
  BOOL BVar1;
  int iVar2;
  undefined4 *puVar3;
  
  BVar1 = IsBadHugeReadPtr(param_2,0x10);
  if (BVar1 == 0) {
    puVar3 = (undefined4 *)(param_1 + 0x24c);
    for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_2;
      param_2 = param_2 + 1;
      puVar3 = puVar3 + 1;
    }
    *(int *)(param_1 + 0x248) = param_1 + 0x24c;
  }
  else {
    *(undefined4 **)(param_1 + 0x248) = param_2;
  }
  return;
}


// rea decompile_all
// name: FUN_00459fbc
// address: 0x459fbc
// body: available
// range: 0x459fbc-0x45a0d2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00459fbc(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x20e) = param_2;
  if (*(char *)(param_1 + 0x204) == '\0') {
    *(undefined2 *)(param_1 + 0x20c) = *(undefined2 *)(param_1 + 0x20e);
    if ((*(byte *)(param_1 + 0x20c) & 1) == 0) {
      *(ushort *)(param_1 + 0x20c) = *(ushort *)(param_1 + 0x20c) & 0xfee9;
    }
    if ((*(byte *)(param_1 + 0x20d) & 2) == 0) {
      *(ushort *)(param_1 + 0x20c) = *(ushort *)(param_1 + 0x20c) & 0x83ff;
    }
    if ((*(byte *)(param_1 + 0x20c) & 0x20) != 0) {
      *(ushort *)(param_1 + 0x20c) = *(ushort *)(param_1 + 0x20c) & 0xfeff;
    }
    if ((*(byte *)(param_1 + 0x20d) & 4) != 0) {
      *(ushort *)(param_1 + 0x20c) = *(ushort *)(param_1 + 0x20c) & 0xf7ff;
    }
    *(ushort *)(param_1 + 0x20c) = *(ushort *)(param_1 + 0x20c) & 0xefff;
  }
  else {
    *(ushort *)(param_1 + 0x20c) =
         *(ushort *)(param_1 + 0x20e) & 0x80c8 | *(ushort *)(param_1 + 0x20c) & 0x7f37;
    if ((*(byte *)(param_1 + 0x20d) & 2) == 0) {
      *(ushort *)(param_1 + 0x20c) = *(ushort *)(param_1 + 0x20c) & 0x87ff;
    }
  }
  return;
}


// rea decompile_all
// name: FUN_0045a160
// address: 0x45a160
// body: available
// range: 0x45a160-0x45a1d9 inclusive
// range: 0x45a1f3-0x45a214 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045a160(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x45a176;
  iVar2 = FUN_00459748(param_1);
  uVar3 = extraout_EDX;
  if (param_2 == iVar2) {
    puStack_18 = (undefined1 *)0x45a182;
    iVar2 = FUN_004596e4(param_1);
    uVar3 = extraout_EDX_00;
    if (param_3 == iVar2) {
      return;
    }
  }
  if (*(char *)(param_1 + 0x207) == '\0') {
    if (*(char *)(param_1 + 0x204) == '\0') {
      *(int *)(param_1 + 0x274) = param_2;
      *(int *)(param_1 + 0x278) = param_3;
    }
    else {
      puStack_1c = &LAB_0045a1da;
      uStack_20 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_20;
      puStack_18 = (undefined1 *)((int)register0x00000010 + -4);
      cVar1 = (**(code **)(**(int **)(param_1 + 0x244) + 0x10))
                        (*(int **)(param_1 + 0x244),param_2,param_3);
      if (cVar1 == '\0') {
        *in_FS_OFFSET = uStack_20;
        return;
      }
      *in_FS_OFFSET = uStack_20;
      uVar3 = uStack_20;
    }
    puStack_18 = (undefined1 *)0x45a20f;
    FUN_004592b4(param_1,CONCAT31((int3)((uint)uVar3 >> 8),7));
  }
  return;
}


// rea decompile_all
// name: FUN_0045a2a0
// address: 0x45a2a0
// body: available
// range: 0x45a2a0-0x45a393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_0045a2a0(int *param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  _union_2683 local_18;
  undefined4 local_8;
  
  puStack_24 = (undefined1 *)((int)register0x00000010 + 0xfffffffc);
  local_8 = 0;
  local_18._12_4_ = (int *)0x0;
  local_18._8_4_ = (int *)0x0;
  local_18.decVal.Hi32 = 0;
  local_18._0_4_ = (int *)0x0;
  puStack_28 = &LAB_0045a394;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  if ((((char)param_1[0x81] != '\0') && (*(char *)((int)param_1 + 0x207) == '\0')) &&
     (FUN_00453b24(param_1[0x9b],&local_8), local_8 != 0)) {
    FUN_00453b90(param_1[0x9b],(int *)((int)&local_18.n2 + 0xc));
    iVar1 = (**(code **)(*(int *)local_18._12_4_ + 0x60))();
    if (iVar1 != -0x7789fe3e) {
      FUN_00453b90(param_1[0x9c],(int *)((int)&local_18.n2 + 8));
      iVar1 = (**(code **)(*(int *)local_18._8_4_ + 0x60))();
      if (iVar1 != -0x7789fe3e) goto LAB_0045a373;
    }
    FUN_00459d40(param_1);
    FUN_00453b90(param_1[0x9b],(int *)((int)&local_18.decVal + 4));
    iVar1 = (**(code **)(*(int *)local_18.decVal.Hi32 + 0x60))();
    if (iVar1 == 0) {
      FUN_00453b90(param_1[0x9c],(int *)&local_18);
      (**(code **)(*(int *)local_18._0_4_ + 0x60))();
    }
  }
LAB_0045a373:
  *in_FS_OFFSET = uStack_2c;
  puStack_24 = &LAB_0045a39b;
  puStack_28 = (undefined1 *)0x45a393;
  FUN_00404454((VARIANTARG *)&local_18,"\x0f\x12IDirectDrawSurface",5);
  return;
}


// rea decompile_all
// name: FUN_0045a3a4
// address: 0x45a3a4
// body: available
// range: 0x45a3a4-0x45a3e4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045a3a4(int *param_1)

{
  int *piVar1;
  
  (**(code **)(*param_1 + -0x10))();
  if (((char)param_1[0x81] != '\0') && (*(char *)((int)param_1 + 0x207) == '\0')) {
    piVar1 = (int *)param_1[0x99];
    if (piVar1 != (int *)0x0) {
      FUN_0042bdd4(param_1);
      FUN_004538d0(piVar1);
    }
    FUN_00459ed4(param_1);
  }
  return;
}


// rea decompile_all
// name: FUN_0045a558
// address: 0x45a558
// body: available
// range: 0x45a558-0x45a5cc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045a558(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_00403020(param_2,(int)&PTR_FUN_00452774);
  if ((char)uVar2 == '\0') {
    FUN_00446530(param_1,param_2);
  }
  else {
    iVar1 = param_1[9];
    FUN_0045a8c4((int)param_1);
    param_1[10] = param_2[10];
    param_1[0xb] = param_2[0xb];
    param_1[0xd] = param_2[0xd];
    param_1[0xe] = param_2[0xe];
    *(char *)(param_1 + 0x10) = (char)param_2[0x10];
    *(undefined1 *)((int)param_1 + 0x41) = *(undefined1 *)((int)param_2 + 0x41);
    param_1[0x11] = param_2[0x11];
    (**(code **)(*(int *)param_1[8] + 8))((int *)param_1[8],param_2[8]);
    if ((char)iVar1 != '\0') {
      FUN_0045a970((int)param_1);
    }
  }
  return;
}


// rea decompile_all
// name: FUN_0045a5d0
// address: 0x45a5d0
// body: available
// range: 0x45a5d0-0x45a609 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045a5d0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  FUN_00410540(*(int **)(param_1 + 0x30));
  iVar2 = *(int *)(*(int *)(param_1 + 0x3c) + 8);
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      piVar1 = (int *)FUN_0040f9e0(*(undefined4 **)(param_1 + 0x3c),iVar3);
      FUN_00402ea8(piVar1);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  (**(code **)(**(int **)(param_1 + 0x3c) + 8))();
  return;
}


// rea decompile_all
// name: FUN_0045a60c
// address: 0x45a60c
// body: available
// range: 0x45a60c-0x45a61f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int FUN_0045a60c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 < 1) {
    iVar1 = FUN_0041c6ac(*(int *)(param_1 + 0x20));
  }
  return iVar1;
}


// rea decompile_all
// name: FUN_0045a620
// address: 0x45a620
// body: available
// range: 0x45a620-0x45a632 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045a620(int param_1)

{
  FUN_00403038(*(int **)(param_1 + 4),(int)&LAB_00452958);
  return;
}


// rea decompile_all
// name: FUN_0045a634
// address: 0x45a634
// body: available
// range: 0x45a634-0x45a647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int FUN_0045a634(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 < 1) {
    iVar1 = FUN_0041c694(*(int *)(param_1 + 0x20));
  }
  return iVar1;
}


// rea decompile_all
// name: FUN_0045a648
// address: 0x45a648
// body: available
// range: 0x45a648-0x45a699 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045a648(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  
  if ((*(char *)(param_1 + 0x24) != '\0') && (-1 < param_4)) {
    iVar1 = FUN_004105e4(*(int *)(param_1 + 0x30));
    if (param_4 < iVar1) {
      iVar1 = FUN_004105ec(*(int *)(param_1 + 0x30),param_4);
      FUN_004543f8(param_2,param_3,param_5,
                   CONCAT31((int3)((uint)*(int *)(iVar1 + 0x1c) >> 8),
                            *(undefined1 *)(param_1 + 0x41)),*(int *)(iVar1 + 0x1c),
                   (int *)(iVar1 + 0xc));
    }
  }
  return;
}


// rea decompile_all
// name: FUN_0045a6ec
// address: 0x45a6ec
// body: available
// range: 0x45a6ec-0x45a73d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045a6ec(int param_1,int param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  
  if ((*(char *)(param_1 + 0x24) != '\0') && (-1 < param_5)) {
    iVar1 = FUN_004105e4(*(int *)(param_1 + 0x30));
    if (param_5 < iVar1) {
      iVar1 = FUN_004105ec(*(int *)(param_1 + 0x30),param_5);
      FUN_00454948(param_2,param_3,(int *)(iVar1 + 0xc),param_4,*(undefined1 *)(param_1 + 0x41),
                   *(int *)(iVar1 + 0x1c));
    }
  }
  return;
}


// rea decompile_all
// name: FUN_0045a740
// address: 0x45a740
// body: available
// range: 0x45a740-0x45a791 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045a740(int param_1,int param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  
  if ((*(char *)(param_1 + 0x24) != '\0') && (-1 < param_5)) {
    iVar1 = FUN_004105e4(*(int *)(param_1 + 0x30));
    if (param_5 < iVar1) {
      iVar1 = FUN_004105ec(*(int *)(param_1 + 0x30),param_5);
      FUN_00454b38(param_2,param_3,(int *)(iVar1 + 0xc),param_4,*(undefined1 *)(param_1 + 0x41),
                   *(int *)(iVar1 + 0x1c));
    }
  }
  return;
}


// rea decompile_all
// name: FUN_0045a794
// address: 0x45a794
// body: available
// range: 0x45a794-0x45a7e5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045a794(int param_1,int param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  
  if ((*(char *)(param_1 + 0x24) != '\0') && (-1 < param_5)) {
    iVar1 = FUN_004105e4(*(int *)(param_1 + 0x30));
    if (param_5 < iVar1) {
      iVar1 = FUN_004105ec(*(int *)(param_1 + 0x30),param_5);
      FUN_00454d28(param_2,param_3,(int *)(iVar1 + 0xc),param_4,*(undefined1 *)(param_1 + 0x41),
                   *(int *)(iVar1 + 0x1c));
    }
  }
  return;
}


// rea decompile_all
// name: FUN_0045a854
// address: 0x45a854
// body: available
// range: 0x45a854-0x45a8c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045a854(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int in_stack_0000001c;
  undefined4 in_stack_00000028;
  
  if ((*(char *)(param_1 + 0x24) != '\0') && (-1 < in_stack_0000001c)) {
    iVar1 = FUN_004105e4(*(int *)(param_1 + 0x30));
    if (in_stack_0000001c < iVar1) {
      FUN_004105ec(*(int *)(param_1 + 0x30),in_stack_0000001c);
      FUN_004550f4(param_2,param_3,in_stack_00000028,param_4,param_5,*(undefined1 *)(param_1 + 0x41)
                  );
    }
  }
  return;
}


// rea decompile_all
// name: FUN_0045a8c4
// address: 0x45a8c4
// body: available
// range: 0x45a8c4-0x45a8d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045a8c4(int param_1)

{
  if (*(char *)(param_1 + 0x24) != '\0') {
    *(undefined1 *)(param_1 + 0x24) = 0;
    FUN_0045a5d0(param_1);
  }
  return;
}


// rea decompile_all
// name: FUN_0045a8d4
// address: 0x45a8d4
// body: available
// range: 0x45a8d4-0x45a8ee inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045a8d4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0045a8c4(param_1);
  iVar1 = FUN_0045a620(param_1);
  uVar2 = FUN_0045b05c(iVar1);
  *(char *)(param_1 + 0x24) = (char)uVar2;
  return;
}


// rea decompile_all
// name: FUN_0045a8f0
// address: 0x45a8f0
// body: available
// range: 0x45a8f0-0x45a96e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int * FUN_0045a8f0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0045a620(*(int *)(param_4 + -4));
  piVar2 = FUN_00453a90((int *)&PTR_LAB_004519e4/*",@E"*/,'\x01',*(int *)(*(int *)(iVar1 + 0x418) + 0x25c));
  FUN_0040f884(*(int **)(*(int *)(param_4 + -4) + 0x3c),(int)piVar2);
  *(undefined1 *)(piVar2 + 8) = *(undefined1 *)(*(int *)(param_4 + -4) + 0x40);
  FUN_00455814(piVar2,*(int **)(*(int *)(*(int *)(param_4 + -4) + 0x20) + 4),0,param_1,0);
  FUN_00454210(piVar2,*(uint *)(*(int *)(param_4 + -4) + 0x44));
  FUN_00456040(piVar2);
  return piVar2;
}


// rea decompile_all
// name: FUN_0045a970
// address: 0x45a970
// body: available
// range: 0x45a970-0x45adfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045a970(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  int iVar8;
  int *piVar9;
  int iVar10;
  byte bVar11;
  int local_3c [4];
  int *local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  bVar11 = 0;
  piVar5 = local_3c + 0xe;
  piVar9 = local_3c + 0xe;
  if (*(int *)(*(int *)(param_1 + 0x20) + 4) != 0) {
    local_8 = param_1;
    if (*(char *)(param_1 + 0x24) == '\0') {
      iVar1 = FUN_0045a620(param_1);
      uVar2 = FUN_0045b05c(iVar1);
      if ((char)uVar2 != '\0') {
        FUN_0045a8d4(local_8);
      }
      if (*(char *)(local_8 + 0x24) == '\0') {
        return;
      }
    }
    FUN_0045a5d0(local_8);
    local_20 = FUN_0045a634(local_8);
    local_20 = local_20 + *(int *)(local_8 + 0x38);
    local_24 = FUN_0045a60c(local_8);
    local_24 = local_24 + *(int *)(local_8 + 0x34);
    iVar1 = FUN_0045a634(local_8);
    iVar3 = FUN_0041c694(*(int *)(local_8 + 0x20));
    if (iVar1 == iVar3) {
      iVar1 = FUN_0045a60c(local_8);
      iVar3 = FUN_0041c6ac(*(int *)(local_8 + 0x20));
      if (iVar1 == iVar3) {
        piVar4 = FUN_00410220((int *)&LAB_0045a434,'\x01',*(int **)(local_8 + 0x30));
        iVar1 = FUN_0041c6ac(*(int *)(local_8 + 0x20));
        piVar9 = local_3c;
        iVar3 = FUN_0041c694(*(int *)(local_8 + 0x20));
        FUN_0040ed94(0,0,iVar3,piVar9,iVar1);
        piVar9 = local_3c;
        piVar6 = piVar4 + 3;
        for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
          *piVar6 = *piVar9;
          piVar9 = piVar9 + (uint)bVar11 * -2 + 1;
          piVar6 = piVar6 + (uint)bVar11 * -2 + 1;
        }
        iVar1 = FUN_0041c6ac(*(int *)(local_8 + 0x20));
        piVar9 = local_3c;
        iVar3 = FUN_0041c694(*(int *)(local_8 + 0x20));
        FUN_0040ed94(0,0,iVar3,piVar9,iVar1);
        piVar5 = FUN_0045a8f0(local_3c,extraout_EDX,extraout_ECX,(int)piVar5);
        piVar4[7] = (int)piVar5;
        return;
      }
    }
    if (*(char *)(local_8 + 0x40) == '\0') {
      iVar1 = FUN_0041c694(*(int *)(local_8 + 0x20));
      local_14 = FUN_00445cb8(((local_20 + 0x1ff) / local_20) * local_20,
                              ((iVar1 + *(int *)(local_8 + 0x38)) / local_20) * local_20);
      iVar1 = FUN_0041c6ac(*(int *)(local_8 + 0x20));
      local_18 = FUN_00445cb8(((local_24 + 0x1ff) / local_24) * local_24,
                              ((iVar1 + *(int *)(local_8 + 0x34)) / local_24) * local_24);
      if ((local_14 != 0) && (local_18 != 0)) {
        iVar1 = FUN_0041c694(*(int *)(local_8 + 0x20));
        local_1c = (iVar1 + local_14 + -1) / local_14;
        iVar1 = FUN_0041c6ac(*(int *)(local_8 + 0x20));
        iVar1 = (iVar1 + local_18 + -1) / local_18;
        if (-1 < iVar1 + -1) {
          local_10 = 0;
          local_28 = iVar1;
          do {
            if (-1 < local_1c + -1) {
              local_c = 0;
              iVar1 = local_1c;
              do {
                iVar3 = FUN_0041c694(*(int *)(local_8 + 0x20));
                iVar3 = FUN_00445cb0(iVar3 - local_c * local_14,0);
                iVar3 = FUN_00445cb8(local_14,iVar3);
                if (iVar3 == 0) {
                  iVar3 = local_14;
                }
                iVar7 = FUN_0041c6ac(*(int *)(local_8 + 0x20));
                iVar7 = FUN_00445cb0(iVar7 - local_10 * local_18,0);
                iVar7 = FUN_00445cb8(local_18,iVar7);
                if (iVar7 == 0) {
                  iVar7 = local_18;
                }
                piVar5 = local_3c + 0xe;
                FUN_0040ed94(local_c * local_14,local_10 * local_18,iVar3,local_3c,iVar7);
                FUN_0045a8f0(local_3c,extraout_EDX_01,extraout_ECX_01,(int)piVar5);
                local_c = local_c + 1;
                iVar1 = iVar1 + -1;
              } while (iVar1 != 0);
            }
            local_10 = local_10 + 1;
            local_28 = local_28 + -1;
          } while (local_28 != 0);
        }
        iVar1 = FUN_0041c6ac(*(int *)(local_8 + 0x20));
        local_28 = (iVar1 + *(int *)(local_8 + 0x34)) / local_24;
        if (-1 < local_28 + -1) {
          local_10 = 0;
          do {
            iVar1 = FUN_0041c694(*(int *)(local_8 + 0x20));
            iVar1 = (iVar1 + *(int *)(local_8 + 0x38)) / local_20;
            if (-1 < iVar1 + -1) {
              local_c = 0;
              do {
                iVar8 = local_c * local_20;
                iVar10 = local_10 * local_24;
                local_2c = FUN_00410220((int *)&LAB_0045a434,'\x01',*(int **)(local_8 + 0x30));
                iVar3 = FUN_0045a60c(local_8);
                piVar5 = local_3c;
                iVar7 = FUN_0045a634(local_8);
                FUN_0040ed94(iVar8 - (iVar8 / local_14) * local_14,
                             iVar10 - (iVar10 / local_18) * local_18,iVar7,piVar5,iVar3);
                piVar5 = local_3c;
                piVar9 = local_2c + 3;
                for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
                  *piVar9 = *piVar5;
                  piVar5 = piVar5 + (uint)bVar11 * -2 + 1;
                  piVar9 = piVar9 + (uint)bVar11 * -2 + 1;
                }
                iVar3 = FUN_0040f9e0(*(undefined4 **)(local_8 + 0x3c),
                                     iVar8 / local_14 + (iVar10 / local_18) * local_1c);
                local_2c[7] = iVar3;
                local_c = local_c + 1;
                iVar1 = iVar1 + -1;
              } while (iVar1 != 0);
            }
            local_10 = local_10 + 1;
            local_28 = local_28 + -1;
          } while (local_28 != 0);
        }
      }
    }
    else {
      iVar1 = FUN_0041c6ac(*(int *)(local_8 + 0x20));
      piVar5 = local_3c;
      iVar3 = FUN_0041c694(*(int *)(local_8 + 0x20));
      FUN_0040ed94(0,0,iVar3,piVar5,iVar1);
      FUN_0045a8f0(local_3c,extraout_EDX_00,extraout_ECX_00,(int)piVar9);
      iVar1 = FUN_0041c6ac(*(int *)(local_8 + 0x20));
      local_28 = (iVar1 + *(int *)(local_8 + 0x34)) / local_24;
      if (-1 < local_28 + -1) {
        local_10 = 0;
        do {
          iVar1 = FUN_0041c694(*(int *)(local_8 + 0x20));
          iVar1 = (iVar1 + *(int *)(local_8 + 0x38)) / local_20;
          if (-1 < iVar1 + -1) {
            local_c = 0;
            do {
              piVar6 = FUN_00410220((int *)&LAB_0045a434,'\x01',*(int **)(local_8 + 0x30));
              iVar3 = FUN_0045a60c(local_8);
              piVar5 = local_3c;
              iVar7 = FUN_0045a634(local_8);
              FUN_0040ed94(local_c * local_20,local_10 * local_24,iVar7,piVar5,iVar3);
              piVar5 = local_3c;
              piVar9 = piVar6 + 3;
              for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
                *piVar9 = *piVar5;
                piVar5 = piVar5 + (uint)bVar11 * -2 + 1;
                piVar9 = piVar9 + (uint)bVar11 * -2 + 1;
              }
              iVar3 = FUN_0040f9e0(*(undefined4 **)(local_8 + 0x3c),0);
              piVar6[7] = iVar3;
              local_c = local_c + 1;
              iVar1 = iVar1 + -1;
            } while (iVar1 != 0);
          }
          local_10 = local_10 + 1;
          local_28 = local_28 + -1;
        } while (local_28 != 0);
      }
    }
  }
  return;
}


// rea decompile_all
// name: FUN_0045ae98
// address: 0x45ae98
// body: available
// range: 0x45ae98-0x45aedc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int * FUN_0045ae98(int *param_1,char param_2,int param_3)

{
  int extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004031e8((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  FUN_00410404(param_1,'\0',(int)&PTR_FUN_00452774);
  param_1[0x107] = param_3;
  if (cVar1 != '\0') {
    FUN_00403240(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


// rea decompile_all
// name: FUN_0045af0c
// address: 0x45af0c
// body: available
// range: 0x45af0c-0x45af1d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045af0c(int param_1,int param_2)

{
  FUN_004105ec(param_1,param_2);
  return;
}


// rea decompile_all
// name: FUN_0045af28
// address: 0x45af28
// body: available
// range: 0x45af28-0x45af7c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045af28(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)((int)register0x00000010 + -4);
  puStack_18 = &LAB_0045af7d;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iVar1 = FUN_004105e4(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_0045af0c(param_1,iVar3);
      FUN_0045a8c4(iVar2);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_1c;
  *(undefined4 *)(param_1 + 0x418) = 0;
  return;
}


// rea decompile_all
// name: FUN_0045af8c
// address: 0x45af8c
// body: available
// range: 0x45af8c-0x45b04c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045af8c(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_fffffed0;
  byte **ppbVar5;
  undefined1 *puStack_128;
  undefined1 *puStack_124;
  undefined1 *puStack_120;
  byte *local_110;
  byte local_10c [256];
  byte *local_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_120 = auStack_7 + 3;
  local_110 = (byte *)0x0;
  puStack_124 = &LAB_0045b04d;
  puStack_128 = (undefined1 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_128;
  FUN_0045af28((int)param_1);
  param_1[0x106] = param_2;
  uVar1 = FUN_0045b05c((int)param_1);
  if ((char)uVar1 == '\0') {
    FUN_00402df4(*param_1,local_10c);
    local_c = local_10c;
    local_8 = 4;
    ppbVar5 = &local_c;
    in_stack_fffffed0 = 0;
    FUN_00405994((undefined4 *)PTR_PTR_0047decc/*"@UD"*/,(int *)&local_110);
    uVar1 = FUN_0040ab1c((int)&DAT_00452710,'\x01',local_110,in_stack_fffffed0,ppbVar5);
    FUN_00403640(uVar1);
  }
  iVar2 = FUN_004105e4((int)param_1);
  if (-1 < iVar2 + -1) {
    iVar4 = 0;
    do {
      iVar3 = FUN_0045af0c((int)param_1,iVar4);
      FUN_0045a8d4(iVar3);
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *in_FS_OFFSET = in_stack_fffffed0;
  puStack_128 = &LAB_0045b054;
  FUN_00403b8c((int *)&local_110);
  return;
}


// rea decompile_all
// name: FUN_0045b05c
// address: 0x45b05c
// body: available
// range: 0x45b05c-0x45b074 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_0045b05c(int param_1)

{
  if ((*(int *)(param_1 + 0x418) == 0) || (*(char *)(*(int *)(param_1 + 0x418) + 0x204) == '\0')) {
    return 0;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


// rea decompile_all
// name: FUN_0045b078
// address: 0x45b078
// body: available
// range: 0x45b078-0x45b0a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045b078(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_004105e4(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_0045af0c(param_1,iVar3);
      FUN_0045a970(iVar2);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


// rea decompile_all
// name: FUN_0045b224
// address: 0x45b224
// body: available
// range: 0x45b224-0x45b298 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045b224(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x45b235;
  FUN_00410540(param_1);
  puStack_14 = (undefined1 *)0x45b243;
  piVar1 = FUN_00416430((int *)&PTR_FUN_0045b130,'\x01',(int *)0x0);
  puStack_18 = &LAB_0045b299;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  piVar1[9] = (int)param_1;
  puStack_14 = (undefined1 *)((int)register0x00000010 + -4);
  FUN_00411d34(param_2,piVar1);
  uVar2 = FUN_0045b05c((int)param_1);
  if ((char)uVar2 != '\0') {
    FUN_0045af8c(param_1,param_1[0x106]);
    FUN_0045b078((int)param_1);
  }
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &LAB_0045b2a0;
  puStack_18 = (undefined1 *)0x45b298;
  FUN_00402ea8(piVar1);
  return;
}


// rea decompile_all
// name: FUN_0045b3b4
// address: 0x45b3b4
// body: available
// range: 0x45b3b4-0x45b3e2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045b3b4(int param_1,int param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  int extraout_EDX;
  int iVar1;
  
  iVar1 = param_2;
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_00459238(*(int *)(param_1 + 0x24),param_2,param_3,&LAB_0045b37c,param_1);
    param_3 = extraout_ECX;
    iVar1 = extraout_EDX;
  }
  *(int *)(param_1 + 0x24) = param_2;
  if (param_2 != 0) {
    FUN_004591b8(param_2,iVar1,param_3,&LAB_0045b37c,param_1);
  }
  return;
}


// rea decompile_all
// name: FUN_0045bd18
// address: 0x45bd18
// body: available
// range: 0x45bd18-0x45bd66 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045bd18(int param_1,uint param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)(param_1 + (param_2 & 0x7f) * 0xc);
  FUN_00402b44(puVar1,0xc,0);
  iVar2 = 0;
  if (-1 < param_4) {
    iVar3 = param_4 + 1;
    do {
      if (2 < iVar2) {
        return;
      }
      puVar1[iVar2] = *param_3;
      iVar2 = iVar2 + 1;
      param_3 = param_3 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}


// rea decompile_all
// name: FUN_0045bd68
// address: 0x45bd68
// body: available
// range: 0x45bd68-0x45be71 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045bd68(undefined4 *param_1)

{
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00402b44(param_1,0x1b0,0);
  local_1c = 0x4b;
  local_18 = 0x26;
  local_14 = 0x68;
  FUN_0045bd18((int)param_1,0,&local_1c,2);
  local_1c = 0x4a;
  local_18 = 0x28;
  local_14 = 0x62;
  FUN_0045bd18((int)param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),1),&local_1c,2);
  local_1c = 0x48;
  local_18 = 0x25;
  local_14 = 100;
  FUN_0045bd18((int)param_1,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),2),&local_1c,2);
  local_1c = 0x4c;
  local_18 = 0x27;
  local_14 = 0x66;
  FUN_0045bd18((int)param_1,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),3),&local_1c,2);
  local_10 = 0x5a;
  local_c = 0x20;
  FUN_0045bd18((int)param_1,CONCAT31((int3)((uint)extraout_EDX_02 >> 8),4),&local_10,1);
  local_10 = 0x58;
  local_c = 0xd;
  FUN_0045bd18((int)param_1,CONCAT31((int3)((uint)extraout_EDX_03 >> 8),5),&local_10,1);
  local_8 = 0x71;
  FUN_0045bd18((int)param_1,CONCAT31((int3)((uint)extraout_EDX_04 >> 8),0xc),&local_8,0);
  return;
}


// rea decompile_all
// name: FUN_0045bea0
// address: 0x45bea0
// body: available
// range: 0x45bea0-0x45beaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int FUN_0045bea0(int param_1)

{
  if (param_1 == -1) {
    return -1;
  }
  return param_1 * 1000;
}


// rea decompile_all
// name: FUN_0045beb0
// address: 0x45beb0
// body: available
// range: 0x45beb0-0x45bebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045beb0(int param_1)

{
  FUN_00402b44((undefined4 *)(param_1 + 0x10),0x38,0);
  return;
}


// rea decompile_all
// name: FUN_0045bec0
// address: 0x45bec0
// body: available
// range: 0x45bec0-0x45bf86 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045bec0(int param_1,int param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x50) = 0x14;
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x10);
  if (*(int *)(param_2 + 0x44) < 0) {
    *(int *)(param_1 + 0x58) = *(int *)(param_2 + 0x14) * 1000;
  }
  else {
    iVar1 = FUN_00445cb8(*(int *)(param_2 + 0x14),*(int *)(param_2 + 0x44));
    *(int *)(param_1 + 0x58) = iVar1 * 1000;
  }
  if (*(int *)(param_2 + 0x44) < 0) {
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_2 + 0x2c);
    iVar1 = FUN_00445cb8(*(int *)(param_2 + 0x30),*(int *)(param_2 + 0x44));
    *(int *)(param_1 + 0x60) = iVar1 * 1000;
  }
  FUN_00402b44((undefined4 *)(param_1 + 0x10),0x38,0);
  *(undefined4 *)(param_1 + 0x10) = 0x38;
  *(undefined4 *)(param_1 + 0x14) = 0x12;
  iVar1 = FUN_0045bea0(*(int *)(param_2 + 0x44));
  *(int *)(param_1 + 0x18) = iVar1;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0xc);
  *(int *)(param_1 + 0x30) = param_1 + 4;
  *(int *)(param_1 + 0x34) = param_1 + 0x48;
  *(int *)(param_1 + 0x38) = param_1 + 0x50;
  return;
}


// rea decompile_all
// name: FUN_0045bf88
// address: 0x45bf88
// body: available
// range: 0x45bf88-0x45bf97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045bf88(int param_1)

{
  FUN_004059ec((int *)(param_1 + 0x90));
  return;
}


// rea decompile_all
// name: FUN_0045bf98
// address: 0x45bf98
// body: available
// range: 0x45bf98-0x45c098 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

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


// rea decompile_all
// name: FUN_0045c0ac
// address: 0x45c0ac
// body: available
// range: 0x45c0ac-0x45c100 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045c0ac(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403248(param_1,param_2);
  FUN_0045c254((int)piVar1);
  FUN_00402ea8((int *)piVar1[0x13]);
  FUN_00402ea8((int *)piVar1[0x14]);
  FUN_00402ea8((int *)piVar1[3]);
  if (piVar1[2] != 0) {
    FUN_0040fb78(*(int **)(piVar1[2] + 0xc),(int)piVar1);
  }
  FUN_00410050(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_00403238(piVar1);
  }
  return;
}


// rea decompile_all
// name: FUN_0045c210
// address: 0x45c210
// body: available
// range: 0x45c210-0x45c253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045c210(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = FUN_0045c768(param_1);
  if (((char)uVar1 != '\0') && (*(int *)(param_1 + 0x44) == -1)) {
    FUN_0045caac(param_1);
  }
  iVar2 = FUN_0045c7ec(param_1);
  if (-1 < iVar2 + -1) {
    iVar4 = 0;
    do {
      iVar3 = FUN_0045c7f4(param_1,iVar4);
      FUN_0045c27c(iVar3);
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


// rea decompile_all
// name: FUN_0045c254
// address: 0x45c254
// body: available
// range: 0x45c254-0x45c27b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045c254(int param_1)

{
  int *piVar1;
  int iVar2;
  
  while( true ) {
    iVar2 = FUN_0045c7ec(param_1);
    if (iVar2 < 1) break;
    iVar2 = FUN_0045c7ec(param_1);
    piVar1 = (int *)FUN_0045c7f4(param_1,iVar2 + -1);
    FUN_00402ea8(piVar1);
  }
  return;
}


// rea decompile_all
// name: FUN_0045c27c
// address: 0x45c27c
// body: available
// range: 0x45c27c-0x45c2ae inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045c27c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_0045c618(param_1);
  iVar1 = FUN_0045c7ec(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_0045c7f4(param_1,iVar3);
      FUN_0045c27c(iVar2);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


// rea decompile_all
// name: FUN_0045c2b0
// address: 0x45c2b0
// body: available
// range: 0x45c2b0-0x45c317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045c2b0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)((int)register0x00000010 + -4);
  puStack_18 = &LAB_0045c318;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_0045cb2c(param_1);
  FUN_0045bf88(*(int *)(param_1 + 0x4c));
  FUN_0045bf88(*(int *)(param_1 + 0x50));
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &LAB_0045c31f;
  puStack_18 = (undefined1 *)0x45c2fa;
  iVar1 = FUN_0045c7ec(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      puStack_18 = (undefined1 *)0x45c30e;
      iVar2 = FUN_0045c7f4(param_1,iVar3);
      puStack_18 = (undefined1 *)0x45c313;
      FUN_0045c2b0(iVar2);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


// rea decompile_all
// name: FUN_0045c324
// address: 0x45c324
// body: available
// range: 0x45c324-0x45c347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_0045c324(int param_1)

{
  if ((*(char *)(param_1 + 0x28) == '\0') ||
     ((*(int *)(*(int *)(param_1 + 0x4c) + 0x90) == 0 &&
      (param_1 = *(int *)(param_1 + 0x50), *(int *)(param_1 + 0x90) == 0)))) {
    return 0;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


// rea decompile_all
// name: FUN_0045c348
// address: 0x45c348
// body: available
// range: 0x45c348-0x45c520 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045c348(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  FUN_0045beb0(*(int *)(param_1 + 0x4c));
  FUN_0045beb0(*(int *)(param_1 + 0x50));
  iVar2 = *(int *)(param_1 + 0x20);
  iVar3 = -iVar2;
  iVar5 = *(int *)(param_1 + 0x24);
  iVar6 = -iVar5;
  cVar1 = *(char *)(param_1 + 0x28);
  if (cVar1 == '\x01') {
    iVar2 = *(int *)(param_1 + 0x4c);
    *(int *)(iVar2 + 0x48) = iVar3;
    *(int *)(iVar2 + 0x4c) = iVar6;
    *(undefined4 *)(iVar2 + 0xc) = 2;
    *(undefined4 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 8) = 4;
    uVar4 = FUN_0040299c();
    *(undefined4 *)(iVar2 + 100) = uVar4;
    FUN_0045bec0(iVar2,param_1);
    *(undefined4 *)(iVar2 + 0x3c) = 4;
    *(int *)(iVar2 + 0x40) = iVar2 + 100;
  }
  else if (cVar1 == '\x02') {
    iVar2 = *(int *)(param_1 + 0x4c);
    *(int *)(iVar2 + 0x48) = iVar3;
    *(int *)(iVar2 + 0x4c) = iVar6;
    *(undefined4 *)(iVar2 + 0xc) = 2;
    *(undefined4 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 8) = 4;
    uVar4 = FUN_0040299c();
    *(undefined4 *)(iVar2 + 0x80) = uVar4;
    *(undefined4 *)(iVar2 + 0x84) = 0;
    *(undefined4 *)(iVar2 + 0x88) = 0;
    iVar5 = FUN_0045bea0(*(int *)(param_1 + 0x38));
    *(int *)(iVar2 + 0x8c) = iVar5;
    FUN_0045bec0(iVar2,param_1);
    *(undefined4 *)(iVar2 + 0x3c) = 0x10;
    *(int *)(iVar2 + 0x40) = iVar2 + 0x80;
  }
  else if (cVar1 == '\x03') {
    iVar3 = *(int *)(param_1 + 0x4c);
    FUN_00402b44((undefined4 *)(iVar3 + 0x48),8,0);
    *(undefined4 *)(iVar3 + 0xc) = 1;
    *(undefined4 *)(iVar3 + 4) = 0;
    *(int *)(iVar3 + 0x68) = iVar2;
    *(undefined4 *)(iVar3 + 0x6c) = *(undefined4 *)(param_1 + 0x18);
    *(int *)(iVar3 + 0x70) = -*(int *)(param_1 + 0x18);
    *(undefined4 *)(iVar3 + 0x74) = 0;
    *(undefined4 *)(iVar3 + 0x78) = 0;
    *(undefined4 *)(iVar3 + 0x7c) = 0;
    FUN_0045bec0(iVar3,param_1);
    *(undefined4 *)(iVar3 + 0x3c) = 0x18;
    *(int *)(iVar3 + 0x40) = iVar3 + 0x68;
    iVar2 = *(int *)(param_1 + 0x50);
    FUN_00402b44((undefined4 *)(iVar2 + 0x48),8,0);
    *(undefined4 *)(iVar2 + 0xc) = 1;
    *(undefined4 *)(iVar2 + 4) = 4;
    *(int *)(iVar2 + 0x68) = iVar5;
    *(undefined4 *)(iVar2 + 0x6c) = *(undefined4 *)(param_1 + 0x1c);
    *(int *)(iVar2 + 0x70) = -*(int *)(param_1 + 0x1c);
    *(undefined4 *)(iVar2 + 0x74) = 0;
    *(undefined4 *)(iVar2 + 0x78) = 0;
    *(undefined4 *)(iVar2 + 0x7c) = 0;
    FUN_0045bec0(iVar2,param_1);
    *(undefined4 *)(iVar2 + 0x3c) = 0x18;
    *(int *)(iVar2 + 0x40) = iVar2 + 0x68;
  }
  return;
}


// rea decompile_all
// name: FUN_0045c54c
// address: 0x45c54c
// body: available
// range: 0x45c54c-0x45c59e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045c54c(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  if ((*(int *)(param_2 + 0x10) != 0) &&
     (*(int *)(*(int *)(*(int *)(*(int *)(param_4 + -4) + 4) + 0x6c) + 0x2028) != 0)) {
    FUN_004059ec((int *)(param_2 + 0x90));
    (**(code **)(**(int **)(*(int *)(*(int *)(*(int *)(param_4 + -4) + 4) + 0x6c) + 0x2028) + 0x48))
              ();
  }
  return;
}


// rea decompile_all
// name: FUN_0045c5a0
// address: 0x45c5a0
// body: available
// range: 0x45c5a0-0x45c614 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045c5a0(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 extraout_ECX;
  
  if ((*(int *)(param_2 + 0x10) != 0) &&
     (*(int *)(*(int *)(*(int *)(*(int *)(param_4 + -4) + 4) + 0x6c) + 0x2028) != 0)) {
    *(undefined1 *)(*(int *)(param_4 + -4) + 0x54) = 0;
    (**(code **)(**(int **)(*(int *)(*(int *)(*(int *)(param_4 + -4) + 4) + 0x6c) + 0x2028) + 0x4c))
              ();
    if (*(char *)(*(int *)(param_4 + -4) + 0x54) != '\0') {
      FUN_0045c54c(*(int *)(param_4 + -4) + 0x55,param_2,extraout_ECX,param_4);
    }
  }
  return;
}


// rea decompile_all
// name: FUN_0045c618
// address: 0x45c618
// body: available
// range: 0x45c618-0x45c6f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045c618(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined1 *puVar4;
  undefined1 local_8 [4];
  
  puVar4 = local_8 + 4;
  FUN_0045bf88(*(int *)(param_1 + 0x4c));
  FUN_0045bf88(*(int *)(param_1 + 0x50));
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x6c);
  if ((((iVar2 != 0) && (*(int *)(iVar2 + 0x2028) != 0)) && (*(char *)(iVar2 + 0x2036) != '\0')) &&
     ((*(char *)(iVar2 + 0x2035) != '\0' && (*(char *)(param_1 + 0x28) != '\0')))) {
    FUN_0045c348(param_1);
    cVar1 = *(char *)(param_1 + 0x28);
    if (cVar1 == '\x01') {
      FUN_0045c54c(PTR_DAT_0047e1d8/*"ÜÚG"*/,*(int *)(param_1 + 0x4c),extraout_ECX,(int)(local_8 + 4));
    }
    else if (cVar1 == '\x02') {
      FUN_0045c5a0(3,*(int *)(param_1 + 0x4c),extraout_ECX,(int)(local_8 + 4));
    }
    else if (cVar1 == '\x03') {
      FUN_0045c5a0(4,*(int *)(param_1 + 0x4c),extraout_ECX,(int)(local_8 + 4));
      FUN_0045c5a0(4,*(int *)(param_1 + 0x50),puVar4,(int)(local_8 + 4));
    }
    uVar3 = FUN_0045c768(param_1);
    if (((char)uVar3 != '\0') && (*(int *)(param_1 + 0x44) == -1)) {
      FUN_0045caac(param_1);
    }
  }
  return;
}


// rea decompile_all
// name: FUN_0045c6f8
// address: 0x45c6f8
// body: available
// range: 0x45c6f8-0x45c766 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045c6f8(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0045c324(param_1);
  if ((char)uVar1 != '\0') {
    FUN_0045c348(param_1);
    FUN_0045c768(param_1);
    if (*(int *)(*(int *)(param_1 + 0x4c) + 0x90) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x4c) + 0x90) + 0x18))();
    }
    if (*(int *)(*(int *)(param_1 + 0x50) + 0x90) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x50) + 0x90) + 0x18))();
    }
  }
  return;
}


// rea decompile_all
// name: FUN_0045c768
// address: 0x45c768
// body: available
// range: 0x45c768-0x45c7e8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0045c7ac) */

undefined4 FUN_0045c768(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (*(char *)(param_1 + 0x3c) != '\0') {
    if ((*(char *)(param_1 + 0x3c) == '\0') || (*(int *)(param_1 + 0x44) != -1)) {
      if (*(int *)(*(int *)(param_1 + 0x4c) + 0x90) != 0) {
        (**(code **)(**(int **)(*(int *)(param_1 + 0x4c) + 0x90) + 0x24))();
      }
      if ((*(int *)(*(int *)(param_1 + 0x50) + 0x90) == 0) ||
         (piVar1 = *(int **)(*(int *)(param_1 + 0x50) + 0x90), (**(code **)(*piVar1 + 0x24))(),
         ((uint)piVar1 & 1) == 0)) {
        *(undefined1 *)(param_1 + 0x3c) = 0;
      }
      else {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}


// rea decompile_all
// name: FUN_0045c7ec
// address: 0x45c7ec
// body: available
// range: 0x45c7ec-0x45c7f2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_0045c7ec(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0xc) + 8);
}


// rea decompile_all
// name: FUN_0045c7f4
// address: 0x45c7f4
// body: available
// range: 0x45c7f4-0x45c806 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045c7f4(int param_1,int param_2)

{
  FUN_0040f9e0(*(undefined4 **)(param_1 + 0xc),param_2);
  return;
}


// rea decompile_all
// name: FUN_0045c808
// address: 0x45c808
// body: available
// range: 0x45c808-0x45c828 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045c808(int param_1,int param_2)

{
  if (param_2 < 0) {
    param_2 = 0;
  }
  if (10000 < param_2) {
    param_2 = 10000;
  }
  if (param_2 != *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_0045c6f8(param_1);
  }
  return;
}


// rea decompile_all
// name: FUN_0045c82c
// address: 0x45c82c
// body: available
// range: 0x45c82c-0x45c83f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045c82c(int param_1,int param_2)

{
  if (param_2 < 0) {
    param_2 = 0;
  }
  if (param_2 != *(int *)(param_1 + 0x14)) {
    *(int *)(param_1 + 0x14) = param_2;
    FUN_0045c6f8(param_1);
  }
  return;
}


// rea decompile_all
// name: FUN_0045c840
// address: 0x45c840
// body: available
// range: 0x45c840-0x45c8ca inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045c840(int param_1,int *param_2)

{
  undefined4 uVar1;
  int local_14;
  int local_10;
  
  local_14 = *param_2;
  local_10 = param_2[1];
  if (local_14 < -10000) {
    local_14 = -10000;
  }
  if (10000 < local_14) {
    local_14 = 10000;
  }
  if (local_10 < -10000) {
    local_10 = -10000;
  }
  if (10000 < local_10) {
    local_10 = 10000;
  }
  uVar1 = FUN_004082c8((int *)(param_1 + 0x18),&local_14,8);
  if ((char)uVar1 == '\0') {
    *(int *)(param_1 + 0x18) = local_14;
    *(int *)(param_1 + 0x1c) = local_10;
    uVar1 = FUN_0045c324(param_1);
    if ((char)uVar1 != '\0') {
      FUN_0045c6f8(param_1);
    }
  }
  return;
}


// rea decompile_all
// name: FUN_0045c8cc
// address: 0x45c8cc
// body: available
// range: 0x45c8cc-0x45c956 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045c8cc(int param_1,int *param_2)

{
  undefined4 uVar1;
  int local_14;
  int local_10;
  
  local_14 = *param_2;
  local_10 = param_2[1];
  if (local_14 < -10000) {
    local_14 = -10000;
  }
  if (10000 < local_14) {
    local_14 = 10000;
  }
  if (local_10 < -10000) {
    local_10 = -10000;
  }
  if (10000 < local_10) {
    local_10 = 10000;
  }
  uVar1 = FUN_004082c8((int *)(param_1 + 0x20),&local_14,8);
  if ((char)uVar1 == '\0') {
    *(int *)(param_1 + 0x20) = local_14;
    *(int *)(param_1 + 0x24) = local_10;
    uVar1 = FUN_0045c324(param_1);
    if ((char)uVar1 != '\0') {
      FUN_0045c6f8(param_1);
    }
  }
  return;
}


// rea decompile_all
// name: FUN_0045c958
// address: 0x45c958
// body: available
// range: 0x45c958-0x45c972 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045c958(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x28)) {
    *(char *)(param_1 + 0x28) = param_2;
    FUN_0045cb2c(param_1);
    FUN_0045c618(param_1);
  }
  return;
}


// rea decompile_all
// name: FUN_0045c974
// address: 0x45c974
// body: available
// range: 0x45c974-0x45c994 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045c974(int param_1,int param_2)

{
  if (param_2 < 0) {
    param_2 = 0;
  }
  if (10000 < param_2) {
    param_2 = 10000;
  }
  if (param_2 != *(int *)(param_1 + 0x2c)) {
    *(int *)(param_1 + 0x2c) = param_2;
    FUN_0045c6f8(param_1);
  }
  return;
}


// rea decompile_all
// name: FUN_0045c998
// address: 0x45c998
// body: available
// range: 0x45c998-0x45c9ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045c998(int param_1,int param_2)

{
  if (param_2 < 0) {
    param_2 = 0;
  }
  if (param_2 != *(int *)(param_1 + 0x30)) {
    *(int *)(param_1 + 0x30) = param_2;
    FUN_0045c6f8(param_1);
  }
  return;
}


// rea decompile_all
// name: FUN_0045c9ac
// address: 0x45c9ac
// body: available
// range: 0x45c9ac-0x45c9bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045c9ac(int param_1,int param_2)

{
  if (param_2 < 0) {
    param_2 = 0;
  }
  if (param_2 != *(int *)(param_1 + 0x38)) {
    *(int *)(param_1 + 0x38) = param_2;
    FUN_0045c6f8(param_1);
  }
  return;
}


// rea decompile_all
// name: FUN_0045c9c0
// address: 0x45c9c0
// body: available
// range: 0x45c9c0-0x45c9e0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045c9c0(int param_1,int param_2)

{
  if (param_2 < 0) {
    param_2 = 0;
  }
  if (10000 < param_2) {
    param_2 = 10000;
  }
  if (param_2 != *(int *)(param_1 + 0x40)) {
    *(int *)(param_1 + 0x40) = param_2;
    FUN_0045c6f8(param_1);
  }
  return;
}


// rea decompile_all
// name: FUN_0045c9e4
// address: 0x45c9e4
// body: available
// range: 0x45c9e4-0x45ca09 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045c9e4(int param_1,int param_2)

{
  if ((param_2 != -1) && (param_2 < 0)) {
    param_2 = 0;
  }
  if (param_2 != *(int *)(param_1 + 0x44)) {
    *(int *)(param_1 + 0x44) = param_2;
    FUN_0045cb2c(param_1);
    FUN_0045c6f8(param_1);
  }
  return;
}


// rea decompile_all
// name: FUN_0045ca0c
// address: 0x45ca0c
// body: available
// range: 0x45ca0c-0x45ca2c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045ca0c(int param_1,int param_2)

{
  if (param_2 < 0) {
    param_2 = 0;
  }
  if (param_2 != *(int *)(param_1 + 0x48)) {
    *(int *)(param_1 + 0x48) = param_2;
    FUN_0045cb2c(param_1);
    FUN_0045c6f8(param_1);
  }
  return;
}


// rea decompile_all
// name: FUN_0045ca30
// address: 0x45ca30
// body: available
// range: 0x45ca30-0x45caa1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045ca30(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = (undefined1 *)0x45ca3f;
  local_8 = param_1;
  FUN_00405a4c(param_1);
  puStack_10 = &LAB_0045caa2;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  if (local_8 != (int *)0x0) {
    puStack_c = (undefined1 *)((int)register0x00000010 + -4);
    iVar1 = (**(code **)(*local_8 + 0x1c))();
    if ((iVar1 == -0x7ff8ffe2) || (iVar1 == -0x7ff8fff4)) {
      FUN_0045d474(*(int *)(*(int *)(*(int *)(param_4 + -4) + 4) + 0x6c));
      (**(code **)(*local_8 + 0x1c))();
    }
  }
  *in_FS_OFFSET = uStack_14;
  puStack_c = &LAB_0045caa9;
  puStack_10 = (undefined1 *)0x45caa1;
  FUN_004059ec(&local_8);
  return;
}


// rea decompile_all
// name: FUN_0045caac
// address: 0x45caac
// body: available
// range: 0x45caac-0x45cb2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045caac(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar5;
  undefined4 extraout_EDX_01;
  int iVar6;
  undefined1 *puVar7;
  undefined1 local_8 [4];
  
  puVar7 = local_8 + 4;
  iVar1 = FUN_0045c7ec(param_1);
  if (-1 < iVar1 + -1) {
    iVar6 = 0;
    do {
      iVar2 = FUN_0045c7f4(param_1,iVar6);
      FUN_0045caac(iVar2);
      iVar6 = iVar6 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  uVar3 = FUN_0045c324(param_1);
  uVar4 = extraout_ECX;
  uVar5 = extraout_EDX;
  if ((char)uVar3 == '\0') {
    FUN_0045c618(param_1);
    uVar3 = FUN_0045c324(param_1);
    uVar4 = extraout_ECX_00;
    uVar5 = extraout_EDX_00;
    if ((char)uVar3 == '\0') {
      return;
    }
  }
  FUN_0045ca30(*(int **)(*(int *)(param_1 + 0x4c) + 0x90),uVar5,uVar4,(int)(local_8 + 4));
  FUN_0045ca30(*(int **)(*(int *)(param_1 + 0x50) + 0x90),extraout_EDX_01,puVar7,(int)(local_8 + 4))
  ;
  *(undefined1 *)(param_1 + 0x3c) = 1;
  return;
}


// rea decompile_all
// name: FUN_0045cb2c
// address: 0x45cb2c
// body: available
// range: 0x45cb2c-0x45cb9c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045cb2c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = FUN_0045c768(param_1);
  if ((char)uVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x3c) = 0;
    if (*(int *)(*(int *)(param_1 + 0x4c) + 0x90) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x4c) + 0x90) + 0x20))();
    }
    if (*(int *)(*(int *)(param_1 + 0x50) + 0x90) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x50) + 0x90) + 0x20))();
    }
  }
  iVar2 = FUN_0045c7ec(param_1);
  if (-1 < iVar2 + -1) {
    iVar4 = 0;
    do {
      iVar3 = FUN_0045c7f4(param_1,iVar4);
      FUN_0045cb2c(iVar3);
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


// rea decompile_all
// name: FUN_0045cf74
// address: 0x45cf74
// body: available
// range: 0x45cf74-0x45cfbd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int * FUN_0045cf74(int *param_1,char param_2,int *param_3)

{
  int *piVar1;
  int *extraout_ECX;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004031e8((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_00410220(param_1,'\0',param_3);
  piVar1 = FUN_00410404((int *)&PTR_FUN_0040e1e0,'\x01',(int)&LAB_0045cbec/*"¤ÐE"*/);
  param_1[0x11] = (int)piVar1;
  if (cVar2 != '\0') {
    FUN_00403240(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


// rea decompile_all
// name: FUN_0045d0a4
// address: 0x45d0a4
// body: available
// range: 0x45d0a4-0x45d1a2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045d0a4(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int local_18;
  int local_14 [2];
  
  iVar1 = FUN_00403038(param_2,(int)&PTR_FUN_0045b5b8);
  FUN_0045c958(iVar1,'\0');
  FUN_00403be0((int *)(iVar1 + 0x34),*(undefined4 **)(param_1 + 0xc));
  FUN_0045c808(iVar1,*(int *)(param_1 + 0x14));
  FUN_0045c82c(iVar1,*(int *)(param_1 + 0x18));
  FUN_0040ed60(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),local_14);
  FUN_0045c840(iVar1,local_14);
  FUN_0040ed60(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),local_14);
  FUN_0045c8cc(iVar1,local_14);
  FUN_0045c974(iVar1,*(int *)(param_1 + 0x2c));
  FUN_0045c998(iVar1,*(int *)(param_1 + 0x30));
  FUN_0045c9ac(iVar1,*(int *)(param_1 + 0x34));
  FUN_0045c9c0(iVar1,*(int *)(param_1 + 0x38));
  FUN_0045c9e4(iVar1,*(int *)(param_1 + 0x3c));
  FUN_0045ca0c(iVar1,*(int *)(param_1 + 0x40));
  FUN_0045c958(iVar1,*(char *)(param_1 + 0x10));
  iVar2 = FUN_004105e4(*(int *)(param_1 + 0x44));
  if (-1 < iVar2 + -1) {
    local_18 = 0;
    do {
      piVar3 = FUN_0045bf98((int *)&PTR_FUN_0045b5b8,'\x01',iVar1);
      puVar4 = (undefined4 *)FUN_004105ec(*(int *)(param_1 + 0x44),local_18);
      (**(code **)*puVar4)(puVar4,piVar3);
      local_18 = local_18 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


// rea decompile_all
// name: FUN_0045d1a4
// address: 0x45d1a4
// body: available
// range: 0x45d1a4-0x45d1b5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


bool FUN_0045d1a4(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_004105e4(*(int *)(param_1 + 0x44));
  return 0 < iVar1;
}


// rea decompile_all
// name: FUN_0045d2fc
// address: 0x45d2fc
// body: available
// range: 0x45d2fc-0x45d34a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int * FUN_0045d2fc(int *param_1,char param_2,int param_3)

{
  int *piVar1;
  int extraout_ECX;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004031e8((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_0045bf98(param_1,'\0',0);
  param_1[0x1b] = param_3;
  piVar1 = FUN_00416430((int *)&PTR_FUN_0045cec8,'\x01',(int *)0x0);
  param_1[0x1a] = (int)piVar1;
  if (cVar2 != '\0') {
    FUN_00403240(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


// rea decompile_all
// name: FUN_0045d3b8
// address: 0x45d3b8
// body: available
// range: 0x45d3b8-0x45d428 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int * FUN_0045d3b8(int *param_1,char param_2,int param_3)

{
  int *piVar1;
  int extraout_ECX;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004031e8((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_00402e78(param_1,'\0',param_3);
  param_1[0x80b] = param_3;
  FUN_0040f884(*(int **)(param_3 + 0x28),(int)param_1);
  piVar1 = FUN_0045d2fc((int *)&PTR_FUN_0045b670,'\x01',(int)param_1);
  param_1[0x80c] = (int)piVar1;
  *(undefined1 *)(param_1 + 0x80d) = 1;
  *(undefined1 *)(param_1 + 1) = 1;
  if (cVar2 != '\0') {
    FUN_00403240(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


// rea decompile_all
// name: FUN_0045d474
// address: 0x45d474
// body: available
// range: 0x45d474-0x45d4bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045d474(int param_1)

{
  HWND pHVar1;
  HWND pHVar2;
  
  if (*(char *)(*(int *)(param_1 + 0x202c) + 0x24) != '\0') {
    pHVar1 = (HWND)FUN_0042bdd4(*(int **)(*(int *)(param_1 + 0x202c) + 0x30));
    pHVar2 = GetForegroundWindow();
    if (pHVar1 != pHVar2) {
      return;
    }
  }
  if (*(int *)(param_1 + 0x2024) != 0) {
    (**(code **)(**(int **)(param_1 + 0x2024) + 0x1c))();
  }
  FUN_0045c210(*(int *)(param_1 + 0x2030));
  return;
}


// rea decompile_all
// name: FUN_0045d4c0
// address: 0x45d4c0
// body: available
// range: 0x45d4c0-0x45d525 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045d4c0(int param_1)

{
  if (*(int *)(param_1 + 0x2024) != 0) {
    (**(code **)(**(int **)(param_1 + 0x2024) + 0x20))();
  }
  *(undefined1 *)(param_1 + 0x2037) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_0045c2b0(*(int *)(param_1 + 0x2030));
  FUN_004059ec((int *)(param_1 + 0x2024));
  FUN_004059ec((int *)(param_1 + 0x2028));
  *(undefined1 *)(param_1 + 0x2036) = 0;
  *(undefined4 *)(param_1 + 0x2038) = 0;
  *(undefined1 *)(param_1 + 0x203c) = 0;
  return;
}


// rea decompile_all
// name: FUN_0045d530
// address: 0x45d530
// body: available
// range: 0x45d530-0x45d542 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045d530(int param_1)

{
  *(undefined1 *)(param_1 + 0x2037) = 1;
  FUN_0045c27c(*(int *)(param_1 + 0x2030));
  return;
}


// rea decompile_all
// name: FUN_0045d544
// address: 0x45d544
// body: available
// range: 0x45d544-0x45d579 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


uint FUN_0045d544(int param_1)

{
  int iVar1;
  
  if ((*(char *)(param_1 + 0x2036) == '\0') || (*(char *)(param_1 + 0x2035) == '\0')) {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
  }
  return (&DAT_0047dd28)[iVar1] |
         *(uint *)(&DAT_0047dd30 + (uint)*(byte *)(*(int *)(param_1 + 0x202c) + 0x24) * 4);
}


// rea decompile_all
// name: FUN_0045d57c
// address: 0x45d57c
// body: available
// range: 0x45d57c-0x45d5db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


bool FUN_0045d57c(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  bool bVar2;
  
  FUN_00402b44(param_3,param_2,0);
  if (*(int *)(param_1 + 0x2024) == 0) {
    bVar2 = false;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x2024) + 0x24))();
    if ((iVar1 == -0x7ff8ffe2) || (iVar1 == -0x7ff8fff4)) {
      (**(code **)(**(int **)(param_1 + 0x2024) + 0x1c))();
      iVar1 = (**(code **)(**(int **)(param_1 + 0x2024) + 0x24))();
    }
    bVar2 = iVar1 == 0;
  }
  return bVar2;
}


// rea decompile_all
// name: FUN_0045d5dc
// address: 0x45d5dc
// body: available
// range: 0x45d5dc-0x45d65e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_0045d5dc(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  byte bVar6;
  int in_stack_00000004;
  int in_stack_00000008;
  
  bVar6 = 0;
  uVar2 = FUN_004082c8((int *)(in_stack_00000004 + 4),(int *)PTR_DAT_0047e094,0x10);
  if (((char)uVar2 == '\0') &&
     (*(uint *)(in_stack_00000004 + 0x14) < *(uint *)(in_stack_00000008 + 0x18))) {
    puVar4 = (undefined4 *)(in_stack_00000004 + 4);
    puVar5 = (undefined4 *)(in_stack_00000008 + 0x1024 + *(int *)(in_stack_00000008 + 0x1c) * 0x10);
    for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
      puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
    }
    piVar1 = (int *)(in_stack_00000008 + 0x24 + *(int *)(in_stack_00000008 + 0x1c) * 0x10);
    *piVar1 = in_stack_00000008 + 0x1024 + *(int *)(in_stack_00000008 + 0x1c) * 0x10;
    piVar1[1] = *(int *)(in_stack_00000004 + 0x14);
    piVar1[2] = *(int *)(in_stack_00000004 + 0x18);
    piVar1[3] = 0;
    *(int *)(in_stack_00000008 + 0x1c) = *(int *)(in_stack_00000008 + 0x1c) + 1;
  }
  return 1;
}


// rea decompile_all
// name: FUN_0045d660
// address: 0x45d660
// body: available
// range: 0x45d660-0x45d6b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_0045d660(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x2024) != 0) {
    *(undefined4 *)(param_1 + 0xc) = 0x18;
    *(undefined4 *)(param_1 + 0x10) = 0x10;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(int *)(param_1 + 0x20) = param_1 + 0x24;
    (**(code **)(**(int **)(param_1 + 0x2024) + 0x10))();
    iVar1 = (**(code **)(**(int **)(param_1 + 0x2024) + 0x2c))();
    if (iVar1 != 0) {
      return 0;
    }
  }
  return 1;
}


// rea decompile_all
// name: FUN_0045d6cc
// address: 0x45d6cc
// body: available
// range: 0x45d6cc-0x45d702 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045d6cc(int *param_1,char param_2)

{
  if ((param_2 != (char)param_1[0x80d]) &&
     (*(char *)(param_1 + 0x80d) = param_2, (*(ushort *)(param_1[0x80b] + 0x20) & 3) == 0)) {
    (**(code **)(*param_1 + 0x10))();
  }
  return;
}


// rea decompile_all
// name: FUN_0045d74c
// address: 0x45d74c
// body: available
// range: 0x45d74c-0x45d772 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045d74c(int *param_1)

{
  if (param_1[0x809] != 0) {
    (**(code **)(*param_1 + 0x14))();
    (**(code **)(*(int *)param_1[0x809] + 0x34))();
  }
  return;
}


// rea decompile_all
// name: FUN_0045d774
// address: 0x45d774
// body: available
// range: 0x45d774-0x45d7d6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int * FUN_0045d774(int *param_1,char param_2,int param_3)

{
  int extraout_ECX;
  int iVar1;
  char extraout_DL;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *in_FS_OFFSET;
  byte bVar5;
  undefined4 in_stack_fffffe30;
  undefined4 in_stack_fffffe34;
  int local_1b4 [108];
  
  bVar5 = 0;
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004031e8((int)param_1,param_2,param_3,in_stack_fffffe30,in_stack_fffffe34);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_0045d3b8(param_1,'\0',param_3);
  FUN_0045bd68(local_1b4);
  piVar3 = local_1b4;
  piVar4 = param_1 + 0x850;
  for (iVar1 = 0x6c; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + (uint)bVar5 * -2 + 1;
    piVar4 = piVar4 + (uint)bVar5 * -2 + 1;
  }
  if (cVar2 != '\0') {
    FUN_00403240(param_1);
    *in_FS_OFFSET = in_stack_fffffe30;
  }
  return param_1;
}


// rea decompile_all
// name: FUN_0045d7d8
// address: 0x45d7d8
// body: available
// range: 0x45d7d8-0x45d81f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045d7d8(undefined4 param_1,int *param_2)

{
  FUN_00410168();
  (**(code **)(*param_2 + 8))(param_2,"Aissgns",0,&LAB_0045e000,param_1,&LAB_0045dfec,param_1);
  (**(code **)(*param_2 + 8))(param_2,"Assigns",1,&LAB_0045e000,param_1,&LAB_0045dfec,param_1);
  return;
}


// rea decompile_all
// name: FUN_0045d840
// address: 0x45d840
// body: available
// range: 0x45d840-0x45d859 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


bool FUN_0045d840(int param_1,int param_2)

{
  if (param_2 - 1U < 0xff) {
    return (*(byte *)(param_1 + 0x2040 + param_2) & 0x80) != 0;
  }
  return false;
}


// rea decompile_all
// name: FUN_0045d8f0
// address: 0x45d8f0
// body: available
// range: 0x45d8f0-0x45d90e inclusive
// range: 0x45db81-0x45dea0 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_0045d8f0(undefined1 param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  switch(param_1) {
  case 1:
    return 0x1b;
  case 2:
    return 0x31;
  case 3:
    return 0x32;
  case 4:
    return 0x33;
  case 5:
    return 0x34;
  case 6:
    return 0x35;
  case 7:
    return 0x36;
  case 8:
    return 0x37;
  case 9:
    return 0x38;
  case 10:
    return 0x39;
  case 0xb:
    return 0x30;
  case 0xd:
    return 0x3d;
  case 0xe:
    return 8;
  case 0xf:
    return 9;
  case 0x10:
    return 0x51;
  case 0x11:
    return 0x57;
  case 0x12:
    return 0x45;
  case 0x13:
    return 0x52;
  case 0x14:
    return 0x54;
  case 0x15:
    return 0x59;
  case 0x16:
    return 0x55;
  case 0x17:
    return 0x49;
  case 0x18:
    return 0x4f;
  case 0x19:
    return 0x50;
  case 0x1a:
    return 0x5b;
  case 0x1b:
    return 0x5d;
  case 0x1c:
    return 0xd;
  case 0x1d:
    return 0x11;
  case 0x1e:
    return 0x41;
  case 0x1f:
    return 0x53;
  case 0x20:
    return 0x44;
  case 0x21:
    return 0x46;
  case 0x22:
    return 0x47;
  case 0x23:
    return 0x48;
  case 0x24:
    return 0x4a;
  case 0x25:
    return 0x4b;
  case 0x26:
    return 0x4c;
  case 0x27:
    return 0x3b;
  case 0x28:
    return 0x27;
  case 0x2a:
    return 0x10;
  case 0x2b:
    return 0x5c;
  case 0x2c:
    return 0x5a;
  case 0x2d:
    return 0x58;
  case 0x2e:
    return 0x43;
  case 0x2f:
    return 0x56;
  case 0x30:
    return 0x42;
  case 0x31:
    return 0x4e;
  case 0x32:
    return 0x4d;
  case 0x33:
    return 0x2c;
  case 0x34:
    return 0x2e;
  case 0x35:
    return 0x2f;
  case 0x36:
    return 0x10;
  case 0x37:
    return 0x2a;
  case 0x38:
    return 0x12;
  case 0x39:
    return 0x20;
  case 0x3a:
    return 0x14;
  case 0x3b:
    return 0x70;
  case 0x3c:
    return 0x71;
  case 0x3d:
    return 0x72;
  case 0x3e:
    return 0x73;
  case 0x3f:
    return 0x74;
  case 0x40:
    return 0x75;
  case 0x41:
    return 0x76;
  case 0x42:
    return 0x77;
  case 0x43:
    return 0x78;
  case 0x44:
    return 0x79;
  case 0x45:
    return 0x90;
  case 0x46:
    return 0x91;
  case 0x47:
    return 0x67;
  case 0x48:
    return 0x68;
  case 0x49:
    return 0x69;
  case 0x4a:
    return 0x6d;
  case 0x4b:
    return 100;
  case 0x4c:
    return 0x65;
  case 0x4d:
    return 0x66;
  case 0x4e:
    return 0x6b;
  case 0x4f:
    return 0x61;
  case 0x50:
    return 0x62;
  case 0x51:
    return 99;
  case 0x52:
    return 0x60;
  case 0x53:
    return 0x6e;
  case 0x57:
    return 0x7a;
  case 0x58:
    return 0x7b;
  case 0x9c:
    return 0xd;
  case 0x9d:
    return 0x11;
  case 0xb5:
    return 0x6f;
  case 0xb8:
    return 0x12;
  case 199:
    return 0x24;
  case 200:
    return 0x26;
  case 0xc9:
    return 0x21;
  case 0xcb:
    return 0x25;
  case 0xcd:
    return 0x27;
  case 0xcf:
    return 0x23;
  case 0xd0:
    return 0x28;
  case 0xd1:
    return 0x22;
  case 0xd2:
    return 0x2d;
  case 0xd3:
    return 0x2e;
  case 0xdb:
    return 0x5b;
  case 0xdc:
    return 0x5c;
  case 0xdd:
    uVar1 = 0x5d;
  }
  return uVar1;
}


// rea decompile_all
// name: FUN_0045e014
// address: 0x45e014
// body: available
// range: 0x45e014-0x45e055 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int * FUN_0045e014(int *param_1,char param_2,int param_3)

{
  int extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004031e8((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  FUN_0045d3b8(param_1,'\0',param_3);
  *(undefined1 *)(param_1 + 1) = 0;
  FUN_0045d6cc(param_1,'\0');
  if (cVar1 != '\0') {
    FUN_00403240(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


// rea decompile_all
// name: FUN_0045e390
// address: 0x45e390
// body: available
// range: 0x45e390-0x45e3f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045e390(int *param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  undefined1 *puStack_2c;
  undefined1 *puStack_28;
  undefined4 local_8;
  
  puStack_28 = (undefined1 *)0x45e3a7;
  local_8 = param_1;
  FUN_00405a4c(param_1);
  piVar1 = local_8;
  puStack_2c = &LAB_0045e3f8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_28 = (undefined1 *)((int)register0x00000010 + -4);
  (**(code **)(*local_8 + 0x18))();
  *in_FS_OFFSET = piVar1;
  FUN_004059ec(&local_8);
  return;
}


// rea decompile_all
// name: FUN_0045e40c
// address: 0x45e40c
// body: available
// range: 0x45e40c-0x45e47b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045e40c(int *param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  undefined1 *puStack_34;
  undefined1 *puStack_30;
  undefined4 local_8;
  
  puStack_30 = (undefined1 *)0x45e427;
  local_8 = param_1;
  FUN_00405a4c(param_1);
  piVar1 = local_8;
  puStack_34 = &LAB_0045e47c;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_30 = (undefined1 *)((int)register0x00000010 + -4);
  (**(code **)(*local_8 + 0x18))();
  *in_FS_OFFSET = piVar1;
  FUN_004059ec(&local_8);
  return;
}


// rea decompile_all
// name: FUN_0045e490
// address: 0x45e490
// body: available
// range: 0x45e490-0x45e533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int * FUN_0045e490(int *param_1,char param_2,int param_3)

{
  int extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004031e8((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  FUN_0045d3b8(param_1,'\0',param_3);
  *(undefined1 *)(param_1 + 0x854) = 1;
  param_1[0x85a] = 0;
  FUN_0045e974((int)param_1,0,0x32);
  FUN_0045e974((int)param_1,4,0x32);
  FUN_0045e974((int)param_1,8,0x32);
  FUN_0045e9ec((int)param_1,0,1000);
  FUN_0045e9ec((int)param_1,4,1000);
  FUN_0045e9ec((int)param_1,8,1000);
  if (cVar1 != '\0') {
    FUN_00403240(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


// rea decompile_all
// name: FUN_0045e534
// address: 0x45e534
// body: available
// range: 0x45e534-0x45e56d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045e534(int param_1)

{
  *(undefined4 *)(param_1 + 0x216c) = 0xffffffff;
  FUN_00402b44((undefined4 *)(param_1 + 0x2040),0x110,0);
  FUN_00402b44((undefined4 *)(param_1 + 0x2170),0x194,0);
  FUN_0045d4c0(param_1);
  return;
}


// rea decompile_all
// name: FUN_0045e5d4
// address: 0x45e5d4
// body: available
// range: 0x45e5d4-0x45e805 inclusive
// range: 0x45e81d-0x45e8db inclusive
// range: 0x45e8ee-0x45e8f4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045e5d4(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  MMRESULT MVar4;
  UINT_PTR uJoyID;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_58;
  undefined4 uStackY_54;
  undefined4 uVar5;
  byte local_2f;
  int local_24;
  
  (**(code **)(*param_1 + 0xc))();
  if ((((char)param_1[0x80d] != '\0') && (-1 < param_1[0x85a])) &&
     ((*(byte *)(param_1[0x80b] + 0x20) & 0x10) == 0)) {
    uVar5 = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)register0x00000010 + -0x4c;
    uStackY_54 = &LAB_0045e806;
    uStackY_58 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStackY_58;
    if (*(int *)(param_1[0x80b] + 0x2c) == 0) {
LAB_0045e7fc:
      *in_FS_OFFSET = uStackY_58;
      *in_FS_OFFSET = uVar5;
      if (param_1[0x809] == 0) {
        param_1[0x85b] = -1;
        iVar2 = 0;
        uJoyID = 0;
        do {
          FUN_00402b44(param_1 + 0x85c,0x194,0);
          uStackY_54 = (undefined1 *)0x45e873;
          MVar4 = joyGetDevCapsA(uJoyID,(LPJOYCAPSA)(param_1 + 0x85c),0x194);
          if (MVar4 == 0) {
            if (iVar2 == param_1[0x85a]) {
              param_1[0x85b] = uJoyID;
              break;
            }
            iVar2 = iVar2 + 1;
          }
          uJoyID = uJoyID + 1;
        } while (uJoyID != 0x100);
        if (param_1[0x85b] != 0xffffffff) {
          uStackY_54 = (undefined1 *)0x45e8b9;
          MVar4 = joyGetDevCapsA(param_1[0x85b],(LPJOYCAPSA)(param_1 + 0x85c),0x194);
          if (MVar4 == 0) {
            param_1[2] = param_1[0x86b];
          }
          else {
            param_1[0x85b] = -1;
          }
        }
      }
      return;
    }
    *(undefined1 *)((int)param_1 + 0x2161) = 0;
    param_1[0x859] = 0;
    piVar1 = *(int **)(param_1[0x80b] + 0x2c);
    (**(code **)(*piVar1 + 0x10))();
    if (*(char *)((int)param_1 + 0x2161) == '\0') {
      *in_FS_OFFSET = piVar1;
      FUN_004036e0();
    }
    else {
      FUN_004059ec(param_1 + 0x809);
      piVar1 = *(int **)(param_1[0x80b] + 0x2c);
      iVar2 = (**(code **)(*piVar1 + 0xc))();
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*(int *)param_1[0x809] + 0xc))();
        if ((iVar2 == 0) && (param_1[2] = local_24, (local_2f & 1) != 0)) {
          *(undefined1 *)((int)param_1 + 0x2036) = 1;
        }
        FUN_004059ec(param_1 + 0x809);
        iVar2 = (**(code **)(**(int **)(param_1[0x80b] + 0x2c) + 0xc))();
        if (iVar2 == 0) {
          param_1[5] = 1;
          param_1[6] = 0x110;
          uVar3 = FUN_0045d660((int)param_1);
          if ((char)uVar3 != '\0') {
            FUN_0045e908((int)param_1,(char)param_1[0x854]);
            iVar2 = 0;
            do {
              FUN_0045e974((int)param_1,iVar2,param_1[iVar2 + 0x8c1]);
              iVar2 = iVar2 + 1;
            } while (iVar2 != 0x110);
            iVar2 = 0;
            do {
              FUN_0045e9ec((int)param_1,iVar2,param_1[iVar2 + 0x9d1]);
              iVar2 = iVar2 + 1;
            } while (iVar2 != 0x110);
            FUN_00405a20(param_1 + 0x80a,(undefined4 *)param_1[0x809]);
            goto LAB_0045e7fc;
          }
          FUN_004059ec(param_1 + 0x809);
          *in_FS_OFFSET = uStackY_58;
          FUN_004036e0();
        }
        else {
          *in_FS_OFFSET = uStackY_58;
          FUN_004036e0();
        }
      }
      else {
        *in_FS_OFFSET = piVar1;
        FUN_004036e0();
      }
    }
  }
  return;
}


// rea decompile_all
// name: FUN_0045e908
// address: 0x45e908
// body: available
// range: 0x45e908-0x45e92f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045e908(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x2150) = param_2;
  if (*(int *)(param_1 + 0x2024) != 0) {
    FUN_0045e390(*(int **)(param_1 + 0x2024));
  }
  return;
}


// rea decompile_all
// name: FUN_0045e974
// address: 0x45e974
// body: available
// range: 0x45e974-0x45e9e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045e974(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((-1 < param_2) && (param_2 < 0x10f)) {
    if (param_3 < 0) {
      param_3 = 0;
    }
    if (100 < param_3) {
      param_3 = 100;
    }
    if (param_2 == 0x20) {
      *(undefined4 *)(param_1 + 0x2384) = 0xffffffff;
    }
    else {
      *(int *)(param_1 + 0x2304 + param_2 * 4) = param_3;
      if (*(int *)(param_1 + 0x2024) != 0) {
        iVar1 = FUN_0045e390(*(int **)(param_1 + 0x2024));
        if (iVar1 != 0) {
          *(undefined4 *)(param_1 + 0x2304 + param_2 * 4) = 0xffffffff;
        }
      }
    }
  }
  return;
}


// rea decompile_all
// name: FUN_0045e9ec
// address: 0x45e9ec
// body: available
// range: 0x45e9ec-0x45ea54 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045e9ec(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((-1 < param_2) && (param_2 < 0x10f)) {
    if (param_3 < 0) {
      param_3 = 0;
    }
    if (param_2 == 0x20) {
      *(undefined4 *)(param_1 + 0x27c4) = 0xffffffff;
    }
    else {
      *(int *)(param_1 + 0x2744 + param_2 * 4) = param_3;
      if (*(int *)(param_1 + 0x2024) != 0) {
        iVar1 = FUN_0045e40c(*(int **)(param_1 + 0x2024));
        if (iVar1 != 0) {
          *(undefined4 *)(param_1 + 0x2744 + param_2 * 4) = 0xffffffff;
        }
      }
    }
  }
  return;
}


// rea decompile_all
// name: FUN_0045ea58
// address: 0x45ea58
// body: available
// range: 0x45ea58-0x45eac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int FUN_0045ea58(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar1 = param_2 - param_3 >> 1;
  if (iVar1 < 0) {
    iVar1 = iVar1 + (uint)((param_2 - param_3 & 1U) != 0);
  }
  uVar3 = param_1 - iVar1;
  iVar2 = (iVar1 * param_5) / 100;
  iVar1 = iVar1 - iVar2;
  if ((iVar1 != 0) && (iVar2 < (int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)))) {
    if ((int)uVar3 < 1) {
      iVar4 = MulDiv(iVar2 + uVar3,param_4,iVar1);
    }
    else {
      iVar4 = MulDiv(uVar3 - iVar2,param_4,iVar1);
    }
  }
  return iVar4;
}


// rea decompile_all
// name: FUN_0045eac4
// address: 0x45eac4
// body: available
// range: 0x45eac4-0x45ed59 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045eac4(int param_1)

{
  byte bVar1;
  HWND pHVar2;
  HWND pHVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  joyinfoex_tag local_48;
  undefined4 local_14;
  undefined1 auStack_10 [4];
  
  bVar6 = 0;
  FUN_00402b44((undefined4 *)(param_1 + 0x2040),0x110,0);
  *(undefined4 *)(param_1 + 0x2038) = 0;
  *(undefined1 *)(param_1 + 0x203c) = 0;
  if (*(char *)(param_1 + 0x2037) != '\0') {
    if (*(char *)(*(int *)(param_1 + 0x202c) + 0x24) != '\0') {
      pHVar2 = (HWND)FUN_0042bdd4(*(int **)(*(int *)(param_1 + 0x202c) + 0x30));
      pHVar3 = GetForegroundWindow();
      if (pHVar2 != pHVar3) {
        return;
      }
    }
    if (*(int *)(param_1 + 0x2024) == 0) {
      if (*(UINT *)(param_1 + 0x216c) != 0xffffffff) {
        local_48.dwSize = 0x34;
        local_48.dwFlags = 0x4c7;
        joyGetPosEx(*(UINT *)(param_1 + 0x216c),&local_48);
        iVar5 = FUN_0045ea58(local_48.dwXpos,*(int *)(param_1 + 0x2198),*(int *)(param_1 + 0x2194),
                             *(int *)(param_1 + 0x2744),*(int *)(param_1 + 0x2304));
        *(int *)(param_1 + 0x2040) = iVar5;
        iVar5 = FUN_0045ea58(local_48.dwYpos,*(int *)(param_1 + 0x21a0),*(int *)(param_1 + 0x219c),
                             *(int *)(param_1 + 0x2754),*(int *)(param_1 + 0x2314));
        *(int *)(param_1 + 0x2044) = iVar5;
        iVar5 = FUN_0045ea58(local_48.dwZpos,*(int *)(param_1 + 0x21a8),*(int *)(param_1 + 0x21a4),
                             *(int *)(param_1 + 0x2764),*(int *)(param_1 + 0x2324));
        *(int *)(param_1 + 0x2048) = iVar5;
        *(DWORD *)(param_1 + 0x2060) = local_48.dwPOV;
        iVar5 = *(int *)(param_1 + 0x21ac);
        if (-1 < iVar5 + -1) {
          iVar4 = 0;
          do {
            if ((1 << ((byte)iVar4 & 0x1f) & local_48.dwButtons) != 0) {
              *(undefined1 *)(param_1 + 0x2070 + iVar4) = 0x80;
            }
            iVar4 = iVar4 + 1;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
      }
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x2028) + 100))();
      FUN_0045d57c(param_1,0x110,(undefined4 *)(param_1 + 0x2040));
    }
    iVar5 = 0;
    do {
      if ((*(byte *)(param_1 + 0x2070 + iVar5) & 0x80) != 0) {
        local_14 = *(undefined4 *)(param_1 + 0x2038);
        auStack_10[(uint)bVar6 * -8] = *(undefined1 *)(param_1 + 0x203c + (uint)bVar6 * -8);
        bVar1 = (char)iVar5 + 4;
        if (bVar1 < 0x28) {
          auStack_10[((int)(bVar1 & 0x7f) >> 3) + -4] =
               auStack_10[((int)(bVar1 & 0x7f) >> 3) + -4] | '\x01' << (bVar1 & 7);
        }
        *(undefined4 *)(param_1 + 0x2038) = local_14;
        *(undefined1 *)(param_1 + 0x203c) = auStack_10[0];
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x20);
    if (*(int *)(param_1 + 0x2040) < 0) {
      local_14 = *(undefined4 *)(param_1 + 0x2038);
      auStack_10[(uint)bVar6 * -8] = *(undefined1 *)(param_1 + 0x203c + (uint)bVar6 * -8);
      FUN_00402cdc((byte *)&local_14,&DAT_0045ed64,'\x05');
      *(undefined4 *)(param_1 + 0x2038) = local_14;
      *(undefined1 *)(param_1 + 0x203c) = auStack_10[0];
    }
    if (0 < *(int *)(param_1 + 0x2040)) {
      local_14 = *(undefined4 *)(param_1 + 0x2038);
      auStack_10[(uint)bVar6 * -8] = *(undefined1 *)(param_1 + 0x203c + (uint)bVar6 * -8);
      FUN_00402cdc((byte *)&local_14,&DAT_0045ed6c,'\x05');
      *(undefined4 *)(param_1 + 0x2038) = local_14;
      *(undefined1 *)(param_1 + 0x203c) = auStack_10[0];
    }
    if (*(int *)(param_1 + 0x2044) < 0) {
      local_14 = *(undefined4 *)(param_1 + 0x2038);
      auStack_10[(uint)bVar6 * -8] = *(undefined1 *)(param_1 + 0x203c + (uint)bVar6 * -8);
      FUN_00402cdc((byte *)&local_14,&DAT_0045ed74,'\x05');
      *(undefined4 *)(param_1 + 0x2038) = local_14;
      *(undefined1 *)(param_1 + 0x203c) = auStack_10[0];
    }
    if (0 < *(int *)(param_1 + 0x2044)) {
      local_14 = *(undefined4 *)(param_1 + 0x2038);
      auStack_10[(uint)bVar6 * -8] = *(undefined1 *)(param_1 + 0x203c + (uint)bVar6 * -8);
      FUN_00402cdc((byte *)&local_14,&LAB_0045ed7c,'\x05');
      *(undefined4 *)(param_1 + 0x2038) = local_14;
      *(undefined1 *)(param_1 + 0x203c) = auStack_10[0];
    }
  }
  return;
}


// rea decompile_all
// name: FUN_0045ed84
// address: 0x45ed84
// body: available
// range: 0x45ed84-0x45ede2 inclusive
// range: 0x45edf7-0x45ee19 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045ed84(int *param_1)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)((int)register0x00000010 + -4);
  if (param_1 != (int *)0x0) {
    *param_1 = 0;
  }
  if (DAT_00481470 == (int *)0x0) {
    puStack_1c = &DAT_0045ede3;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    FUN_004059ec((int *)&DAT_00481470);
    pcVar1 = (code *)FUN_00445d58("DInput.dll","DirectInputCreateA");
    (*pcVar1)();
    *in_FS_OFFSET = uStack_20;
  }
  puStack_18 = (undefined1 *)0x45ee05;
  FUN_00405a04(param_1,DAT_00481470);
  if (DAT_00481470 != (int *)0x0) {
    DAT_00481474 = DAT_00481474 + 1;
  }
  return;
}


// rea decompile_all
// name: FUN_0045ee4c
// address: 0x45ee4c
// body: available
// range: 0x45ee4c-0x45ee7c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045ee4c(int *param_1)

{
  if (*param_1 != 0) {
    FUN_004059ec(param_1);
    DAT_00481474 = DAT_00481474 + -1;
    if (DAT_00481474 < 1) {
      DAT_00481474 = 0;
      FUN_004059ec(&DAT_00481470);
    }
  }
  return;
}


// rea decompile_all
// name: FUN_0045f034
// address: 0x45f034
// body: available
// range: 0x45f034-0x45f069 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045f034(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_stack_00000004;
  
  iVar2 = *(int *)(*(int *)(*(int *)(in_stack_00000004 + -4) + 0x28) + 8);
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      iVar1 = FUN_0040f9e0(*(undefined4 **)(*(int *)(in_stack_00000004 + -4) + 0x28),iVar3);
      FUN_0045d474(iVar1);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


// rea decompile_all
// name: FUN_0045f0d8
// address: 0x45f0d8
// body: available
// range: 0x45f0d8-0x45f109 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045f0d8(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x28) + 8);
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      piVar1 = (int *)FUN_0040f9e0(*(undefined4 **)(param_1 + 0x28),iVar3);
      (**(code **)(*piVar1 + 0xc))();
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  FUN_0045ee4c((int *)(param_1 + 0x2c));
  return;
}


// rea decompile_all
// name: FUN_0045f114
// address: 0x45f114
// body: available
// range: 0x45f114-0x45f16b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045f114(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  FUN_0045f0d8(param_1);
  if ((*(byte *)(param_1 + 0x20) & 0x10) == 0) {
    if (*(char *)(param_1 + 0x50) != '\0') {
      piVar1 = FUN_004059ec((int *)(param_1 + 0x2c));
      FUN_0045ed84(piVar1);
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x28) + 8);
    if (-1 < iVar2 + -1) {
      iVar3 = 0;
      do {
        piVar1 = (int *)FUN_0040f9e0(*(undefined4 **)(param_1 + 0x28),iVar3);
        (**(code **)(*piVar1 + 0x10))();
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    FUN_0045f1d4(param_1);
    FUN_0045f20c(param_1);
  }
  return;
}


// rea decompile_all
// name: FUN_0045f16c
// address: 0x45f16c
// body: available
// range: 0x45f16c-0x45f196 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045f16c(int param_1,char param_2)

{
  if ((param_2 != *(char *)(param_1 + 0x24)) &&
     (*(char *)(param_1 + 0x24) = param_2, (*(ushort *)(param_1 + 0x20) & 3) == 0)) {
    FUN_0045f1d4(param_1);
  }
  return;
}


// rea decompile_all
// name: FUN_0045f1d4
// address: 0x45f1d4
// body: available
// range: 0x45f1d4-0x45f209 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045f1d4(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x28) + 8);
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      piVar1 = (int *)FUN_0040f9e0(*(undefined4 **)(param_1 + 0x28),iVar3);
      FUN_0042bdd4(*(int **)(param_1 + 0x30));
      FUN_0045d74c(piVar1);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


// rea decompile_all
// name: FUN_0045f20c
// address: 0x45f20c
// body: available
// range: 0x45f20c-0x45f338 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045f20c(int param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  byte bVar8;
  undefined4 local_20;
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 auStack_14 [4];
  
  bVar8 = 0;
  local_20 = 0;
  local_1c[0] = 0;
  iVar6 = *(int *)(*(int *)(param_1 + 0x28) + 8);
  if (-1 < iVar6 + -1) {
    iVar4 = 0;
    do {
      piVar2 = (int *)FUN_0040f9e0(*(undefined4 **)(param_1 + 0x28),iVar4);
      (**(code **)(*piVar2 + 0x1c))();
      iVar3 = FUN_0040f9e0(*(undefined4 **)(param_1 + 0x28),iVar4);
      if (*(char *)(iVar3 + 4) != '\0') {
        local_18 = local_20;
        auStack_14[(uint)bVar8 * -8] = local_1c[(uint)bVar8 * -8];
        iVar3 = FUN_0040f9e0(*(undefined4 **)(param_1 + 0x28),iVar4);
        FUN_00402cdc((byte *)&local_18,(byte *)(iVar3 + 0x2038),'\x05');
        local_20 = local_18;
        local_1c[0] = auStack_14[0];
      }
      iVar4 = iVar4 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  uVar5 = 0;
  do {
    bVar1 = (byte)uVar5;
    bVar7 = bVar1 < 0x27;
    if (bVar1 < 0x28) {
      bVar7 = ((byte)local_1c[((int)(uVar5 & 0x7f) >> 3) + -4] >> (uVar5 & 7) & 1) != 0;
    }
    if (bVar7) {
      bVar7 = bVar1 < 0x27;
      if (bVar1 < 0x28) {
        bVar7 = (*(byte *)(param_1 + 0x40 + ((int)(uVar5 & 0x7f) >> 3)) >> (uVar5 & 7) & 1) != 0;
      }
      if (!bVar7) {
        local_18 = *(undefined4 *)(param_1 + 0x45);
        auStack_14[(uint)bVar8 * -8] = *(undefined1 *)(param_1 + 0x49 + (uint)bVar8 * -8);
        if (bVar1 < 0x28) {
          local_1c[((int)(uVar5 & 0x7f) >> 3) + 4] =
               local_1c[((int)(uVar5 & 0x7f) >> 3) + 4] | '\x01' << (uVar5 & 7);
        }
        *(undefined4 *)(param_1 + 0x45) = local_18;
        *(undefined1 *)(param_1 + 0x49) = auStack_14[0];
      }
    }
    bVar7 = bVar1 < 0x27;
    if (bVar1 < 0x28) {
      bVar7 = ((byte)local_1c[((int)(uVar5 & 0x7f) >> 3) + -4] >> (uVar5 & 7) & 1) != 0;
    }
    if (!bVar7) {
      bVar7 = bVar1 < 0x27;
      if (bVar1 < 0x28) {
        bVar7 = (*(byte *)(param_1 + 0x40 + ((int)(uVar5 & 0x7f) >> 3)) >> (uVar5 & 7) & 1) != 0;
      }
      if (bVar7) {
        local_18 = *(undefined4 *)(param_1 + 0x45);
        auStack_14[(uint)bVar8 * -8] = *(undefined1 *)(param_1 + 0x49 + (uint)bVar8 * -8);
        if (bVar1 < 0x28) {
          local_1c[((int)(uVar5 & 0x7f) >> 3) + 4] =
               local_1c[((int)(uVar5 & 0x7f) >> 3) + 4] & ~('\x01' << (uVar5 & 7));
        }
        *(undefined4 *)(param_1 + 0x45) = local_18;
        *(undefined1 *)(param_1 + 0x49) = auStack_14[0];
      }
    }
    uVar5 = uVar5 + 1;
  } while ((char)uVar5 != '$');
  *(undefined4 *)(param_1 + 0x40) = local_20;
  *(undefined1 *)(param_1 + 0x44) = local_1c[0];
  return;
}


// rea decompile_all
// name: FUN_0045f69c
// address: 0x45f69c
// body: available
// range: 0x45f69c-0x45f6c4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045f69c(int param_1)

{
  FUN_004026f0(*(int *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_004026f0(*(int *)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


// rea decompile_all
// name: FUN_0045f708
// address: 0x45f708
// body: available
// range: 0x45f708-0x45f79a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045f708(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x45f719;
  FUN_0045f69c(param_1);
  puStack_14 = (undefined1 *)0x45f727;
  piVar1 = FUN_0045fa00((int *)&LAB_0045f5d0/*"tùE"*/,'\x01',param_2);
  puStack_18 = &LAB_0045f79b;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_14 = (undefined1 *)((int)register0x00000010 + -4);
  FUN_0045fbec(piVar1,'\0');
  iVar2 = (**(code **)(*piVar1 + 0x18))();
  FUN_0045f83c(param_1,iVar2);
  puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x14))();
  FUN_004027f0(puVar3,*(undefined4 **)(param_1 + 8),*(uint *)(param_1 + 0xc));
  iVar2 = (**(code **)(*piVar1 + 0x1c))();
  FUN_0045f858(param_1,iVar2);
  FUN_00411b54(piVar1,*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 0x10));
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &LAB_0045f7a2;
  puStack_18 = (undefined1 *)0x45f79a;
  FUN_00402ea8(piVar1);
  return;
}


// rea decompile_all
// name: FUN_0045f7b0
// address: 0x45f7b0
// body: available
// range: 0x45f7b0-0x45f82f inclusive
// range: 0x45f837-0x45f83a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045f7b0(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  
  if ((*(int *)(param_1 + 0xc) < 1) || (*(int *)(param_1 + 0x10) < 1)) {
    return;
  }
  puStack_10 = (undefined1 *)0x45f7d1;
  piVar1 = FUN_0045fa00((int *)&LAB_0045f5d0/*"tùE"*/,'\x01',param_2);
  puStack_14 = &LAB_0045f830;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  puStack_10 = (undefined1 *)((int)register0x00000010 + -4);
  (**(code **)(*piVar1 + 0x24))(piVar1,*(undefined4 *)(param_1 + 0xc));
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x14))();
  FUN_004027f0(*(undefined4 **)(param_1 + 8),puVar2,*(uint *)(param_1 + 0xc));
  FUN_0045fbec(piVar1,'\x01');
  FUN_00411b8c(piVar1,*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 0x10));
  *in_FS_OFFSET = uStack_18;
  puStack_10 = (undefined1 *)0x45f837;
  puStack_14 = (undefined1 *)0x45f82f;
  FUN_00402ea8(piVar1);
  return;
}


// rea decompile_all
// name: FUN_0045f83c
// address: 0x45f83c
// body: available
// range: 0x45f83c-0x45f857 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045f83c(int param_1,int param_2)

{
  if (param_2 < 1) {
    param_2 = 0;
  }
  FUN_00402708((int *)(param_1 + 8),param_2);
  *(int *)(param_1 + 0xc) = param_2;
  return;
}


// rea decompile_all
// name: FUN_0045f858
// address: 0x45f858
// body: available
// range: 0x45f858-0x45f89f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045f858(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 < 1) {
    param_2 = 0;
  }
  iVar1 = (param_2 + 0x1f9f) / 0x1fa0;
  if (iVar1 != (*(int *)(param_1 + 0x10) + 0x1f9f) / 0x1fa0) {
    FUN_00402708((int *)(param_1 + 4),iVar1 * 0x1fa0);
  }
  *(int *)(param_1 + 0x10) = param_2;
  return;
}


// rea decompile_all
// name: FUN_0045fa00
// address: 0x45fa00
// body: available
// range: 0x45fa00-0x45fa50 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int * FUN_0045fa00(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  int *extraout_ECX;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004031e8((int)param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_00402e78(param_1,'\0',param_3);
  param_1[10] = (int)param_3;
  iVar1 = FUN_00411b00(param_3);
  param_1[7] = iVar1;
  if (cVar2 != '\0') {
    FUN_00403240(param_1);
    *in_FS_OFFSET = in_stack_ffffffdc;
  }
  return param_1;
}


// rea decompile_all
// name: FUN_0045fa8c
// address: 0x45fa8c
// body: available
// range: 0x45fa8c-0x45fab0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int FUN_0045fa8c(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x18) == '\0') {
    iVar1 = 0;
  }
  else {
    if (*(char *)(param_1 + 0x20) != '\0') {
      return *(int *)(param_1 + 0x24);
    }
    iVar1 = FUN_00411b1c(*(int **)(param_1 + 0x28));
    iVar1 = iVar1 - *(int *)(param_1 + 0x10);
  }
  return iVar1;
}


// rea decompile_all
// name: FUN_0045fbec
// address: 0x45fbec
// body: available
// range: 0x45fbec-0x45fbfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045fbec(int *param_1,char param_2)

{
  if (param_2 == '\0') {
    FUN_0045fc7c((int)param_1);
    return;
  }
  FUN_0045fe84(param_1);
  return;
}


// rea decompile_all
// name: FUN_0045fbfc
// address: 0x45fbfc
// body: available
// range: 0x45fbfc-0x45fc32 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045fbfc(void)

{
  undefined4 uVar1;
  int in_stack_00000004;
  
  (**(code **)(**(int **)(in_stack_00000004 + -4) + 0x24))
            (*(int **)(in_stack_00000004 + -4),*(undefined4 *)(in_stack_00000004 + -8));
  uVar1 = (**(code **)(**(int **)(in_stack_00000004 + -4) + 0x14))();
  FUN_00411b54(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x28),uVar1,
               *(int *)(in_stack_00000004 + -8));
  return;
}


// rea decompile_all
// name: FUN_0045fc34
// address: 0x45fc34
// body: available
// range: 0x45fc34-0x45fc7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045fc34(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_stack_00000004;
  
  *(undefined4 *)(*(int *)(in_stack_00000004 + -4) + 0x24) = *(undefined4 *)(in_stack_00000004 + -8)
  ;
  uVar2 = FUN_00411b00(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x28));
  *(undefined4 *)(*(int *)(in_stack_00000004 + -4) + 0x10) = uVar2;
  piVar1 = *(int **)(*(int *)(in_stack_00000004 + -4) + 0x28);
  (**(code **)(*piVar1 + 0xc))(piVar1,*(undefined4 *)(*(int *)(in_stack_00000004 + -4) + 0x24),1);
  return;
}


// rea decompile_all
// name: FUN_0045fc7c
// address: 0x45fc7c
// body: available
// range: 0x45fc7c-0x45fdc5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045fc7c(int param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  undefined1 *puStack_34;
  undefined1 *puStack_30;
  undefined4 *local_24;
  undefined4 *local_20;
  int local_1c [2];
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  puStack_30 = (undefined1 *)(local_1c + 6);
  local_24 = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  puStack_34 = &LAB_0045fdc6;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  piVar1 = local_1c + 6;
  local_8 = param_1;
  if (*(char *)(param_1 + 0x18) != '\0') {
    FUN_00405994((undefined4 *)PTR_PTR_0047e0bc/*"¸UD"*/,(int *)&local_20);
    piVar1 = FUN_0040aae0((int *)&DAT_0045f458,'\x01',local_20);
    FUN_00403640(piVar1);
    piVar1 = (int *)puStack_30;
  }
  puStack_30 = (undefined1 *)piVar1;
  *(undefined1 *)(local_8 + 0x18) = 1;
  *(undefined1 *)(local_8 + 0x20) = 1;
  FUN_00411b10(*(int **)(local_8 + 0x28),*(undefined4 *)(local_8 + 0x1c));
  FUN_00411b54(*(int **)(local_8 + 0x28),local_1c,0xc);
  if ((local_1c[0] != 0x46464952) || (local_14 != 0x45564157)) {
    FUN_00405994((undefined4 *)PTR_PTR_0047de1c/*" UD"*/,(int *)&local_24);
    piVar1 = FUN_0040aae0((int *)&DAT_0045f458,'\x01',local_24);
    FUN_00403640(piVar1);
  }
  FUN_00402b44(&local_10,8,0);
  (**(code **)(**(int **)(local_8 + 0x28) + 4))(*(int **)(local_8 + 0x28),&local_10,8);
  while( true ) {
    if (local_10 == 0) break;
    if (local_10 == 0x20746d66) {
      FUN_0045fbfc();
    }
    else if (local_10 == 0x61746164) {
      FUN_0045fc34();
    }
    else {
      (**(code **)(**(int **)(local_8 + 0x28) + 0xc))(*(int **)(local_8 + 0x28),local_c,1);
    }
    FUN_00402b44(&local_10,8,0);
    (**(code **)(**(int **)(local_8 + 0x28) + 4))(*(int **)(local_8 + 0x28),&local_10,8);
  }
  *in_FS_OFFSET = uStack_38;
  puStack_30 = &LAB_0045fdcd;
  puStack_34 = (undefined1 *)0x45fdc5;
  FUN_00403bb0((int *)&local_24,2);
  return;
}


// rea decompile_all
// name: FUN_0045fdd4
// address: 0x45fdd4
// body: available
// range: 0x45fdd4-0x45fe26 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045fdd4(void)

{
  int in_stack_00000004;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0x20746d66;
  local_8 = *(undefined4 *)(*(int *)(in_stack_00000004 + -4) + 0xc);
  FUN_00411b8c(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x28),&local_c,8);
  FUN_00411b8c(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x28),
               *(undefined4 *)(*(int *)(in_stack_00000004 + -4) + 8),
               *(int *)(*(int *)(in_stack_00000004 + -4) + 0xc));
  return;
}


// rea decompile_all
// name: FUN_0045fe28
// address: 0x45fe28
// body: available
// range: 0x45fe28-0x45fe81 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045fe28(void)

{
  undefined4 uVar1;
  int in_stack_00000004;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_00411b00(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x28));
  *(undefined4 *)(*(int *)(in_stack_00000004 + -4) + 0x14) = uVar1;
  local_c = 0x61746164;
  local_8 = 0;
  FUN_00411b8c(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x28),&local_c,8);
  uVar1 = FUN_00411b00(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x28));
  *(undefined4 *)(*(int *)(in_stack_00000004 + -4) + 0x10) = uVar1;
  return;
}


// rea decompile_all
// name: FUN_0045fe84
// address: 0x45fe84
// body: available
// range: 0x45fe84-0x45ff4d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0045fe84(int *param_1)

{
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined1 local_14 [12];
  undefined4 local_8;
  
  puStack_20 = local_14 + 0x10;
  local_1c = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  puStack_24 = &LAB_0045ff4e;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puVar1 = local_14 + 0x10;
  local_8 = param_1;
  if ((char)param_1[6] != '\0') {
    FUN_00405994((undefined4 *)PTR_PTR_0047e0bc/*"¸UD"*/,(int *)&local_18);
    piVar2 = FUN_0040aae0((int *)&DAT_0045f458,'\x01',local_18);
    FUN_00403640(piVar2);
    puVar1 = puStack_20;
  }
  puStack_20 = puVar1;
  iVar3 = (**(code **)(*local_8 + 0x18))();
  if (iVar3 == 0) {
    FUN_00405994((undefined4 *)PTR_PTR_0047e060/*"°UD"*/,(int *)&local_1c);
    piVar2 = FUN_0040aae0((int *)&DAT_0045f458,'\x01',local_1c);
    FUN_00403640(piVar2);
  }
  *(undefined1 *)(local_8 + 6) = 1;
  FUN_00411b10((int *)local_8[10],local_8[7]);
  FUN_00411b8c((int *)local_8[10],local_14,0xc);
  FUN_0045fdd4();
  FUN_0045fe28();
  *in_FS_OFFSET = uStack_28;
  puStack_20 = &LAB_0045ff55;
  puStack_24 = (undefined1 *)0x45ff4d;
  FUN_00403bb0((int *)&local_1c,2);
  return;
}


// rea decompile_all
// name: FUN_0046001c
// address: 0x46001c
// body: available
// range: 0x46001c-0x460040 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046001c(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00481478 = _DAT_00481478 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


// rea decompile_all
// name: FUN_00460970
// address: 0x460970
// body: available
// range: 0x460970-0x4609d6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00460970(undefined4 param_1,int *param_2,int *param_3)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  int *local_c;
  undefined4 local_8;
  
  if (param_2 != (int *)0x0) {
    *param_2 = 0;
  }
  puStack_14 = (undefined1 *)0x460992;
  local_c = param_3;
  local_8 = param_2;
  FUN_00405a4c(param_3);
  puStack_18 = &LAB_004609d7;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_14 = (undefined1 *)((int)register0x00000010 + -4);
  FUN_004059ec(local_8);
  pcVar1 = (code *)FUN_00445d58("DSound.dll","DirectSoundCreate");
  (*pcVar1)();
  *in_FS_OFFSET = param_1;
  FUN_004059ec((int *)&local_c);
  return;
}


// rea decompile_all
// name: FUN_00460a18
// address: 0x460a18
// body: available
// range: 0x460a18-0x460ad0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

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
    FUN_00405994((undefined4 *)PTR_PTR_0047de48/*"øTD"*/,&local_10);
    local_c = local_10;
    local_8 = 0xb;
    piVar2 = &local_c;
    in_stack_ffffffbc = 0;
    FUN_00405994((undefined4 *)PTR_PTR_0047decc/*"@UD"*/,(int *)&local_14);
    uVar3 = FUN_0040ab1c((int)&DAT_004600a0,'\x01',local_14,in_stack_ffffffbc,piVar2);
    FUN_00403640(uVar3);
  }
  *in_FS_OFFSET = in_stack_ffffffbc;
  puStack_3c = &LAB_00460ad8;
  FUN_00403bb0((int *)&local_14,2);
  return;
}


// rea decompile_all
// name: FUN_00460b50
// address: 0x460b50
// body: available
// range: 0x460b50-0x460b9b inclusive
// range: 0x460ba3-0x460ba5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00460b50(int *param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = (undefined1 *)((int)register0x00000010 + -4);
  if ((*(int *)(param_2 + 4) == -0x7787ff6a) && ((char)param_1[5] == '\0')) {
    *(undefined1 *)(param_1 + 5) = 1;
    puStack_10 = &LAB_00460b9c;
    uStack_14 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_14;
    local_8 = param_1;
    (**(code **)(*param_1 + 0x10))();
    *in_FS_OFFSET = uStack_14;
    *(undefined1 *)(local_8 + 5) = 0;
    return;
  }
  return;
}


// rea decompile_all
// name: FUN_00460ba8
// address: 0x460ba8
// body: available
// range: 0x460ba8-0x460ba8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00460ba8(void)

{
  return;
}


// rea decompile_all
// name: FUN_00460bac
// address: 0x460bac
// body: available
// range: 0x460bac-0x460bbe inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00460bac(int param_1,int param_2)

{
  FUN_0040f9e0(*(undefined4 **)(param_1 + 8),param_2);
  return;
}


// rea decompile_all
// name: FUN_00460bc0
// address: 0x460bc0
// body: available
// range: 0x460bc0-0x460bc6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_00460bc0(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 8) + 8);
}


// rea decompile_all
// name: FUN_00460bc8
// address: 0x460bc8
// body: available
// range: 0x460bc8-0x460be8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00460bc8(int param_1,int *param_2)

{
  if (param_1 == 0) {
    FUN_004059ec(param_2);
    return;
  }
  FUN_00405a04(param_2,*(int **)(param_1 + 0x10));
  return;
}


// rea decompile_all
// name: FUN_00460bec
// address: 0x460bec
// body: available
// range: 0x460bec-0x460c61 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00460bec(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd4;
  char **ppcVar2;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  byte *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_1c = auStack_7 + 3;
  local_10 = (byte *)0x0;
  puStack_20 = &LAB_00460c62;
  puStack_24 = (undefined1 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_24;
  FUN_00460bc8(param_1,param_2);
  if (*param_2 == 0) {
    local_c = "IDirectSound";
    local_8 = 0xb;
    ppcVar2 = &local_c;
    in_stack_ffffffd4 = 0;
    FUN_00405994((undefined4 *)PTR_PTR_0047e120/*"(UD"*/,(int *)&local_10);
    uVar1 = FUN_0040ab1c((int)&DAT_004600a0,'\x01',local_10,in_stack_ffffffd4,ppcVar2);
    FUN_00403640(uVar1);
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  puStack_24 = &LAB_00460c69;
  FUN_00403b8c((int *)&local_10);
  return;
}


// rea decompile_all
// name: FUN_00460c88
// address: 0x460c88
// body: available
// range: 0x460c88-0x460ccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int * FUN_00460c88(int *param_1,char param_2,int param_3)

{
  int extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004031e8((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  FUN_00402e78(param_1,'\0',param_3);
  param_1[2] = param_3;
  FUN_0040f884(*(int **)(param_3 + 8),(int)param_1);
  if (cVar1 != '\0') {
    FUN_00403240(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


// rea decompile_all
// name: FUN_00460d0c
// address: 0x460d0c
// body: available
// range: 0x460d0c-0x460e03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00460d0c(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int *local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  puStack_24 = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = 0;
  local_c = 0;
  local_10 = 0;
  local_14 = (int *)0x0;
  puStack_28 = &LAB_00460e04;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  if (param_2 == (int *)0x0) {
    puStack_24 = (undefined1 *)((int)register0x00000010 + -4);
    FUN_00461300((int)param_1,0);
  }
  else {
    uVar2 = FUN_00403020(param_2,(int)&PTR_FUN_0045f3d4);
    if ((char)uVar2 == '\0') {
      uVar2 = FUN_00403020(param_2,(int)&PTR_FUN_0046020c);
      if ((char)uVar2 == '\0') {
        FUN_0041007c(param_1,param_2);
      }
      else {
        FUN_00460ebc((int)param_2,&local_c);
        if (local_c == 0) {
          FUN_00461300((int)param_1,0);
        }
        else {
          FUN_004059ec(&local_8);
          FUN_00460ebc((int)param_2,&local_10);
          piVar1 = (int *)param_1[2];
          FUN_00460bec((int)piVar1,(int *)&local_14);
          iVar3 = (**(code **)(*local_14 + 0x14))();
          FUN_00445edc(piVar1,iVar3);
          if (*(int *)(param_1[2] + 4) == 0) {
            FUN_00461300((int)param_1,local_8);
          }
        }
      }
    }
    else {
      FUN_00461114(param_1,(int)param_2);
    }
  }
  *in_FS_OFFSET = uStack_2c;
  puStack_24 = &LAB_00460e0b;
  puStack_28 = (undefined1 *)0x460df0;
  FUN_004059ec((int *)&local_14);
  puStack_28 = (undefined1 *)0x460e03;
  FUN_00404454((VARIANTARG *)&local_10,"\x0f\x12IDirectSoundBuffer",3);
  return;
}


// rea decompile_all
// name: FUN_00460e20
// address: 0x460e20
// body: available
// range: 0x460e20-0x460ea9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00460e20(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  int *local_c;
  undefined4 local_8;
  
  puStack_1c = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = 0;
  local_c = (int *)0x0;
  puStack_20 = &LAB_00460eaa;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_00461300(param_1,0);
  FUN_004059ec(&local_8);
  piVar1 = *(int **)(param_1 + 8);
  FUN_00460bec((int)piVar1,(int *)&local_c);
  piVar2 = local_c;
  iVar3 = (**(code **)(*local_c + 0xc))();
  FUN_00445edc(piVar1,iVar3);
  iVar3 = *(int *)(*(int *)(param_1 + 8) + 4);
  *(int *)(param_1 + 4) = iVar3;
  if (iVar3 == 0) {
    FUN_00461300(param_1,local_8);
  }
  *in_FS_OFFSET = piVar2;
  FUN_004059ec((int *)&local_c);
  FUN_004059ec(&local_8);
  return;
}


// rea decompile_all
// name: FUN_00460ebc
// address: 0x460ebc
// body: available
// range: 0x460ebc-0x460edc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00460ebc(int param_1,int *param_2)

{
  if (param_1 == 0) {
    FUN_004059ec(param_2);
    return;
  }
  FUN_00405a04(param_2,*(int **)(param_1 + 0xc));
  return;
}


// rea decompile_all
// name: FUN_00460ee0
// address: 0x460ee0
// body: available
// range: 0x460ee0-0x460f55 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00460ee0(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd4;
  char **ppcVar2;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  byte *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_1c = auStack_7 + 3;
  local_10 = (byte *)0x0;
  puStack_20 = &LAB_00460f56;
  puStack_24 = (undefined1 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_24;
  FUN_00460ebc(param_1,param_2);
  if (*param_2 == 0) {
    local_c = "IDirectSoundBuffer";
    local_8 = 0xb;
    ppcVar2 = &local_c;
    in_stack_ffffffd4 = 0;
    FUN_00405994((undefined4 *)PTR_PTR_0047e120/*"(UD"*/,(int *)&local_10);
    uVar1 = FUN_0040ab1c((int)&DAT_00460100,'\x01',local_10,in_stack_ffffffd4,ppcVar2);
    FUN_00403640(uVar1);
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  puStack_24 = &LAB_00460f5d;
  FUN_00403b8c((int *)&local_10);
  return;
}


// rea decompile_all
// name: FUN_00460f80
// address: 0x460f80
// body: available
// range: 0x460f80-0x460f90 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


bool FUN_00460f80(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00460f94(param_1);
  return (uVar1 & 5) != 0;
}


// rea decompile_all
// name: FUN_00460f94
// address: 0x460f94
// body: available
// range: 0x460f94-0x460fe5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00460f94(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  int *local_c [2];
  
  puStack_14 = (undefined1 *)(local_c + 2);
  local_c[0] = (int *)0x0;
  puStack_18 = &LAB_00460fe6;
  puStack_1c = (undefined1 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_1c;
  FUN_00460ee0((int)param_1,(int *)local_c);
  piVar1 = local_c[0];
  iVar2 = (**(code **)(*local_c[0] + 0x24))();
  FUN_00445edc(param_1,iVar2);
  *in_FS_OFFSET = piVar1;
  puStack_1c = &LAB_00460fed;
  FUN_004059ec((int *)local_c);
  return;
}


// rea decompile_all
// name: FUN_00460ff8
// address: 0x460ff8
// body: available
// range: 0x460ff8-0x461096 inclusive
// range: 0x46109e-0x461101 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00460ff8(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_58;
  undefined4 in_stack_ffffffac;
  int *piVar3;
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined1 *puStack_34;
  byte *local_28;
  int local_24;
  int local_20;
  undefined1 local_1c;
  uint local_18;
  uint local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puStack_34 = (undefined1 *)((int)register0x00000010 + -4);
  local_24 = 0;
  local_28 = (byte *)0x0;
  puStack_38 = &LAB_00461102;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  local_8 = param_1;
  FUN_004614ac((int)param_1,param_2,param_4);
  if (param_3 != (undefined4 *)0x0) {
    cVar1 = FUN_00461128(local_8,0,param_4,(int *)&local_18,(int *)&local_10,(int *)&local_14,
                         (int *)&local_c);
    if (cVar1 != '\0') {
      uStackY_58 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStackY_58;
      FUN_004027f0(param_3,local_c,local_14);
      if (local_10 != (undefined4 *)0x0) {
        FUN_004027f0((undefined4 *)((int)param_3 + local_14),local_10,local_18);
      }
      *in_FS_OFFSET = uStackY_58;
      FUN_00461638(local_8);
      return;
    }
    FUN_004059ec(local_8 + 3);
    FUN_00405994((undefined4 *)PTR_PTR_0047e0b8,&local_24);
    local_20 = local_24;
    local_1c = 0xb;
    piVar3 = &local_20;
    in_stack_ffffffac = 0;
    uStackY_58 = 0x4610d3;
    FUN_00405994((undefined4 *)PTR_PTR_0047dfe8/*"HUD"*/,(int *)&local_28);
    uStackY_58 = 0x4610e2;
    uVar2 = FUN_0040ab1c((int)&DAT_00460100,'\x01',local_28,in_stack_ffffffac,piVar3);
    uStackY_58 = 0x4610e7;
    FUN_00403640(uVar2);
  }
  *in_FS_OFFSET = in_stack_ffffffac;
  FUN_00403bb0((int *)&local_28,2);
  return;
}


// rea decompile_all
// name: FUN_00461114
// address: 0x461114
// body: available
// range: 0x461114-0x461125 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00461114(int *param_1,int param_2)

{
  FUN_00460ff8(param_1,*(undefined4 *)(param_2 + 8),*(undefined4 **)(param_2 + 4),
               *(undefined4 *)(param_2 + 0x10));
  return;
}


// rea decompile_all
// name: FUN_00461128
// address: 0x461128
// body: available
// range: 0x461128-0x4611f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00461128(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4,int *param_5,
                 int *param_6,int *param_7)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  _union_2683 local_14;
  
  puStack_24 = (undefined1 *)((int)register0x00000010 + -4);
  local_14._0_4_ = (int *)0x0;
  local_14.decVal.Hi32 = 0;
  puStack_28 = &LAB_004611fa;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_14._8_4_ = param_3;
  local_14._12_4_ = param_2;
  FUN_00460ebc((int)param_1,(int *)&local_14.decVal.Hi32);
  if ((local_14.decVal.Hi32 != 0) && (param_1[0xf] < 1)) {
    FUN_00460ee0((int)param_1,(int *)&local_14);
    iVar1 = (**(code **)(*(int *)local_14._0_4_ + 0x2c))();
    FUN_00445edc(param_1,iVar1);
    if (param_1[1] == 0) {
      iVar1 = param_1[0xf];
      *param_7 = param_1[iVar1 + 0xb];
      *param_5 = param_1[iVar1 + 0xc];
      *param_6 = param_1[iVar1 + 0xd];
      *param_4 = param_1[iVar1 + 0xe];
      param_1[0xf] = param_1[0xf] + 1;
    }
  }
  *in_FS_OFFSET = uStack_2c;
  puStack_24 = &LAB_00461201;
  puStack_28 = (undefined1 *)0x4611f9;
  FUN_00404454((VARIANTARG *)&local_14.n2,"\x0f\x12IDirectSoundBuffer",2);
  return;
}


// rea decompile_all
// name: FUN_0046120c
// address: 0x46120c
// body: available
// range: 0x46120c-0x461297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0046120c(int *param_1,char param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  int *piStack_2c;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  int local_c;
  undefined4 local_8;
  
  puStack_14 = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = (int *)0x0;
  local_c = 0;
  puStack_18 = &LAB_00461298;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if (param_2 == '\0') {
    FUN_00460ee0((int)param_1,&local_c);
    piStack_2c = (int *)local_c;
    iVar1 = (**(code **)(*(int *)local_c + 0x30))();
    FUN_00445edc(param_1,iVar1);
  }
  else {
    puStack_14 = (undefined1 *)((int)register0x00000010 + -4);
    FUN_00460ee0((int)param_1,&local_8);
    piStack_2c = (int *)local_8;
    iVar1 = (**(code **)(*(int *)local_8 + 0x30))();
    FUN_00445edc(param_1,iVar1);
  }
  *in_FS_OFFSET = piStack_2c;
  FUN_00404454((VARIANTARG *)&local_c,"\x0f\x12IDirectSoundBuffer",2);
  return;
}


// rea decompile_all
// name: FUN_004612a8
// address: 0x4612a8
// body: available
// range: 0x4612a8-0x4612f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004612a8(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  undefined4 local_8;
  
  puStack_14 = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = (int *)0x0;
  puStack_18 = &LAB_004612f4;
  puStack_1c = (undefined1 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_1c;
  FUN_00460ee0((int)param_1,&local_8);
  piVar1 = local_8;
  iVar2 = (**(code **)(*local_8 + 0x44))();
  FUN_00445edc(param_1,iVar2);
  *in_FS_OFFSET = piVar1;
  puStack_1c = &LAB_004612fb;
  FUN_004059ec(&local_8);
  return;
}


// rea decompile_all
// name: FUN_00461300
// address: 0x461300
// body: available
// range: 0x461300-0x4613ed inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00461300(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  _union_2683 local_14;
  
  local_14._8_4_ = (int *)0x0;
  local_14.decVal.Hi32 = 0;
  local_14._0_4_ = (int *)0x0;
  puStack_1c = (undefined1 *)0x461317;
  local_14._12_4_ = param_2;
  FUN_00405a4c((int *)param_2);
  puStack_20 = &LAB_004613ee;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  if (*(int **)(param_1 + 0xc) != (int *)local_14._12_4_) {
    puStack_1c = (undefined1 *)((int)register0x00000010 + 0xfffffffc);
    FUN_00405a04((int *)(param_1 + 0xc),(int *)local_14._12_4_);
    FUN_00402b44((undefined4 *)(param_1 + 0x10),0x14,0);
    FUN_004026f0(*(int *)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      *(undefined4 *)(param_1 + 0x10) = 0x14;
      FUN_00460ee0(param_1,(int *)((int)&local_14.n2 + 8));
      (**(code **)(*(int *)local_14._8_4_ + 0xc))();
      FUN_00460ee0(param_1,(int *)((int)&local_14.decVal + 4));
      iVar1 = (**(code **)(*(int *)local_14.decVal.Hi32 + 0x14))();
      if (iVar1 == 0) {
        uVar2 = FUN_004026d8(*(int *)(param_1 + 0x28));
        *(undefined4 *)(param_1 + 0x24) = uVar2;
        FUN_00460ee0(param_1,(int *)&local_14);
        (**(code **)(*(int *)local_14._0_4_ + 0x14))();
      }
    }
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &LAB_004613f5;
  puStack_20 = (undefined1 *)0x4613ed;
  FUN_00404454((VARIANTARG *)&local_14,"\x0f\x12IDirectSoundBuffer",4);
  return;
}


// rea decompile_all
// name: FUN_004613fc
// address: 0x4613fc
// body: available
// range: 0x4613fc-0x461447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004613fc(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  undefined4 local_8;
  
  puStack_14 = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = (int *)0x0;
  puStack_18 = &LAB_00461448;
  puStack_1c = (undefined1 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_1c;
  FUN_00460ee0((int)param_1,&local_8);
  piVar1 = local_8;
  iVar2 = (**(code **)(*local_8 + 0x40))();
  FUN_00445edc(param_1,iVar2);
  *in_FS_OFFSET = piVar1;
  puStack_1c = &LAB_0046144f;
  FUN_004059ec(&local_8);
  return;
}


// rea decompile_all
// name: FUN_00461454
// address: 0x461454
// body: available
// range: 0x461454-0x46149f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00461454(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  undefined4 local_8;
  
  puStack_14 = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = (int *)0x0;
  puStack_18 = &LAB_004614a0;
  puStack_1c = (undefined1 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_1c;
  FUN_00460ee0((int)param_1,&local_8);
  piVar1 = local_8;
  iVar2 = (**(code **)(*local_8 + 0x34))();
  FUN_00445edc(param_1,iVar2);
  *in_FS_OFFSET = piVar1;
  puStack_1c = &LAB_004614a7;
  FUN_004059ec(&local_8);
  return;
}


// rea decompile_all
// name: FUN_004614ac
// address: 0x4614ac
// body: available
// range: 0x4614ac-0x46157c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004614ac(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffa8;
  int *piVar3;
  undefined1 *puStack_50;
  undefined1 *puStack_4c;
  undefined1 *puStack_48;
  byte *local_3c;
  int local_38;
  int local_34;
  undefined1 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_1c;
  undefined4 local_8;
  
  puStack_48 = (undefined1 *)((int)register0x00000010 + -4);
  local_38 = 0;
  local_3c = (byte *)0x0;
  puStack_4c = &LAB_0046157d;
  puStack_50 = (undefined1 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_50;
  local_8 = param_3;
  FUN_00402b44(&local_2c,0x24,0);
  local_2c = 0x24;
  local_28 = 0xe0;
  if (*(char *)(*(int *)(param_1 + 8) + 0x15) == '\0') {
    if (*(char *)(*(int *)(param_1 + 8) + 0xc) != '\0') {
      local_28 = 0x80e0;
    }
  }
  else {
    local_28 = 0x40e0;
  }
  local_24 = local_8;
  local_1c = param_2;
  cVar1 = FUN_00460e20(param_1);
  if (cVar1 == '\0') {
    FUN_00405994((undefined4 *)PTR_PTR_0047e0b8,&local_38);
    local_34 = local_38;
    local_30 = 0xb;
    piVar3 = &local_34;
    in_stack_ffffffa8 = 0;
    FUN_00405994((undefined4 *)PTR_PTR_0047e084/*"8UD"*/,(int *)&local_3c);
    uVar2 = FUN_0040ab1c((int)&DAT_00460100,'\x01',local_3c,in_stack_ffffffa8,piVar3);
    FUN_00403640(uVar2);
  }
  *in_FS_OFFSET = in_stack_ffffffa8;
  puStack_50 = &LAB_00461584;
  FUN_00403bb0((int *)&local_3c,2);
  return;
}


// rea decompile_all
// name: FUN_0046158c
// address: 0x46158c
// body: available
// range: 0x46158c-0x4615d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0046158c(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  undefined4 local_8;
  
  puStack_14 = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = (int *)0x0;
  puStack_18 = &LAB_004615d8;
  puStack_1c = (undefined1 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_1c;
  FUN_00460ee0((int)param_1,&local_8);
  piVar1 = local_8;
  iVar2 = (**(code **)(*local_8 + 0x3c))();
  FUN_00445edc(param_1,iVar2);
  *in_FS_OFFSET = piVar1;
  puStack_1c = &LAB_004615df;
  FUN_004059ec(&local_8);
  return;
}


// rea decompile_all
// name: FUN_004615e4
// address: 0x4615e4
// body: available
// range: 0x4615e4-0x46162b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004615e4(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  undefined4 local_8;
  
  puStack_10 = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = (int *)0x0;
  puStack_14 = &LAB_0046162c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_00460ee0((int)param_1,&local_8);
  piVar1 = local_8;
  iVar2 = (**(code **)(*local_8 + 0x48))();
  FUN_00445edc(param_1,iVar2);
  *in_FS_OFFSET = piVar1;
  puStack_14 = &LAB_00461633;
  uStack_18 = 0x46162b;
  FUN_004059ec(&local_8);
  return;
}


// rea decompile_all
// name: FUN_00461638
// address: 0x461638
// body: available
// range: 0x461638-0x4616bd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00461638(int *param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  int local_c;
  undefined4 local_8;
  
  puStack_18 = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = 0;
  local_c = 0;
  puStack_1c = &LAB_004616be;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00460ebc((int)param_1,&local_8);
  if ((local_8 != 0) && (param_1[0xf] != 0)) {
    param_1[0xf] = param_1[0xf] + -1;
    FUN_00460ee0((int)param_1,&local_c);
    iVar1 = (**(code **)(*(int *)local_c + 0x4c))();
    FUN_00445edc(param_1,iVar1);
  }
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &LAB_004616c5;
  puStack_1c = (undefined1 *)0x4616bd;
  FUN_00404454((VARIANTARG *)&local_c,"\x0f\x12IDirectSoundBuffer",2);
  return;
}


// rea decompile_all
// name: FUN_00461784
// address: 0x461784
// body: available
// range: 0x461784-0x4617de inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int * FUN_00461784(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  int *extraout_ECX;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004031e8((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  iVar1 = FUN_00402e78((int *)&PTR_LAB_0040df80,'\x01',param_3);
  param_1[0x12] = iVar1;
  FUN_00416430(param_1,'\0',param_3);
  *(undefined1 *)(param_1 + 9) = 1;
  FUN_00461d2c((int)param_1,0);
  if (cVar2 != '\0') {
    FUN_00403240(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


// rea decompile_all
// name: FUN_00461824
// address: 0x461824
// body: available
// range: 0x461824-0x461874 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00461824(int param_1,undefined4 param_2,undefined4 param_3,undefined *param_4,int param_5)

{
  undefined4 *puVar1;
  
  FUN_00461878(param_1,param_2,param_3,param_4,param_5);
  puVar1 = (undefined4 *)FUN_004026d8(8);
  *puVar1 = param_4;
  puVar1[1] = param_5;
  FUN_0040f884(*(int **)(param_1 + 0x48),(int)puVar1);
  if (*(char *)(param_1 + 0x44) != '\0') {
    (*(code *)param_4)(param_5,param_1,2);
    (*(code *)param_4)(param_5,param_1,4);
  }
  return;
}


// rea decompile_all
// name: FUN_00461878
// address: 0x461878
// body: available
// range: 0x461878-0x4618d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00461878(int param_1,undefined4 param_2,undefined4 param_3,undefined *param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x48) + 8);
  if (-1 < iVar3 + -1) {
    iVar2 = 0;
    do {
      piVar1 = (int *)FUN_0040f9e0(*(undefined4 **)(param_1 + 0x48),iVar2);
      if (((undefined *)*piVar1 == param_4) && (param_5 == piVar1[1])) {
        FUN_004026f0((int)piVar1);
        FUN_0040f8d0(*(int **)(param_1 + 0x48),iVar2);
        if (*(char *)(param_1 + 0x44) == '\0') {
          return;
        }
        (*(code *)param_4)(param_5,param_1,3);
        return;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}


// rea decompile_all
// name: FUN_004618d8
// address: 0x4618d8
// body: available
// range: 0x4618d8-0x46190c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004618d8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x48) + 8) + -1;
  if (-1 < iVar2) {
    do {
      puVar1 = (undefined4 *)FUN_0040f9e0(*(undefined4 **)(param_1 + 0x48),iVar2);
      (*(code *)*puVar1)(puVar1[1],param_1,param_2);
      iVar2 = iVar2 + -1;
    } while (iVar2 != -1);
  }
  return;
}


// rea decompile_all
// name: FUN_00461988
// address: 0x461988
// body: available
// range: 0x461988-0x4619fa inclusive
// range: 0x461a59-0x461a5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00461988(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = (undefined1 *)((int)register0x00000010 + -4);
  if (*(char *)((int)param_1 + 0x45) == '\0') {
    return;
  }
  puStack_10 = &LAB_00461a52;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  puStack_18 = (undefined1 *)0x4619b5;
  local_8 = param_1;
  FUN_00402ea8((int *)param_1[0x1e]);
  local_8[0x1e] = 0;
  puStack_1c = &LAB_004619fb;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (*(char *)((int)local_8 + 0x25) != '\0') {
    *(undefined1 *)((int)local_8 + 0x25) = 0;
    puStack_18 = (undefined1 *)((int)register0x00000010 + -4);
    (**(code **)(*local_8 + 0x30))();
  }
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &LAB_00461a02;
  puStack_1c = (undefined1 *)0x4619fa;
  FUN_004618d8((int)local_8,CONCAT31((int3)((uint)uStack_20 >> 8),3));
  return;
}


// rea decompile_all
// name: FUN_00461a5c
// address: 0x461a5c
// body: available
// range: 0x461a5c-0x461ba0 inclusive
// range: 0x461bb8-0x461bfb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00461a5c(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  int *piVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffb8;
  undefined4 uStack_40;
  undefined1 *puStack_3c;
  undefined1 *puStack_38;
  undefined1 *puStack_34;
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  byte *local_1c;
  int local_18;
  int local_14;
  undefined1 local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puStack_2c = (undefined1 *)((int)register0x00000010 + -4);
  local_18 = 0;
  local_1c = (byte *)0x0;
  local_c = (undefined4 *)0x0;
  puStack_30 = &LAB_00461bfc;
  puStack_34 = (undefined1 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_34;
  puStack_38 = (undefined1 *)0x461a89;
  local_8 = param_1;
  FUN_00461988(param_1);
  uVar5 = extraout_EDX;
  for (piVar6 = (int *)local_8[1]; piVar6 != (int *)0x0; piVar6 = (int *)piVar6[1]) {
    puStack_38 = (undefined1 *)0x461aa5;
    uVar2 = FUN_00403020(piVar6,(int)&PTR_LAB_00439910/*"´ÈB"*/);
    uVar5 = extraout_EDX_00;
    if ((char)uVar2 != '\0') break;
  }
  if (piVar6 == (int *)0x0) {
    puStack_38 = (undefined1 *)0x461aba;
    FUN_00405994((undefined4 *)PTR_PTR_0047e174/*"`UD"*/,(int *)&local_c);
    puStack_38 = (undefined1 *)0x461ac9;
    piVar3 = FUN_0040aae0((int *)&DAT_004602c0,'\x01',local_c);
    puStack_38 = (undefined1 *)0x461ace;
    FUN_00403640(piVar3);
    uVar5 = extraout_EDX_01;
  }
  puStack_38 = (undefined1 *)0x461ad8;
  FUN_004618d8((int)local_8,CONCAT31((int3)((uint)uVar5 >> 8),1));
  puStack_38 = (undefined1 *)0x461ae0;
  (**(code **)(*local_8 + 0x38))();
  *(undefined1 *)((int)local_8 + 0x45) = 1;
  puStack_3c = &LAB_00461ba1;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  puStack_38 = (undefined1 *)((int)register0x00000010 + -4);
  iVar4 = FUN_00460a18((int *)&PTR_FUN_00461718,'\x01',local_8[10]);
  local_8[0xf] = iVar4;
  *(int **)(iVar4 + 0x18) = local_8;
  *(bool *)(iVar4 + 0xc) = (*(byte *)(local_8 + 0x13) & 1) != 0;
  piVar3 = FUN_00460c88((int *)&PTR_FUN_0046020c,'\x01',iVar4);
  local_8[0x1d] = (int)piVar3;
  cVar1 = FUN_00460e20((int)piVar3);
  if (cVar1 == '\0') {
    FUN_00405994((undefined4 *)PTR_PTR_0047de44/*" UD"*/,&local_18);
    local_14 = local_18;
    local_10 = 0xb;
    piVar3 = &local_14;
    in_stack_ffffffb8 = 0;
    FUN_00405994((undefined4 *)PTR_PTR_0047e084/*"8UD"*/,(int *)&local_1c);
    uVar5 = FUN_0040ab1c((int)&DAT_004602c0,'\x01',local_1c,in_stack_ffffffb8,piVar3);
    FUN_00403640(uVar5);
  }
  *(undefined1 *)(local_8 + 0x11) = 1;
  FUN_00461c8c((int)local_8,piVar6);
  *in_FS_OFFSET = in_stack_ffffffb8;
  uStack_40 = 0x461bc2;
  FUN_004618d8((int)local_8,CONCAT31((int3)((uint)in_stack_ffffffb8 >> 8),2));
  *(undefined1 *)((int)local_8 + 0x25) = 1;
  uStack_40 = 0x461bd1;
  (**(code **)(*local_8 + 0x34))();
  uStack_40 = 0x461bd9;
  FUN_00461c70(local_8,extraout_EDX_02);
  *in_FS_OFFSET = puStack_3c;
  puStack_34 = &LAB_00461c03;
  puStack_38 = (undefined1 *)0x461bf3;
  FUN_00403bb0((int *)&local_1c,2);
  puStack_38 = (undefined1 *)0x461bfb;
  FUN_00403b8c((int *)&local_c);
  return;
}


// rea decompile_all
// name: FUN_00461c70
// address: 0x461c70
// body: available
// range: 0x461c70-0x461c8a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00461c70(int *param_1,undefined4 param_2)

{
  if ((char)param_1[0x11] != '\0') {
    FUN_004618d8((int)param_1,CONCAT31((int3)((uint)param_2 >> 8),4));
    (**(code **)(*param_1 + 0x3c))();
  }
  return;
}


// rea decompile_all
// name: FUN_00461c8c
// address: 0x461c8c
// body: available
// range: 0x461c8c-0x461d1d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00461c8c(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  undefined4 local_8;
  
  puStack_18 = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = (int *)0x0;
  puStack_1c = &LAB_00461d1e;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  *(undefined4 *)(param_1 + 0x40) = param_2;
  FUN_00402ea8(*(int **)(param_1 + 0x78));
  piVar1 = FUN_0044635c((int *)&DAT_00445b1c,'\x01',*(int *)(param_1 + 0x40),0x461910,param_1);
  *(int **)(param_1 + 0x78) = piVar1;
  if (*(char *)(param_1 + 0x44) != '\0') {
    FUN_0042bdd4(*(int **)(param_1 + 0x40));
    piVar1 = *(int **)(param_1 + 0x3c);
    FUN_00460bec((int)piVar1,&local_8);
    iVar2 = (**(code **)(*local_8 + 0x18))();
    FUN_00445edc(piVar1,iVar2);
  }
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &LAB_00461d25;
  puStack_1c = (undefined1 *)0x461d1d;
  FUN_004059ec(&local_8);
  return;
}


// rea decompile_all
// name: FUN_00461d2c
// address: 0x461d2c
// body: available
// range: 0x461d2c-0x461d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00461d2c(int param_1,byte param_2)

{
  int iVar1;
  
  *(byte *)(param_1 + 0x70) = param_2;
  if (*(char *)(param_1 + 0x44) == '\0') {
    *(undefined1 *)(param_1 + 0x4c) = *(undefined1 *)(param_1 + 0x70);
    return;
  }
  *(byte *)(param_1 + 0x4c) =
       ~DAT_0047dd5c & param_2 | ~(~DAT_0047dd5c & 7) & *(byte *)(param_1 + 0x4c);
  iVar1 = *(int *)(param_1 + 0x3c);
  *(bool *)(iVar1 + 0xc) = (*(byte *)(param_1 + 0x4c) & 1) != 0;
  *(bool *)(iVar1 + 0x15) = (*(byte *)(param_1 + 0x4c) & 2) != 0;
  return;
}


// rea decompile_all
// name: FUN_00461e1c
// address: 0x461e1c
// body: available
// range: 0x461e1c-0x461e8e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00461e1c(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_00403020(param_2,(int)&PTR_FUN_00460650);
  if ((char)uVar2 == '\0') {
    FUN_00446530(param_1,param_2);
  }
  else {
    iVar1 = param_1[0xb];
    FUN_00461ec0((int)param_1);
    *(undefined1 *)((int)param_1 + 0x2d) = *(undefined1 *)((int)param_2 + 0x2d);
    FUN_00446608((int)param_1,(uint *)param_2[5]);
    param_1[0xc] = param_2[0xc];
    param_1[10] = param_2[10];
    param_1[0xd] = param_2[0xd];
    param_1[0xe] = param_2[0xe];
    (**(code **)(*(int *)param_1[0xf] + 8))((int *)param_1[0xf],param_2[0xf]);
    if ((char)iVar1 != '\0') {
      FUN_004620e4((int)param_1);
    }
  }
  return;
}


// rea decompile_all
// name: FUN_00461e90
// address: 0x461e90
// body: available
// range: 0x461e90-0x461eaa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_00461e90(int param_1)

{
  if ((*(char *)(param_1 + 0x2c) != '\0') && (*(int *)(param_1 + 0x20) == 0)) {
    FUN_004620e4(param_1);
  }
  return *(undefined4 *)(param_1 + 0x20);
}


// rea decompile_all
// name: FUN_00461eac
// address: 0x461eac
// body: available
// range: 0x461eac-0x461ebe inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00461eac(int param_1)

{
  FUN_00403038(*(int **)(param_1 + 4),(int)&PTR_FUN_00460764);
  return;
}


// rea decompile_all
// name: FUN_00461ec0
// address: 0x461ec0
// body: available
// range: 0x461ec0-0x461f08 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00461ec0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x2c) != '\0') {
    *(undefined1 *)(param_1 + 0x2c) = 0;
    iVar2 = *(int *)(*(int *)(param_1 + 0x24) + 8);
    if (-1 < iVar2 + -1) {
      iVar3 = 0;
      do {
        piVar1 = (int *)FUN_0040f9e0(*(undefined4 **)(param_1 + 0x24),iVar3);
        FUN_00402ea8(piVar1);
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    (**(code **)(**(int **)(param_1 + 0x24) + 8))();
    FUN_00402ea8(*(int **)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  return;
}


// rea decompile_all
// name: FUN_00461f0c
// address: 0x461f0c
// body: available
// range: 0x461f0c-0x461f26 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00461f0c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_00461ec0(param_1);
  iVar1 = FUN_00461eac(param_1);
  uVar2 = FUN_0046238c(iVar1);
  *(char *)(param_1 + 0x2c) = (char)uVar2;
  return;
}


// rea decompile_all
// name: FUN_00461f28
// address: 0x461f28
// body: available
// range: 0x461f28-0x461f88 inclusive
// range: 0x461fa0-0x461fa8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int * FUN_00461f28(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  undefined4 local_8;
  
  local_8 = (int *)0x0;
  puStack_18 = (undefined1 *)0x461f3d;
  iVar1 = FUN_00461e90(param_1);
  if (iVar1 != 0) {
    puStack_18 = (undefined1 *)0x461f48;
    iVar1 = FUN_00461eac(param_1);
    puStack_18 = (undefined1 *)0x461f5d;
    local_8 = FUN_00460c88((int *)&PTR_FUN_0046020c,'\x01',*(int *)(*(int *)(iVar1 + 0x418) + 0x3c))
    ;
    puStack_1c = &LAB_00461f89;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    puStack_18 = (undefined1 *)((int)register0x00000010 + -4);
    uVar2 = FUN_00461e90(param_1);
    (**(code **)(*local_8 + 8))(local_8,uVar2);
    *in_FS_OFFSET = uStack_20;
  }
  return local_8;
}


// rea decompile_all
// name: FUN_00461fac
// address: 0x461fac
// body: available
// range: 0x461fac-0x4620e0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00461fac(int param_1,char param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (*(char *)(param_1 + 0x2c) != '\0') {
    if (*(char *)(param_1 + 0x2d) == '\0') {
      piVar2 = (int *)0x0;
      iVar4 = *(int *)(*(int *)(param_1 + 0x24) + 8);
      if (-1 < iVar4 + -1) {
        iVar5 = 0;
        do {
          piVar3 = (int *)FUN_0040f9e0(*(undefined4 **)(param_1 + 0x24),iVar5);
          bVar1 = FUN_00460f80(piVar3);
          if (!bVar1) {
            piVar2 = (int *)FUN_0040f9e0(*(undefined4 **)(param_1 + 0x24),iVar5);
            break;
          }
          iVar5 = iVar5 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      if (piVar2 == (int *)0x0) {
        if (*(int *)(param_1 + 0x30) == 0) {
          piVar2 = FUN_00461f28(param_1);
          if (piVar2 == (int *)0x0) {
            return;
          }
          FUN_0040f884(*(int **)(param_1 + 0x24),(int)piVar2);
        }
        else if ((int)(*(undefined4 **)(param_1 + 0x24))[2] < *(int *)(param_1 + 0x30)) {
          piVar2 = FUN_00461f28(param_1);
          if (piVar2 == (int *)0x0) {
            return;
          }
          FUN_0040f884(*(int **)(param_1 + 0x24),(int)piVar2);
        }
        else {
          piVar2 = (int *)FUN_0040f9e0(*(undefined4 **)(param_1 + 0x24),0);
          FUN_0040fad4(*(int **)(param_1 + 0x24),0,(*(int **)(param_1 + 0x24))[2] + -1);
        }
      }
      FUN_004615e4(piVar2);
      FUN_00461454(piVar2);
      FUN_004612a8(piVar2);
      FUN_004613fc(piVar2);
      FUN_0046158c(piVar2);
      FUN_0046120c(piVar2,'\0');
      if (param_2 != '\0') {
        while (bVar1 = FUN_00460f80(piVar2), bVar1) {
          Sleep(10);
        }
      }
    }
    else {
      piVar2 = (int *)FUN_00461e90(param_1);
      FUN_004615e4(piVar2);
      piVar2 = (int *)FUN_00461e90(param_1);
      FUN_00461454(piVar2);
      piVar2 = (int *)FUN_00461e90(param_1);
      FUN_0046120c(piVar2,'\x01');
    }
  }
  return;
}


// rea decompile_all
// name: FUN_004620e4
// address: 0x4620e4
// body: available
// range: 0x4620e4-0x462165 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004620e4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (*(int *)(*(int *)(param_1 + 0x3c) + 0x10) != 0) {
    if (*(char *)(param_1 + 0x2c) == '\0') {
      iVar1 = FUN_00461eac(param_1);
      uVar2 = FUN_0046238c(iVar1);
      if ((char)uVar2 != '\0') {
        FUN_00461f0c(param_1);
      }
      if (*(char *)(param_1 + 0x2c) == '\0') {
        return;
      }
    }
    if (*(int *)(param_1 + 0x20) == 0) {
      iVar1 = FUN_00461eac(param_1);
      piVar3 = FUN_00460c88((int *)&PTR_FUN_0046020c,'\x01',*(int *)(*(int *)(iVar1 + 0x418) + 0x3c)
                           );
      *(int **)(param_1 + 0x20) = piVar3;
    }
    FUN_00461114(*(int **)(param_1 + 0x20),*(int *)(param_1 + 0x3c));
    FUN_004612a8(*(int **)(param_1 + 0x20));
    FUN_004613fc(*(int **)(param_1 + 0x20));
    FUN_0046158c(*(int **)(param_1 + 0x20));
  }
  return;
}


// rea decompile_all
// name: FUN_004621b8
// address: 0x4621b8
// body: available
// range: 0x4621b8-0x4621fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004621b8(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 < 0) {
    param_2 = 0;
  }
  if ((param_2 != *(int *)(param_1 + 0x30)) &&
     (*(int *)(param_1 + 0x30) = param_2, *(char *)(param_1 + 0x2c) != '\0')) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x24) + 8);
    if (-1 < iVar2 + -1) {
      iVar3 = 0;
      do {
        piVar1 = (int *)FUN_0040f9e0(*(undefined4 **)(param_1 + 0x24),iVar3);
        FUN_00402ea8(piVar1);
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    (**(code **)(**(int **)(param_1 + 0x24) + 8))();
  }
  return;
}


// rea decompile_all
// name: FUN_00462200
// address: 0x462200
// body: available
// range: 0x462200-0x46221f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00462200(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  *(undefined4 *)(param_1 + 0x38) = param_2;
  if (*(char *)(param_1 + 0x2c) != '\0') {
    piVar1 = (int *)FUN_00461e90(param_1);
    FUN_0046158c(piVar1);
  }
  return;
}


// rea decompile_all
// name: FUN_0046222c
// address: 0x46222c
// body: available
// range: 0x46222c-0x462270 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int * FUN_0046222c(int *param_1,char param_2,int param_3)

{
  int extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004031e8((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  FUN_00410404(param_1,'\0',(int)&PTR_FUN_00460650);
  param_1[0x107] = param_3;
  if (cVar1 != '\0') {
    FUN_00403240(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


// rea decompile_all
// name: FUN_00462274
// address: 0x462274
// body: available
// range: 0x462274-0x462285 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00462274(int param_1,int param_2)

{
  FUN_004105ec(param_1,param_2);
  return;
}


// rea decompile_all
// name: FUN_00462290
// address: 0x462290
// body: available
// range: 0x462290-0x46230b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00462290(int param_1,undefined *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd4;
  undefined **ppuVar3;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  byte *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_1c = auStack_7 + 3;
  local_10 = (byte *)0x0;
  puStack_20 = &LAB_0046230c;
  puStack_24 = (undefined1 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_24;
  iVar1 = FUN_00446638(param_1,param_2);
  if (iVar1 == -1) {
    local_8 = 0xb;
    ppuVar3 = &local_c;
    in_stack_ffffffd4 = 0;
    local_c = param_2;
    FUN_00405994((undefined4 *)PTR_PTR_0047df64/*"XUD"*/,(int *)&local_10);
    uVar2 = FUN_0040ab1c((int)&DAT_004605ec,'\x01',local_10,in_stack_ffffffd4,ppuVar3);
    iVar1 = FUN_00403640(uVar2);
  }
  FUN_00462274(param_1,iVar1);
  *in_FS_OFFSET = in_stack_ffffffd4;
  puStack_24 = &LAB_00462313;
  FUN_00403b8c((int *)&local_10);
  return;
}


// rea decompile_all
// name: FUN_0046231c
// address: 0x46231c
// body: available
// range: 0x46231c-0x46234f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0046231c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_004105e4(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_00462274(param_1,iVar3);
      FUN_00461ec0(iVar2);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *(undefined4 *)(param_1 + 0x418) = 0;
  return;
}


// rea decompile_all
// name: FUN_00462350
// address: 0x462350
// body: available
// range: 0x462350-0x46238a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00462350(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_0046231c(param_1);
  *(undefined4 *)(param_1 + 0x418) = param_2;
  iVar1 = FUN_004105e4(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_00462274(param_1,iVar3);
      FUN_00461f0c(iVar2);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


// rea decompile_all
// name: FUN_0046238c
// address: 0x46238c
// body: available
// range: 0x46238c-0x4623a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_0046238c(int param_1)

{
  if ((*(int *)(param_1 + 0x418) == 0) || (*(char *)(*(int *)(param_1 + 0x418) + 0x44) == '\0')) {
    return 0;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


// rea decompile_all
// name: FUN_004623a4
// address: 0x4623a4
// body: available
// range: 0x4623a4-0x4623cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004623a4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_004105e4(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_00462274(param_1,iVar3);
      FUN_004620e4(iVar2);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


// rea decompile_all
// name: FUN_00462510
// address: 0x462510
// body: available
// range: 0x462510-0x462584 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00462510(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x462521;
  FUN_00410540(param_1);
  puStack_14 = (undefined1 *)0x46252f;
  piVar1 = FUN_00416430((int *)&PTR_FUN_0046241c,'\x01',(int *)0x0);
  puStack_18 = &LAB_00462585;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  piVar1[9] = (int)param_1;
  puStack_14 = (undefined1 *)((int)register0x00000010 + -4);
  FUN_00411d34(param_2,piVar1);
  uVar2 = FUN_0046238c((int)param_1);
  if ((char)uVar2 != '\0') {
    FUN_00462350((int)param_1,param_1[0x106]);
    FUN_004623a4((int)param_1);
  }
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &LAB_0046258c;
  puStack_18 = (undefined1 *)0x462584;
  FUN_00402ea8(piVar1);
  return;
}


// rea decompile_all
// name: FUN_00462678
// address: 0x462678
// body: available
// range: 0x462678-0x4626a6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00462678(int param_1,int param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  int extraout_EDX;
  int iVar1;
  
  iVar1 = param_2;
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_00461878(*(int *)(param_1 + 0x24),param_2,param_3,&LAB_00462640,param_1);
    param_3 = extraout_ECX;
    iVar1 = extraout_EDX;
  }
  *(int *)(param_1 + 0x24) = param_2;
  if (param_2 != 0) {
    FUN_00461824(param_2,iVar1,param_3,&LAB_00462640,param_1);
  }
  return;
}


// rea decompile_all
// name: FUN_00462778
// address: 0x462778
// body: available
// range: 0x462778-0x46277d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00462778(char *param_1,char *param_2)

{
  FUN_004040f8(param_1,param_2);
  return;
}


// rea decompile_all
// name: FUN_0046280c
// address: 0x46280c
// body: available
// range: 0x46280c-0x46288e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0046280c(undefined4 param_1,char *param_2,int *param_3)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  int local_c;
  undefined4 local_8;
  
  puStack_1c = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = (char *)0x0;
  local_c = 0;
  puStack_20 = &LAB_0046288f;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_00403d34(&local_8,CONCAT31((int3)((uint)param_2 >> 8),DAT_0047dd64));
  iVar1 = FUN_00462778(local_8,param_2);
  if (iVar1 == 0) {
    FUN_00403be0(param_3,*(undefined4 **)PTR_DAT_0047e0e0);
  }
  else {
    FUN_00404014((int)param_2,1,iVar1 - 1,&local_c);
    FUN_00408428(local_c,param_3);
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &LAB_00462896;
  puStack_20 = (undefined1 *)0x46288e;
  FUN_00403bb0(&local_c,2);
  return;
}


// rea decompile_all
// name: FUN_004628a0
// address: 0x4628a0
// body: available
// range: 0x4628a0-0x462957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004628a0(undefined4 param_1,uint *param_2,uint *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar3;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  int local_c;
  undefined4 local_8;
  
  puStack_1c = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = (char *)0x0;
  local_c = 0;
  uVar3 = 1;
  puStack_20 = &LAB_00462958;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_00403be0(param_4,*(undefined4 **)PTR_DAT_0047e0e0);
  FUN_00403f1c(param_2,*(uint **)PTR_DAT_0047e0e0);
  if (!(bool)uVar3) {
    FUN_00403f1c(param_3,*(uint **)PTR_DAT_0047e0e0);
    if (!(bool)uVar3) {
      iVar1 = FUN_00462778((char *)param_3,(char *)param_2);
      FUN_00403d34(&local_8,CONCAT31((int3)((uint)extraout_EDX >> 8),DAT_0047dd64));
      iVar2 = FUN_00462778(local_8,(char *)param_2);
      if (((iVar1 != 0) && (iVar2 != 0)) && (iVar1 < iVar2)) {
        FUN_00404014((int)param_2,iVar2 + 1,0x7fffffff,&local_c);
        FUN_00408428(local_c,param_4);
      }
    }
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &LAB_0046295f;
  puStack_20 = (undefined1 *)0x462957;
  FUN_00403bb0(&local_c,2);
  return;
}


// rea decompile_all
// name: FUN_00462968
// address: 0x462968
// body: available
// range: 0x462968-0x4629d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00462968(undefined4 param_1,uint *param_2)

{
  undefined4 *in_FS_OFFSET;
  bool bVar1;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  undefined4 local_8;
  
  puStack_14 = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = (char *)0x0;
  puStack_18 = &LAB_004629d8;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  bVar1 = true;
  FUN_00403f1c(param_2,*(uint **)PTR_DAT_0047e0e0);
  if ((!bVar1) && (FUN_00408428((int)param_2,&local_8), *local_8 == DAT_0047dd60)) {
    FUN_00403e0c((int)local_8);
  }
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &LAB_004629df;
  puStack_18 = (undefined1 *)0x4629d7;
  FUN_00403b8c(&local_8);
  return;
}


// rea decompile_all
// name: FUN_004629e8
// address: 0x4629e8
// body: available
// range: 0x4629e8-0x462a5c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004629e8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_EDX;
  int *in_FS_OFFSET;
  int iVar2;
  int iVar3;
  int iStack_24;
  undefined1 *puStack_20;
  int iStack_1c;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  iStack_1c = (int)register0x00000010 + -4;
  local_8 = 0;
  local_c = 0;
  local_10 = 0;
  puStack_20 = &LAB_00462a5d;
  iStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_24;
  FUN_00403d34(&local_c,CONCAT31((int3)((uint)param_2 >> 8),DAT_0047dd60));
  iVar3 = local_c;
  FUN_00403d34(&local_10,CONCAT31((int3)((uint)extraout_EDX >> 8),DAT_0047dd61));
  iVar2 = local_10;
  FUN_00403ecc(&local_8,3);
  iVar1 = **(int **)(param_1 + 8);
  (**(code **)(iVar1 + 0x50))(*(int **)(param_1 + 8),local_8,iVar1,iVar2,param_2,iVar3);
  *in_FS_OFFSET = iVar2;
  FUN_00403bb0(&local_10,3);
  return;
}


// rea decompile_all
// name: FUN_00462a78
// address: 0x462a78
// body: available
// range: 0x462a78-0x462a83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00462a78(int param_1)

{
  (**(code **)(**(int **)(param_1 + 8) + 100))(*(int **)(param_1 + 8),*(undefined4 *)(param_1 + 4));
  return;
}


// rea decompile_all
// name: FUN_00462be0
// address: 0x462be0
// body: available
// range: 0x462be0-0x462cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00462be0(int param_1,undefined4 param_2,uint *param_3,int *param_4,undefined4 *param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar4;
  int *piVar5;
  undefined1 auStack_2e [6];
  uint *local_1c;
  uint *local_18;
  char *local_14;
  uint *local_10;
  uint *local_c;
  uint *local_8;
  
  local_c = (uint *)0x0;
  local_10 = (uint *)0x0;
  local_14 = (char *)0x0;
  local_18 = (uint *)0x0;
  local_1c = (uint *)0x0;
  local_8 = param_3;
  FUN_00403fc0((int)param_5);
  piVar5 = (int *)*in_FS_OFFSET;
  *in_FS_OFFSET = auStack_2e + -6;
  FUN_00403be0(param_4,param_5);
  iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x14))();
  if ((0 < iVar2) && (iVar2 = FUN_004629e8(param_1,param_2), iVar2 != -1)) {
    do {
      iVar2 = iVar2 + 1;
      iVar3 = (**(code **)(**(int **)(param_1 + 8) + 0x14))();
      if (iVar3 <= iVar2) goto LAB_00462cd1;
      (**(code **)(**(int **)(param_1 + 8) + 0xc))(*(int **)(param_1 + 8),iVar2,&local_1c);
      cVar1 = FUN_00462968(param_1,local_1c);
      uVar4 = cVar1 == '\0';
      if (!(bool)uVar4) goto LAB_00462cd1;
      (**(code **)(**(int **)(param_1 + 8) + 0xc))(*(int **)(param_1 + 8),iVar2,&local_14);
      FUN_0046280c(param_1,local_14,(int *)&local_10);
      FUN_00403f1c(local_10,local_8);
    } while (!(bool)uVar4);
    (**(code **)(**(int **)(param_1 + 8) + 0xc))(*(int **)(param_1 + 8),iVar2,&local_18,&local_c);
    FUN_004628a0(param_1,local_18,local_8,piVar5);
    FUN_00403f1c(local_c,*(uint **)PTR_DAT_0047e0e0);
    if (!(bool)uVar4) {
      FUN_00403be0(param_4,local_c);
    }
  }
LAB_00462cd1:
  *in_FS_OFFSET = piVar5;
  FUN_00403bb0((int *)&local_1c,5);
  FUN_00403b8c((int *)&param_5);
  return;
}


// rea decompile_all
// name: FUN_00462d04
// address: 0x462d04
// body: available
// range: 0x462d04-0x462da5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00462d04(int param_1,undefined4 param_2,uint *param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  int *piVar3;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  undefined4 *local_c;
  undefined4 local_8;
  
  puStack_1c = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = (byte *)0x0;
  local_c = (undefined4 *)0x0;
  puStack_20 = &LAB_00462da6;
  puStack_24 = (undefined1 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_24;
  piVar3 = &local_8;
  FUN_00462be0(param_1,param_2,param_3,piVar3,(undefined4 *)0x0);
  iVar1 = FUN_00403e0c((int)local_8);
  iVar2 = extraout_ECX;
  if (((2 < iVar1) && (*local_8 == 0x30)) && ((local_8[1] == 0x58 || (local_8[1] == 0x78)))) {
    FUN_00404014((int)local_8,3,0x7fffffff,(int *)&local_c);
    FUN_00403e58(&local_8,(undefined4 *)&DAT_00462dc0/*"$"*/,local_c);
    iVar2 = extraout_ECX_00;
  }
  FUN_004085b8(local_8,param_4,iVar2);
  *in_FS_OFFSET = piVar3;
  puStack_24 = &LAB_00462dad;
  FUN_00403bb0((int *)&local_c,2);
  return;
}


// rea decompile_all
// name: FUN_00462dc4
// address: 0x462dc4
// body: available
// range: 0x462dc4-0x462fd2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00462dc4(int param_1,undefined1 *param_2,undefined4 param_3,undefined1 *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  uint *unaff_EBX;
  undefined4 unaff_ESI;
  undefined1 *unaff_EDI;
  int *in_FS_OFFSET;
  undefined1 uVar4;
  bool bVar5;
  bool bVar6;
  undefined1 *local_3c;
  undefined1 *local_38;
  undefined1 *local_34;
  uint *local_30;
  int local_2c;
  undefined1 *local_28;
  undefined1 *local_24;
  undefined4 local_14;
  uint *local_10;
  uint *local_c;
  undefined4 local_8;
  
  local_14 = (char *)0x6;
  do {
    local_c = (uint *)0x0;
    local_14 = local_14 + -1;
  } while (local_14 != (char *)0x0);
  LOCK();
  UNLOCK();
  local_8 = (uint *)0x0;
  local_24 = (undefined1 *)0x462dea;
  FUN_00403fc0((int)param_4);
  local_28 = &LAB_00462fd3;
  local_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&local_2c;
  local_30 = (uint *)0x462e01;
  local_24 = (undefined1 *)((int)register0x00000010 + -4);
  iVar2 = FUN_004629e8(param_1,param_2);
  uVar4 = iVar2 == -1;
  if ((bool)uVar4) {
    local_30 = (uint *)0x462f2d;
    (**(code **)(**(int **)(param_1 + 8) + 0x34))
              (*(int **)(param_1 + 8),*(undefined4 *)PTR_DAT_0047e0e0);
    local_30 = (uint *)0x462f3b;
    FUN_00403d34((int *)&local_30,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),DAT_0047dd60));
    local_38 = (undefined1 *)0x462f4d;
    local_34 = param_2;
    FUN_00403d34((int *)&local_34,CONCAT31((int3)((uint)extraout_EDX_02 >> 8),DAT_0047dd61));
    local_38 = local_34;
    local_3c = (undefined1 *)0x462f5d;
    FUN_00403ecc(&local_2c,3);
    local_3c = (undefined1 *)0x462f68;
    (**(code **)(**(int **)(param_1 + 8) + 0x34))(*(int **)(param_1 + 8),local_2c);
    local_30 = (uint *)0x462f78;
    FUN_00403f1c(local_8,*(uint **)PTR_DAT_0047e0e0);
    if (!(bool)uVar4) {
      local_30 = local_8;
      local_34 = (undefined1 *)0x462f8b;
      FUN_00403d34((int *)&local_3c,CONCAT31((int3)((uint)extraout_EDX_03 >> 8),DAT_0047dd64));
      local_34 = local_3c;
      local_38 = param_4;
      local_3c = (undefined1 *)0x462f9e;
      FUN_00403ecc((int *)&local_38,3);
      local_3c = (undefined1 *)0x462fa9;
      (**(code **)(**(int **)(param_1 + 8) + 0x34))(*(int **)(param_1 + 8),local_38);
    }
  }
  else {
    do {
      iVar2 = iVar2 + 1;
      local_30 = (uint *)0x462e18;
      iVar3 = (**(code **)(**(int **)(param_1 + 8) + 0x14))();
      if (iVar3 <= iVar2) break;
      local_30 = (uint *)0x462e29;
      (**(code **)(**(int **)(param_1 + 8) + 0xc))(*(int **)(param_1 + 8),iVar2,&local_c);
      local_30 = (uint *)0x462e33;
      cVar1 = FUN_00462968(param_1,local_c);
      uVar4 = cVar1 == '\0';
      if (!(bool)uVar4) break;
      local_30 = (uint *)0x462e44;
      (**(code **)(**(int **)(param_1 + 8) + 0xc))(*(int **)(param_1 + 8),iVar2,&local_14);
      local_30 = (uint *)0x462e51;
      FUN_0046280c(param_1,local_14,(int *)&local_10);
      local_30 = (uint *)0x462e5c;
      FUN_00403f1c(local_10,local_8);
    } while (!(bool)uVar4);
    local_30 = (uint *)0x462e66;
    iVar3 = (**(code **)(**(int **)(param_1 + 8) + 0x14))();
    bVar5 = iVar2 == iVar3;
    if (iVar2 < iVar3) {
      local_30 = (uint *)0x462e77;
      (**(code **)(**(int **)(param_1 + 8) + 0xc))
                (*(int **)(param_1 + 8),iVar2,(int)register0x00000010 + -0x18);
      local_30 = (uint *)0x462e81;
      cVar1 = FUN_00462968(param_1,unaff_EBX);
      bVar6 = cVar1 == '\0';
      bVar5 = false;
      if (bVar6) {
        local_30 = (uint *)0x462ee1;
        FUN_00403f1c(local_8,*(uint **)PTR_DAT_0047e0e0);
        if (!bVar6) {
          local_30 = local_8;
          local_34 = (undefined1 *)0x462ef8;
          FUN_00403d34((int *)&local_28,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),DAT_0047dd64));
          local_34 = local_28;
          local_38 = param_4;
          local_3c = (undefined1 *)0x462f0b;
          FUN_00403ecc((int *)&local_24,3);
          local_3c = (undefined1 *)0x462f18;
          (**(code **)(**(int **)(param_1 + 8) + 0x20))(*(int **)(param_1 + 8),iVar2,local_24);
        }
        goto LAB_00462fa9;
      }
    }
    local_30 = (uint *)0x462e95;
    FUN_00403f1c(local_8,*(uint **)PTR_DAT_0047e0e0);
    if (!bVar5) {
      local_30 = local_8;
      local_34 = (undefined1 *)0x462eac;
      FUN_00403d34((int *)((int)register0x00000010 + -0x20),
                   CONCAT31((int3)((uint)extraout_EDX >> 8),DAT_0047dd64));
      local_38 = param_4;
      local_3c = (undefined1 *)0x462ebf;
      local_34 = unaff_EDI;
      FUN_00403ecc((int *)((int)register0x00000010 + -0x1c),3);
      local_3c = (undefined1 *)0x462ecc;
      (**(code **)(**(int **)(param_1 + 8) + 0x54))(*(int **)(param_1 + 8),iVar2,unaff_ESI);
    }
  }
LAB_00462fa9:
  local_30 = (uint *)0x462fb0;
  FUN_00462a78(param_1);
  *in_FS_OFFSET = local_2c;
  local_24 = &LAB_00462fda;
  local_28 = (undefined1 *)0x462fca;
  FUN_00403bb0((int *)&local_3c,0xd);
  local_28 = (undefined1 *)0x462fd2;
  FUN_00403b8c((int *)&param_4);
  return;
}


// rea decompile_all
// name: FUN_00462fe4
// address: 0x462fe4
// body: available
// range: 0x462fe4-0x46302f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00462fe4(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar1;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  undefined4 local_8;
  
  puStack_18 = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = (undefined1 *)0x0;
  puStack_1c = &LAB_00463030;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_004084dc(param_4,&local_8);
  puVar1 = local_8;
  FUN_00462dc4(param_1,param_2,param_3,local_8);
  *in_FS_OFFSET = puVar1;
  puStack_1c = &LAB_00463037;
  uStack_20 = 0x46302f;
  FUN_00403b8c(&local_8);
  return;
}


// rea decompile_all
// name: FUN_004631d4
// address: 0x4631d4
// body: available
// range: 0x4631d4-0x46322e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004631d4(int param_1,int param_2,int param_3,undefined1 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int local_1c [2];
  int local_14 [4];
  
  FUN_0040ed94(0,0,0x17,local_14,0x3ff);
  piVar2 = local_14;
  FUN_0040ed60(param_2,param_3,local_1c);
  uVar1 = FUN_00445cc0(local_1c,piVar2);
  if ((char)uVar1 != '\0') {
    *(undefined1 *)(param_1 + param_2 * 0x400 + 4 + param_3) = param_4;
  }
  return;
}


// rea decompile_all
// name: FUN_00463230
// address: 0x463230
// body: available
// range: 0x463230-0x463275 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_00463230(int param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0x7070) < param_3) && (0 < *(int *)(param_1 + 0x7078))) {
    uVar2 = CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  else {
    bVar1 = FUN_00463278(param_1,param_2,param_3);
    if ((0x6f < bVar1) && (bVar1 = FUN_00463278(param_1,param_2,param_3), bVar1 < 0xe0)) {
      return CONCAT31(extraout_var,1);
    }
    uVar2 = 0;
  }
  return uVar2;
}


// rea decompile_all
// name: FUN_00463278
// address: 0x463278
// body: available
// range: 0x463278-0x4632e6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined1 FUN_00463278(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_24 [4];
  int local_14 [2];
  
  FUN_0040ed78(0,*(undefined4 *)(param_1 + 0x708c),0x23f,local_24,0x5fff);
  piVar3 = local_24;
  FUN_0040ed60(param_2,param_3,local_14);
  uVar2 = FUN_00445cc0(local_14,piVar3);
  if ((char)uVar2 == '\0') {
    uVar1 = 0x70;
  }
  else {
    uVar1 = *(undefined1 *)(param_1 + (param_2 / 0x18) * 0x400 + 4 + param_3 / 0x18);
  }
  return uVar1;
}


// rea decompile_all
// name: FUN_004632e8
// address: 0x4632e8
// body: available
// range: 0x4632e8-0x463370 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_004632e8(int param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((byte)(*(char *)(param_1 + param_2 * 0x400 + 4 + param_3) + 4U) < 2) {
    do {
      param_3 = param_3 + 1;
      if (0x3ff < param_3) {
        return 0;
      }
      iVar1 = param_1 + param_2 * 0x400;
      cVar2 = *(char *)(iVar1 + 4 + param_3);
    } while ((1 < (byte)(cVar2 + 7U)) && (1 < (byte)(cVar2 + 2U)));
    uVar3 = CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  else if ((byte)(*(char *)(param_1 + param_2 * 0x400 + 4 + param_3) + 7U) < 2) {
    do {
      param_3 = param_3 + -1;
      if (param_3 < *(int *)(param_1 + 0x708c) / 0x18) {
        return 0;
      }
      iVar1 = param_1 + param_2 * 0x400;
    } while (3 < (byte)(*(char *)(iVar1 + 4 + param_3) + 4U));
    uVar3 = CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return uVar3;
}


// rea decompile_all
// name: FUN_004635f4
// address: 0x4635f4
// body: available
// range: 0x4635f4-0x46368c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_004635f4(int *param_1,char param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,undefined4 *param_9)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_2c;
  undefined1 *puStackY_28;
  undefined1 *puStackY_24;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  if (param_2 != '\0') {
    puStackY_24 = (undefined1 *)0x463606;
    param_1 = (int *)FUN_004031e8((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
  }
  puStackY_24 = (undefined1 *)0x463614;
  FUN_00403fc0((int)param_9);
  puStackY_28 = &LAB_0046368d;
  uStackY_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_2c;
  puStackY_24 = (undefined1 *)((int)register0x00000010 + -4);
  FUN_00402e78(param_1,'\0',extraout_ECX_00);
  FUN_00403be0(param_1 + 9,param_9);
  param_1[4] = param_8;
  param_1[5] = param_7;
  param_1[6] = param_6;
  param_1[7] = param_5;
  param_1[8] = param_4;
  if (param_3 != 0) {
    iVar1 = *(int *)(param_3 + 8);
    *(int **)(iVar1 + 0xc) = param_1;
    param_1[2] = iVar1;
    *(int **)(param_3 + 8) = param_1;
    param_1[3] = param_3;
    param_1[1] = *(int *)(param_3 + 4);
    uVar2 = FUN_00464c10((int)param_1);
    *(char *)(param_1 + 10) = (char)uVar2;
  }
  *in_FS_OFFSET = uStackY_2c;
  puStackY_24 = &LAB_00463694;
  puStackY_28 = (undefined1 *)0x46368c;
  FUN_00403b8c((int *)&param_9);
  return;
}


// rea decompile_all
// name: FUN_00463da0
// address: 0x463da0
// body: available
// range: 0x463da0-0x463dc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00463da0(int param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0x29) = 1;
  iVar1 = 0;
  do {
    if (param_1 == *(int *)(*(int *)(param_1 + 4) + 0xc18 + iVar1 * 4)) {
      *(undefined4 *)(*(int *)(param_1 + 4) + 0xc18 + iVar1 * 4) = 0;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x10);
  return;
}


// rea decompile_all
// name: FUN_00463ddc
// address: 0x463ddc
// body: available
// range: 0x463ddc-0x464393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00463ddc(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_1c [4];
  
  uVar2 = FUN_00464c10((int)param_1);
  if (((char)uVar2 != '\0') && (*(char *)(param_1 + 10) == '\0')) {
    iVar7 = -5;
    iVar6 = 3;
    uVar2 = *(undefined4 *)(param_1[1] + 0xbbc);
    FUN_00464af4((int)param_1,1,1,local_1c);
    iVar5 = (int)-param_1[7] >> 1;
    if (iVar5 < 0) {
      iVar5 = iVar5 + (uint)((-param_1[7] & 1) != 0);
    }
    FUN_0046a118(0x52,5,iVar5,*(int *)(param_1[1] + 0x24),local_1c,uVar2,iVar6,iVar7);
    iVar5 = FUN_00402b64(2);
    FUN_0046a880(param_1[6],iVar5 + 0x19,(int *)param_1[1]);
  }
  uVar2 = FUN_00464c10((int)param_1);
  *(char *)(param_1 + 10) = (char)uVar2;
  if ((4 < (int)param_1[4]) || (*(int *)(param_1[1] + 0xbfc) == 0)) {
    uVar2 = FUN_00464c10((int)param_1);
    if ((char)uVar2 == '\0') {
      param_1[8] = param_1[8] + 1;
    }
  }
  uVar2 = FUN_00464c10((int)param_1);
  if (((char)uVar2 != '\0') && (1 < (int)param_1[8])) {
    param_1[8] = param_1[8] + -1;
  }
  uVar2 = FUN_00464c10((int)param_1);
  if (((char)uVar2 != '\0') && ((int)param_1[8] < 1)) {
    param_1[8] = param_1[8] + 1;
  }
  uVar2 = FUN_00464c10((int)param_1);
  if (((char)uVar2 != '\0') && (2 < (int)param_1[7])) {
    param_1[7] = param_1[7] + -1;
  }
  uVar2 = FUN_00464c10((int)param_1);
  if (((char)uVar2 != '\0') && ((int)param_1[7] < -2)) {
    param_1[7] = param_1[7] + 1;
  }
  iVar5 = param_1[7];
  if (iVar5 < 0) {
    iVar5 = FUN_00445cb0(iVar5,-0x18);
    param_1[7] = iVar5;
  }
  else {
    iVar5 = FUN_00445cb8(iVar5,0x18);
    param_1[7] = iVar5;
  }
  iVar5 = param_1[8];
  if (iVar5 < 0) {
    iVar5 = FUN_00445cb0(iVar5,-0x18);
    param_1[8] = iVar5;
  }
  else {
    iVar5 = FUN_00445cb8(iVar5,0x18);
    param_1[8] = iVar5;
  }
  iVar5 = param_1[8];
  if ((0 < iVar5) && (-1 < iVar5)) {
    iVar5 = iVar5 + 1;
    do {
      uVar2 = FUN_004648c4((int)param_1,3);
      if ((char)uVar2 != '\0') break;
      param_1[6] = param_1[6] + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  iVar5 = param_1[8];
  if ((iVar5 < 0) && (iVar5 < 1)) {
    iVar5 = iVar5 + -1;
    do {
      uVar2 = FUN_004648c4((int)param_1,2);
      if ((char)uVar2 != '\0') break;
      param_1[6] = param_1[6] + -1;
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0);
  }
  uVar2 = FUN_004648c4((int)param_1,3);
  if ((char)uVar2 != '\0') {
    ppuVar3 = (undefined **)FUN_00402df0(param_1);
    if (((ppuVar3 == &PTR_LAB_0046351c/*"àLF"*/) && (10 < (int)param_1[8])) &&
       ((~param_1[0xc] - 0xc < 2 || (~param_1[0xc] == 0x13)))) {
      iVar5 = FUN_00445cb8(param_1[8] + -0xb,4);
      param_1[0xc] = iVar5 + 7;
    }
    param_1[8] = 0;
    iVar5 = param_1[4];
    cVar1 = FUN_00463278(*(int *)(param_1[1] + 0x2c),
                         *(int *)(param_1[1] + 0x38 + iVar5 * 0x24) + param_1[5],
                         *(int *)(param_1[1] + 0x3c + iVar5 * 0x24) + param_1[6] +
                         *(int *)(param_1[1] + 0x44 + iVar5 * 0x24) + 1);
    if (cVar1 == -0x29) {
      uVar2 = FUN_004648c4((int)param_1,0);
      if ((char)uVar2 == '\0') {
        param_1[5] = param_1[5] + -1;
      }
    }
    iVar5 = param_1[4];
    cVar1 = FUN_00463278(*(int *)(param_1[1] + 0x2c),
                         *(int *)(param_1[1] + 0x38 + iVar5 * 0x24) + param_1[5],
                         *(int *)(param_1[1] + 0x3c + iVar5 * 0x24) + param_1[6] +
                         *(int *)(param_1[1] + 0x44 + iVar5 * 0x24) + 1);
    if (cVar1 == -0x28) {
      uVar2 = FUN_004648c4((int)param_1,1);
      if ((char)uVar2 == '\0') {
        param_1[5] = param_1[5] + 1;
      }
    }
    iVar5 = param_1[4];
    cVar1 = FUN_00463278(*(int *)(param_1[1] + 0x2c),
                         *(int *)(param_1[1] + 0x38 + iVar5 * 0x24) + param_1[5] +
                         *(int *)(param_1[1] + 0x40 + iVar5 * 0x24),
                         *(int *)(param_1[1] + 0x3c + iVar5 * 0x24) + param_1[6] +
                         *(int *)(param_1[1] + 0x44 + iVar5 * 0x24) + 1);
    if (cVar1 == -0x29) {
      uVar2 = FUN_004648c4((int)param_1,0);
      if ((char)uVar2 == '\0') {
        param_1[5] = param_1[5] + -1;
      }
    }
    iVar5 = param_1[4];
    cVar1 = FUN_00463278(*(int *)(param_1[1] + 0x2c),
                         *(int *)(param_1[1] + 0x38 + iVar5 * 0x24) + param_1[5] +
                         *(int *)(param_1[1] + 0x40 + iVar5 * 0x24),
                         *(int *)(param_1[1] + 0x3c + iVar5 * 0x24) + param_1[6] +
                         *(int *)(param_1[1] + 0x44 + iVar5 * 0x24) + 1);
    if (cVar1 == -0x28) {
      uVar2 = FUN_004648c4((int)param_1,1);
      if ((char)uVar2 == '\0') {
        param_1[5] = param_1[5] + 1;
      }
    }
  }
  uVar2 = FUN_004648c4((int)param_1,2);
  if (((char)uVar2 != '\0') && (*(int *)(param_1[1] + 0xbfc) == 0)) {
    iVar5 = (int)param_1[8] >> 1;
    if (iVar5 < 0) {
      iVar5 = iVar5 + (uint)((param_1[8] & 1) != 0);
    }
    param_1[8] = -iVar5;
    iVar5 = (int)param_1[7] >> 1;
    if (iVar5 < 0) {
      iVar5 = iVar5 + (uint)((param_1[7] & 1) != 0);
    }
    param_1[7] = iVar5;
  }
  iVar5 = param_1[7];
  if ((iVar5 < 0) && (iVar5 < 1)) {
    iVar5 = iVar5 + -1;
    do {
      uVar2 = FUN_004648c4((int)param_1,0);
      if ((char)uVar2 == '\0') {
        param_1[5] = param_1[5] + -1;
      }
      else {
        param_1[7] = 0;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0);
  }
  iVar5 = param_1[7];
  if ((0 < iVar5) && (-1 < iVar5)) {
    iVar5 = iVar5 + 1;
    do {
      uVar2 = FUN_004648c4((int)param_1,1);
      if ((char)uVar2 == '\0') {
        param_1[5] = param_1[5] + 1;
      }
      else {
        param_1[7] = 0;
      }
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if ((4 < (int)param_1[4]) || (*(int *)(param_1[1] + 0xbfc) == 0)) {
    uVar2 = FUN_004648c4((int)param_1,3);
    if ((char)uVar2 != '\0') {
      if (0 < (int)param_1[7]) {
        param_1[7] = param_1[7] + -1;
      }
      if (1 < (int)param_1[7]) {
        param_1[7] = param_1[7] + -1;
      }
      if (((int)param_1[4] < 10) &&
         (*(int *)(param_1[1] + 0x48 + param_1[4] * 0x24) < (int)param_1[7])) {
        param_1[7] = param_1[7] + -1;
      }
      if ((int)param_1[7] < 0) {
        param_1[7] = param_1[7] + 1;
      }
      if ((int)param_1[7] < -1) {
        param_1[7] = param_1[7] + 1;
      }
      if (((int)param_1[4] < 10) &&
         (iVar5 = *(int *)(param_1[1] + 0x48 + param_1[4] * 0x24),
         -param_1[7] != iVar5 && (int)param_1[7] <= -iVar5)) {
        param_1[7] = param_1[7] + 1;
      }
      cVar1 = FUN_00463278(*(int *)(param_1[1] + 0x2c),param_1[5],
                           *(int *)(param_1[1] + 0x3c + param_1[4] * 0x24) + param_1[6] +
                           *(int *)(param_1[1] + 0x44 + param_1[4] * 0x24) + 1);
      if ((byte)(cVar1 + 0x27U) < 3) {
        if (0 < (int)param_1[7]) {
          param_1[7] = param_1[7] + -1;
        }
        if (1 < (int)param_1[7]) {
          param_1[7] = param_1[7] + -1;
        }
        if (((int)param_1[4] < 10) &&
           (*(int *)(param_1[1] + 0x48 + param_1[4] * 0x24) < (int)param_1[7])) {
          param_1[7] = param_1[7] + -1;
        }
        if ((int)param_1[7] < 0) {
          param_1[7] = param_1[7] + 1;
        }
        if ((int)param_1[7] < -1) {
          param_1[7] = param_1[7] + 1;
        }
        if (((int)param_1[4] < 10) &&
           (iVar5 = *(int *)(param_1[1] + 0x48 + param_1[4] * 0x24),
           -param_1[7] != iVar5 && (int)param_1[7] <= -iVar5)) {
          param_1[7] = param_1[7] + 1;
        }
        if (0 < (int)param_1[7]) {
          param_1[7] = param_1[7] + -1;
        }
        if (1 < (int)param_1[7]) {
          param_1[7] = param_1[7] + -1;
        }
        if (((int)param_1[4] < 10) &&
           (*(int *)(param_1[1] + 0x48 + param_1[4] * 0x24) < (int)param_1[7])) {
          param_1[7] = param_1[7] + -1;
        }
        if ((int)param_1[7] < 0) {
          param_1[7] = param_1[7] + 1;
        }
        if ((int)param_1[7] < -1) {
          param_1[7] = param_1[7] + 1;
        }
        if (((int)param_1[4] < 10) &&
           (iVar5 = *(int *)(param_1[1] + 0x48 + param_1[4] * 0x24),
           -param_1[7] != iVar5 && (int)param_1[7] <= -iVar5)) {
          param_1[7] = param_1[7] + 1;
        }
        uVar4 = *(uint *)(param_1[1] + 0xbe4) & 0x80000001;
        if ((int)uVar4 < 0) {
          uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
        }
        if (uVar4 == 0) {
          if (0 < (int)param_1[7]) {
            param_1[7] = param_1[7] + -1;
          }
          if (1 < (int)param_1[7]) {
            param_1[7] = param_1[7] + -1;
          }
          if (((int)param_1[4] < 10) &&
             (*(int *)(param_1[1] + 0x48 + param_1[4] * 0x24) < (int)param_1[7])) {
            param_1[7] = param_1[7] + -1;
          }
          if ((int)param_1[7] < 0) {
            param_1[7] = param_1[7] + 1;
          }
          if ((int)param_1[7] < -1) {
            param_1[7] = param_1[7] + 1;
          }
          if (((int)param_1[4] < 10) &&
             (iVar5 = *(int *)(param_1[1] + 0x48 + param_1[4] * 0x24),
             -param_1[7] != iVar5 && (int)param_1[7] <= -iVar5)) {
            param_1[7] = param_1[7] + 1;
          }
        }
      }
    }
  }
  if ((*(int *)(param_1[1] + 0xbc4) == 2) &&
     ((uVar4 = (int)param_1[7] >> 0x1f, 0xc < (int)((param_1[7] ^ uVar4) - uVar4) ||
      ((int)param_1[8] < -0xf)))) {
    FUN_00402b64(3);
    FUN_00402b64(5);
    FUN_00469e60();
  }
  return;
}


// rea decompile_all
// name: FUN_00464394
// address: 0x464394
// body: available
// range: 0x464394-0x4643c8 inclusive
// range: 0x464408-0x46484f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined ** FUN_00464394(undefined4 *param_1)

{
  byte bVar1;
  undefined **ppuVar2;
  undefined4 uVar3;
  int iVar4;
  
  bVar1 = FUN_00463278(*(int *)(param_1[1] + 0x2c),param_1[5],param_1[6]);
  ppuVar2 = (undefined **)(bVar1 - 0xe0);
  if (ppuVar2 < (undefined **)0x17) {
    ppuVar2 = (undefined **)CONCAT31((int3)((uint)ppuVar2 >> 8),*(undefined1 *)(bVar1 + 0x4642e9));
    switch(bVar1) {
    case 0xe0:
    case 0xf4:
    case 0xf5:
      FUN_0046a880(param_1[6],0x1e,(int *)param_1[1]);
      FUN_00464850((int)param_1,0,-0x14,'\0','\x01',0);
      uVar3 = FUN_004648c4((int)param_1,2);
      if ((char)uVar3 == '\0') {
        param_1[6] = param_1[6] + -1;
      }
      param_1[5] = ((int)param_1[5] / 0x18) * 0x18 + 0xb;
      if ((4 < (int)param_1[4]) && ((int)param_1[4] < 10)) {
        uVar3 = FUN_0046aef4(param_1[0xd]);
        param_1[7] = uVar3;
      }
      ppuVar2 = (undefined **)FUN_00469e60();
      return ppuVar2;
    case 0xe1:
      FUN_0046a880(param_1[6],0x1e,(int *)param_1[1]);
      uVar3 = FUN_004648c4((int)param_1,2);
      if ((char)uVar3 == '\0') {
        param_1[6] = param_1[6] + -1;
      }
      FUN_00464850((int)param_1,-10,-0xf,'\0','\x01',0);
      param_1[6] = ((int)param_1[6] / 0x18) * 0x18 + 0xb;
      iVar4 = 0x18;
      do {
        uVar3 = FUN_00464b50((int)param_1);
        if ((char)uVar3 != '\0') {
          param_1[6] = param_1[6] + -1;
        }
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      ppuVar2 = (undefined **)FUN_00469e60();
      return ppuVar2;
    case 0xe2:
      FUN_0046a880(param_1[6],0x1e,(int *)param_1[1]);
      uVar3 = FUN_004648c4((int)param_1,2);
      if ((char)uVar3 == '\0') {
        param_1[6] = param_1[6] + -1;
      }
      FUN_00464850((int)param_1,10,-0xf,'\0','\x01',0);
      param_1[6] = ((int)param_1[6] / 0x18) * 0x18 + 0xb;
      iVar4 = 0x18;
      do {
        uVar3 = FUN_00464b50((int)param_1);
        if ((char)uVar3 != '\0') {
          param_1[6] = param_1[6] + -1;
        }
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      ppuVar2 = (undefined **)FUN_00469e60();
      return ppuVar2;
    case 0xe3:
      FUN_0046a880(param_1[6],0x1e,(int *)param_1[1]);
      FUN_00464850((int)param_1,-0x14,2,'\0','\x01',0);
      param_1[6] = ((int)param_1[6] / 0x18) * 0x18 + 0xb;
      iVar4 = 0x18;
      do {
        uVar3 = FUN_00464b50((int)param_1);
        if ((char)uVar3 != '\0') {
          param_1[6] = param_1[6] + -1;
        }
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      ppuVar2 = (undefined **)FUN_00469e60();
      return ppuVar2;
    case 0xe4:
      FUN_0046a880(param_1[6],0x1e,(int *)param_1[1]);
      FUN_00464850((int)param_1,0x14,-2,'\0','\x01',0);
      param_1[6] = ((int)param_1[6] / 0x18) * 0x18 + 0xb;
      iVar4 = 0x18;
      do {
        uVar3 = FUN_00464b50((int)param_1);
        if ((char)uVar3 != '\0') {
          param_1[6] = param_1[6] + -1;
        }
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      ppuVar2 = (undefined **)FUN_00469e60();
      return ppuVar2;
    case 0xe5:
      FUN_0046a880(param_1[6],0x1e,(int *)param_1[1]);
      FUN_00464850((int)param_1,0,0xf,'\0','\x01',0);
      param_1[5] = ((int)param_1[5] / 0x18) * 0x18 + 0xb;
      if ((4 < (int)param_1[4]) && ((int)param_1[4] < 10)) {
        uVar3 = FUN_0046aef4(param_1[0xd]);
        param_1[7] = uVar3;
      }
      ppuVar2 = (undefined **)FUN_00469e60();
      return ppuVar2;
    case 0xef:
      iVar4 = param_1[4];
      if ((iVar4 < 10) &&
         (iVar4 = *(int *)(param_1[1] + 0x3c + iVar4 * 0x24) + param_1[6] +
                  *(int *)(param_1[1] + 0x44 + iVar4 * 0x24), ppuVar2 = (undefined **)(iVar4 / 0x18)
         , 8 < iVar4 % 0x18)) {
        FUN_00467228((int)param_1);
        param_1[8] = 0xfffffff6;
        param_1[7] = 0;
        return (undefined **)0x0;
      }
      break;
    case 0xf3:
      FUN_00469e60();
      iVar4 = (int)param_1[7] >> 1;
      if (iVar4 < 0) {
        iVar4 = iVar4 + (uint)((param_1[7] & 1) != 0);
      }
      param_1[7] = iVar4;
      param_1[8] = param_1[8] + -4;
      if ((4 < (int)param_1[4]) && ((int)param_1[4] < 10)) {
        uVar3 = FUN_0046aef4(param_1[0xd]);
        param_1[7] = uVar3;
      }
      ppuVar2 = (undefined **)FUN_00402df0(param_1);
      if (ppuVar2 == &PTR_LAB_0046351c/*"àLF"*/) {
        param_1[0xc] = 5;
        return &PTR_LAB_0046351c/*"àLF"*/;
      }
      break;
    case 0xf6:
      if (((int)param_1[4] < 10) &&
         (iVar4 = *(int *)(param_1[1] + 0x3c + param_1[4] * 0x24) + param_1[6],
         ppuVar2 = (undefined **)(iVar4 / 0x18), iVar4 % 0x18 < 0xe)) {
        FUN_00467228((int)param_1);
        param_1[8] = 5;
        ppuVar2 = (undefined **)0x0;
        param_1[7] = 0;
      }
    }
  }
  return ppuVar2;
}


// rea decompile_all
// name: FUN_00464850
// address: 0x464850
// body: available
// range: 0x464850-0x4648c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00464850(int param_1,int param_2,int param_3,char param_4,char param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  
  if (((4 < *(int *)(param_1 + 0x10)) || (param_4 != '\x01')) ||
     ((*(int *)(*(int *)(param_1 + 4) + 0xbf0) < 1 && (*(int *)(param_1 + 0x10) != 3)))) {
    uVar2 = param_6 + 1;
    if (param_5 == '\0') {
      iVar1 = FUN_00402b64(uVar2);
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + param_2 + iVar1;
      iVar1 = FUN_00402b64(uVar2);
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + iVar1 + param_3;
    }
    else {
      iVar1 = FUN_00402b64(uVar2);
      *(int *)(param_1 + 0x1c) = param_2 + iVar1;
      iVar1 = FUN_00402b64(uVar2);
      *(int *)(param_1 + 0x20) = iVar1 + param_3;
    }
  }
  return;
}


// rea decompile_all
// name: FUN_004648c4
// address: 0x4648c4
// body: available
// range: 0x4648c4-0x464a94 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_004648c4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    uVar2 = FUN_00463230(*(int *)(*(int *)(param_1 + 4) + 0x2c),
                         *(int *)(*(int *)(param_1 + 4) + 0x38 + *(int *)(param_1 + 0x10) * 0x24) +
                         *(int *)(param_1 + 0x14) + -1,
                         *(int *)(*(int *)(param_1 + 4) + 0x3c + *(int *)(param_1 + 0x10) * 0x24) +
                         *(int *)(param_1 + 0x18));
    if ((char)uVar2 == '\0') {
      iVar1 = *(int *)(param_1 + 0x10);
      uVar2 = FUN_00463230(*(int *)(*(int *)(param_1 + 4) + 0x2c),
                           *(int *)(*(int *)(param_1 + 4) + 0x38 + iVar1 * 0x24) +
                           *(int *)(param_1 + 0x14) + -1,
                           *(int *)(*(int *)(param_1 + 4) + 0x3c + iVar1 * 0x24) +
                           *(int *)(param_1 + 0x18) +
                           *(int *)(*(int *)(param_1 + 4) + 0x44 + iVar1 * 0x24));
      if ((char)uVar2 == '\0') {
        return 0;
      }
    }
    uVar2 = CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  else if (param_2 == 1) {
    iVar1 = *(int *)(param_1 + 0x10);
    uVar2 = FUN_00463230(*(int *)(*(int *)(param_1 + 4) + 0x2c),
                         *(int *)(*(int *)(param_1 + 4) + 0x38 + iVar1 * 0x24) +
                         *(int *)(param_1 + 0x14) +
                         *(int *)(*(int *)(param_1 + 4) + 0x40 + iVar1 * 0x24) + 1,
                         *(int *)(*(int *)(param_1 + 4) + 0x3c + iVar1 * 0x24) +
                         *(int *)(param_1 + 0x18));
    if ((char)uVar2 == '\0') {
      iVar1 = *(int *)(param_1 + 0x10);
      uVar2 = FUN_00463230(*(int *)(*(int *)(param_1 + 4) + 0x2c),
                           *(int *)(*(int *)(param_1 + 4) + 0x38 + iVar1 * 0x24) +
                           *(int *)(param_1 + 0x14) +
                           *(int *)(*(int *)(param_1 + 4) + 0x40 + iVar1 * 0x24) + 1,
                           *(int *)(*(int *)(param_1 + 4) + 0x3c + iVar1 * 0x24) +
                           *(int *)(param_1 + 0x18) +
                           *(int *)(*(int *)(param_1 + 4) + 0x44 + iVar1 * 0x24));
      if ((char)uVar2 == '\0') {
        return 0;
      }
    }
    uVar2 = CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  else if (param_2 == 2) {
    uVar2 = FUN_00463230(*(int *)(*(int *)(param_1 + 4) + 0x2c),
                         *(int *)(*(int *)(param_1 + 4) + 0x38 + *(int *)(param_1 + 0x10) * 0x24) +
                         *(int *)(param_1 + 0x14),
                         *(int *)(*(int *)(param_1 + 4) + 0x3c + *(int *)(param_1 + 0x10) * 0x24) +
                         *(int *)(param_1 + 0x18) + -1);
    if ((char)uVar2 == '\0') {
      iVar1 = *(int *)(param_1 + 0x10);
      uVar2 = FUN_00463230(*(int *)(*(int *)(param_1 + 4) + 0x2c),
                           *(int *)(*(int *)(param_1 + 4) + 0x38 + iVar1 * 0x24) +
                           *(int *)(param_1 + 0x14) +
                           *(int *)(*(int *)(param_1 + 4) + 0x40 + iVar1 * 0x24),
                           *(int *)(*(int *)(param_1 + 4) + 0x3c + iVar1 * 0x24) +
                           *(int *)(param_1 + 0x18) + -1);
      if ((char)uVar2 == '\0') {
        return 0;
      }
    }
    uVar2 = CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  else if (param_2 == 3) {
    iVar1 = *(int *)(param_1 + 0x10);
    uVar2 = FUN_00463230(*(int *)(*(int *)(param_1 + 4) + 0x2c),
                         *(int *)(*(int *)(param_1 + 4) + 0x38 + iVar1 * 0x24) +
                         *(int *)(param_1 + 0x14),
                         *(int *)(*(int *)(param_1 + 4) + 0x3c + iVar1 * 0x24) +
                         *(int *)(param_1 + 0x18) +
                         *(int *)(*(int *)(param_1 + 4) + 0x44 + iVar1 * 0x24) + 1);
    if ((char)uVar2 == '\0') {
      iVar1 = *(int *)(param_1 + 0x10);
      uVar2 = FUN_00463230(*(int *)(*(int *)(param_1 + 4) + 0x2c),
                           *(int *)(*(int *)(param_1 + 4) + 0x38 + iVar1 * 0x24) +
                           *(int *)(param_1 + 0x14) +
                           *(int *)(*(int *)(param_1 + 4) + 0x40 + iVar1 * 0x24),
                           *(int *)(*(int *)(param_1 + 4) + 0x3c + iVar1 * 0x24) +
                           *(int *)(param_1 + 0x18) +
                           *(int *)(*(int *)(param_1 + 4) + 0x44 + iVar1 * 0x24) + 1);
      if ((char)uVar2 == '\0') {
        return 0;
      }
    }
    uVar2 = CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


// rea decompile_all
// name: FUN_00464a98
// address: 0x464a98
// body: available
// range: 0x464a98-0x464af0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00464a98(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int local_2c [4];
  int local_1c [4];
  
  piVar2 = local_2c;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = *param_2;
    param_2 = param_2 + 1;
    piVar2 = piVar2 + 1;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  FUN_0040ed94(*(int *)(*(int *)(param_1 + 4) + 0x38 + iVar1 * 0x24) + *(int *)(param_1 + 0x14),
               *(int *)(*(int *)(param_1 + 4) + 0x3c + iVar1 * 0x24) + *(int *)(param_1 + 0x18),
               *(int *)(*(int *)(param_1 + 4) + 0x40 + iVar1 * 0x24),local_1c,
               *(int *)(*(int *)(param_1 + 4) + 0x44 + iVar1 * 0x24));
  FUN_00445ce4(local_1c,local_2c);
  return;
}


// rea decompile_all
// name: FUN_00464af4
// address: 0x464af4
// body: available
// range: 0x464af4-0x464b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00464af4(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  FUN_0040ed94((*(int *)(*(int *)(param_1 + 4) + 0x38 + iVar1 * 0x24) + *(int *)(param_1 + 0x14)) -
               param_2,(*(int *)(*(int *)(param_1 + 4) + 0x3c + iVar1 * 0x24) +
                       *(int *)(param_1 + 0x18)) - param_3,
               *(int *)(*(int *)(param_1 + 4) + 0x40 + iVar1 * 0x24) + param_2 * 2,param_4,
               *(int *)(*(int *)(param_1 + 4) + 0x44 + iVar1 * 0x24) + param_3 * 2);
  return;
}


// rea decompile_all
// name: FUN_00464b50
// address: 0x464b50
// body: available
// range: 0x464b50-0x464c0c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_00464b50(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar3 = FUN_00463230(*(int *)(iVar1 + 0x2c),
                       *(int *)(iVar1 + 0x38 + *(int *)(param_1 + 0x10) * 0x24) +
                       *(int *)(param_1 + 0x14),
                       *(int *)(iVar1 + 0x3c + *(int *)(param_1 + 0x10) * 0x24) +
                       *(int *)(param_1 + 0x18));
  if ((char)uVar3 == '\0') {
    iVar2 = *(int *)(param_1 + 0x10);
    uVar3 = FUN_00463230(*(int *)(iVar1 + 0x2c),
                         *(int *)(iVar1 + 0x38 + iVar2 * 0x24) + *(int *)(param_1 + 0x14) +
                         *(int *)(iVar1 + 0x40 + iVar2 * 0x24),
                         *(int *)(iVar1 + 0x3c + iVar2 * 0x24) + *(int *)(param_1 + 0x18));
    if (((char)uVar3 == '\0') &&
       (uVar3 = FUN_00463230(*(int *)(iVar1 + 0x2c),
                             *(int *)(iVar1 + 0x38 + *(int *)(param_1 + 0x10) * 0x24) +
                             *(int *)(param_1 + 0x14),
                             *(int *)(iVar1 + 0x3c + *(int *)(param_1 + 0x10) * 0x24) +
                             *(int *)(param_1 + 0x18) +
                             *(int *)(iVar1 + 0x44 + *(int *)(param_1 + 0x10) * 0x24)),
       (char)uVar3 == '\0')) {
      iVar2 = *(int *)(param_1 + 0x10);
      uVar3 = FUN_00463230(*(int *)(iVar1 + 0x2c),
                           *(int *)(iVar1 + 0x38 + iVar2 * 0x24) + *(int *)(param_1 + 0x14) +
                           *(int *)(iVar1 + 0x40 + iVar2 * 0x24),
                           *(int *)(iVar1 + 0x3c + iVar2 * 0x24) + *(int *)(param_1 + 0x18) +
                           *(int *)(iVar1 + 0x44 + iVar2 * 0x24));
      if ((char)uVar3 == '\0') {
        return 0;
      }
    }
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


// rea decompile_all
// name: FUN_00464c10
// address: 0x464c10
// body: available
// range: 0x464c10-0x464c35 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_00464c10(int param_1)

{
  char cVar1;
  undefined3 extraout_var;
  
  cVar1 = FUN_00463278(*(int *)(*(int *)(param_1 + 4) + 0x2c),*(int *)(param_1 + 0x14),
                       *(int *)(param_1 + 0x18));
  if ((cVar1 == -0x1a) || ((byte)(cVar1 + 0x18U) < 4)) {
    return CONCAT31(extraout_var,1);
  }
  return 0;
}


// rea decompile_all
// name: FUN_00464c40
// address: 0x464c40
// body: available
// range: 0x464c40-0x464cb8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00464c40(int *param_1,char param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11,undefined4 *param_12)

{
  int extraout_ECX;
  int *in_FS_OFFSET;
  int iStack_2c;
  undefined1 *puStack_28;
  int iStack_24;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  if (param_2 != '\0') {
    iStack_24 = 0x464c52;
    param_1 = (int *)FUN_004031e8((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
  }
  iStack_24 = 0x464c60;
  FUN_00403fc0((int)param_12);
  puStack_28 = &LAB_00464cb9;
  iStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_2c;
  iStack_24 = (int)register0x00000010 + -4;
  FUN_004635f4(param_1,'\0',param_3,param_7,param_8,param_9,param_10,param_11,param_12);
  param_1[0xb] = param_6;
  param_1[0xc] = param_5;
  param_1[0xd] = param_4;
  *in_FS_OFFSET = param_7;
  FUN_00403b8c((int *)&param_12);
  return;
}


// rea decompile_all
// name: FUN_0046511c
// address: 0x46511c
// body: available
// range: 0x46511c-0x46521b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


uint FUN_0046511c(int param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined3 extraout_var;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int local_14 [4];
  
  cVar1 = FUN_00463278(*(int *)(*(int *)(*(int *)(param_4 + -4) + 4) + 0x2c),param_1,param_2);
  uVar3 = CONCAT31(extraout_var,cVar1 + ' ');
  if ((byte)(cVar1 + 0x24U) < 4) {
    uVar3 = 0x48;
    FUN_0040ed94((param_1 / 0x18) * 0x18,(param_2 / 0x18) * 0x18,0x17,local_14,0x17);
    iVar2 = *(int *)(*(int *)(param_4 + -4) + 4);
    uVar3 = FUN_0046aab4(*(int *)(iVar2 + 0x24),*(int *)(iVar2 + 0x28),0x47,local_14,uVar3);
    if (uVar3 == 0) {
      puVar4 = (undefined4 *)0x0;
      iVar2 = FUN_00402b64(2);
      FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(*(int *)(*(int *)(param_4 + -4) + 4) + 0x24)
                   ,0,0,(param_2 / 0x18) * 0x18 + 0xb,(param_1 / 0x18) * 0x18 + 0xb,iVar2 + 0x47,
                   puVar4);
      iVar2 = FUN_00402b64(2);
      uVar3 = FUN_0046a880(param_2,iVar2 + 0x17,*(int **)(*(int *)(param_4 + -4) + 4));
    }
  }
  return uVar3;
}


// rea decompile_all
// name: FUN_00467228
// address: 0x467228
// body: available
// range: 0x467228-0x4673f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int FUN_00467228(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_18 [4];
  
  iVar1 = param_1;
  if ((*(int *)(param_1 + 0x30) != 0x13) && (*(int *)(param_1 + 0x10) != 3)) {
    if ((*(int *)(param_1 + 0x10) == 1) && (iVar1 = FUN_00402b64(2), iVar1 == 0)) {
      return 0;
    }
    if (*(int *)(param_1 + 0x10) < 5) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 0xbf0);
      if (0 < iVar1) {
        return *(int *)(param_1 + 4);
      }
      iVar1 = FUN_00445cb0(0x19,iVar1);
      *(int *)(*(int *)(param_1 + 4) + 0xbf0) = iVar1;
    }
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
    if (*(int *)(param_1 + 0x2c) < 1) {
      *(undefined4 *)(param_1 + 0x30) = 0x13;
      *(undefined4 *)(param_1 + 0x2c) = 0;
      if (*(int *)(param_1 + 0x10) < 5) {
        iVar1 = FUN_00462274(*(int *)(*(int *)(param_1 + 4) + 8),0);
        FUN_00461fac(iVar1,'\0');
      }
      if ((*(int *)(param_1 + 0x10) - 5U < 5) && (*(int *)(*(int *)(param_1 + 4) + 0xbc8) == 0)) {
        iVar1 = FUN_00402b64(2);
        FUN_0046a880(*(int *)(param_1 + 0x18),iVar1 + 2,*(int **)(param_1 + 4));
      }
      iVar1 = *(int *)(param_1 + 0x10) + -10;
      if ((*(int *)(param_1 + 0x10) - 5U < 5) &&
         (iVar1 = *(int *)(param_1 + 4), *(int *)(iVar1 + 0xbc8) == 1)) {
        iVar1 = FUN_0046a880(*(int *)(param_1 + 0x18),4,*(int **)(param_1 + 4));
      }
    }
    else {
      iVar1 = FUN_00402b64(2);
      *(int *)(param_1 + 0x30) = iVar1 + 0x11;
      if (*(int *)(param_1 + 0x10) < 5) {
        iVar1 = FUN_00462274(*(int *)(*(int *)(param_1 + 4) + 8),0);
        FUN_00461fac(iVar1,'\0');
      }
      iVar1 = *(int *)(param_1 + 0x10) + -10;
      if (*(int *)(param_1 + 0x10) - 5U < 5) {
        iVar1 = FUN_00402b64(2);
        iVar1 = FUN_0046a880(*(int *)(param_1 + 0x18),iVar1 + 2,*(int **)(param_1 + 4));
      }
    }
    if (*(int *)(*(int *)(param_1 + 4) + 0xbc8) == 1) {
      iVar3 = 2;
      iVar1 = 2;
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0xbbc);
      FUN_00464af4(param_1,0,0,local_18);
      iVar1 = FUN_0046a118(0x4a,8,0,*(int *)(*(int *)(param_1 + 4) + 0x24),local_18,uVar2,iVar1,
                           iVar3);
    }
    if ((*(int *)(param_1 + 0x10) == 9) && (*(int *)(param_1 + 0x30) == 0x13)) {
      FUN_00463da0(param_1);
      iVar1 = FUN_00469e60();
    }
  }
  return iVar1;
}


// rea decompile_all
// name: FUN_004673fc
// address: 0x4673fc
// body: available
// range: 0x4673fc-0x4675f0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int FUN_004673fc(int param_1,byte param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int local_1c [4];
  
  iVar1 = param_1;
  if ((*(int *)(param_1 + 0x30) != 0x13) && (*(int *)(param_1 + 0x10) != 3)) {
    uVar2 = 3;
    if (*(int *)(param_1 + 0x10) == 1) {
      iVar1 = FUN_00402b64(6);
      if (iVar1 == 0) {
        uVar2 = 2;
      }
    }
    if (*(int *)(param_1 + 0x10) < 5) {
      if (0 < *(int *)(*(int *)(param_1 + 4) + 0xbf0)) {
        uVar2 = (uint)param_2;
      }
      if ((param_2 != 0) || (*(int *)(*(int *)(param_1 + 4) + 0xbf0) == 0)) {
        iVar1 = FUN_00445cb0(0x19,*(int *)(*(int *)(param_1 + 4) + 0xbf0));
        *(int *)(*(int *)(param_1 + 4) + 0xbf0) = iVar1;
      }
    }
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) - uVar2;
    if (*(int *)(param_1 + 0x2c) < 1) {
      *(undefined4 *)(param_1 + 0x30) = 0x13;
      *(undefined4 *)(param_1 + 0x2c) = 0;
      if (*(int *)(param_1 + 0x10) < 5) {
        iVar1 = FUN_00462274(*(int *)(*(int *)(param_1 + 4) + 8),0);
        FUN_00461fac(iVar1,'\0');
      }
      if ((*(int *)(param_1 + 0x10) - 5U < 5) && (*(int *)(*(int *)(param_1 + 4) + 0xbc8) == 0)) {
        iVar1 = FUN_00402b64(2);
        FUN_0046a880(*(int *)(param_1 + 0x18),iVar1 + 2,*(int **)(param_1 + 4));
      }
      iVar1 = *(int *)(param_1 + 0x10) + -10;
      if ((*(int *)(param_1 + 0x10) - 5U < 5) &&
         (iVar1 = *(int *)(param_1 + 4), *(int *)(iVar1 + 0xbc8) == 1)) {
        iVar1 = FUN_0046a880(*(int *)(param_1 + 0x18),4,*(int **)(param_1 + 4));
      }
    }
    else {
      iVar1 = FUN_00402b64(2);
      *(int *)(param_1 + 0x30) = iVar1 + 0x11;
      if ((*(int *)(param_1 + 0x10) < 5) && (uVar2 != 0)) {
        iVar1 = FUN_00462274(*(int *)(*(int *)(param_1 + 4) + 8),0);
        FUN_00461fac(iVar1,'\0');
      }
      iVar1 = *(int *)(param_1 + 0x10) + -10;
      if (*(int *)(param_1 + 0x10) - 5U < 5) {
        iVar1 = FUN_00402b64(2);
        iVar1 = FUN_0046a880(*(int *)(param_1 + 0x18),iVar1 + 2,*(int **)(param_1 + 4));
      }
    }
    if (*(int *)(*(int *)(param_1 + 4) + 0xbc8) == 1) {
      iVar4 = 2;
      iVar1 = 2;
      uVar3 = *(undefined4 *)(*(int *)(param_1 + 4) + 0xbbc);
      FUN_00464af4(param_1,0,0,local_1c);
      iVar1 = FUN_0046a118(0x4a,uVar2 << 3,0,*(int *)(*(int *)(param_1 + 4) + 0x24),local_1c,uVar3,
                           iVar1,iVar4);
    }
    if ((*(int *)(param_1 + 0x10) == 9) && (*(int *)(param_1 + 0x30) == 0x13)) {
      FUN_00463da0(param_1);
      iVar1 = FUN_00469e60();
    }
  }
  return iVar1;
}


// rea decompile_all
// name: FUN_00467e10
// address: 0x467e10
// body: available
// range: 0x467e10-0x467e32 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_00467e10(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_004648c4(param_1,3);
  if (((char)iVar1 == '\0') ||
     (iVar1 = *(uint *)(param_1 + 0x30) - 5, 4 < *(uint *)(param_1 + 0x30))) {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return 0;
}


// rea decompile_all
// name: FUN_00467e34
// address: 0x467e34
// body: available
// range: 0x467e34-0x4680b1 inclusive
// range: 0x468132-0x4690a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00467e34(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_ESI;
  int *in_FS_OFFSET;
  int aiStackY_260 [128];
  undefined4 *in_stack_ffffffb8;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 *in_stack_ffffffc4;
  undefined4 *in_stack_ffffffc8;
  undefined4 *in_stack_ffffffcc;
  undefined4 *in_stack_ffffffd0;
  undefined4 *in_stack_ffffffd4;
  undefined4 *in_stack_ffffffd8;
  int local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  int aiStack_c [2];
  
  local_1c = aiStack_c + 2;
  iVar3 = 8;
  do {
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  local_20 = (undefined4 *)&LAB_004690a8;
  local_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&local_24;
  piVar7 = aiStack_c + 2;
  if (1 < param_1[4] - 0x31) {
    in_stack_ffffffd8 = (undefined4 *)0x467e69;
    iVar3 = FUN_00403e0c(param_1[9]);
    piVar7 = local_1c;
    if ((0 < iVar3) && (*(char *)param_1[9] == '1')) {
      FUN_00463ddc(param_1);
      in_stack_ffffffd8 = (undefined4 *)0x467e83;
      FUN_00464394(param_1);
      piVar7 = local_1c;
    }
  }
  local_1c = piVar7;
  iVar3 = param_1[1];
  if (*(int *)(*(int *)(iVar3 + 0x2c) + 0x7070) <
      *(int *)(iVar3 + 0x3c + param_1[4] * 0x24) + param_1[6] +
      *(int *)(param_1[1] + 0x44 + param_1[4] * 0x24)) {
    in_stack_ffffffd4 = (undefined4 *)param_1[6];
    in_stack_ffffffd0 = (undefined4 *)0x10;
    in_stack_ffffffcc = (undefined4 *)0x10;
    in_stack_ffffffc8 = (undefined4 *)0x0;
    in_stack_ffffffc4 = (undefined4 *)0xfffffffd;
    in_stack_ffffffb8 = *(undefined4 **)(iVar3 + 0x24);
    FUN_00469e60();
    FUN_00463da0((int)param_1);
    in_stack_ffffffd8 = (undefined4 *)0x467eec;
    FUN_0046a880(param_1[6],0x1c,(int *)param_1[1]);
    if (param_1[4] == 0x2c) {
      *(undefined4 *)(param_1[1] + 0xc5c) = 0x65;
    }
  }
  if ((param_1[4] == 0x2c) && (*(int *)(param_1[1] + 0xbe4) % 0x14 == 0)) {
    in_stack_ffffffd8 = (undefined4 *)0x467f24;
    iVar3 = FUN_00402b64(4);
    if (iVar3 == 0) {
      iVar3 = FUN_00402b64(2);
      in_stack_ffffffd8 = (undefined4 *)0x467f44;
      FUN_0046a880(param_1[6],iVar3 + 5,(int *)param_1[1]);
    }
  }
  if (param_1[4] == 0x31) {
    uVar2 = FUN_00464c10((int)param_1);
    if ((char)uVar2 == '\0') {
      in_stack_ffffffd8 = (undefined4 *)0x467f63;
      iVar3 = FUN_00403e0c(param_1[9]);
      if ((0 < iVar3) && (*(char *)param_1[9] == '1')) {
        FUN_00463ddc(param_1);
        in_stack_ffffffd8 = (undefined4 *)0x467f85;
        FUN_00464394(param_1);
      }
    }
    else {
      param_1[5] = param_1[5] + -2;
      in_stack_ffffffd8 = (undefined4 *)0x467f98;
      iVar3 = FUN_00402b64(0x1e);
      if (iVar3 == 0) {
        in_stack_ffffffd8 = (undefined4 *)0x0;
        in_stack_ffffffd4 = (undefined4 *)0x51;
        in_stack_ffffffd0 = (undefined4 *)param_1[5];
        in_stack_ffffffcc = (undefined4 *)(param_1[6] + -3);
        in_stack_ffffffc8 = (undefined4 *)0x0;
        in_stack_ffffffc4 = (undefined4 *)0x0;
        FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(param_1[1] + 0x24),0,0,
                     (int)in_stack_ffffffcc,(int)in_stack_ffffffd0,0x51,(undefined4 *)0x0);
      }
      uVar2 = FUN_004648c4((int)param_1,0);
      if ((char)uVar2 != '\0') {
        param_1[4] = 0x32;
      }
    }
  }
  else if (param_1[4] == 0x32) {
    uVar2 = FUN_00464c10((int)param_1);
    if ((char)uVar2 == '\0') {
      in_stack_ffffffd8 = (undefined4 *)0x467ff6;
      iVar3 = FUN_00403e0c(param_1[9]);
      if ((0 < iVar3) && (*(char *)param_1[9] == '1')) {
        FUN_00463ddc(param_1);
        in_stack_ffffffd8 = (undefined4 *)0x468010;
        FUN_00464394(param_1);
      }
    }
    else {
      param_1[5] = param_1[5] + 2;
      in_stack_ffffffd8 = (undefined4 *)0x468020;
      iVar3 = FUN_00402b64(0x1e);
      if (iVar3 == 0) {
        in_stack_ffffffd8 = (undefined4 *)0x0;
        in_stack_ffffffd4 = (undefined4 *)0x51;
        in_stack_ffffffd0 = (undefined4 *)param_1[5];
        in_stack_ffffffcc = (undefined4 *)(param_1[6] + -3);
        in_stack_ffffffc8 = (undefined4 *)0x0;
        in_stack_ffffffc4 = (undefined4 *)0x0;
        FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(param_1[1] + 0x24),0,0,
                     (int)in_stack_ffffffcc,(int)in_stack_ffffffd0,0x51,(undefined4 *)0x0);
      }
      uVar2 = FUN_004648c4((int)param_1,1);
      if ((char)uVar2 != '\0') {
        param_1[4] = 0x31;
      }
    }
  }
  iVar3 = *(int *)(*(int *)(param_1[1] + 0x20) + 8);
  if (*(int *)(iVar3 + 0x30) < 0x13) {
    puVar4 = (undefined4 *)0x468088;
    FUN_00464af4(iVar3,2,2,aiStack_c + -2);
    cVar1 = FUN_00464a98((int)param_1,aiStack_c + -2);
    if (cVar1 != '\0') {
      switch(param_1[4]) {
      case 0x20:
        iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),0xd);
        FUN_00461fac(iVar3,'\0');
        iVar3 = param_1[1];
        if (*(int *)(iVar3 + 0xbd8) == 1) {
          FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(iVar3 + 0x24),-1,0,
                       *(int *)(*(int *)(*(int *)(iVar3 + 0x20) + 8) + 0x18) + -10,param_1[5],0x4f,
                       (undefined4 *)&DAT_004690c0/*"Schlüssel!"*/);
        }
        iVar6 = 0;
        iVar3 = 0;
        uVar2 = *(undefined4 *)(param_1[1] + 0xbbc);
        FUN_00464af4((int)param_1,0,0,aiStack_c + -2);
        FUN_0046a118(0x53,2,0,*(int *)(param_1[1] + 0x24),aiStack_c + -2,uVar2,iVar3,iVar6);
        *(int *)(param_1[1] + 0xc14) = *(int *)(param_1[1] + 0xc14) + 2;
        *(int *)(param_1[1] + 0xc00) = *(int *)(param_1[1] + 0xc00) + 1;
        FUN_00463da0((int)param_1);
        break;
      case 0x21:
        iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),9);
        FUN_00461fac(iVar3,'\0');
        iVar3 = param_1[1];
        if (*(int *)(iVar3 + 0xbd8) == 1) {
          FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(iVar3 + 0x24),-1,0,
                       *(int *)(*(int *)(*(int *)(iVar3 + 0x20) + 8) + 0x18) + -10,param_1[5],0x4f,
                       (undefined4 *)&DAT_004690d4/*"+1"*/);
        }
        iVar6 = 0;
        iVar3 = 0;
        uVar2 = *(undefined4 *)(param_1[1] + 0xbbc);
        FUN_00464af4((int)param_1,0,0,aiStack_c + -2);
        FUN_0046a118(0x53,2,0,*(int *)(param_1[1] + 0x24),aiStack_c + -2,uVar2,iVar3,iVar6);
        *(int *)(param_1[1] + 0xc14) = *(int *)(param_1[1] + 0xc14) + 1;
        piVar7 = (int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x2c);
        *piVar7 = *piVar7 + 1;
        FUN_00463da0((int)param_1);
        break;
      case 0x22:
        iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),9);
        FUN_00461fac(iVar3,'\0');
        iVar3 = param_1[1];
        if (*(int *)(iVar3 + 0xbd8) == 1) {
          FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(iVar3 + 0x24),-1,0,
                       *(int *)(*(int *)(*(int *)(iVar3 + 0x20) + 8) + 0x18) + -10,param_1[5],0x4f,
                       (undefined4 *)&DAT_0046910c/*"+4"*/);
        }
        iVar6 = 0;
        iVar3 = 0;
        uVar2 = *(undefined4 *)(param_1[1] + 0xbbc);
        FUN_00464af4((int)param_1,0,0,aiStack_c + -2);
        FUN_0046a118(0x53,2,0,*(int *)(param_1[1] + 0x24),aiStack_c + -2,uVar2,iVar3,iVar6);
        *(int *)(param_1[1] + 0xc14) = *(int *)(param_1[1] + 0xc14) + 4;
        piVar7 = (int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x2c);
        *piVar7 = *piVar7 + 4;
        FUN_00463da0((int)param_1);
        break;
      case 0x23:
      case 0x24:
      case 0x25:
        iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),8);
        FUN_00461fac(iVar3,'\0');
        *(int *)(param_1[1] + 0xc14) = *(int *)(param_1[1] + 0xc14) + 2;
        *(int *)(param_1[1] + 0xc04) = *(int *)(param_1[1] + 0xc04) + 1;
        iVar3 = param_1[1];
        if (*(int *)(iVar3 + 0xbd8) == 1) {
          FUN_004084dc(*(undefined4 *)(iVar3 + 0xc04),(int *)&local_1c);
          FUN_00403e58(aiStack_c + -3,(undefined4 *)&DAT_00469118/*"Nr. "*/,local_1c);
          FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(iVar3 + 0x24),-1,0,
                       *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x18) + -10,param_1[5],
                       0x4f,unaff_ESI);
        }
        iVar6 = 0;
        iVar3 = 0;
        uVar2 = *(undefined4 *)(param_1[1] + 0xbbc);
        FUN_00464af4((int)param_1,0,0,aiStack_c + -2);
        FUN_0046a118(0x53,2,0,*(int *)(param_1[1] + 0x24),aiStack_c + -2,uVar2,iVar3,iVar6);
        FUN_00463da0((int)param_1);
        break;
      case 0x26:
      case 0x27:
      case 0x28:
      case 0x29:
      case 0x2a:
      case 0x2b:
        iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),10);
        FUN_00461fac(iVar3,'\0');
        iVar3 = param_1[1];
        if (*(int *)(iVar3 + 0xbd8) == 1) {
          FUN_004084dc(*(undefined4 *)(iVar3 + 0x34 + param_1[4] * 0x24),&local_24);
          FUN_00403ecc((int *)&local_20,3);
          FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(iVar3 + 0x24),-1,0,
                       *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x18) + -10,param_1[5],
                       0x4f,local_20);
        }
        iVar6 = 0;
        iVar3 = 0;
        uVar2 = *(undefined4 *)(param_1[1] + 0xbbc);
        FUN_00464af4((int)param_1,0,0,aiStack_c + -2);
        FUN_0046a118(0x53,3,0,*(int *)(param_1[1] + 0x24),aiStack_c + -2,uVar2,iVar3,iVar6);
        piVar7 = (int *)(param_1[1] + 0xc14);
        *piVar7 = *piVar7 + *(int *)(param_1[1] + 0x34 + param_1[4] * 0x24);
        FUN_00463da0((int)param_1);
        break;
      case 0x2c:
        iVar6 = -1;
        iVar3 = 3;
        uVar2 = *(undefined4 *)(param_1[1] + 0xbbc);
        FUN_00464af4((int)param_1,1,-1,aiStack_c + -2);
        FUN_0046a118(0x4d,8,0,*(int *)(param_1[1] + 0x24),aiStack_c + -2,uVar2,iVar3,iVar6);
        puVar4 = (undefined4 *)0x0;
        iVar5 = 0x4c;
        iVar3 = param_1[5];
        iVar6 = param_1[6];
        iVar8 = FUN_00402b64(0xf);
        FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(param_1[1] + 0x24),-0xf,iVar8 + -7,iVar6,
                     iVar3,iVar5,puVar4);
        iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),7);
        FUN_00461fac(iVar3,'\0');
        *(int *)(param_1[1] + 0xc14) = *(int *)(param_1[1] + 0xc14) + 100;
        FUN_00463da0((int)param_1);
        break;
      case 0x2d:
        iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),0xe);
        FUN_00461fac(iVar3,'\0');
        iVar3 = param_1[1];
        if (*(int *)(iVar3 + 0xbd8) == 1) {
          puVar4 = (undefined4 *)0x468def;
          FUN_00403e58(aiStackY_260 + 0x88,*(undefined4 **)(iVar3 + 0x30 + param_1[4] * 0x24),
                       (undefined4 *)&LAB_0046920c/*"!"*/);
          FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(iVar3 + 0x24),-1,0,
                       *(int *)(*(int *)(*(int *)(iVar3 + 0x20) + 8) + 0x18) + -10,param_1[5],0x50,
                       puVar4);
        }
        *(undefined4 *)(param_1[1] + 0xbf4) = 0x14a;
        FUN_00469e60();
        iVar6 = 0;
        iVar3 = 0;
        uVar2 = *(undefined4 *)(param_1[1] + 0xbbc);
        FUN_00464af4((int)param_1,0,0,aiStack_c + -2);
        FUN_0046a118(0x53,2,0,*(int *)(param_1[1] + 0x24),aiStack_c + -2,uVar2,iVar3,iVar6);
        FUN_00463da0((int)param_1);
        break;
      case 0x2e:
        iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),0xe);
        FUN_00461fac(iVar3,'\0');
        iVar3 = param_1[1];
        if (*(int *)(iVar3 + 0xbd8) == 1) {
          FUN_00403e58(aiStackY_260 + 0x87,*(undefined4 **)(iVar3 + 0x30 + param_1[4] * 0x24),
                       (undefined4 *)&LAB_0046920c/*"!"*/);
          FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(iVar3 + 0x24),-1,0,
                       *(int *)(*(int *)(*(int *)(iVar3 + 0x20) + 8) + 0x18) + -10,param_1[5],0x50,
                       puVar4);
        }
        *(undefined4 *)(param_1[1] + 0xbf8) = 0x14a;
        FUN_00469e60();
        iVar6 = 0;
        iVar3 = 0;
        uVar2 = *(undefined4 *)(param_1[1] + 0xbbc);
        FUN_00464af4((int)param_1,0,0,aiStack_c + -2);
        FUN_0046a118(0x53,2,0,*(int *)(param_1[1] + 0x24),aiStack_c + -2,uVar2,iVar3,iVar6);
        FUN_00463da0((int)param_1);
        break;
      case 0x2f:
        iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),0xe);
        FUN_00461fac(iVar3,'\0');
        iVar3 = param_1[1];
        if (*(int *)(iVar3 + 0xbd8) == 1) {
          FUN_00403e58(aiStackY_260 + 0x86,*(undefined4 **)(iVar3 + 0x30 + param_1[4] * 0x24),
                       (undefined4 *)&LAB_0046920c/*"!"*/);
          FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(iVar3 + 0x24),-1,0,
                       *(int *)(*(int *)(*(int *)(iVar3 + 0x20) + 8) + 0x18) + -10,param_1[5],0x50,
                       in_stack_ffffffb8);
        }
        *(undefined4 *)(param_1[1] + 0xbfc) = 0x58;
        FUN_00469e60();
        iVar6 = 0;
        iVar3 = 0;
        uVar2 = *(undefined4 *)(param_1[1] + 0xbbc);
        FUN_00464af4((int)param_1,0,0,aiStack_c + -2);
        FUN_0046a118(0x53,2,0,*(int *)(param_1[1] + 0x24),aiStack_c + -2,uVar2,iVar3,iVar6);
        FUN_00463da0((int)param_1);
        break;
      case 0x30:
        if (*(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x10) != 0) {
          iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),0xe);
          FUN_00461fac(iVar3,'\0');
          iVar3 = param_1[1];
          if (*(int *)(iVar3 + 0xbd8) == 1) {
            FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(iVar3 + 0x24),-1,0,
                         *(int *)(*(int *)(*(int *)(iVar3 + 0x20) + 8) + 0x18) + -10,param_1[5],0x4f
                         ,(undefined4 *)"+5 Sekunden");
          }
          iVar6 = 0;
          iVar3 = 0;
          uVar2 = *(undefined4 *)(param_1[1] + 0xbbc);
          FUN_00464af4((int)param_1,0,0,aiStack_c + -2);
          FUN_0046a118(0x53,3,0,*(int *)(param_1[1] + 0x24),aiStack_c + -2,uVar2,iVar3,iVar6);
          *(int *)(param_1[1] + 0xc14) = *(int *)(param_1[1] + 0xc14) + 10;
          *(int *)(param_1[1] + 0xbec) = *(int *)(param_1[1] + 0xbec) + 0x6e;
          FUN_00463da0((int)param_1);
        }
        break;
      case 0x31:
      case 0x32:
        iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),9);
        FUN_00461fac(iVar3,'\0');
        iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),0xf);
        FUN_00461fac(iVar3,'\0');
        iVar3 = param_1[1];
        if (*(int *)(iVar3 + 0xbd8) == 1) {
          FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(iVar3 + 0x24),-1,0,
                       *(int *)(*(int *)(*(int *)(iVar3 + 0x20) + 8) + 0x18) + -10,param_1[5],0x4f,
                       (undefined4 *)&DAT_004690d4/*"+1"*/);
        }
        *(int *)(param_1[1] + 0xc14) = *(int *)(param_1[1] + 0xc14) + 2;
        piVar7 = (int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x2c);
        *piVar7 = *piVar7 + 1;
        FUN_00463da0((int)param_1);
        break;
      case 0x33:
        if (*(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x10) != 0) {
          iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),0xe);
          FUN_00461fac(iVar3,'\0');
          iVar3 = param_1[1];
          if (*(int *)(iVar3 + 0xbd8) == 1) {
            FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(iVar3 + 0x24),-1,0,
                         *(int *)(*(int *)(*(int *)(iVar3 + 0x20) + 8) + 0x18) + -10,param_1[5],0x4f
                         ,(undefined4 *)"+1,5 Sekunden");
          }
          iVar6 = 0;
          iVar3 = 0;
          uVar2 = *(undefined4 *)(param_1[1] + 0xbbc);
          FUN_00464af4((int)param_1,0,0,aiStack_c + -2);
          FUN_0046a118(0x53,2,0,*(int *)(param_1[1] + 0x24),aiStack_c + -2,uVar2,iVar3,iVar6);
          *(int *)(param_1[1] + 0xc14) = *(int *)(param_1[1] + 0xc14) + 5;
          *(int *)(param_1[1] + 0xbec) = *(int *)(param_1[1] + 0xbec) + 0x21;
          FUN_00463da0((int)param_1);
        }
        break;
      case 0x34:
        FUN_0046a260(param_1[5],param_1[6],0x32,'\0',(int *)param_1[1]);
        FUN_00463da0((int)param_1);
        break;
      case 0x35:
        iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),0xf);
        FUN_00461fac(iVar3,'\0');
        iVar6 = 0;
        iVar3 = 0;
        uVar2 = *(undefined4 *)(param_1[1] + 0xbbc);
        FUN_00464af4((int)param_1,0,0,aiStack_c + -2);
        FUN_0046a118(0x53,1,0,*(int *)(param_1[1] + 0x24),aiStack_c + -2,uVar2,iVar3,iVar6);
        iVar3 = FUN_00403e0c(param_1[9]);
        if (iVar3 < 3) {
          if (*(int *)(param_1[1] + 0xbd8) == 1) {
            iVar3 = FUN_00402b64(4);
            if (iVar3 == 0) {
              FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(param_1[1] + 0x24),-1,0,
                           *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x18) + -10,
                           param_1[5],0x50,(undefined4 *)"Komisch, der Keks war leer?");
            }
            else if (iVar3 == 1) {
              FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(param_1[1] + 0x24),-1,0,
                           *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x18) + -10,
                           param_1[5],0x50,(undefined4 *)"Sowas, der Keks war leer!");
            }
            else if (iVar3 == 2) {
              FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(param_1[1] + 0x24),-1,0,
                           *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x18) + -10,
                           param_1[5],0x50,(undefined4 *)"Och nein, schon wieder ein leerer Keks!");
            }
            else if (iVar3 == 3) {
              FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(param_1[1] + 0x24),-1,0,
                           *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x18) + -10,
                           param_1[5],0x50,(undefined4 *)"Der Keks ist leer.");
            }
          }
        }
        else {
          piVar7 = aiStackY_260 + 0x8a;
          iVar3 = FUN_00403e0c(param_1[9]);
          FUN_00404014(param_1[9],3,iVar3 - 2,piVar7);
          FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(param_1[1] + 0x24),-1,0,
                       *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x18) + -10,param_1[5],
                       0x50,in_stack_ffffffc8);
        }
        *(int *)(param_1[1] + 0xc14) = *(int *)(param_1[1] + 0xc14) + 10;
        FUN_00463da0((int)param_1);
        break;
      case 0x36:
        if ((*(int *)(*(int *)(param_1[1] + 0x2c) + 0x7088) != 0) ||
           (*(int *)(*(int *)(param_1[1] + 0x2c) + 0x7084) != 0x30)) {
          iVar3 = *(int *)(param_1[1] + 0x2c);
          if ((*(int *)(iVar3 + 0x7088) == 1) && (*(int *)(iVar3 + 0x7084) == 1)) {
            *(undefined4 *)(iVar3 + 0x7088) = 0;
            *(undefined4 *)(iVar3 + 0x7084) = 2;
          }
          else {
            iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),0xc);
            FUN_00461fac(iVar3,'\0');
            if (*(int *)(param_1[1] + 0xbd8) == 1) {
              FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(param_1[1] + 0x24),-1,0,
                           *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x18) + -10,
                           param_1[5],0x4f,(undefined4 *)"Lava verlangsamt!");
            }
            if (*(int *)(*(int *)(param_1[1] + 0x2c) + 0x7088) == 0) {
              piVar7 = (int *)(*(int *)(param_1[1] + 0x2c) + 0x7084);
              *piVar7 = *piVar7 + 1;
            }
            else {
              piVar7 = (int *)(*(int *)(param_1[1] + 0x2c) + 0x7084);
              *piVar7 = *piVar7 + -1;
            }
            iVar6 = 0;
            iVar3 = 0;
            uVar2 = *(undefined4 *)(param_1[1] + 0xbbc);
            FUN_00464af4((int)param_1,0,0,aiStack_c + -2);
            FUN_0046a118(0x53,3,0,*(int *)(param_1[1] + 0x24),aiStack_c + -2,uVar2,iVar3,iVar6);
            FUN_00463da0((int)param_1);
          }
        }
        break;
      case 0x37:
        iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),0xc);
        FUN_00461fac(iVar3,'\0');
        if (*(int *)(param_1[1] + 0xbd8) == 1) {
          FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(param_1[1] + 0x24),-1,0,
                       *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x18) + -10,param_1[5],
                       0x50,(undefined4 *)"Lava angehalten!");
        }
        piVar7 = (int *)(*(int *)(param_1[1] + 0x2c) + 0x7078);
        *piVar7 = *piVar7 + 0x50;
        iVar6 = 0;
        iVar3 = 0;
        uVar2 = *(undefined4 *)(param_1[1] + 0xbbc);
        FUN_00464af4((int)param_1,0,0,aiStack_c + -2);
        FUN_0046a118(0x53,4,0,*(int *)(param_1[1] + 0x24),aiStack_c + -2,uVar2,iVar3,iVar6);
        FUN_00463da0((int)param_1);
        break;
      case 0x38:
      case 0x39:
      case 0x3a:
      case 0x3b:
        if (*(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x10) != param_1[4] + -0x37) {
          iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),0xe);
          FUN_00461fac(iVar3,'\0');
          iVar3 = param_1[1];
          *(int *)(*(int *)(*(int *)(iVar3 + 0x20) + 8) + 0x10) = param_1[4] + -0x37;
          if (*(int *)(iVar3 + 0xbd8) == 1) {
            FUN_00403e58(aiStackY_260 + 0x89,
                         *(undefined4 **)
                          (iVar3 + 0x30 +
                          *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x10) * 0x24),
                         (undefined4 *)&LAB_0046920c/*"!"*/);
            FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(iVar3 + 0x24),-1,0,
                         *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x18) + -10,param_1[5]
                         ,0x4f,in_stack_ffffffc4);
          }
          *(undefined4 *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x30) = 5;
          FUN_00469e60();
          iVar3 = param_1[1];
          *(undefined4 *)(iVar3 + 0xbec) =
               *(undefined4 *)
                (iVar3 + 0x34 + *(int *)(*(int *)(*(int *)(iVar3 + 0x20) + 8) + 0x10) * 0x24);
          iVar8 = 0;
          iVar6 = 0;
          uVar2 = *(undefined4 *)(iVar3 + 0xbbc);
          FUN_00464af4((int)param_1,0,0,aiStack_c + -2);
          FUN_0046a118(0x53,5,0,*(int *)(param_1[1] + 0x24),aiStack_c + -2,uVar2,iVar6,iVar8);
          FUN_00463da0((int)param_1);
        }
        break;
      case 0x3c:
      case 0x3d:
        iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),0xb);
        FUN_00461fac(iVar3,'\0');
        if (*(int *)(param_1[1] + 0xbd8) == 1) {
          FUN_004084dc((param_1[4] + -0x3c) * 2 + 1,aiStack_c + -8);
          FUN_00403e58(aiStack_c + -7,(undefined4 *)&DAT_00469134/*"+"*/,in_stack_ffffffd4);
          FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(param_1[1] + 0x24),-1,0,
                       *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x18) + -10,param_1[5],
                       0x4f,in_stack_ffffffd8);
        }
        iVar6 = 0;
        iVar3 = 0;
        uVar2 = *(undefined4 *)(param_1[1] + 0xbbc);
        FUN_00464af4((int)param_1,0,0,aiStack_c + -2);
        FUN_0046a118(0x53,2,0,*(int *)(param_1[1] + 0x24),aiStack_c + -2,uVar2,iVar3,iVar6);
        *(int *)(param_1[1] + 0xc14) = *(int *)(param_1[1] + 0xc14) + (param_1[4] + -0x3c) * 2 + 1;
        *(int *)(param_1[1] + 0xc0c) = *(int *)(param_1[1] + 0xc0c) + (param_1[4] + -0x3c) * 2 + 1;
        FUN_00463da0((int)param_1);
        break;
      case 0x3e:
      case 0x3f:
        iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),0xb);
        FUN_00461fac(iVar3,'\0');
        if (*(int *)(param_1[1] + 0xbd8) == 1) {
          FUN_004084dc((param_1[4] + -0x3e) * 2 + 1,aiStack_c + -10);
          FUN_00403e58(aiStack_c + -9,(undefined4 *)&DAT_00469134/*"+"*/,in_stack_ffffffcc);
          FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(param_1[1] + 0x24),-1,0,
                       *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x18) + -10,param_1[5],
                       0x4f,in_stack_ffffffd0);
        }
        iVar6 = 0;
        iVar3 = 0;
        uVar2 = *(undefined4 *)(param_1[1] + 0xbbc);
        FUN_00464af4((int)param_1,0,0,aiStack_c + -2);
        FUN_0046a118(0x53,2,0,*(int *)(param_1[1] + 0x24),aiStack_c + -2,uVar2,iVar3,iVar6);
        *(int *)(param_1[1] + 0xc14) = *(int *)(param_1[1] + 0xc14) + (param_1[4] + -0x3e) * 2 + 1;
        *(int *)(param_1[1] + 0xc10) = *(int *)(param_1[1] + 0xc10) + (param_1[4] + -0x3e) * 2 + 1;
        FUN_00463da0((int)param_1);
      }
    }
  }
  *in_FS_OFFSET = (int)in_stack_ffffffc4;
  FUN_00403bb0(aiStackY_260 + 0x86,0xd);
  return;
}


// rea decompile_all
// name: FUN_00469d18
// address: 0x469d18
// body: available
// range: 0x469d18-0x469dec inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00469d18(int param_1,int param_2,int param_3,int param_4,int *param_5,int param_6,
                 byte param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  int local_1c [4];
  int local_c;
  int local_8;
  
  puStack_2c = (undefined1 *)0x469d31;
  local_c = param_3;
  local_8 = param_1;
  FUN_00403fc0(param_1);
  puStack_30 = &LAB_00469ded;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  if (param_4 == 0) {
    if ((local_8 != 0) &&
       (puStack_2c = (undefined1 *)(local_1c + 6), iVar1 = FUN_00403e0c(local_8), -1 < iVar1)) {
      iVar1 = iVar1 + 1;
      iVar4 = 0;
      do {
        FUN_0045a648(param_6,param_5,iVar4 * 9 + param_2,*(byte *)(local_8 + iVar4) - 0x20,local_c);
        iVar4 = iVar4 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  else if ((local_8 != 0) &&
          (puStack_2c = (undefined1 *)(local_1c + 6), iVar1 = FUN_00403e0c(local_8), -1 < iVar1)) {
    iVar1 = iVar1 + 1;
    iVar4 = 0;
    do {
      iVar2 = *(byte *)(local_8 + iVar4) - 0x20;
      uVar3 = (uint)param_7;
      FUN_0040ed94(iVar4 * 9 + param_2,local_c,8,local_1c,0x10);
      FUN_0045a6ec(param_6,(int)param_5,local_1c,uVar3,iVar2);
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_34;
  puStack_2c = &LAB_00469df4;
  puStack_30 = (undefined1 *)0x469dec;
  FUN_00403b8c(&local_8);
  return;
}


// rea decompile_all
// name: FUN_00469e60
// address: 0x469e60
// body: available
// range: 0x469e60-0x46a110 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_00469e60(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int extraout_EDX;
  int iVar8;
  int iVar7;
  int iVar9;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int in_stack_00000004;
  int in_stack_0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  int iVar10;
  undefined4 *puVar11;
  
  uVar1 = in_stack_00000020 -
          *(int *)(*(int *)(*(int *)(*(int *)(in_stack_00000004 + 4) + 0x20) + 8) + 0x18);
  uVar6 = (int)uVar1 >> 0x1f;
  if (*(int *)(*(int *)(in_stack_00000004 + 4) + 0xbc0) < (int)((uVar1 ^ uVar6) - uVar6)) {
    return;
  }
  iVar2 = FUN_00402990();
  iVar7 = (int)in_stack_0000001c >> 1;
  iVar8 = (int)in_stack_00000018 >> 1;
  if (extraout_EDX == 0) {
    if (iVar2 != 0) goto LAB_00469ec9;
  }
  else if (0 < extraout_EDX) {
LAB_00469ec9:
    iVar2 = FUN_00402990();
    iVar2 = FUN_00445cb0(iVar2,1);
    if (0 < iVar2) {
      do {
        puVar11 = (undefined4 *)0x0;
        iVar10 = 0x40;
        iVar3 = FUN_00402b64(in_stack_0000001c + 1);
        iVar9 = iVar7;
        if (iVar7 < 0) {
          iVar9 = iVar7 + (uint)((in_stack_0000001c & 1) != 0);
        }
        iVar9 = FUN_00445cb0(iVar3 + (in_stack_00000024 - iVar9),0);
        iVar3 = FUN_00445cb8(iVar9,0x23f);
        iVar4 = FUN_00402b64(in_stack_00000018 + 1);
        iVar9 = iVar8;
        if (iVar8 < 0) {
          iVar9 = iVar8 + (uint)((in_stack_00000018 & 1) != 0);
        }
        iVar4 = iVar4 + (in_stack_00000020 - iVar9);
        iVar9 = FUN_00402b64(in_stack_0000000c * 2 + 1);
        iVar9 = iVar9 + (in_stack_00000014 - in_stack_0000000c);
        iVar5 = FUN_00402b64(in_stack_0000000c * 2 + 1);
        FUN_004635f4((int *)&LAB_004635e0,'\x01',in_stack_00000004,
                     iVar5 + (in_stack_00000010 - in_stack_0000000c),iVar9,iVar4,iVar3,iVar10,
                     puVar11);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  iVar2 = FUN_00402990();
  if (extraout_EDX_00 == 0) {
    if (iVar2 == 0) goto LAB_0046a03d;
  }
  else if (extraout_EDX_00 < 1) goto LAB_0046a03d;
  iVar2 = FUN_00402990();
  iVar2 = FUN_00445cb0(iVar2,1);
  if (0 < iVar2) {
    do {
      puVar11 = (undefined4 *)0x0;
      iVar10 = 0x41;
      iVar3 = FUN_00402b64(in_stack_0000001c + 1);
      iVar9 = iVar7;
      if (iVar7 < 0) {
        iVar9 = iVar7 + (uint)((in_stack_0000001c & 1) != 0);
      }
      iVar9 = FUN_00445cb0(iVar3 + (in_stack_00000024 - iVar9),0);
      iVar3 = FUN_00445cb8(iVar9,0x23f);
      iVar4 = FUN_00402b64(in_stack_00000018 + 1);
      iVar9 = iVar8;
      if (iVar8 < 0) {
        iVar9 = iVar8 + (uint)((in_stack_00000018 & 1) != 0);
      }
      iVar4 = iVar4 + (in_stack_00000020 - iVar9);
      iVar9 = FUN_00402b64(in_stack_0000000c * 2 + 1);
      iVar9 = iVar9 + (in_stack_00000014 - in_stack_0000000c);
      iVar5 = FUN_00402b64(in_stack_0000000c * 2 + 1);
      FUN_004635f4((int *)&LAB_004635e0,'\x01',in_stack_00000004,
                   iVar5 + (in_stack_00000010 - in_stack_0000000c),iVar9,iVar4,iVar3,iVar10,puVar11)
      ;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
LAB_0046a03d:
  iVar2 = FUN_00402990();
  if (extraout_EDX_01 == 0) {
    if (iVar2 == 0) {
      return;
    }
  }
  else if (extraout_EDX_01 < 1) {
    return;
  }
  iVar2 = FUN_00402990();
  iVar2 = FUN_00445cb0(iVar2,1);
  if (0 < iVar2) {
    do {
      puVar11 = (undefined4 *)0x0;
      iVar10 = 0x42;
      iVar3 = FUN_00402b64(in_stack_0000001c + 1);
      iVar9 = iVar7;
      if (iVar7 < 0) {
        iVar9 = iVar7 + (uint)((in_stack_0000001c & 1) != 0);
      }
      iVar9 = FUN_00445cb0(iVar3 + (in_stack_00000024 - iVar9),0);
      iVar3 = FUN_00445cb8(iVar9,0x23f);
      iVar4 = FUN_00402b64(in_stack_00000018 + 1);
      iVar9 = iVar8;
      if (iVar8 < 0) {
        iVar9 = iVar8 + (uint)((in_stack_00000018 & 1) != 0);
      }
      iVar4 = iVar4 + (in_stack_00000020 - iVar9);
      iVar9 = FUN_00402b64(in_stack_0000000c * 2 + 1);
      iVar9 = iVar9 + (in_stack_00000014 - in_stack_0000000c);
      iVar5 = FUN_00402b64(in_stack_0000000c * 2 + 1);
      FUN_004635f4((int *)&LAB_004635e0,'\x01',in_stack_00000004,
                   iVar5 + (in_stack_00000010 - in_stack_0000000c),iVar9,iVar4,iVar3,iVar10,puVar11)
      ;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


// rea decompile_all
// name: FUN_0046a118
// address: 0x46a118
// body: available
// range: 0x46a118-0x46a25b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int FUN_0046a118(int param_1,undefined4 param_2,int param_3,int param_4,int *param_5,
                undefined4 param_6,int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int extraout_EDX;
  int *piVar7;
  undefined4 *puVar8;
  int local_18 [4];
  int local_8;
  
  piVar7 = local_18;
  for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar7 = *param_5;
    param_5 = param_5 + 1;
    piVar7 = piVar7 + 1;
  }
  local_8 = param_3;
  iVar6 = FUN_00402990();
  if (extraout_EDX == 0) {
    if (iVar6 == 0) {
      return 0;
    }
  }
  else if (extraout_EDX < 1) {
    return iVar6;
  }
  iVar6 = FUN_00402990();
  if (-1 < iVar6) {
    iVar1 = iVar6 + 1;
    do {
      if (param_1 - 0x10U < 0x10) {
        puVar8 = (undefined4 *)0x0;
        iVar6 = param_1;
        iVar2 = FUN_00402b64((local_18[2] - local_18[0]) + 1);
        iVar2 = iVar2 + local_18[0];
        iVar3 = FUN_00402b64((local_18[3] - local_18[1]) + 1);
        iVar3 = iVar3 + local_18[1];
        iVar4 = FUN_00402b64(param_7 * 2 + 1);
        iVar4 = iVar4 + (local_8 - param_7);
        iVar5 = FUN_00402b64(param_7 * 2 + 1);
        iVar6 = FUN_004635f4((int *)&PTR_LAB_0046344c,'\x01',param_4,iVar5 + (param_8 - param_7),
                             iVar4,iVar3,iVar2,iVar6,puVar8);
      }
      else {
        iVar6 = param_1 + -0x54;
        if (param_1 - 0x40U < 0x14) {
          puVar8 = (undefined4 *)0x0;
          iVar6 = param_1;
          iVar2 = FUN_00402b64((local_18[2] - local_18[0]) + 1);
          iVar2 = iVar2 + local_18[0];
          iVar3 = FUN_00402b64((local_18[3] - local_18[1]) + 1);
          iVar3 = iVar3 + local_18[1];
          iVar4 = FUN_00402b64(param_7 * 2 + 1);
          iVar4 = iVar4 + (local_8 - param_7);
          iVar5 = FUN_00402b64(param_7 * 2 + 1);
          iVar6 = FUN_004635f4((int *)&LAB_004635e0,'\x01',param_4,iVar5 + (param_8 - param_7),iVar4
                               ,iVar3,iVar2,iVar6,puVar8);
        }
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return iVar6;
}


// rea decompile_all
// name: FUN_0046a260
// address: 0x46a260
// body: available
// range: 0x46a260-0x46a853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0046a260(int param_1,int param_2,int param_3,char param_4,int *param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined **ppuVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 *in_FS_OFFSET;
  float10 in_ST0;
  float10 fVar13;
  float10 in_ST1;
  float10 fVar14;
  float10 fVar15;
  float10 in_ST2;
  float10 in_ST3;
  float10 in_ST4;
  float10 in_ST5;
  float10 in_ST6;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined2 uVar18;
  undefined4 uStack_cc0;
  undefined1 *puStack_cbc;
  undefined1 *puStack_cb8;
  int local_ca8 [4];
  undefined4 *local_c98;
  float10 local_c94;
  int local_c88;
  int local_c84;
  int local_c80;
  int local_c7c;
  int local_c78 [7];
  int local_c5c;
  undefined4 *local_c54;
  int local_c50;
  int local_c4c;
  int aiStack_c44 [738];
  int local_bc;
  int local_64;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_c98 = (undefined4 *)0x0;
  piVar12 = local_c78;
  for (iVar9 = 0x318; iVar9 != 0; iVar9 = iVar9 + -1) {
    *piVar12 = *param_5;
    param_5 = param_5 + 1;
    piVar12 = piVar12 + 1;
  }
  puStack_cb8 = (undefined1 *)0x46a2a0;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404548((int)local_c78,(int)&DAT_004633e4);
  puStack_cbc = &LAB_0046a854;
  uStack_cc0 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_cc0;
  puStack_cb8 = (undefined1 *)((int)register0x00000010 + -4);
  FUN_0046a880(local_c,0x1d,local_c78);
  if ((0 < local_bc) && (iVar9 = (local_bc + 3) / 3, -1 < iVar9)) {
    local_14 = iVar9 + 1;
    fVar14 = in_ST3;
    do {
      iVar2 = FUN_00402b64(0x168);
      iVar3 = FUN_00402b64(6);
      iVar3 = iVar3 + 6;
      uVar16 = 0;
      uVar17 = 0;
      uVar18 = 0;
      iVar4 = FUN_00402b64(2);
      iVar4 = iVar4 + 0x40;
      fVar13 = (float10)iVar2;
      in_ST3 = in_ST1;
      in_ST6 = in_ST4;
      iVar9 = local_c;
      iVar7 = local_8;
      local_c7c = iVar2;
      FUN_00402964();
      in_ST1 = ((float10)local_10 * fVar13) / (float10)iVar3;
      in_ST4 = in_ST2;
      local_c80 = iVar3;
      iVar5 = FUN_00402990();
      fVar13 = (float10)iVar2;
      in_ST2 = in_ST0;
      local_c84 = iVar2;
      FUN_0040293c();
      in_ST0 = ((float10)local_10 * fVar13) / (float10)iVar3;
      local_c88 = iVar3;
      iVar2 = FUN_00402990();
      in_ST5 = fVar14;
      FUN_004635f4((int *)&LAB_004635e0,'\x01',(int)local_c54,iVar2,iVar5,iVar9,iVar7,iVar4,
                   (undefined4 *)CONCAT22(uVar18,CONCAT11(uVar17,uVar16)));
      local_14 = local_14 + -1;
      fVar14 = in_ST3;
    } while (local_14 != 0);
  }
  for (puVar11 = *(undefined4 **)(local_c5c + 8); puVar11 != local_c54;
      puVar11 = (undefined4 *)puVar11[2]) {
    ppuVar6 = (undefined **)FUN_00402df0(puVar11);
    if ((ppuVar6 == &PTR_LAB_0046351c/*"àLF"*/) && ((int)puVar11[0xc] < 0x13)) {
      uVar8 = local_8 - puVar11[5] >> 0x1f;
      local_c7c = (local_8 - puVar11[5] ^ uVar8) - uVar8;
      fVar13 = in_ST6;
      FUN_00420eb8();
      uVar8 = local_c - puVar11[6] >> 0x1f;
      local_c7c = (local_c - puVar11[6] ^ uVar8) - uVar8;
      fVar14 = in_ST2;
      in_ST2 = in_ST4;
      in_ST4 = in_ST6;
      local_c94 = in_ST0;
      FUN_00420eb8();
      in_ST0 = fVar14;
      if ((float10)local_10 / (float10)3.0 < SQRT(local_c94 + in_ST1)) {
        uVar8 = local_8 - puVar11[5] >> 0x1f;
        local_c7c = (local_8 - puVar11[5] ^ uVar8) - uVar8;
        in_ST1 = in_ST5;
        fVar15 = fVar13;
        in_ST5 = fVar13;
        FUN_00420eb8();
        uVar8 = local_c - puVar11[6] >> 0x1f;
        local_c7c = (local_c - puVar11[6] ^ uVar8) - uVar8;
        fVar14 = in_ST2;
        in_ST2 = in_ST4;
        in_ST4 = fVar15;
        local_c94 = in_ST0;
        FUN_00420eb8();
        in_ST0 = fVar14;
        fVar14 = local_c94 + in_ST3;
        in_ST3 = fVar13;
        in_ST6 = in_ST5;
        if (SQRT(fVar14) <= (float10)local_10) {
          FUN_00467228((int)puVar11);
          in_ST3 = fVar13;
        }
      }
      else {
        in_ST6 = fVar13;
        FUN_004673fc((int)puVar11,1);
        in_ST1 = in_ST3;
        in_ST3 = in_ST5;
        in_ST5 = fVar13;
      }
      if (((param_4 != '\0') && (puVar11[4] - 5 < 5)) && (puVar11[0xc] == 0x13)) {
        local_64 = local_64 + aiStack_c44[puVar11[4] * 9] * 3;
        FUN_004084dc(aiStack_c44[puVar11[4] * 9] * 3,(int *)&local_c98);
        FUN_00403e14((int *)&local_c98,(undefined4 *)" Punkte!");
        FUN_004635f4((int *)&LAB_004635e0,'\x01',(int)local_c54,-1,0,puVar11[6] + -10,puVar11[5],
                     0x4f,local_c98);
      }
    }
  }
  iVar9 = (local_8 - local_10) / 0x18;
  iVar7 = (local_8 + local_10) / 0x18;
  if (iVar9 <= iVar7) {
    local_14 = (iVar7 - iVar9) + 1;
    do {
      iVar7 = (local_c - local_10) / 0x18;
      iVar2 = (local_c + local_10) / 0x18;
      if (iVar7 <= iVar2) {
        local_18 = (iVar2 - iVar7) + 1;
        do {
          uVar8 = local_8 / 0x18 - iVar9;
          uVar10 = (int)uVar8 >> 0x1f;
          local_c7c = (uVar8 ^ uVar10) - uVar10;
          fVar13 = in_ST6;
          FUN_00420eb8();
          uVar8 = local_c / 0x18 - iVar7;
          uVar10 = (int)uVar8 >> 0x1f;
          local_c7c = (uVar8 ^ uVar10) - uVar10;
          fVar14 = in_ST2;
          in_ST2 = in_ST4;
          in_ST4 = in_ST6;
          local_c94 = in_ST0;
          FUN_00420eb8();
          in_ST0 = fVar14;
          fVar15 = local_c94 + in_ST1;
          in_ST1 = in_ST3;
          fVar14 = in_ST5;
          in_ST6 = fVar13;
          if (SQRT(fVar15) < (float10)local_10 / (float10)24.0) {
            cVar1 = FUN_00463278(local_c4c,iVar9 * 0x18,iVar7 * 0x18);
            in_ST1 = in_ST3;
            fVar14 = in_ST5;
            if ((byte)(cVar1 + 0x2dU) < 2) {
              uVar16 = 0x4b;
              uVar17 = 0;
              uVar18 = 0;
              FUN_0040ed94(iVar9 * 0x18 + -1,iVar7 * 0x18 + -1,2,local_ca8,2);
              iVar2 = FUN_0046aab4((int)local_c54,local_c50,0x4b,local_ca8,
                                   CONCAT22(uVar18,CONCAT11(uVar17,uVar16)));
              in_ST1 = in_ST3;
              fVar14 = in_ST5;
              if (iVar2 == 0) {
                FUN_004635f4((int *)&LAB_004635e0,'\x01',(int)local_c54,0,0,iVar7 * 0x18,
                             iVar9 * 0x18,0x4b,(undefined4 *)0x0);
                in_ST1 = in_ST3;
                fVar14 = in_ST5;
              }
            }
          }
          in_ST5 = fVar13;
          in_ST3 = fVar14;
          iVar2 = iVar9 * 0x18;
          cVar1 = FUN_00463278(local_c4c,iVar2,iVar7 * 0x18);
          if ((byte)(cVar1 + 0x30U) < 3) {
            cVar1 = FUN_00463278(local_c4c,iVar2,iVar7 * 0x18);
            if ((byte)(cVar1 + 0x30U) < 2) {
              *(undefined1 *)(local_c4c + iVar9 * 0x400 + 4 + iVar7) = 0xf0;
            }
            else {
              *(undefined1 *)(local_c4c + iVar9 * 0x400 + 4 + iVar7) = 0xf1;
            }
            uVar16 = 0xfe;
            uVar17 = 0xff;
            uVar18 = 0xffff;
            iVar4 = 5;
            iVar3 = local_bc;
            FUN_0040ed94(iVar2,iVar7 * 0x18,0x18,local_ca8,0x18);
            FUN_0046a118(0x46,10,0,(int)local_c54,local_ca8,iVar3,iVar4,
                         CONCAT22(uVar18,CONCAT11(uVar17,uVar16)));
            FUN_0046a880(local_c,0x21,local_c78);
          }
          cVar1 = FUN_00463278(local_c4c,iVar2,iVar7 * 0x18);
          if (cVar1 == -0x31) {
            FUN_004631d4(local_c4c,iVar9,iVar7,0);
            iVar3 = FUN_00402b64(2);
            FUN_0046a880(local_c,iVar3 + 0x17,local_c78);
            uVar16 = 3;
            uVar17 = 0;
            uVar18 = 0;
            iVar4 = 3;
            iVar3 = local_bc;
            FUN_0040ed94(iVar2,iVar7 * 0x18,0x18,local_ca8,0x18);
            FUN_0046a118(0x49,0x14,0,(int)local_c54,local_ca8,iVar3,iVar4,
                         CONCAT22(uVar18,CONCAT11(uVar17,uVar16)));
          }
          iVar7 = iVar7 + 1;
          local_18 = local_18 + -1;
        } while (local_18 != 0);
      }
      iVar9 = iVar9 + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  *in_FS_OFFSET = uStack_cc0;
  puStack_cb8 = &LAB_0046a85b;
  puStack_cbc = (undefined1 *)0x46a842;
  FUN_00403b8c((int *)&local_c98);
  puStack_cbc = (undefined1 *)0x46a853;
  FUN_00404428((int)local_c78,(int)&DAT_004633e4);
  return;
}


// rea decompile_all
// name: FUN_0046a880
// address: 0x46a880
// body: available
// range: 0x46a880-0x46a935 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0046a880(int param_1,int param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_c7c;
  undefined1 *puStack_c78;
  undefined1 *puStack_c74;
  int local_c64 [8];
  int local_c44;
  undefined1 auStack_c40 [3132];
  
  piVar5 = local_c64;
  for (iVar3 = 0x318; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar5 = *param_3;
    param_3 = param_3 + 1;
    piVar5 = piVar5 + 1;
  }
  puStack_c74 = (undefined1 *)0x46a8b0;
  FUN_00404548((int)local_c64,(int)&DAT_004633e4);
  puStack_c78 = &LAB_0046a936;
  uStack_c7c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c7c;
  uVar1 = param_1 - *(int *)(*(int *)(local_c44 + 8) + 0x18);
  uVar4 = (int)uVar1 >> 0x1f;
  puStack_c74 = auStack_c40 + 0xc3c;
  iVar3 = FUN_00445cb8(((uVar1 ^ uVar4) - uVar4) * 5,10000);
  if (iVar3 < 0x2329) {
    iVar2 = FUN_00462274(local_c64[2],param_2);
    FUN_00462200(iVar2,-iVar3);
    iVar3 = FUN_00462274(local_c64[2],param_2);
    FUN_00461fac(iVar3,'\0');
  }
  *in_FS_OFFSET = uStack_c7c;
  puStack_c74 = &LAB_0046a93d;
  puStack_c78 = (undefined1 *)0x46a935;
  FUN_00404428((int)local_c64,(int)&DAT_004633e4);
  return;
}


// rea decompile_all
// name: FUN_0046a944
// address: 0x46a944
// body: available
// range: 0x46a944-0x46aa9e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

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
    FUN_00464c40((int *)&PTR_LAB_0046351c/*"àLF"*/,'\x01',local_c4c,iVar1,iVar4,iVar2,param_4,param_5,param_6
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


// rea decompile_all
// name: FUN_0046aab4
// address: 0x46aab4
// body: available
// range: 0x46aab4-0x46ab2c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


int FUN_0046aab4(int param_1,int param_2,undefined4 param_3,int *param_4,uint param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int local_44 [2];
  byte local_3c [32];
  int local_1c [4];
  int local_c;
  int local_8;
  
  piVar4 = local_1c;
  for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar4 = *param_4;
    param_4 = param_4 + 1;
    piVar4 = piVar4 + 1;
  }
  local_c = 0;
  local_8 = param_1;
  do {
    do {
      param_1 = *(int *)(param_1 + 8);
      if (param_2 == param_1) {
        return local_c;
      }
      FUN_00402c84(CONCAT22((short)((uint)param_3 >> 0x10),CONCAT11(0x20,(char)param_3)),param_5,
                   local_3c);
      uVar1 = *(uint *)(param_1 + 0x10);
      bVar5 = uVar1 < 0xff;
      if (uVar1 < 0x100) {
        bVar5 = (local_3c[(int)uVar1 >> 3] >> (uVar1 & 7) & 1) != 0;
      }
    } while (!bVar5);
    FUN_0040ed60(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),local_44);
    uVar2 = FUN_00445cc0(local_44,local_1c);
  } while ((char)uVar2 == '\0');
  return param_1;
}


// rea decompile_all
// name: FUN_0046aef4
// address: 0x46aef4
// body: available
// range: 0x46aef4-0x46af01 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_0046aef4(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  return 1;
}


// rea decompile_all
// name: FUN_0046b838
// address: 0x46b838
// body: available
// range: 0x46b838-0x46b99c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0046b838(int param_1)

{
  int *piVar1;
  byte *lpBitmapName;
  HBITMAP pHVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  byte bVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  byte local_54;
  byte local_53 [43];
  undefined4 local_28;
  undefined4 local_24;
  undefined *local_20;
  undefined1 local_1c;
  undefined *local_18;
  undefined1 local_14;
  
  FUN_0040ed60(0,0,&local_28);
  *(undefined4 *)(param_1 + 0x2a8) = local_28;
  *(undefined4 *)(param_1 + 0x2ac) = local_24;
  local_54 = 0;
  ppuVar6 = &PTR_s_MPPLAY_0047dd7c;
  uVar4 = extraout_ECX;
  do {
    bVar5 = 0;
    ppuVar7 = &PTR_s_EN_0046b674_8_0047dd70/*"|¶F"*/;
    do {
      piVar1 = FUN_0041e190((int *)&PTR_FUN_0041811c,'\x01',uVar4);
      *(int **)(param_1 + (uint)local_54 * 0x10 + 0x1fc + (uint)bVar5 * 4) = piVar1;
      local_20 = *ppuVar7;
      local_1c = 6;
      local_18 = *ppuVar6;
      local_14 = 6;
      lpBitmapName = FUN_00409100(local_53,(byte *)"%s_%s",&local_20,1);
      pHVar2 = LoadBitmapA(DAT_0047f4d8,(LPCSTR)lpBitmapName);
      FUN_0041f20c(*(int **)(param_1 + (uint)local_54 * 0x10 + 0x1fc + (uint)bVar5 * 4),pHVar2);
      iVar3 = (**(code **)(**(int **)(param_1 + (uint)local_54 * 0x10 + 0x1fc + (uint)bVar5 * 4) +
                          0x2c))();
      if (*(int *)(param_1 + 0x2a8) < iVar3) {
        uVar4 = (**(code **)(**(int **)(param_1 + (uint)local_54 * 0x10 + 0x1fc + (uint)bVar5 * 4) +
                            0x2c))();
        *(undefined4 *)(param_1 + 0x2a8) = uVar4;
      }
      iVar3 = (**(code **)(**(int **)(param_1 + (uint)local_54 * 0x10 + 0x1fc + (uint)bVar5 * 4) +
                          0x20))();
      uVar4 = extraout_ECX_00;
      if (*(int *)(param_1 + 0x2ac) < iVar3) {
        uVar4 = (**(code **)(**(int **)(param_1 + (uint)local_54 * 0x10 + 0x1fc + (uint)bVar5 * 4) +
                            0x20))();
        *(undefined4 *)(param_1 + 0x2ac) = uVar4;
        uVar4 = extraout_ECX_01;
      }
      bVar5 = bVar5 + 1;
      ppuVar7 = ppuVar7 + 1;
    } while (bVar5 != 3);
    local_54 = local_54 + 1;
    ppuVar6 = ppuVar6 + 1;
  } while (local_54 != 9);
  *(int *)(param_1 + 0x2a8) = *(int *)(param_1 + 0x2a8) + 8;
  *(int *)(param_1 + 0x2ac) = *(int *)(param_1 + 0x2ac) + 4;
  return;
}


// rea decompile_all
// name: FUN_0046b9a8
// address: 0x46b9a8
// body: available
// range: 0x46b9a8-0x46b9df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0046b9a8(int param_1)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = 0;
  do {
    bVar2 = 0;
    do {
      FUN_00402ea8(*(int **)(param_1 + (uint)bVar1 * 0x10 + 0x1fc + (uint)bVar2 * 4));
      bVar2 = bVar2 + 1;
    } while (bVar2 != 3);
    bVar1 = bVar1 + 1;
  } while (bVar1 != 9);
  return;
}


// rea decompile_all
// name: FUN_0046ba4c
// address: 0x46ba4c
// body: available
// range: 0x46ba4c-0x46ba7c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0046ba4c(int *param_1)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = 0;
  do {
    bVar2 = (byte)uVar1 < 0xf;
    if ((byte)uVar1 < 0x10) {
      bVar2 = (*(byte *)((int)param_1 + ((int)(uVar1 & 0x7f) >> 3) + 0x28e) >> (uVar1 & 7) & 1) != 0
      ;
    }
    *(bool *)((int)param_1 + (uVar1 & 0xff) * 0x10 + 0x1fb) = bVar2;
    uVar1 = uVar1 + 1;
  } while ((char)uVar1 != '\t');
  (**(code **)(*param_1 + 0x74))();
  return;
}


// rea decompile_all
// name: FUN_0046bc10
// address: 0x46bc10
// body: available
// range: 0x46bc10-0x46bf09 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0046bc10(int *param_1,byte param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  HWND pHVar10;
  HWND pHVar11;
  HDC hDC;
  int *piVar12;
  tagRECT *lprc;
  int *piVar13;
  tagRECT tStack_48;
  int aiStack_30 [4];
  int aiStack_20 [4];
  
  if ((*(char *)((int)param_1 + 0x291) == '\0') || (param_2 != *(byte *)((int)param_1 + 0x292))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  piVar1 = (int *)param_1[0x7c];
  FUN_0041989c((int *)piVar1[5],'\0');
  FUN_00419780((int *)piVar1[5],0x8000000f);
  FUN_0041949c((int *)piVar1[4],0x80000006);
  FUN_004195a8((int *)piVar1[4],1);
  FUN_00419eac(piVar1,param_3,0,param_1[0xf],param_1[0xa9] + param_3);
  if (bVar3) {
    FUN_0041949c((int *)piVar1[4],0x80000010);
    FUN_00419e80(piVar1,param_3 + 1,param_1[0xf] + -2);
    FUN_00419e20(piVar1,param_3 + 1,1);
    FUN_00419e20(piVar1,param_1[0xa9] + param_3 + -1,1);
  }
  else {
    FUN_0041949c((int *)piVar1[4],0x80000014);
    FUN_00419e80(piVar1,param_3 + 1,param_1[0xf] + -2);
    FUN_00419e20(piVar1,param_3 + 1,1);
    FUN_00419e20(piVar1,param_1[0xa9] + param_3 + -1,1);
    FUN_0041949c((int *)piVar1[4],0x80000010);
    FUN_00419e80(piVar1,param_3 + 2,param_1[0xf] + -2);
    FUN_00419e20(piVar1,param_1[0xa9] + param_3 + -2,param_1[0xf] + -2);
    FUN_00419e20(piVar1,param_1[0xa9] + param_3 + -2,1);
  }
  cVar4 = (**(code **)(*param_1 + 0x4c))();
  if ((cVar4 == '\0') && ((*(byte *)(param_1 + 8) & 0x10) == 0)) {
    iVar5 = 1;
  }
  else if (((char)param_1[0xc1] == '\0') || ((*(byte *)(param_1 + 8) & 0x10) != 0)) {
    if (*(char *)((int)param_1 + (uint)param_2 * 0x10 + 0x1f9) == '\0') {
      iVar5 = 1;
    }
    else {
      iVar5 = 0;
      if (*(char *)((int)param_1 + (uint)param_2 * 0x10 + 0x1fa) != '\0') {
        iVar5 = 2;
      }
    }
  }
  else if (*(char *)((int)param_1 + (uint)param_2 * 0x10 + 0x1fb) == '\0') {
    iVar5 = 1;
  }
  else {
    iVar5 = 0;
    if (*(char *)((int)param_1 + (uint)param_2 * 0x10 + 0x1fa) != '\0') {
      iVar5 = 2;
    }
  }
  piVar2 = (int *)param_1[(uint)param_2 * 4 + iVar5 + 0x7f];
  uVar6 = (**(code **)(*piVar2 + 0x2c))();
  iVar5 = (int)uVar6 >> 1;
  if (iVar5 < 0) {
    iVar5 = iVar5 + (uint)((uVar6 & 1) != 0);
  }
  tStack_48.left = param_1[0xa9] >> 1;
  if (tStack_48.left < 0) {
    tStack_48.left = tStack_48.left + (uint)((param_1[0xa9] & 1U) != 0);
  }
  tStack_48.left = tStack_48.left - iVar5;
  uVar6 = (**(code **)(*piVar2 + 0x20))();
  iVar5 = (int)uVar6 >> 1;
  if (iVar5 < 0) {
    iVar5 = iVar5 + (uint)((uVar6 & 1) != 0);
  }
  tStack_48.top = param_1[0xf] >> 1;
  if (tStack_48.top < 0) {
    tStack_48.top = tStack_48.top + (uint)((param_1[0xf] & 1U) != 0);
  }
  tStack_48.top = tStack_48.top - iVar5;
  if (bVar3) {
    tStack_48.left = tStack_48.left + 1;
    tStack_48.top = tStack_48.top + 1;
  }
  uVar7 = (**(code **)(*piVar2 + 0x20))();
  piVar13 = aiStack_30;
  uVar8 = (**(code **)(*piVar2 + 0x2c))();
  FUN_0040ed78(0,0,uVar8,piVar13,uVar7);
  piVar13 = aiStack_30;
  uVar6 = 0x8080;
  iVar5 = (**(code **)(*piVar2 + 0x20))();
  piVar12 = aiStack_20;
  iVar9 = (**(code **)(*piVar2 + 0x2c))();
  FUN_0040ed94(tStack_48.left + param_3,tStack_48.top,iVar9,piVar12,iVar5);
  FUN_004199f0(piVar1,aiStack_20,piVar2,uVar6,piVar13);
  pHVar10 = (HWND)FUN_0042bdd4(param_1);
  pHVar11 = GetFocus();
  if ((pHVar10 == pHVar11) && ((char)uVar6 == (char)param_1[0xb2])) {
    FUN_0040ed94(param_3,0,param_1[0xa9],&tStack_48.left,param_1[0xf]);
    cVar4 = (char)(uVar6 >> 8);
    InflateRect(&tStack_48,-3,-3);
    if (cVar4 != '\0') {
      OffsetRect(&tStack_48,1,1);
    }
    lprc = &tStack_48;
    hDC = (HDC)FUN_0041a1cc((int *)param_1[0x7c]);
    DrawFocusRect(hDC,lprc);
  }
  return;
}


// rea decompile_all
// name: FUN_0046bf80
// address: 0x46bf80
// body: available
// range: 0x46bf80-0x46bf96 inclusive
// range: 0x46bfbb-0x46c19d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0046bf80(int param_1,undefined1 param_2)

{
  switch(param_2) {
  case 0:
    *(ushort *)(param_1 + 0x28e) = *(ushort *)(param_1 + 0x28e) & 0xff7e;
    *(ushort *)(param_1 + 0x28e) = *(ushort *)(param_1 + 0x28e) | 6;
    return;
  case 1:
    if (*(char *)(param_1 + 0x2cb) != '\0') {
      *(ushort *)(param_1 + 0x28e) = *(ushort *)(param_1 + 0x28e) | 1;
    }
    if (*(char *)(param_1 + 0x2ce) != '\0') {
      *(ushort *)(param_1 + 0x28e) = *(ushort *)(param_1 + 0x28e) | 0x80;
      return;
    }
    break;
  case 2:
    if (*(char *)(param_1 + 0x2cb) != '\0') {
      *(ushort *)(param_1 + 0x28e) = *(ushort *)(param_1 + 0x28e) | 1;
    }
    if (*(char *)(param_1 + 0x2ce) != '\0') {
      *(ushort *)(param_1 + 0x28e) = *(ushort *)(param_1 + 0x28e) | 0x80;
    }
    *(ushort *)(param_1 + 0x28e) = *(ushort *)(param_1 + 0x28e) & 0xfff9;
    return;
  case 3:
    if (*(char *)(param_1 + 0x2cb) != '\0') {
      *(ushort *)(param_1 + 0x28e) = *(ushort *)(param_1 + 0x28e) | 1;
    }
    if (*(char *)(param_1 + 0x2ce) != '\0') {
      *(ushort *)(param_1 + 0x28e) = *(ushort *)(param_1 + 0x28e) | 0x80;
    }
    *(ushort *)(param_1 + 0x28e) = *(ushort *)(param_1 + 0x28e) & 0xfff9;
    return;
  case 4:
    if (*(char *)(param_1 + 0x2cb) != '\0') {
      *(ushort *)(param_1 + 0x28e) = *(ushort *)(param_1 + 0x28e) | 1;
    }
    if (*(char *)(param_1 + 0x2ce) != '\0') {
      *(ushort *)(param_1 + 0x28e) = *(ushort *)(param_1 + 0x28e) | 0x80;
    }
    *(ushort *)(param_1 + 0x28e) = *(ushort *)(param_1 + 0x28e) & 0xfff9;
    return;
  case 5:
    if (*(char *)(param_1 + 0x2cb) != '\0') {
      *(ushort *)(param_1 + 0x28e) = *(ushort *)(param_1 + 0x28e) | 1;
    }
    if (*(char *)(param_1 + 0x2ce) != '\0') {
      *(ushort *)(param_1 + 0x28e) = *(ushort *)(param_1 + 0x28e) | 0x80;
    }
    *(ushort *)(param_1 + 0x28e) = *(ushort *)(param_1 + 0x28e) & 0xfff9;
    return;
  case 6:
    if (*(char *)(param_1 + 0x2cb) != '\0') {
      *(ushort *)(param_1 + 0x28e) = *(ushort *)(param_1 + 0x28e) | 1;
    }
    if (*(char *)(param_1 + 0x2ce) != '\0') {
      *(ushort *)(param_1 + 0x28e) = *(ushort *)(param_1 + 0x28e) | 0x80;
    }
    *(ushort *)(param_1 + 0x28e) = *(ushort *)(param_1 + 0x28e) & 0xfff9;
    return;
  case 7:
    *(ushort *)(param_1 + 0x28e) = *(ushort *)(param_1 + 0x28e) & 0xff7e;
    *(ushort *)(param_1 + 0x28e) = *(ushort *)(param_1 + 0x28e) | 6;
    return;
  case 8:
    if (*(char *)(param_1 + 0x2cb) != '\0') {
      *(ushort *)(param_1 + 0x28e) = *(ushort *)(param_1 + 0x28e) | 1;
    }
    if (*(char *)(param_1 + 0x2ce) != '\0') {
      *(ushort *)(param_1 + 0x28e) = *(ushort *)(param_1 + 0x28e) | 0x80;
    }
    *(ushort *)(param_1 + 0x28e) = *(ushort *)(param_1 + 0x28e) & 0xfff9;
  }
  return;
}


// rea decompile_all
// name: FUN_0046c610
// address: 0x46c610
// body: available
// range: 0x46c610-0x46c630 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0046c610(int param_1)

{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x2c9) == '\0') {
    piVar1 = FUN_0040ab9c((int *)&DAT_0046b138,'\x01',(undefined4 *)PTR_PTR_0047df10/*",Ï@"*/);
    FUN_00403640(piVar1);
  }
  return;
}


// rea decompile_all
// name: FUN_0046c71c
// address: 0x46c71c
// body: available
// range: 0x46c71c-0x46c966 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0046c71c(int *param_1)

{
  char cVar1;
  MCIERROR MVar2;
  int *piVar3;
  int iVar4;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_40;
  undefined1 *puStack_3c;
  undefined1 *puStack_38;
  undefined4 *local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined2 local_14;
  undefined *local_10;
  undefined *local_c;
  undefined1 auStack_8 [4];
  
  puStack_38 = auStack_8 + 4;
  local_2c = (undefined4 *)0x0;
  puStack_3c = &LAB_0046c967;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  FUN_00402b44(&local_18,0x14,0);
  if (*(char *)((int)param_1 + 0x2c9) != '\0') {
    FUN_0046c97c(param_1,extraout_EDX,extraout_ECX);
  }
  local_18 = 0;
  local_10 = (&PTR_DAT_0047dda0/*"¨ÆF"*/)[*(byte *)(param_1 + 0xb7)];
  local_c = FUN_00403fd0((undefined *)param_1[0xc0]);
  param_1[0xb4] = 0;
  if (*(char *)((int)param_1 + 0x2d6) == '\0') {
    param_1[0xb4] = 2;
  }
  else {
    if ((char)param_1[0xb5] != '\0') {
      param_1[0xb4] = 2;
    }
    *(undefined1 *)((int)param_1 + 0x2d6) = 0;
  }
  if (*(char *)((int)param_1 + 0x2d7) != '\0') {
    if (*(char *)((int)param_1 + 0x2d5) != '\0') {
      param_1[0xb4] = param_1[0xb4] | 1;
    }
    *(undefined1 *)((int)param_1 + 0x2d7) = 0;
  }
  if ((char)param_1[0xb7] == '\0') {
    param_1[0xb4] = param_1[0xb4] | 0x200;
  }
  else {
    param_1[0xb4] = param_1[0xb4] | 0x2000;
  }
  if (*(char *)((int)param_1 + 0x307) != '\0') {
    param_1[0xb4] = param_1[0xb4] | 0x100;
  }
  local_18 = FUN_0042bdd4(param_1);
  MVar2 = mciSendCommandA(0,0x803,param_1[0xb4],(DWORD_PTR)&local_18);
  param_1[0xbb] = MVar2;
  if (MVar2 == 0) {
    *(undefined1 *)((int)param_1 + 0x2c9) = 1;
    *(undefined2 *)((int)param_1 + 0x2da) = local_14;
    iVar4 = FUN_0046d7b8((int)param_1);
    param_1[0xba] = iVar4 / 10;
    FUN_0046d620((int)param_1);
    if (*(char *)((int)param_1 + 0x2cf) != '\0') {
      FUN_0046d4b4((int)param_1,(int *)param_1[0xbd]);
      FUN_0046d5c8((int)param_1,&local_28);
      param_1[0xbe] = local_20 - local_28;
      param_1[0xbf] = local_1c - local_24;
    }
    if (((char)param_1[0xb7] == '\x02') || ((char)param_1[0xb7] == '\v')) {
      FUN_0046d478((int)param_1,10);
    }
    *(undefined2 *)((int)param_1 + 0x28e) = 0x18;
    if ((char)param_1[0xb3] != '\0') {
      *(ushort *)((int)param_1 + 0x28e) = *(ushort *)((int)param_1 + 0x28e) | 0x60;
    }
    if (*(char *)((int)param_1 + 0x2cb) != '\0') {
      *(ushort *)((int)param_1 + 0x28e) = *(ushort *)((int)param_1 + 0x28e) | 1;
    }
    if (*(char *)((int)param_1 + 0x2ce) != '\0') {
      *(ushort *)((int)param_1 + 0x28e) = *(ushort *)((int)param_1 + 0x28e) | 0x80;
    }
    if (*(char *)((int)param_1 + 0x2cd) != '\0') {
      *(ushort *)((int)param_1 + 0x28e) = *(ushort *)((int)param_1 + 0x28e) | 0x100;
    }
    cVar1 = FUN_0046d848((int)param_1);
    if (cVar1 == '\x02') {
      FUN_00403084(param_1,0,extraout_ECX_00);
    }
    FUN_0046ba4c(param_1);
  }
  else {
    FUN_0046d914((int)param_1,(int *)&local_2c);
    piVar3 = FUN_0040aae0((int *)&DAT_0046b138,'\x01',local_2c);
    FUN_00403640(piVar3);
  }
  *in_FS_OFFSET = uStack_40;
  puStack_38 = &LAB_0046c96e;
  puStack_3c = (undefined1 *)0x46c966;
  FUN_00403b8c((int *)&local_2c);
  return;
}


// rea decompile_all
// name: FUN_0046c97c
// address: 0x46c97c
// body: available
// range: 0x46c97c-0x46ca3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0046c97c(int *param_1,undefined4 param_2,int param_3)

{
  MCIERROR MVar1;
  int local_c;
  
  if (*(short *)((int)param_1 + 0x2da) != 0) {
    param_1[0xb4] = 0;
    if (*(char *)((int)param_1 + 0x2d6) == '\0') {
      param_1[0xb4] = 2;
    }
    else {
      if ((char)param_1[0xb5] != '\0') {
        param_1[0xb4] = 2;
      }
      *(undefined1 *)((int)param_1 + 0x2d6) = 0;
    }
    if (*(char *)((int)param_1 + 0x2d7) != '\0') {
      if (*(char *)((int)param_1 + 0x2d5) != '\0') {
        param_1[0xb4] = param_1[0xb4] | 1;
      }
      *(undefined1 *)((int)param_1 + 0x2d7) = 0;
    }
    local_c = param_3;
    local_c = FUN_0042bdd4(param_1);
    MVar1 = mciSendCommandA((uint)*(ushort *)((int)param_1 + 0x2da),0x804,param_1[0xb4],
                            (DWORD_PTR)&local_c);
    param_1[0xbb] = MVar1;
    if (MVar1 == 0) {
      *(undefined1 *)((int)param_1 + 0x2c9) = 0;
      *(undefined2 *)((int)param_1 + 0x2da) = 0;
      *(undefined2 *)((int)param_1 + 0x28e) = 0;
      FUN_0046ba4c(param_1);
    }
  }
  return;
}


// rea decompile_all
// name: FUN_0046ca44
// address: 0x46ca44
// body: available
// range: 0x46ca44-0x46cb52 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0046ca44(int *param_1)

{
  int iVar1;
  int iVar2;
  MCIERROR MVar3;
  int local_14;
  int local_10;
  int local_c;
  
  FUN_0046c610((int)param_1);
  if (*(char *)((int)param_1 + 0x306) != '\0') {
    iVar1 = FUN_0046d88c((int)param_1);
    iVar2 = FUN_0046d7b8((int)param_1);
    if (((iVar1 == iVar2) && ((char)param_1[0xb6] == '\0')) &&
       (*(char *)((int)param_1 + 0x2d9) == '\0')) {
      FUN_0046d3ec((int)param_1);
    }
  }
  param_1[0xb4] = 0;
  if (*(char *)((int)param_1 + 0x2d7) == '\0') {
    param_1[0xb4] = 1;
  }
  else {
    if (*(char *)((int)param_1 + 0x2d5) != '\0') {
      param_1[0xb4] = 1;
    }
    *(undefined1 *)((int)param_1 + 0x2d7) = 0;
  }
  if (*(char *)((int)param_1 + 0x2d6) != '\0') {
    if ((char)param_1[0xb5] != '\0') {
      param_1[0xb4] = param_1[0xb4] | 2;
    }
    *(undefined1 *)((int)param_1 + 0x2d6) = 0;
  }
  if ((char)param_1[0xb6] != '\0') {
    param_1[0xb4] = param_1[0xb4] | 4;
    local_10 = param_1[0xb9];
    *(undefined1 *)(param_1 + 0xb6) = 0;
  }
  if (*(char *)((int)param_1 + 0x2d9) != '\0') {
    param_1[0xb4] = param_1[0xb4] | 8;
    local_c = param_1[0xb8];
    *(undefined1 *)((int)param_1 + 0x2d9) = 0;
  }
  local_14 = FUN_0042bdd4(param_1);
  MVar3 = mciSendCommandA((uint)*(ushort *)((int)param_1 + 0x2da),0x806,param_1[0xb4],
                          (DWORD_PTR)&local_14);
  param_1[0xbb] = MVar3;
  return;
}


// rea decompile_all
// name: FUN_0046ce54
// address: 0x46ce54
// body: available
// range: 0x46ce54-0x46cfe1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0046ce54(int *param_1)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  MCIERROR MVar8;
  int local_14;
  undefined4 local_10;
  
  FUN_0046c610((int)param_1);
  param_1[0xb4] = 0;
  if (*(char *)((int)param_1 + 0x2d6) == '\0') {
    param_1[0xb4] = 2;
  }
  else {
    if ((char)param_1[0xb5] != '\0') {
      param_1[0xb4] = 2;
    }
    *(undefined1 *)((int)param_1 + 0x2d6) = 0;
  }
  if (*(char *)((int)param_1 + 0x2d7) != '\0') {
    if (*(char *)((int)param_1 + 0x2d5) != '\0') {
      param_1[0xb4] = param_1[0xb4] | 1;
    }
    *(undefined1 *)((int)param_1 + 0x2d7) = 0;
  }
  uVar3 = param_1[0xb4];
  cVar1 = FUN_0046d8cc((int)param_1);
  if (cVar1 == '\n') {
    cVar1 = FUN_0046d848((int)param_1);
    if (cVar1 == '\x02') {
      FUN_0046d88c((int)param_1);
      uVar3 = FUN_00444d6c();
      uVar4 = FUN_0046d800((int)param_1);
      if ((uVar3 & 0xff) == uVar4) {
        uVar5 = FUN_0046d800((int)param_1);
        iVar6 = FUN_0046d418((int)param_1,uVar5);
        FUN_0046d450((int)param_1,iVar6);
      }
      else {
        FUN_0046d88c((int)param_1);
        bVar2 = FUN_00444d6c();
        iVar6 = FUN_0046d418((int)param_1,bVar2 + 1);
        FUN_0046d450((int)param_1,iVar6);
      }
      FUN_0046ca44(param_1);
      *(undefined1 *)((int)param_1 + 0x292) = 0;
      return;
    }
    FUN_0046d88c((int)param_1);
    uVar4 = FUN_00444d6c();
    uVar7 = FUN_0046d800((int)param_1);
    if ((uVar4 & 0xff) == uVar7) {
      uVar5 = FUN_0046d800((int)param_1);
      local_10 = FUN_0046d418((int)param_1,uVar5);
    }
    else {
      FUN_0046d88c((int)param_1);
      bVar2 = FUN_00444d6c();
      local_10 = FUN_0046d418((int)param_1,bVar2 + 1);
    }
    param_1[0xb4] = uVar3 | 8;
  }
  else {
    param_1[0xb4] = uVar3 | 0x200;
  }
  local_14 = FUN_0042bdd4(param_1);
  MVar8 = mciSendCommandA((uint)*(ushort *)((int)param_1 + 0x2da),0x807,param_1[0xb4],
                          (DWORD_PTR)&local_14);
  param_1[0xbb] = MVar8;
  return;
}


// rea decompile_all
// name: FUN_0046d3ec
// address: 0x46d3ec
// body: available
// range: 0x46d3ec-0x46d417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0046d3ec(int param_1)

{
  undefined1 auStack_c [8];
  
  FUN_0046c610(param_1);
  mciSendCommandA((uint)*(ushort *)(param_1 + 0x2da),0x807,0x102,(DWORD_PTR)auStack_c);
  return;
}


// rea decompile_all
// name: FUN_0046d418
// address: 0x46d418
// body: available
// range: 0x46d418-0x46d44f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_0046d418(int param_1,undefined4 param_2)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined4 *)(param_1 + 0x2d0) = 0x112;
  local_8 = 2;
  local_4 = param_2;
  mciSendCommandA((uint)*(ushort *)(param_1 + 0x2da),0x814,0x112,(DWORD_PTR)auStack_10);
  return local_c;
}


// rea decompile_all
// name: FUN_0046d450
// address: 0x46d450
// body: available
// range: 0x46d450-0x46d465 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0046d450(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x2e4)) {
    *(int *)(param_1 + 0x2e4) = param_2;
  }
  *(undefined1 *)(param_1 + 0x2d8) = 1;
  return;
}


// rea decompile_all
// name: FUN_0046d478
// address: 0x46d478
// body: available
// range: 0x46d478-0x46d4b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0046d478(int param_1,byte param_2)

{
  MCIERROR MVar1;
  undefined1 auStack_14 [4];
  uint local_10;
  
  *(undefined4 *)(param_1 + 0x2d0) = 0x401;
  local_10 = (uint)param_2;
  MVar1 = mciSendCommandA((uint)*(ushort *)(param_1 + 0x2da),0x80d,0x401,(DWORD_PTR)auStack_14);
  *(MCIERROR *)(param_1 + 0x2ec) = MVar1;
  return;
}


// rea decompile_all
// name: FUN_0046d4b4
// address: 0x46d4b4
// body: available
// range: 0x46d4b4-0x46d538 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0046d4b4(int param_1,int *param_2)

{
  MCIERROR MVar1;
  undefined4 extraout_ECX;
  undefined1 auStack_1c [4];
  int local_18;
  
  if (((param_2 == (int *)0x0) || (*(char *)(param_1 + 0x2c9) == '\0')) ||
     (*(char *)(param_1 + 0x2cf) == '\0')) {
    *(int **)(param_1 + 0x2f4) = param_2;
  }
  else {
    *(undefined4 *)(param_1 + 0x2d0) = 0x10002;
    local_18 = FUN_0042bdd4(param_2);
    MVar1 = mciSendCommandA((uint)*(ushort *)(param_1 + 0x2da),0x841,*(DWORD_PTR *)(param_1 + 0x2d0)
                            ,(DWORD_PTR)auStack_1c);
    *(MCIERROR *)(param_1 + 0x2ec) = MVar1;
    if (MVar1 == 0) {
      *(int **)(param_1 + 0x2f4) = param_2;
      FUN_00416510((int)param_2,param_1,extraout_ECX);
    }
    else {
      *(undefined4 *)(param_1 + 0x2f4) = 0;
    }
  }
  return;
}


// rea decompile_all
// name: FUN_0046d57c
// address: 0x46d57c
// body: available
// range: 0x46d57c-0x46d5c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0046d57c(int param_1)

{
  MCIERROR MVar1;
  undefined1 auStack_18 [4];
  undefined4 local_14;
  
  if ((*(char *)(param_1 + 0x2c9) != '\0') && (*(char *)(param_1 + 0x2cf) != '\0')) {
    *(undefined4 *)(param_1 + 0x2d0) = 0x10002;
    local_14 = 0;
    MVar1 = mciSendCommandA((uint)*(ushort *)(param_1 + 0x2da),0x841,0x10002,(DWORD_PTR)auStack_18);
    *(MCIERROR *)(param_1 + 0x2ec) = MVar1;
  }
  return;
}


// rea decompile_all
// name: FUN_0046d5c8
// address: 0x46d5c8
// body: available
// range: 0x46d5c8-0x46d61c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0046d5c8(int param_1,undefined4 *param_2)

{
  MCIERROR MVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_20 [4];
  undefined4 local_1c [4];
  
  if ((*(char *)(param_1 + 0x2c9) != '\0') && (*(char *)(param_1 + 0x2cf) != '\0')) {
    *(undefined4 *)(param_1 + 0x2d0) = 0x40000;
    MVar1 = mciSendCommandA((uint)*(ushort *)(param_1 + 0x2da),0x843,0x40000,(DWORD_PTR)auStack_20);
    *(MCIERROR *)(param_1 + 0x2ec) = MVar1;
    puVar3 = local_1c;
    for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_2 = *puVar3;
      puVar3 = puVar3 + 1;
      param_2 = param_2 + 1;
    }
  }
  return;
}


// rea decompile_all
// name: FUN_0046d620
// address: 0x46d620
// body: available
// range: 0x46d620-0x46d7b4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0046d620(int param_1)

{
  MCIERROR MVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined1 auStack_3c [4];
  int local_38;
  undefined4 local_34;
  undefined1 local_30 [4];
  int local_2c [4];
  int local_1c [4];
  
  *(undefined4 *)(param_1 + 0x2d0) = 0x102;
  local_34 = 8;
  mciSendCommandA((uint)*(ushort *)(param_1 + 0x2da),0x80b,0x102,(DWORD_PTR)auStack_3c);
  *(char *)(param_1 + 0x2cb) = (char)local_38;
  if ((char)local_38 != '\0') {
    *(byte *)(param_1 + 0x2ca) = *(byte *)(param_1 + 0x2ca) | 4;
  }
  local_34 = 1;
  mciSendCommandA((uint)*(ushort *)(param_1 + 0x2da),0x80b,*(DWORD_PTR *)(param_1 + 0x2d0),
                  (DWORD_PTR)auStack_3c);
  *(char *)(param_1 + 0x2ce) = (char)local_38;
  if ((char)local_38 != '\0') {
    *(byte *)(param_1 + 0x2ca) = *(byte *)(param_1 + 0x2ca) | 8;
  }
  local_34 = 7;
  mciSendCommandA((uint)*(ushort *)(param_1 + 0x2da),0x80b,*(DWORD_PTR *)(param_1 + 0x2d0),
                  (DWORD_PTR)auStack_3c);
  *(char *)(param_1 + 0x2cd) = (char)local_38;
  if ((char)local_38 != '\0') {
    *(byte *)(param_1 + 0x2ca) = *(byte *)(param_1 + 0x2ca) | 2;
  }
  local_34 = 3;
  mciSendCommandA((uint)*(ushort *)(param_1 + 0x2da),0x80b,*(DWORD_PTR *)(param_1 + 0x2d0),
                  (DWORD_PTR)auStack_3c);
  *(char *)(param_1 + 0x2cf) = (char)local_38;
  if ((char)local_38 != '\0') {
    *(byte *)(param_1 + 0x2ca) = *(byte *)(param_1 + 0x2ca) | 0x10;
  }
  local_34 = 4;
  mciSendCommandA((uint)*(ushort *)(param_1 + 0x2da),0x80b,*(DWORD_PTR *)(param_1 + 0x2d0),
                  (DWORD_PTR)auStack_3c);
  if ((((local_38 == 0x207) || (local_38 == 0x208)) || (local_38 == 0x203)) || (local_38 == 0x201))
  {
    *(undefined1 *)(param_1 + 0x2cc) = 1;
  }
  if (*(char *)(param_1 + 0x2cc) != '\0') {
    *(byte *)(param_1 + 0x2ca) = *(byte *)(param_1 + 0x2ca) | 1;
  }
  *(undefined4 *)(param_1 + 0x2d0) = 0x20000;
  MVar1 = mciSendCommandA((uint)*(ushort *)(param_1 + 0x2da),0x843,0x20000,(DWORD_PTR)local_30);
  *(MCIERROR *)(param_1 + 0x2ec) = MVar1;
  piVar3 = local_2c;
  piVar4 = local_1c;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  *(int *)(param_1 + 0x2f8) = local_1c[2] - local_1c[0];
  *(int *)(param_1 + 0x2fc) = local_1c[3] - local_1c[1];
  return;
}


// rea decompile_all
// name: FUN_0046d7b8
// address: 0x46d7b8
// body: available
// range: 0x46d7b8-0x46d7fe inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_0046d7b8(int param_1)

{
  MCIERROR MVar1;
  undefined1 auStack_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  
  FUN_0046c610(param_1);
  *(undefined4 *)(param_1 + 0x2d0) = 0x102;
  local_10 = 1;
  MVar1 = mciSendCommandA((uint)*(ushort *)(param_1 + 0x2da),0x814,0x102,(DWORD_PTR)auStack_18);
  *(MCIERROR *)(param_1 + 0x2ec) = MVar1;
  return local_14;
}


// rea decompile_all
// name: FUN_0046d800
// address: 0x46d800
// body: available
// range: 0x46d800-0x46d846 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_0046d800(int param_1)

{
  MCIERROR MVar1;
  undefined1 auStack_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  
  FUN_0046c610(param_1);
  *(undefined4 *)(param_1 + 0x2d0) = 0x102;
  local_10 = 3;
  MVar1 = mciSendCommandA((uint)*(ushort *)(param_1 + 0x2da),0x814,0x102,(DWORD_PTR)auStack_18);
  *(MCIERROR *)(param_1 + 0x2ec) = MVar1;
  return local_14;
}


// rea decompile_all
// name: FUN_0046d848
// address: 0x46d848
// body: available
// range: 0x46d848-0x46d889 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


char FUN_0046d848(int param_1)

{
  MCIERROR MVar1;
  undefined1 auStack_18 [4];
  char local_14;
  undefined4 local_10;
  
  *(undefined4 *)(param_1 + 0x2d0) = 0x102;
  local_10 = 4;
  MVar1 = mciSendCommandA((uint)*(ushort *)(param_1 + 0x2da),0x814,0x102,(DWORD_PTR)auStack_18);
  *(MCIERROR *)(param_1 + 0x2ec) = MVar1;
  return local_14 + -0xc;
}


// rea decompile_all
// name: FUN_0046d88c
// address: 0x46d88c
// body: available
// range: 0x46d88c-0x46d8cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined4 FUN_0046d88c(int param_1)

{
  MCIERROR MVar1;
  undefined1 auStack_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  
  *(undefined4 *)(param_1 + 0x2d0) = 0x102;
  local_10 = 2;
  MVar1 = mciSendCommandA((uint)*(ushort *)(param_1 + 0x2da),0x814,0x102,(DWORD_PTR)auStack_18);
  *(MCIERROR *)(param_1 + 0x2ec) = MVar1;
  return local_14;
}


// rea decompile_all
// name: FUN_0046d8cc
// address: 0x46d8cc
// body: available
// range: 0x46d8cc-0x46d912 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


undefined1 FUN_0046d8cc(int param_1)

{
  MCIERROR MVar1;
  undefined1 auStack_18 [4];
  undefined1 local_14;
  undefined4 local_10;
  
  FUN_0046c610(param_1);
  *(undefined4 *)(param_1 + 0x2d0) = 0x102;
  local_10 = 6;
  MVar1 = mciSendCommandA((uint)*(ushort *)(param_1 + 0x2da),0x814,0x102,(DWORD_PTR)auStack_18);
  *(MCIERROR *)(param_1 + 0x2ec) = MVar1;
  return local_14;
}


// rea decompile_all
// name: FUN_0046d914
// address: 0x46d914
// body: available
// range: 0x46d914-0x46d963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0046d914(int param_1,int *param_2)

{
  BOOL BVar1;
  uint uVar2;
  int local_1008 [1024];
  
  local_1008[0] = param_1;
  BVar1 = mciGetErrorStringA(*(MCIERROR *)(param_1 + 0x2ec),(LPSTR)local_1008,0x1000);
  if (BVar1 == 0) {
    FUN_00405994((undefined4 *)PTR_PTR_0047e064/*"4Ï@"*/,param_2);
  }
  else {
    uVar2 = FUN_00408a2c((char *)local_1008);
    FUN_00403c74(param_2,local_1008,uVar2);
  }
  return;
}


// rea decompile_all
// name: FUN_0046d964
// address: 0x46d964
// body: available
// range: 0x46d964-0x46d988 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046d964(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00481498 = _DAT_00481498 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


// rea decompile_all
// name: FUN_0047a3c8
// address: 0x47a3c8
// body: available
// range: 0x47a3c8-0x47a47e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0047a3c8(uint *param_1)

{
  int extraout_ECX;
  undefined4 *in_FS_OFFSET;
  bool bVar1;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  byte local_14;
  undefined1 local_13;
  byte local_10 [4];
  byte *local_c;
  undefined4 local_8;
  
  local_c = (byte *)0x0;
  puStack_1c = (undefined1 *)0x47a3df;
  local_8 = param_1;
  FUN_00403fc0((int)param_1);
  puStack_20 = &LAB_0047a47f;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  bVar1 = (char)*local_8 == '$';
  if ((bVar1) && (puStack_1c = local_10 + 0xc, FUN_00403f1c(local_8,(uint *)&DAT_0047a498/*"$P"*/), !bVar1))
  {
    FUN_00402a04(local_10,&DAT_0047a49c);
    local_13 = *(undefined1 *)((int)local_8 + 1);
    local_14 = 1;
    FUN_004029d4(local_10,&local_14,2);
    FUN_00403db0((int *)&local_c,local_10);
    FUN_004085b8(local_c,0,extraout_ECX);
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &LAB_0047a486;
  puStack_20 = (undefined1 *)0x47a47e;
  FUN_00403bb0((int *)&local_c,2);
  return;
}


// rea decompile_all
// name: FUN_0047a4a0
// address: 0x47a4a0
// body: available
// range: 0x47a4a0-0x47a53b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0047a4a0(uint *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int extraout_ECX;
  undefined4 *in_FS_OFFSET;
  bool bVar2;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  byte local_14;
  undefined1 local_13;
  byte local_10 [4];
  byte *local_c;
  undefined4 local_8;
  
  local_c = (byte *)0x0;
  puStack_1c = (undefined1 *)0x47a4b9;
  local_8 = param_1;
  FUN_00403fc0((int)param_1);
  bVar2 = true;
  puStack_20 = &LAB_0047a53c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_1c = local_10 + 0xc;
  FUN_00403f1c(local_8,(uint *)&DAT_0047a550/*"no"*/);
  if (!bVar2) {
    FUN_00402a04(local_10,&DAT_0047a554);
    local_13 = *(undefined1 *)((int)local_8 + 1);
    local_14 = 1;
    FUN_004029d4(local_10,&local_14,2);
    FUN_00403db0((int *)&local_c,local_10);
    iVar1 = FUN_004085b8(local_c,0,extraout_ECX);
    *(undefined4 *)(*(int *)(param_4 + -4) + 0xf5c + iVar1 * 4) = param_2;
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &LAB_0047a543;
  puStack_20 = (undefined1 *)0x47a53b;
  FUN_00403bb0((int *)&local_c,2);
  return;
}


// rea decompile_all
// name: FUN_0047a558
// address: 0x47a558
// body: available
// range: 0x47a558-0x47aaf8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0047a558(uint *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined **ppuVar2;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  byte *unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar3;
  uint *local_70;
  uint *local_6c;
  uint *local_68;
  uint *local_64;
  uint *local_60;
  uint *local_5c;
  byte *local_58;
  uint *local_54;
  uint *local_50;
  uint *local_4c;
  uint *local_48;
  uint *local_44;
  uint *local_40;
  uint *local_3c;
  uint *local_38;
  uint *local_34;
  uint *puVar4;
  byte *pbVar5;
  uint *local_28;
  uint *local_24;
  undefined4 local_20;
  undefined4 local_10;
  uint *local_c;
  uint *local_8;
  
  local_10 = (byte *)0xd;
  do {
    local_10 = local_10 + -1;
  } while (local_10 != (byte *)0x0);
  local_20 = (undefined4 *)0x47a576;
  local_8 = param_1;
  FUN_00403fc0((int)param_1);
  local_24 = (uint *)&LAB_0047aaf9;
  local_28 = (uint *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_28;
  uVar3 = 1;
  local_20 = (undefined4 *)((int)register0x00000010 + -4);
  FUN_00404014((int)local_8,1,3,(int *)&local_c);
  FUN_00403f1c(local_c,(uint *)&DAT_0047ab14/*"var"*/);
  if ((bool)uVar3) {
    FUN_00402a04((byte *)((int)register0x00000010 + -0x14),&DAT_0047ab18);
    FUN_004029d4((byte *)((int)register0x00000010 + -0x14),(byte *)((int)register0x00000010 + -0x18)
                 ,2);
    FUN_00403db0(&local_10,(byte *)((int)register0x00000010 + -0x14));
    FUN_004085b8(local_10,0,extraout_ECX);
  }
  if ((char)*local_8 == '?') {
    FUN_00404014((int)local_8,2,3,&local_20);
    FUN_00403e58((int *)((int)register0x00000010 + -0x1c),(undefined4 *)&DAT_0047ab24/*"$"*/,local_20);
    iVar1 = FUN_004085b8(unaff_EDI,0,extraout_ECX_00);
    FUN_00402b64(iVar1 + 1);
  }
  if ((char)*local_8 == '$') {
    uVar3 = 0;
    FUN_00404014((int)local_8,3,2,(int *)&local_24);
    FUN_00403f1c(local_24,(uint *)&DAT_0047ab30/*"ex"*/);
    if ((bool)uVar3) {
      local_34 = (uint *)0x47a68c;
      FUN_00404014((int)local_8,1,2,(int *)&local_28);
      FUN_0047a3c8(local_28);
    }
    uVar3 = *(char *)((int)local_8 + 1) == 'P';
    if (!(bool)uVar3) {
      FUN_00402a04((byte *)((int)register0x00000010 + -0x14),&DAT_0047ab18);
      FUN_004029d4((byte *)((int)register0x00000010 + -0x14),
                   (byte *)((int)register0x00000010 + -0x18),2);
      pbVar5 = (byte *)0x47a6da;
      FUN_00403db0((int *)((int)register0x00000010 + -0x2c),
                   (byte *)((int)register0x00000010 + -0x14));
      iVar1 = FUN_004085b8(pbVar5,0,extraout_ECX_01);
      uVar3 = false;
      if (*(int *)(*(int *)(param_4 + -4) + 0xf5c + iVar1 * 4) == 0) goto LAB_0047aad1;
    }
    puVar4 = (uint *)0x47a70a;
    FUN_00404014((int)local_8,3,2,(int *)((int)register0x00000010 + -0x30));
    FUN_00403f1c(puVar4,(uint *)&DAT_0047ab3c/*"px"*/);
    if ((bool)uVar3) {
      local_34 = (uint *)0x47a733;
      FUN_00404014((int)local_8,1,2,(int *)&local_34);
      FUN_0047a3c8(local_34);
    }
    FUN_00404014((int)local_8,3,2,(int *)&local_38);
    FUN_00403f1c(local_38,(uint *)&DAT_0047ab48/*"py"*/);
    if ((bool)uVar3) {
      local_34 = (uint *)0x47a77e;
      FUN_00404014((int)local_8,1,2,(int *)&local_3c);
      FUN_0047a3c8(local_3c);
    }
    FUN_00404014((int)local_8,3,2,(int *)&local_40);
    FUN_00403f1c(local_40,(uint *)&DAT_0047ab54/*"vx"*/);
    if ((bool)uVar3) {
      local_34 = (uint *)0x47a7c9;
      FUN_00404014((int)local_8,1,2,(int *)&local_44);
      FUN_0047a3c8(local_44);
    }
    FUN_00404014((int)local_8,3,2,(int *)&local_48);
    FUN_00403f1c(local_48,(uint *)&DAT_0047ab60/*"vy"*/);
    if ((bool)uVar3) {
      local_34 = (uint *)0x47a814;
      FUN_00404014((int)local_8,1,2,(int *)&local_4c);
      FUN_0047a3c8(local_4c);
    }
    FUN_00404014((int)local_8,3,2,(int *)&local_50);
    FUN_00403f1c(local_50,(uint *)&DAT_0047ab6c/*"id"*/);
    if ((bool)uVar3) {
      local_34 = (uint *)0x47a85f;
      FUN_00404014((int)local_8,1,2,(int *)&local_54);
      FUN_0047a3c8(local_54);
    }
    uVar3 = *(char *)((int)local_8 + 1) == 'P';
    if (!(bool)uVar3) {
      FUN_00402a04((byte *)((int)register0x00000010 + -0x14),&DAT_0047ab18);
      FUN_004029d4((byte *)((int)register0x00000010 + -0x14),
                   (byte *)((int)register0x00000010 + -0x18),2);
      FUN_00403db0((int *)&local_58,(byte *)((int)register0x00000010 + -0x14));
      iVar1 = FUN_004085b8(local_58,0,extraout_ECX_02);
      ppuVar2 = (undefined **)
                FUN_00402df0(*(undefined4 **)(*(int *)(param_4 + -4) + 0xf5c + iVar1 * 4));
      uVar3 = ppuVar2 == &PTR_LAB_0046351c/*"àLF"*/;
      if (!(bool)uVar3) goto LAB_0047aad1;
    }
    FUN_00404014((int)local_8,3,2,(int *)&local_5c);
    FUN_00403f1c(local_5c,(uint *)&DAT_0047ab78/*"lf"*/);
    if ((bool)uVar3) {
      local_34 = (uint *)0x47a909;
      FUN_00404014((int)local_8,1,2,(int *)&local_60);
      FUN_0047a3c8(local_60);
    }
    FUN_00404014((int)local_8,3,2,(int *)&local_64);
    FUN_00403f1c(local_64,(uint *)&DAT_0047ab84/*"ac"*/);
    if ((bool)uVar3) {
      local_34 = (uint *)0x47a954;
      FUN_00404014((int)local_8,1,2,(int *)&local_68);
      FUN_0047a3c8(local_68);
    }
    FUN_00404014((int)local_8,3,2,(int *)&local_6c);
    FUN_00403f1c(local_6c,(uint *)&DAT_0047ab90/*"dr"*/);
    if ((bool)uVar3) {
      local_34 = (uint *)0x47a99f;
      FUN_00404014((int)local_8,1,2,(int *)&local_70);
      FUN_0047a3c8(local_70);
    }
  }
  FUN_00403f1c(local_8,(uint *)&DAT_0047ab9c/*"keys"*/);
  FUN_00403f1c(local_8,(uint *)&DAT_0047abac/*"ammo"*/);
  FUN_00403f1c(local_8,(uint *)&DAT_0047abbc/*"bomb"*/);
  FUN_00403f1c(local_8,(uint *)&DAT_0047abcc/*"star"*/);
  FUN_00403f1c(local_8,(uint *)&DAT_0047abdc/*"scor"*/);
  FUN_00403f1c(local_8,(uint *)&DAT_0047abec/*"time"*/);
  FUN_00403f1c(local_8,(uint *)&DAT_0047abfc/*"tspd"*/);
  FUN_00403f1c(local_8,(uint *)&DAT_0047ac0c/*"tjmp"*/);
  FUN_00403f1c(local_8,(uint *)&DAT_0047ac1c/*"tfly"*/);
  FUN_00403f1c(local_8,(uint *)&DAT_0047ac2c/*"lpos"*/);
  FUN_00403f1c(local_8,(uint *)&DAT_0047ac3c/*"lspd"*/);
  FUN_00403f1c(local_8,(uint *)&DAT_0047ac4c/*"lmod"*/);
LAB_0047aad1:
  *in_FS_OFFSET = local_28;
  local_20 = (undefined4 *)&LAB_0047ab00;
  local_24 = (uint *)0x47aaeb;
  FUN_00403bb0((int *)&local_70,0x16);
  local_24 = (uint *)0x47aaf8;
  FUN_00403bb0(&local_10,3);
  return;
}


// rea decompile_all
// name: FUN_0047ac54
// address: 0x47ac54
// body: available
// range: 0x47ac54-0x47b11b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0047ac54(uint *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined **ppuVar3;
  int extraout_ECX;
  int *piVar4;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  uint *local_60;
  uint *local_5c;
  uint *local_58;
  uint *local_54;
  uint *local_50;
  uint *local_4c;
  uint *local_48;
  uint *local_44;
  uint *local_40;
  uint *local_3c;
  uint *local_38;
  uint *local_34;
  uint *local_30;
  uint *puVar6;
  uint *local_24;
  uint *local_20;
  undefined4 local_1c;
  undefined4 local_10;
  uint *local_c;
  uint *local_8;
  
  local_10 = (byte *)0xb;
  do {
    local_10 = local_10 + -1;
  } while (local_10 != (byte *)0x0);
  local_1c = (uint *)0x47ac73;
  local_8 = param_1;
  FUN_00403fc0((int)param_1);
  piVar4 = (int *)(param_4 + -4);
  uVar5 = 1;
  local_20 = (uint *)&LAB_0047b11c;
  local_24 = (uint *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_24;
  local_1c = (uint *)((int)register0x00000010 + -4);
  FUN_00404014((int)local_8,1,3,(int *)&local_c);
  FUN_00403f1c(local_c,(uint *)&DAT_0047b134/*"var"*/);
  if ((bool)uVar5) {
    FUN_00402a04((byte *)((int)register0x00000010 + -0x14),&DAT_0047b138);
    FUN_004029d4((byte *)((int)register0x00000010 + -0x14),(byte *)((int)register0x00000010 + -0x18)
                 ,2);
    FUN_00403db0(&local_10,(byte *)((int)register0x00000010 + -0x14));
    iVar1 = FUN_004085b8(local_10,0,extraout_ECX);
    *(undefined4 *)(*(int *)(*piVar4 + 0x370) + 0x7030 + iVar1 * 4) = param_2;
  }
  uVar5 = 0;
  if ((char)*local_8 == '$') {
    uVar5 = *(char *)((int)local_8 + 1) == 'P';
    if (!(bool)uVar5) {
      local_30 = (uint *)0x47ad28;
      FUN_00404014((int)local_8,1,2,&local_1c);
      iVar1 = FUN_0047a3c8(local_1c);
      uVar5 = false;
      if (iVar1 == 0) goto LAB_0047b0f4;
    }
    FUN_00404014((int)local_8,3,2,(int *)&local_20);
    FUN_00403f1c(local_20,(uint *)&DAT_0047b144/*"px"*/);
    if ((bool)uVar5) {
      local_30 = (uint *)0x47ad78;
      FUN_00404014((int)local_8,1,2,(int *)&local_24);
      iVar1 = FUN_0047a3c8(local_24);
      *(undefined4 *)(iVar1 + 0x14) = param_2;
    }
    puVar6 = (uint *)((int)register0x00000010 + -0x28);
    FUN_00404014((int)local_8,3,2,(int *)puVar6);
    FUN_00403f1c(puVar6,(uint *)&DAT_0047b150/*"py"*/);
    if ((bool)uVar5) {
      puVar6 = (uint *)((int)register0x00000010 + -0x2c);
      local_30 = (uint *)0x47adc3;
      FUN_00404014((int)local_8,1,2,(int *)puVar6);
      iVar1 = FUN_0047a3c8(puVar6);
      *(undefined4 *)(iVar1 + 0x18) = param_2;
    }
    FUN_00404014((int)local_8,3,2,(int *)&local_30);
    FUN_00403f1c(local_30,(uint *)&DAT_0047b15c/*"vx"*/);
    if ((bool)uVar5) {
      local_30 = (uint *)0x47ae0e;
      FUN_00404014((int)local_8,1,2,(int *)&local_34);
      iVar1 = FUN_0047a3c8(local_34);
      *(undefined4 *)(iVar1 + 0x1c) = param_2;
    }
    FUN_00404014((int)local_8,3,2,(int *)&local_38);
    FUN_00403f1c(local_38,(uint *)&DAT_0047b168/*"vy"*/);
    if ((bool)uVar5) {
      local_30 = (uint *)0x47ae59;
      FUN_00404014((int)local_8,1,2,(int *)&local_3c);
      iVar1 = FUN_0047a3c8(local_3c);
      *(undefined4 *)(iVar1 + 0x20) = param_2;
    }
    FUN_00404014((int)local_8,3,2,(int *)&local_40);
    FUN_00403f1c(local_40,(uint *)&DAT_0047b174/*"id"*/);
    if ((bool)uVar5) {
      local_30 = (uint *)0x47aea4;
      FUN_00404014((int)local_8,1,2,(int *)&local_44);
      iVar1 = FUN_0047a3c8(local_44);
      *(undefined4 *)(iVar1 + 0x10) = param_2;
    }
    uVar5 = *(char *)((int)local_8 + 1) == 'P';
    if (!(bool)uVar5) {
      local_30 = (uint *)0x47aed3;
      FUN_00404014((int)local_8,1,2,(int *)&local_48);
      puVar2 = (undefined4 *)FUN_0047a3c8(local_48);
      ppuVar3 = (undefined **)FUN_00402df0(puVar2);
      uVar5 = ppuVar3 == &PTR_LAB_0046351c/*"àLF"*/;
      if (!(bool)uVar5) goto LAB_0047b0f4;
    }
    FUN_00404014((int)local_8,3,2,(int *)&local_4c);
    FUN_00403f1c(local_4c,(uint *)&DAT_0047b180/*"lf"*/);
    if ((bool)uVar5) {
      local_30 = (uint *)0x47af2c;
      FUN_00404014((int)local_8,1,2,(int *)&local_50);
      iVar1 = FUN_0047a3c8(local_50);
      *(undefined4 *)(iVar1 + 0x2c) = param_2;
    }
    FUN_00404014((int)local_8,3,2,(int *)&local_54);
    FUN_00403f1c(local_54,(uint *)&DAT_0047b18c/*"ac"*/);
    if ((bool)uVar5) {
      local_30 = (uint *)0x47af77;
      FUN_00404014((int)local_8,1,2,(int *)&local_58);
      iVar1 = FUN_0047a3c8(local_58);
      *(undefined4 *)(iVar1 + 0x30) = param_2;
    }
    FUN_00404014((int)local_8,3,2,(int *)&local_5c);
    FUN_00403f1c(local_5c,(uint *)&DAT_0047b198/*"dr"*/);
    if ((bool)uVar5) {
      local_30 = (uint *)0x47afc2;
      FUN_00404014((int)local_8,1,2,(int *)&local_60);
      iVar1 = FUN_0047a3c8(local_60);
      *(undefined4 *)(iVar1 + 0x34) = param_2;
    }
  }
  FUN_00403f1c(local_8,(uint *)&DAT_0047b1a4/*"keys"*/);
  if ((bool)uVar5) {
    *(undefined4 *)(*piVar4 + 0xf44) = param_2;
  }
  FUN_00403f1c(local_8,(uint *)&DAT_0047b1b4/*"ammo"*/);
  if ((bool)uVar5) {
    *(undefined4 *)(*piVar4 + 0xf50) = param_2;
  }
  FUN_00403f1c(local_8,(uint *)&DAT_0047b1c4/*"bomb"*/);
  if ((bool)uVar5) {
    *(undefined4 *)(*piVar4 + 0xf54) = param_2;
  }
  FUN_00403f1c(local_8,(uint *)&DAT_0047b1d4/*"star"*/);
  if ((bool)uVar5) {
    *(undefined4 *)(*piVar4 + 0xf48) = param_2;
  }
  FUN_00403f1c(local_8,(uint *)&DAT_0047b1e4/*"scor"*/);
  if ((bool)uVar5) {
    *(undefined4 *)(*piVar4 + 0xf58) = param_2;
  }
  FUN_00403f1c(local_8,(uint *)&DAT_0047b1f4/*"time"*/);
  if ((bool)uVar5) {
    *(undefined4 *)(*piVar4 + 0xf30) = param_2;
  }
  FUN_00403f1c(local_8,(uint *)&DAT_0047b204/*"tspd"*/);
  if ((bool)uVar5) {
    *(undefined4 *)(*piVar4 + 0xf38) = param_2;
  }
  FUN_00403f1c(local_8,(uint *)&DAT_0047b214/*"tjmp"*/);
  if ((bool)uVar5) {
    *(undefined4 *)(*piVar4 + 0xf3c) = param_2;
  }
  FUN_00403f1c(local_8,(uint *)&DAT_0047b224/*"tfly"*/);
  if ((bool)uVar5) {
    *(undefined4 *)(*piVar4 + 0xf40) = param_2;
  }
  FUN_00403f1c(local_8,(uint *)&DAT_0047b234/*"lpos"*/);
  if ((bool)uVar5) {
    *(undefined4 *)(*(int *)(*piVar4 + 0x370) + 0x7070) = param_2;
  }
  FUN_00403f1c(local_8,(uint *)&DAT_0047b244/*"lspd"*/);
  if ((bool)uVar5) {
    *(undefined4 *)(*(int *)(*piVar4 + 0x370) + 0x7084) = param_2;
  }
  FUN_00403f1c(local_8,(uint *)&DAT_0047b254/*"lmod"*/);
  if ((bool)uVar5) {
    *(undefined4 *)(*(int *)(*piVar4 + 0x370) + 0x7088) = param_2;
  }
LAB_0047b0f4:
  *in_FS_OFFSET = local_24;
  local_1c = (uint *)&LAB_0047b123;
  local_20 = (uint *)0x47b10e;
  FUN_00403bb0((int *)&local_60,0x12);
  local_20 = (uint *)0x47b11b;
  FUN_00403bb0(&local_10,3);
  return;
}


// rea decompile_all
// name: FUN_0047b25c
// address: 0x47b25c
// body: available
// range: 0x47b25c-0x47b469 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0047b315) */
/* WARNING: Removing unreachable block (ram,0x0047b340) */
/* WARNING: Removing unreachable block (ram,0x0047b29e) */

void FUN_0047b25c(undefined4 *param_1,int param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int extraout_ECX_02;
  uint uVar3;
  undefined4 extraout_EDX;
  byte *unaff_ESI;
  undefined4 *unaff_EDI;
  undefined4 *in_FS_OFFSET;
  int aiStackY_234 [128];
  byte *pbVar4;
  undefined4 local_2c;
  undefined4 local_28;
  byte *local_24;
  int local_14 [2];
  undefined1 *local_c;
  undefined4 local_8;
  
  local_14[0] = 5;
  do {
    local_c = (undefined1 *)0x0;
    local_14[0] = local_14[0] + -1;
  } while (local_14[0] != 0);
  LOCK();
  UNLOCK();
  local_24 = (byte *)0x47b282;
  local_8 = param_1;
  FUN_00403fc0((int)param_1);
  local_28 = &LAB_0047b46a;
  local_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_2c;
  local_24 = (byte *)(local_14 + 4);
  iVar1 = FUN_00403e0c((int)local_8);
  if (iVar1 < param_2 + -1) {
    FUN_00403e58(local_14,(undefined4 *)"Fehler: Zu wenig Parameter in ",local_8);
    (**(code **)(**(int **)(param_4[-1] + 0x328) + 0x34))
              (*(int **)(param_4[-1] + 0x328),local_14[0]);
  }
  else {
    FUN_00404014((int)local_8,param_2,0,(int *)&local_c);
    FUN_00404014((int)local_c,2,4,local_14 + -3);
    FUN_00403e58(local_14 + -2,(undefined4 *)&DAT_0047b4d4/*"$"*/,unaff_EDI);
    iVar1 = FUN_004085b8(unaff_ESI,70000,extraout_ECX);
    local_28 = (undefined1 *)CONCAT31(CONCAT21(local_28._2_2_,*local_c),1);
    FUN_00402a04((byte *)&local_2c,(byte *)&local_28);
    FUN_004029d4((byte *)&local_2c,&DAT_0047b4d8,2);
    FUN_00403db0((int *)&local_24,(byte *)&local_2c);
    iVar2 = FUN_004085b8(local_24,1,extraout_ECX_00);
    uVar3 = iVar1 * iVar2 >> 0x1f;
    if ((iVar1 * iVar2 ^ uVar3) - uVar3 == 70000) {
      FUN_00404014((int)local_c,2,4,aiStackY_234 + 0x81);
      pbVar4 = (byte *)0x47b3fc;
      FUN_0047a558(param_4,extraout_EDX,extraout_ECX_01,(int)param_4);
      local_28 = (undefined1 *)CONCAT31(CONCAT21(local_28._2_2_,*local_c),1);
      FUN_00402a04((byte *)&local_2c,(byte *)&local_28);
      FUN_004029d4((byte *)&local_2c,&DAT_0047b4d8,2);
      FUN_00403db0(aiStackY_234 + 0x80,(byte *)&local_2c);
      FUN_004085b8(pbVar4,1,extraout_ECX_02);
    }
  }
  *in_FS_OFFSET = local_2c;
  local_24 = &LAB_0047b471;
  local_28 = (undefined1 *)0x47b45c;
  FUN_00403bb0(aiStackY_234 + 0x80,2);
  local_28 = (undefined1 *)0x47b469;
  FUN_00403bb0((int *)&local_24,8);
  return;
}


// rea decompile_all
// name: FUN_0047b4dc
// address: 0x47b4dc
// body: available
// range: 0x47b4dc-0x47b63a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0047b4dc(uint *param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  bool bVar2;
  uint *puVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  int local_c;
  undefined4 local_8;
  
  local_c = 0;
  puStack_18 = (undefined1 *)0x47b4f4;
  local_8 = param_1;
  FUN_00403fc0((int)param_1);
  bVar2 = true;
  puStack_1c = &LAB_0047b63b;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_18 = (undefined1 *)((int)register0x00000010 + -4);
  FUN_00403f1c(local_8,(uint *)"always");
  if (!bVar2) {
    iVar1 = FUN_00403e0c((int)local_8);
    if (iVar1 == 9) {
      FUN_0047b25c(local_8,1,4,param_4);
      FUN_0047b25c(local_8,6,4,param_4);
    }
    else {
      pcVar6 = "Falsche Bedingung in ";
      uVar5 = param_4[-2];
      pcVar4 = "! Bedingung: ";
      puVar3 = local_8;
      FUN_00403ecc(&local_c,4);
      iVar1 = **(int **)(param_4[-1] + 0x328);
      (**(code **)(iVar1 + 0x34))
                (*(int **)(param_4[-1] + 0x328),local_c,iVar1,puVar3,pcVar4,uVar5,pcVar6);
    }
  }
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &LAB_0047b642;
  puStack_1c = (undefined1 *)0x47b63a;
  FUN_00403bb0(&local_c,2);
  return;
}


// rea decompile_all
// name: FUN_0047b694
// address: 0x47b694
// body: available
// range: 0x47b694-0x47c799 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0047b694(uint **param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined **ppuVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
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
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  int unaff_ESI;
  uint *unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar12;
  int local_114;
  uint *local_110;
  int local_10c;
  uint *local_108;
  int local_104;
  uint *local_100;
  int local_fc;
  uint *local_f8;
  uint *local_f4;
  int local_f0;
  uint *local_ec;
  undefined *local_e8;
  uint *local_e4;
  undefined4 *local_e0;
  int local_dc;
  uint *local_d8;
  uint *local_d4;
  uint *local_d0;
  uint *local_cc;
  uint *local_c8;
  uint *local_c4;
  int local_c0 [4];
  int local_b0;
  uint *local_ac;
  uint *local_a8;
  uint *local_a4;
  uint *local_a0;
  int local_9c;
  uint *local_98;
  uint *local_94;
  uint *local_90;
  uint *local_8c;
  int local_88;
  uint *local_84;
  uint *local_80;
  uint *local_7c;
  uint *local_78;
  int local_74;
  uint *local_70;
  uint *local_6c;
  int local_68;
  uint *local_64;
  uint *local_60;
  uint *local_5c;
  int local_58;
  uint *in_stack_ffffffac;
  uint *in_stack_ffffffb0;
  uint *in_stack_ffffffb4;
  int local_48;
  uint *local_44;
  uint *in_stack_ffffffc0;
  uint *in_stack_ffffffc4;
  undefined4 in_stack_ffffffc8;
  uint *in_stack_ffffffcc;
  uint *puVar13;
  uint **in_stack_ffffffd4;
  uint *puVar14;
  uint *local_24;
  undefined4 *local_20;
  uint *local_1c;
  int local_c;
  uint **local_8;
  
  iVar11 = 0x22;
  do {
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  local_1c = (uint *)0x47b6b1;
  local_8 = param_1;
  FUN_00403fc0((int)param_1);
  puVar13 = param_4 + -1;
  local_20 = (undefined4 *)&LAB_0047c79a;
  local_24 = (uint *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_24;
  local_1c = (uint *)((int)register0x00000010 + -4);
  if (local_8 != (uint **)0x0) {
    if (*(char *)local_8 == '_') {
      local_1c = (uint *)((int)register0x00000010 + -4);
      if (*(char *)((int)param_4 + -9) == '\0') goto LAB_0047c764;
      iVar11 = 2;
      local_1c = (uint *)((int)register0x00000010 + -4);
    }
    else {
      local_1c = (uint *)((int)register0x00000010 + -4);
      FUN_00403e58((int *)((int)register0x00000010 + -0x18),(undefined4 *)param_4[-4],
                   (undefined4 *)&DAT_0047c7b0/*"("*/);
      in_stack_ffffffd4 = &local_1c;
      iVar11 = FUN_00403e0c(param_4[-4]);
      uVar12 = iVar11 + 1U == 0;
      FUN_00404014((int)local_8,1,iVar11 + 1U,(int *)in_stack_ffffffd4);
      FUN_00403f1c(unaff_EDI,local_1c);
      if (!(bool)uVar12) {
        *(undefined1 *)((int)param_4 + -9) = 0;
        goto LAB_0047c764;
      }
      FUN_00403b8c((int *)((int)register0x00000010 + -0x14));
      iVar11 = FUN_00403e0c(param_4[-4]);
      for (iVar11 = iVar11 + 2; *(char *)((int)local_8 + iVar11 + -1) != ')'; iVar11 = iVar11 + 1) {
        FUN_00403d34((int *)&local_20,
                     CONCAT31((int3)((uint)local_8 >> 8),*(char *)((int)local_8 + iVar11 + -1)));
        FUN_00403e14((int *)((int)register0x00000010 + -0x14),local_20);
      }
      iVar11 = iVar11 + 2;
      *(undefined1 *)((int)param_4 + -9) = 1;
      iVar2 = FUN_00403e0c(unaff_ESI);
      iVar2 = (iVar2 + 1) / 10;
      if (-1 < iVar2 + -1) {
        local_c = 0;
        do {
          if (*(char *)((int)param_4 + -9) == '\0') {
LAB_0047b7d8:
            uVar12 = 0;
          }
          else {
            puVar14 = param_4;
            FUN_00404014(unaff_ESI,local_c * 10 + 1,9,(int *)&local_24);
            in_stack_ffffffd4 = (uint **)0x47b7d3;
            cVar1 = FUN_0047b4dc(local_24,extraout_EDX,extraout_ECX,puVar14);
            if (cVar1 == '\0') goto LAB_0047b7d8;
            uVar12 = 1;
          }
          *(undefined1 *)((int)param_4 + -9) = uVar12;
          local_c = local_c + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
    }
    uVar12 = *(char *)((int)param_4 + -9) == '\0';
    if (!(bool)uVar12) {
      puVar14 = (uint *)((int)register0x00000010 + -0x28);
      FUN_00404014((int)local_8,iVar11,4,(int *)puVar14);
      FUN_00403f1c(puVar14,(uint *)&DAT_0047c7bc/*"set "*/);
      if ((bool)uVar12) {
        iVar2 = FUN_00403e0c((int)local_8);
        if (iVar2 - iVar11 < 0xd) {
          in_stack_ffffffd4 = local_8;
          FUN_00403ecc((int *)((int)register0x00000010 + -0x2c),3);
          (**(code **)(**(int **)(*puVar13 + 0x328) + 0x34))
                    (*(int **)(*puVar13 + 0x328),in_stack_ffffffd4);
        }
        else {
          iVar2 = FUN_0047b25c(local_8,iVar11 + 9,5,param_4);
          puVar13 = (uint *)((int)register0x00000010 + -0x30);
          FUN_00404014((int)local_8,iVar11 + 4,4,(int *)puVar13);
          in_stack_ffffffd4 = (uint **)0x47b88e;
          FUN_0047ac54(puVar13,iVar2,extraout_ECX_00,(int)param_4);
        }
      }
      else {
        FUN_00404014((int)local_8,iVar11,4,local_c0 + 0x23);
        FUN_00403f1c(in_stack_ffffffcc,(uint *)&DAT_0047c7f8/*"add "*/);
        if ((bool)uVar12) {
          iVar2 = FUN_00403e0c((int)local_8);
          if (iVar2 - iVar11 < 0xd) {
            in_stack_ffffffd4 = local_8;
            FUN_00403ecc(local_c0 + 0x22,3);
            (**(code **)(**(int **)(*puVar13 + 0x328) + 0x34))
                      (*(int **)(*puVar13 + 0x328),in_stack_ffffffc8);
          }
          else {
            puVar13 = param_4;
            puVar14 = param_4;
            FUN_00404014((int)local_8,iVar11 + 4,4,local_c0 + 0x21);
            iVar2 = FUN_0047a558(in_stack_ffffffc4,extraout_EDX_00,extraout_ECX_01,(int)puVar13);
            iVar3 = FUN_0047b25c(local_8,iVar11 + 9,5,param_4);
            iVar2 = iVar2 + iVar3;
            FUN_00404014((int)local_8,iVar11 + 4,4,local_c0 + 0x20);
            in_stack_ffffffd4 = (uint **)0x47b955;
            FUN_0047ac54(in_stack_ffffffc0,iVar2,extraout_ECX_02,(int)puVar14);
          }
        }
        else {
          FUN_00404014((int)local_8,iVar11,4,(int *)&local_44);
          FUN_00403f1c(local_44,(uint *)&DAT_0047c808/*"mul "*/);
          if ((bool)uVar12) {
            iVar2 = FUN_00403e0c((int)local_8);
            if (iVar2 - iVar11 < 0xd) {
              in_stack_ffffffd4 = local_8;
              FUN_00403ecc(&local_48,3);
              (**(code **)(**(int **)(*puVar13 + 0x328) + 0x34))
                        (*(int **)(*puVar13 + 0x328),local_48);
            }
            else {
              puVar13 = param_4;
              puVar14 = param_4;
              FUN_00404014((int)local_8,iVar11 + 4,4,local_c0 + 0x1d);
              iVar2 = FUN_0047a558(in_stack_ffffffb4,extraout_EDX_01,extraout_ECX_03,(int)puVar13);
              iVar3 = FUN_0047b25c(local_8,iVar11 + 9,5,param_4);
              iVar2 = iVar2 * iVar3;
              FUN_00404014((int)local_8,iVar11 + 4,4,local_c0 + 0x1c);
              in_stack_ffffffd4 = (uint **)0x47ba1d;
              FUN_0047ac54(in_stack_ffffffb0,iVar2,extraout_ECX_04,(int)puVar14);
            }
          }
          else {
            FUN_00404014((int)local_8,iVar11,4,local_c0 + 0x1b);
            FUN_00403f1c(in_stack_ffffffac,(uint *)&DAT_0047c818/*"div "*/);
            if ((bool)uVar12) {
              iVar2 = FUN_00403e0c((int)local_8);
              if (iVar2 - iVar11 < 0xd) {
                in_stack_ffffffd4 = local_8;
                FUN_00403ecc(&local_58,3);
                (**(code **)(**(int **)(*puVar13 + 0x328) + 0x34))
                          (*(int **)(*puVar13 + 0x328),local_58);
              }
              else {
                puVar13 = param_4;
                puVar14 = param_4;
                FUN_00404014((int)local_8,iVar11 + 4,4,(int *)&local_5c);
                iVar3 = FUN_0047a558(local_5c,extraout_EDX_02,extraout_ECX_05,(int)puVar13);
                iVar2 = FUN_0047b25c(local_8,iVar11 + 9,5,param_4);
                iVar3 = iVar3 / iVar2;
                FUN_00404014((int)local_8,iVar11 + 4,4,(int *)&local_60);
                in_stack_ffffffd4 = (uint **)0x47bae8;
                FUN_0047ac54(local_60,iVar3,extraout_ECX_06,(int)puVar14);
              }
            }
            else {
              FUN_00404014((int)local_8,iVar11,9,(int *)&local_64);
              FUN_00403f1c(local_64,(uint *)"mapsolid ");
              if ((bool)uVar12) {
                iVar2 = FUN_00403e0c((int)local_8);
                if (iVar2 - iVar11 < 0x16) {
                  in_stack_ffffffd4 = local_8;
                  FUN_00403ecc(&local_68,3);
                  (**(code **)(**(int **)(*puVar13 + 0x328) + 0x34))
                            (*(int **)(*puVar13 + 0x328),local_68);
                }
                else {
                  puVar14 = param_4;
                  iVar2 = FUN_0047b25c(local_8,iVar11 + 0x13,4,param_4);
                  iVar3 = FUN_0047b25c(local_8,iVar11 + 0xe,4,param_4);
                  uVar4 = FUN_00463230(*(int *)(*puVar13 + 0x370),iVar3,iVar2);
                  uVar4 = uVar4 & 0x7f;
                  FUN_00404014((int)local_8,iVar11 + 9,4,(int *)&local_6c);
                  in_stack_ffffffd4 = (uint **)0x47bbb2;
                  FUN_0047ac54(local_6c,uVar4,extraout_ECX_07,(int)puVar14);
                }
              }
              else {
                FUN_00404014((int)local_8,iVar11,4,(int *)&local_70);
                FUN_00403f1c(local_70,(uint *)&DAT_0047c83c/*"hit "*/);
                if ((bool)uVar12) {
                  iVar2 = FUN_00403e0c((int)local_8);
                  if (iVar2 - iVar11 < 5) {
                    in_stack_ffffffd4 = local_8;
                    FUN_00403ecc(&local_74,3);
                    (**(code **)(**(int **)(*puVar13 + 0x328) + 0x34))
                              (*(int **)(*puVar13 + 0x328),local_74);
                  }
                  else {
                    iVar11 = iVar11 + 4;
                    FUN_00404014((int)local_8,iVar11,2,(int *)&local_78);
                    in_stack_ffffffd4 = (uint **)0x47bc3e;
                    iVar2 = FUN_0047a3c8(local_78);
                    if (iVar2 != 0) {
                      FUN_00404014((int)local_8,iVar11,2,(int *)&local_7c);
                      in_stack_ffffffd4 = (uint **)0x47bc66;
                      puVar5 = (undefined4 *)FUN_0047a3c8(local_7c);
                      ppuVar6 = (undefined **)FUN_00402df0(puVar5);
                      if (ppuVar6 == &PTR_LAB_0046351c/*"àLF"*/) {
                        FUN_00404014((int)local_8,iVar11,2,(int *)&local_80);
                        in_stack_ffffffd4 = (uint **)0x47bc97;
                        iVar11 = FUN_0047a3c8(local_80);
                        FUN_00467228(iVar11);
                      }
                    }
                  }
                }
                else {
                  FUN_00404014((int)local_8,iVar11,5,(int *)&local_84);
                  FUN_00403f1c(local_84,(uint *)"hurt ");
                  if ((bool)uVar12) {
                    iVar2 = FUN_00403e0c((int)local_8);
                    if (iVar2 - iVar11 < 6) {
                      in_stack_ffffffd4 = local_8;
                      FUN_00403ecc(&local_88,3);
                      (**(code **)(**(int **)(*puVar13 + 0x328) + 0x34))
                                (*(int **)(*puVar13 + 0x328),local_88);
                    }
                    else {
                      iVar11 = iVar11 + 5;
                      FUN_00404014((int)local_8,iVar11,2,(int *)&local_8c);
                      in_stack_ffffffd4 = (uint **)0x47bd34;
                      iVar2 = FUN_0047a3c8(local_8c);
                      if (iVar2 != 0) {
                        FUN_00404014((int)local_8,iVar11,2,(int *)&local_90);
                        in_stack_ffffffd4 = (uint **)0x47bd62;
                        puVar5 = (undefined4 *)FUN_0047a3c8(local_90);
                        ppuVar6 = (undefined **)FUN_00402df0(puVar5);
                        if (ppuVar6 == &PTR_LAB_0046351c/*"àLF"*/) {
                          FUN_00404014((int)local_8,iVar11,2,(int *)&local_94);
                          in_stack_ffffffd4 = (uint **)0x47bd99;
                          iVar11 = FUN_0047a3c8(local_94);
                          FUN_004673fc(iVar11,0);
                        }
                      }
                    }
                  }
                  else {
                    FUN_00404014((int)local_8,iVar11,5,(int *)&local_98);
                    FUN_00403f1c(local_98,(uint *)"kill ");
                    if ((bool)uVar12) {
                      iVar2 = FUN_00403e0c((int)local_8);
                      if (iVar2 - iVar11 < 6) {
                        in_stack_ffffffd4 = local_8;
                        FUN_00403ecc(&local_9c,3);
                        (**(code **)(**(int **)(*puVar13 + 0x328) + 0x34))
                                  (*(int **)(*puVar13 + 0x328),local_9c);
                      }
                      else {
                        iVar11 = iVar11 + 5;
                        FUN_00404014((int)local_8,iVar11,2,(int *)&local_a0);
                        in_stack_ffffffd4 = (uint **)0x47be3e;
                        iVar2 = FUN_0047a3c8(local_a0);
                        if (iVar2 != 0) {
                          FUN_00404014((int)local_8,iVar11,2,(int *)&local_a4);
                          in_stack_ffffffd4 = (uint **)0x47be6c;
                          iVar2 = FUN_0047a3c8(local_a4);
                          if (iVar2 != *(int *)(*(int *)(*puVar13 + 0x364) + 8)) {
                            FUN_00404014((int)local_8,iVar11,2,(int *)&local_a8);
                            in_stack_ffffffd4 = (uint **)0x47bea3;
                            iVar11 = FUN_0047a3c8(local_a8);
                            FUN_00463da0(iVar11);
                          }
                        }
                      }
                    }
                    else {
                      FUN_00404014((int)local_8,iVar11,5,(int *)&local_ac);
                      FUN_00403f1c(local_ac,(uint *)"find ");
                      if ((bool)uVar12) {
                        iVar2 = FUN_00403e0c((int)local_8);
                        if (iVar2 - iVar11 < 0x24) {
                          in_stack_ffffffd4 = local_8;
                          FUN_00403ecc(&local_b0,3);
                          (**(code **)(**(int **)(*puVar13 + 0x328) + 0x34))
                                    (*(int **)(*puVar13 + 0x328),local_b0);
                        }
                        else {
                          puVar14 = param_4;
                          uVar4 = FUN_0047b25c(local_8,iVar11 + 0xd,4,param_4);
                          uVar7 = FUN_0047b25c(local_8,iVar11 + 0x21,4,param_4);
                          piVar10 = local_c0;
                          iVar2 = FUN_0047b25c(local_8,iVar11 + 0x1c,4,param_4);
                          iVar3 = FUN_0047b25c(local_8,iVar11 + 0x17,4,param_4);
                          local_44 = (uint *)0x47bf95;
                          iVar8 = FUN_0047b25c(local_8,iVar11 + 0x12,4,param_4);
                          FUN_0040ed94(iVar8,iVar3,iVar2,piVar10,uVar7);
                          piVar10 = local_c0;
                          uVar9 = FUN_0047b25c(local_8,iVar11 + 8,4,param_4);
                          iVar2 = FUN_0046aab4(*(int *)(*puVar13 + 0x358),*(int *)(*puVar13 + 0x36c)
                                               ,uVar9,piVar10,uVar4);
                          FUN_00404014((int)local_8,iVar11 + 5,2,(int *)&local_c4);
                          in_stack_ffffffd4 = (uint **)0x47bff4;
                          FUN_0047a4a0(local_c4,iVar2,extraout_ECX_08,(int)puVar14);
                        }
                      }
                      else {
                        FUN_00404014((int)local_8,iVar11,6,(int *)&local_c8);
                        FUN_00403f1c(local_c8,(uint *)"setxd ");
                        if ((bool)uVar12) {
                          FUN_00404014((int)local_8,iVar11 + 6,2,(int *)&local_cc);
                          in_stack_ffffffd4 = (uint **)0x47c04a;
                          iVar2 = FUN_0047a3c8(local_cc);
                          if (iVar2 != 0) {
                            FUN_00404014((int)local_8,iVar11 + 6,2,(int *)&local_d0);
                            iVar2 = FUN_0047a3c8(local_d0);
                            piVar10 = (int *)(iVar2 + 0x24);
                            iVar2 = FUN_00403e0c((int)local_8);
                            in_stack_ffffffd4 = (uint **)0x47c097;
                            FUN_00404014((int)local_8,iVar11 + 9,(iVar2 - iVar11) - 8,piVar10);
                          }
                        }
                        else {
                          FUN_00404014((int)local_8,iVar11,8,(int *)&local_d4);
                          FUN_00403f1c(local_d4,(uint *)"message ");
                          if ((bool)uVar12) {
                            piVar10 = (int *)(*puVar13 + 0x33c);
                            iVar2 = FUN_00403e0c((int)local_8);
                            in_stack_ffffffd4 = (uint **)0x47c0e6;
                            FUN_00404014((int)local_8,iVar11 + 8,(iVar2 - iVar11) - 7,piVar10);
                            *(undefined4 *)(*puVar13 + 0x340) = 0xff;
                          }
                          else {
                            FUN_00404014((int)local_8,iVar11,9,(int *)&local_d8);
                            FUN_00403f1c(local_d8,(uint *)"message2 ");
                            if ((bool)uVar12) {
                              piVar10 = (int *)(*puVar13 + 0x33c);
                              iVar2 = FUN_00403e0c((int)local_8);
                              in_stack_ffffffd4 = (uint **)0x47c145;
                              FUN_00404014((int)local_8,iVar11 + 9,(iVar2 - iVar11) - 8,piVar10);
                              iVar11 = FUN_00403e0c(*(int *)(*puVar13 + 0x33c));
                              iVar11 = iVar11 + -4;
                              if (0 < iVar11) {
                                iVar2 = 1;
                                do {
                                  if (*(char *)(*(int *)(*puVar13 + 0x33c) + -1 + iVar2) == '^') {
                                    uVar9 = FUN_0047b25c(*(undefined4 **)(*puVar13 + 0x33c),
                                                         iVar2 + 1,4,param_4);
                                    FUN_004084dc(uVar9,&local_dc);
                                    iVar3 = FUN_00403e0c(local_dc);
                                    in_stack_ffffffd4 = (uint **)0x47c1c3;
                                    uVar9 = FUN_0047b25c(*(undefined4 **)(*puVar13 + 0x33c),
                                                         iVar2 + 1,4,param_4);
                                    FUN_004084dc(uVar9,(int *)&local_e0);
                                    FUN_0040409c(local_e0,(int *)(*puVar13 + 0x33c),iVar2);
                                    FUN_00404054((int *)(*puVar13 + 0x33c),iVar3 + iVar2,5);
                                  }
                                  iVar2 = iVar2 + 1;
                                  iVar11 = iVar11 + -1;
                                } while (iVar11 != 0);
                              }
                              *(undefined4 *)(*puVar13 + 0x340) = 0xff;
                            }
                            else {
                              FUN_00404014((int)local_8,iVar11,6,(int *)&local_e4);
                              FUN_00403f1c(local_e4,(uint *)"sound ");
                              if ((bool)uVar12) {
                                ppuVar6 = &local_e8;
                                iVar2 = FUN_00403e0c((int)local_8);
                                in_stack_ffffffd4 = (uint **)0x47c25c;
                                FUN_00404014((int)local_8,iVar11 + 6,(iVar2 - iVar11) - 5,
                                             (int *)ppuVar6);
                                iVar11 = FUN_00462290(*(int *)(*(int *)(*puVar13 + 0x318) + 0x28),
                                                      local_e8);
                                FUN_00461fac(iVar11,'\0');
                              }
                              else {
                                FUN_00404014((int)local_8,iVar11,0xd,(int *)&local_ec);
                                FUN_00403f1c(local_ec,(uint *)"createobject ");
                                if ((bool)uVar12) {
                                  iVar2 = FUN_00403e0c((int)local_8);
                                  if (iVar2 - iVar11 < 0x1d) {
                                    in_stack_ffffffd4 = local_8;
                                    FUN_00403ecc(&local_f0,3);
                                    (**(code **)(**(int **)(*puVar13 + 0x328) + 0x34))
                                              (*(int **)(*puVar13 + 0x328),local_f0);
                                  }
                                  else {
                                    in_stack_ffffffd4 =
                                         (uint **)FUN_0047b25c(local_8,iVar11 + 0x12,4,param_4);
                                    uVar4 = FUN_0047b25c(local_8,iVar11 + 0x17,4,param_4);
                                    iVar3 = 0;
                                    iVar2 = 0;
                                    uVar7 = FUN_0047b25c(local_8,iVar11 + 0xd,4,param_4);
                                    uVar9 = FUN_0046a944((undefined4 *)(*puVar13 + 0x344),
                                                         (undefined4 *)0x0,uVar7,iVar2,iVar3,uVar4,
                                                         (int)in_stack_ffffffd4);
                                    local_44 = (uint *)0x47c35f;
                                    FUN_00404014((int)local_8,iVar11 + 0x1c,2,(int *)&local_f4);
                                    FUN_0047a4a0(local_f4,uVar9,extraout_ECX_09,iVar2);
                                  }
                                }
                                else {
                                  FUN_00404014((int)local_8,iVar11,0xc,(int *)&local_f8);
                                  FUN_00403f1c(local_f8,(uint *)"casteffects ");
                                  if ((bool)uVar12) {
                                    iVar2 = FUN_00403e0c((int)local_8);
                                    if (iVar2 - iVar11 < 0x23) {
                                      in_stack_ffffffd4 = local_8;
                                      FUN_00403ecc(&local_fc,3);
                                      (**(code **)(**(int **)(*puVar13 + 0x328) + 0x34))
                                                (*(int **)(*puVar13 + 0x328),local_fc);
                                    }
                                    else {
                                      FUN_0047b25c(local_8,iVar11 + 0x1b,4,param_4);
                                      in_stack_ffffffd4 =
                                           (uint **)FUN_0047b25c(local_8,iVar11 + 0x20,4,param_4);
                                      local_44 = *(uint **)(*puVar13 + 0xf00);
                                      local_48 = *(int *)(*puVar13 + 0x368);
                                      FUN_0047b25c(local_8,iVar11 + 0x16,4,param_4);
                                      FUN_0047b25c(local_8,iVar11 + 0x11,4,param_4);
                                      local_58 = 0x47c469;
                                      FUN_0047b25c(local_8,iVar11 + 0xc,4,param_4);
                                      FUN_00469e60();
                                    }
                                  }
                                  else {
                                    FUN_00404014((int)local_8,iVar11,0xd,(int *)&local_100);
                                    FUN_00403f1c(local_100,(uint *)"casteffects2 ");
                                    if ((bool)uVar12) {
                                      iVar2 = FUN_00403e0c((int)local_8);
                                      if (iVar2 - iVar11 < 0x3f) {
                                        in_stack_ffffffd4 = local_8;
                                        FUN_00403ecc(&local_104,3);
                                        (**(code **)(**(int **)(*puVar13 + 0x328) + 0x34))
                                                  (*(int **)(*puVar13 + 0x328),local_104);
                                      }
                                      else {
                                        FUN_0047b25c(local_8,iVar11 + 0x1c,4,param_4);
                                        in_stack_ffffffd4 =
                                             (uint **)FUN_0047b25c(local_8,iVar11 + 0x21,4,param_4);
                                        FUN_0047b25c(local_8,iVar11 + 0x26,4,param_4);
                                        FUN_0047b25c(local_8,iVar11 + 0x2b,4,param_4);
                                        FUN_0047b25c(local_8,iVar11 + 0x30,5,param_4);
                                        FUN_0047b25c(local_8,iVar11 + 0x36,5,param_4);
                                        local_44 = (uint *)0x47c57e;
                                        FUN_0047b25c(local_8,iVar11 + 0x3c,4,param_4);
                                        local_44 = *(uint **)(*puVar13 + 0xf00);
                                        local_48 = *(int *)(*puVar13 + 0x368);
                                        FUN_0047b25c(local_8,iVar11 + 0x17,4,param_4);
                                        FUN_0047b25c(local_8,iVar11 + 0x12,4,param_4);
                                        local_58 = 0x47c5d2;
                                        FUN_0047b25c(local_8,iVar11 + 0xd,4,param_4);
                                        FUN_00469e60();
                                      }
                                    }
                                    else {
                                      FUN_00404014((int)local_8,iVar11,0xb,(int *)&local_108);
                                      FUN_00403f1c(local_108,(uint *)"changetile ");
                                      if ((bool)uVar12) {
                                        iVar2 = FUN_00403e0c((int)local_8);
                                        if (iVar2 - iVar11 < 0x18) {
                                          in_stack_ffffffd4 = local_8;
                                          FUN_00403ecc(&local_10c,3);
                                          (**(code **)(**(int **)(*puVar13 + 0x328) + 0x34))
                                                    (*(int **)(*puVar13 + 0x328),local_10c);
                                        }
                                        else {
                                          uVar12 = FUN_0047b25c(local_8,iVar11 + 0x15,4,param_4);
                                          iVar2 = FUN_0047b25c(local_8,iVar11 + 0x10,4,param_4);
                                          iVar11 = FUN_0047b25c(local_8,iVar11 + 0xb,4,param_4);
                                          in_stack_ffffffd4 = (uint **)0x47c6a0;
                                          FUN_004631d4(*(int *)(*puVar13 + 0x370),iVar11,iVar2,
                                                       uVar12);
                                        }
                                      }
                                      else {
                                        in_stack_ffffffd4 = (uint **)0x47c6bb;
                                        FUN_00404014((int)local_8,iVar11,10,(int *)&local_110);
                                        FUN_00403f1c(local_110,(uint *)"explosion ");
                                        if ((bool)uVar12) {
                                          iVar2 = FUN_00403e0c((int)local_8);
                                          if (iVar2 - iVar11 < 0x17) {
                                            in_stack_ffffffd4 = local_8;
                                            FUN_00403ecc(&local_114,3);
                                            (**(code **)(**(int **)(*puVar13 + 0x328) + 0x34))
                                                      (*(int **)(*puVar13 + 0x328),local_114);
                                          }
                                          else {
                                            piVar10 = (int *)(*puVar13 + 0x344);
                                            in_stack_ffffffd4 = (uint **)0x0;
                                            uVar4 = FUN_0047b25c(local_8,iVar11 + 0x14,4,param_4);
                                            iVar2 = FUN_0047b25c(local_8,iVar11 + 0xf,4,param_4);
                                            iVar11 = FUN_0047b25c(local_8,iVar11 + 10,4,param_4);
                                            FUN_0046a260(iVar11,iVar2,uVar4,(char)in_stack_ffffffd4,
                                                         piVar10);
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0047c764:
  *in_FS_OFFSET = in_stack_ffffffd4;
  local_24 = (uint *)&LAB_0047c7a1;
  FUN_00403bb0(&local_114,0x15);
  FUN_00403bb0(&local_b0,0x28);
  FUN_00403b8c((int *)&local_8);
  return;
}


// rea decompile_all
// name: FUN_0047c92c
// address: 0x47c92c
// body: available
// range: 0x47c92c-0x47ca34 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0047c92c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  uint *puVar3;
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined1 *puStack_34;
  uint **local_24;
  undefined4 *local_20;
  int local_1c;
  int *local_18;
  int local_14;
  undefined1 local_d;
  int local_c;
  undefined4 local_8;
  
  local_24 = (uint **)0x0;
  local_20 = (undefined4 *)0x0;
  local_1c = 0;
  puStack_34 = (undefined1 *)0x47c951;
  local_14 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00403fc0(param_2);
  puStack_34 = (undefined1 *)0x47c959;
  FUN_00403fc0(local_14);
  puStack_38 = &LAB_0047ca35;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  local_d = 1;
  puStack_34 = (undefined1 *)((int)register0x00000010 + -4);
  local_18 = (int *)FUN_00402e78((int *)&PTR_FUN_0040e3fc,'\x01',extraout_ECX);
  iVar1 = FUN_00403e0c(local_c);
  if (0 < iVar1) {
    iVar2 = 1;
    do {
      if (*(char *)(local_c + -1 + iVar2) == '\\') {
        (**(code **)(*local_18 + 0x34))(local_18,local_1c);
        FUN_00403b8c(&local_1c);
      }
      else {
        FUN_00403d34((int *)&local_20,
                     CONCAT31((int3)((uint)local_c >> 8),*(undefined1 *)(local_c + -1 + iVar2)));
        FUN_00403e14(&local_1c,local_20);
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  (**(code **)(*local_18 + 0x34))(local_18,local_1c);
  iVar1 = (**(code **)(*local_18 + 0x14))();
  if (-1 < iVar1 + -1) {
    iVar2 = 0;
    do {
      puVar3 = (uint *)((int)register0x00000010 + -4);
      (**(code **)(*local_18 + 0xc))(local_18,iVar2,&local_24);
      FUN_0047b694(local_24,extraout_EDX,extraout_ECX_00,puVar3);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  FUN_00402ea8(local_18);
  *in_FS_OFFSET = uStack_3c;
  puStack_34 = &LAB_0047ca3c;
  puStack_38 = (undefined1 *)0x47ca24;
  FUN_00403bb0((int *)&local_24,3);
  puStack_38 = (undefined1 *)0x47ca2c;
  FUN_00403b8c(&local_14);
  puStack_38 = (undefined1 *)0x47ca34;
  FUN_00403b8c(&local_c);
  return;
}


// rea decompile_all
// name: FUN_0047ca44
// address: 0x47ca44
// body: available
// range: 0x47ca44-0x47ca98 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void FUN_0047ca44(int param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  int local_c;
  undefined4 local_8;
  
  puStack_10 = (undefined1 *)0x47ca58;
  local_c = param_2;
  local_8 = param_1;
  FUN_00403fc0(param_1);
  puStack_10 = (undefined1 *)0x47ca60;
  FUN_00403fc0(local_c);
  puStack_14 = &LAB_0047ca99;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  puStack_10 = (undefined1 *)((int)register0x00000010 + -4);
  FUN_0047c92c(DAT_0048149c,local_8,local_c);
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &LAB_0047caa0;
  puStack_14 = (undefined1 *)0x47ca98;
  FUN_00403bb0(&local_c,2);
  return;
}


// rea decompile_all
// name: entry
// address: 0x47ce90
// body: available
// range: 0x47ce90-0x47ceea inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5

// pseudocode: provider-specific; not original source


void entry(void)

{
  FUN_0040675c(&LAB_0047ccd8);
  FUN_004436a8();
  FUN_004432c4(*(int *)PTR_DAT_0047e058/*"È÷G"*/,(uint *)"Peter Morphose");
  FUN_004436c0(*(int *)PTR_DAT_0047e058/*"È÷G"*/,(int)&LAB_0046da84/*"´ÈB"*/,(undefined4 *)PTR_DAT_0047e0cc);
  FUN_00402900();
  FUN_00443740(*(int *)PTR_DAT_0047e058/*"È÷G"*/);
                    /* WARNING: Subroutine does not return */
  FUN_00403a38();
}


