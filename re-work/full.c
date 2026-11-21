// ===== FUN_00450080 @ 00450080

int FUN_00450080(void)

{
  int iVar1;
  int in_stack_00000004;
  
  iVar1 = *(int *)(in_stack_00000004 + -0xc);
  *(int *)(in_stack_00000004 + -0xc) = *(int *)(in_stack_00000004 + -0xc) + 1;
  return *(int *)(in_stack_00000004 + -4) + 0x83d + iVar1 * 8;
}


// ===== FUN_004500a0 @ 004500a0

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
  local_e = DAT_004505fc;
  switch(*param_2) {
  case 0:
    FUN_0044fe74(param_1,0,puVar4,DAT_004505fc,DAT_004505fc,param_2[1],(undefined4 *)0x0,
                 (undefined4 *)0x0);
    break;
  case 1:
    FUN_0044fe74(param_1,1,puVar4,DAT_004505fc,DAT_004505fc,param_2[1],(undefined4 *)0x0,
                 (undefined4 *)(*(int *)(param_4 + -4) + 0x1045 + *(int *)(param_2 + 4) * 0x13));
    break;
  case 2:
    FUN_0044fe74(param_1,1,puVar4,DAT_004505fc,DAT_00450600,param_2[1],(undefined4 *)0x0,
                 (undefined4 *)(param_2 + 4));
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
    local_d = DAT_004505fc;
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
              local_d = DAT_00450604 | DAT_004505fc;
              *(byte *)(*(int *)(param_2 + 8) + 1) =
                   ~DAT_00450604 & *(byte *)(*(int *)(param_2 + 8) + 1);
            }
            if (((*(byte *)(*(int *)(param_2 + 8) + 1) & 2) != 0) && ((bVar1 & 2) == 0)) {
              local_d = DAT_00450608 | local_d;
              *(byte *)(*(int *)(param_2 + 8) + 1) =
                   ~DAT_00450608 & *(byte *)(*(int *)(param_2 + 8) + 1);
            }
            if (((*(byte *)(*(int *)(param_2 + 8) + 1) & 4) != 0) && ((bVar1 & 4) == 0)) {
              local_d = DAT_0045060c | local_d;
              *(byte *)(*(int *)(param_2 + 8) + 1) =
                   ~DAT_0045060c & *(byte *)(*(int *)(param_2 + 8) + 1);
            }
            if (((*(byte *)(*(int *)(param_2 + 8) + 1) & 8) != 0) && ((bVar1 & 8) == 0)) {
              local_d = DAT_00450610 | local_d;
              *(byte *)(*(int *)(param_2 + 8) + 1) =
                   ~DAT_00450610 & *(byte *)(*(int *)(param_2 + 8) + 1);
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
          local_d = DAT_00450600;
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
              local_e = DAT_00450604 | local_e;
              *(byte *)(*(int *)(param_2 + 0xc) + 1) =
                   ~DAT_00450604 & *(byte *)(*(int *)(param_2 + 0xc) + 1);
            }
            if (((*(byte *)(*(int *)(param_2 + 0xc) + 1) & 2) != 0) && ((bVar1 & 2) == 0)) {
              local_e = DAT_00450608 | local_e;
              *(byte *)(*(int *)(param_2 + 0xc) + 1) =
                   ~DAT_00450608 & *(byte *)(*(int *)(param_2 + 0xc) + 1);
            }
            if (((*(byte *)(*(int *)(param_2 + 0xc) + 1) & 4) != 0) && ((bVar1 & 4) == 0)) {
              local_e = DAT_0045060c | local_e;
              *(byte *)(*(int *)(param_2 + 0xc) + 1) =
                   ~DAT_0045060c & *(byte *)(*(int *)(param_2 + 0xc) + 1);
            }
            if (((*(byte *)(*(int *)(param_2 + 0xc) + 1) & 8) != 0) && ((bVar1 & 8) == 0)) {
              local_e = DAT_00450610 | local_e;
              *(byte *)(*(int *)(param_2 + 0xc) + 1) =
                   ~DAT_00450610 & *(byte *)(*(int *)(param_2 + 0xc) + 1);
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
          local_e = DAT_00450600;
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


// ===== FUN_00450614 @ 00450614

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


// ===== FUN_00450920 @ 00450920

undefined * FUN_00450920(undefined *param_1,int param_2)

{
  undefined1 local_c [8];
  
  if ((0 < param_2) && (param_1 = *(undefined **)(param_1 + 8), (code *)param_1 != (code *)0x0)) {
    (*(code *)param_1)(param_1,param_2,param_2,param_2,param_1,local_c + 8);
  }
  return param_1;
}


// ===== FUN_00450960 @ 00450960

int * FUN_00450960(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_00480c60 == (int *)0x0) {
    DAT_00480c60 = FUN_00449174((int *)PTR_LAB_00448c6c,'\x01',param_3);
  }
  return DAT_00480c60;
}


// ===== FUN_00450980 @ 00450980

undefined4 FUN_00450980(int param_1,int param_2,int param_3)

{
  return (int)(((longlong)param_1 * (longlong)param_2) / (longlong)param_3);
}


// ===== FUN_00450988 @ 00450988

int FUN_00450988(int param_1,int param_2)

{
  if (param_1 < param_2) {
    param_1 = param_2;
  }
  return param_1;
}


// ===== FUN_00450990 @ 00450990

int FUN_00450990(int param_1,int param_2)

{
  if (param_2 < param_1) {
    param_1 = param_2;
  }
  return param_1;
}


// ===== FUN_00450998 @ 00450998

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


// ===== FUN_004509dc @ 004509dc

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


// ===== FUN_00450a20 @ 00450a20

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


// ===== FUN_00450a68 @ 00450a68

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


// ===== FUN_00450ad0 @ 00450ad0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00450ad0(void)

{
  double *pdVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = 0;
  pdVar1 = (double *)&DAT_00480c64;
  do {
    fVar3 = _DAT_00450b14 * ((float10)iVar2 / (float10)_DAT_00450b0c) * (float10)_DAT_00450b10;
    FUN_0040293c();
    *pdVar1 = (double)fVar3;
    iVar2 = iVar2 + 1;
    pdVar1 = pdVar1 + 1;
  } while (iVar2 != 0x100);
  return;
}


// ===== FUN_00450b20 @ 00450b20

void FUN_00450b20(void)

{
  return;
}


// ===== FUN_00450b44 @ 00450b44

void FUN_00450b44(void)

{
  return;
}


// ===== FUN_00450b6c @ 00450b6c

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


// ===== FUN_00450c1c @ 00450c1c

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


// ===== FUN_00450da4 @ 00450da4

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


// ===== FUN_00450e98 @ 00450e98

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


// ===== FUN_00451068 @ 00451068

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


// ===== FUN_00451160 @ 00451160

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


// ===== FUN_004514ec @ 004514ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004514ec(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = (undefined1 *)((int)register0x00000010 + -4);
  puStack_c = &LAB_0045151d;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00480044 = _DAT_00480044 + 1;
  if (_DAT_00480044 == 0) {
    FUN_00402ea8(DAT_00480c60);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


// ===== FUN_00452b6c @ 00452b6c

void FUN_00452b6c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_00445d58("DDraw.dll","DirectDrawEnumerateA");
  (*pcVar1)();
  return;
}


// ===== FUN_00452bb4 @ 00452bb4

undefined4 FUN_00452bb4(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00445cb0(*param_1,*param_2);
  *param_1 = iVar1;
  iVar1 = FUN_00445cb8(param_1[2],param_2[2]);
  param_1[2] = iVar1;
  iVar1 = FUN_00445cb0(param_1[1],param_2[1]);
  param_1[1] = iVar1;
  iVar1 = FUN_00445cb8(param_1[3],param_2[3]);
  param_1[3] = iVar1;
  if ((*param_1 < param_1[2]) && (param_1[1] < param_1[3])) {
    return CONCAT31((int3)((uint)param_1[1] >> 8),1);
  }
  return 0;
}


// ===== FUN_00452c08 @ 00452c08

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


// ===== FUN_00452ce4 @ 00452ce4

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


// ===== FUN_00452d1c @ 00452d1c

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
  iVar1 = FUN_00402e78((int *)PTR_PTR_0040df34,'\x01',extraout_ECX_00);
  param_1[0xc3] = iVar1;
  iVar1 = FUN_00402e78((int *)PTR_PTR_0040df34,'\x01',extraout_ECX_01);
  param_1[0xc4] = iVar1;
  iVar1 = FUN_00402e78((int *)PTR_PTR_0040df34,'\x01',extraout_ECX_02);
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
      uVar4 = FUN_0040ab1c((int)PTR_DAT_00451544,'\x01',local_20,uVar4,piVar5);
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
      uVar4 = FUN_0040ab1c((int)PTR_DAT_00451544,'\x01',local_14,uVar4,piVar3);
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


// ===== FUN_004530a0 @ 004530a0

void FUN_004530a0(int param_1,int param_2)

{
  FUN_0040f9e0(*(undefined4 **)(param_1 + 0x30c),param_2);
  return;
}


// ===== FUN_004530b8 @ 004530b8

undefined4 FUN_004530b8(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x30c) + 8);
}


// ===== FUN_004530c4 @ 004530c4

void FUN_004530c4(int param_1,int *param_2)

{
  if (param_1 == 0) {
    FUN_004059ec(param_2);
    return;
  }
  FUN_00405a04(param_2,*(int **)(param_1 + 8));
  return;
}


// ===== FUN_004530e8 @ 004530e8

void FUN_004530e8(int param_1,int *param_2)

{
  if (param_1 == 0) {
    FUN_004059ec(param_2);
    return;
  }
  FUN_00405a04(param_2,*(int **)(param_1 + 0x10));
  return;
}


// ===== FUN_0045310c @ 0045310c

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
    uVar1 = FUN_0040ab1c((int)PTR_DAT_00451544,'\x01',local_10,in_stack_ffffffd4,ppcVar2);
    FUN_00403640(uVar1);
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  puStack_24 = &LAB_00453189;
  FUN_00403b8c((int *)&local_10);
  return;
}


// ===== FUN_004531a4 @ 004531a4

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
    uVar1 = FUN_0040ab1c((int)PTR_DAT_00451544,'\x01',local_10,in_stack_ffffffd4,ppcVar2);
    FUN_00403640(uVar1);
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  puStack_24 = &LAB_00453221;
  FUN_00403b8c((int *)&local_10);
  return;
}


// ===== FUN_00453240 @ 00453240

void FUN_00453240(int param_1,int param_2)

{
  FUN_0040f9e0(*(undefined4 **)(param_1 + 0x310),param_2);
  return;
}


// ===== FUN_00453258 @ 00453258

undefined4 FUN_00453258(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x310) + 8);
}


// ===== FUN_00453264 @ 00453264

void FUN_00453264(int param_1,int param_2)

{
  FUN_0040f9e0(*(undefined4 **)(param_1 + 0x314),param_2);
  return;
}


// ===== FUN_0045327c @ 0045327c

undefined4 FUN_0045327c(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x314) + 8);
}


// ===== FUN_00453288 @ 00453288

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


// ===== FUN_0045330c @ 0045330c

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


// ===== FUN_004533b4 @ 004533b4

void FUN_004533b4(int param_1,int *param_2)

{
  if (param_1 == 0) {
    FUN_004059ec(param_2);
    return;
  }
  FUN_00405a04(param_2,*(int **)(param_1 + 0xc));
  return;
}


// ===== FUN_004533d8 @ 004533d8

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
    uVar1 = FUN_0040ab1c((int)PTR_DAT_004515a4,'\x01',local_10,in_stack_ffffffd4,ppcVar2);
    FUN_00403640(uVar1);
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  puStack_24 = &LAB_00453455;
  FUN_00403b8c((int *)&local_10);
  return;
}


// ===== FUN_00453478 @ 00453478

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
  FUN_00404454((VARIANTARG *)&local_c,PTR_DAT_00444e54/*"XND"*/,2);
  return;
}


// ===== FUN_0045350c @ 0045350c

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


// ===== FUN_00453560 @ 00453560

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
    uVar3 = FUN_0040ab1c((int)PTR_DAT_00451608,'\x01',local_1c,uVar3,piVar4);
    FUN_00403640(uVar3);
  }
  *in_FS_OFFSET = piVar1;
  FUN_00403bb0((int *)&local_1c,2);
  FUN_004059ec((int *)&local_c);
  return;
}


// ===== FUN_004536a4 @ 004536a4

void FUN_004536a4(int param_1,int *param_2)

{
  if (param_1 == 0) {
    FUN_004059ec(param_2);
    return;
  }
  FUN_00405a04(param_2,*(int **)(param_1 + 0xc));
  return;
}


// ===== FUN_004536c8 @ 004536c8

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
    uVar1 = FUN_0040ab1c((int)PTR_DAT_00451608,'\x01',local_10,in_stack_ffffffd4,ppcVar2);
    FUN_00403640(uVar1);
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  puStack_24 = &LAB_00453745;
  FUN_00403b8c((int *)&local_10);
  return;
}


// ===== FUN_00453768 @ 00453768

void FUN_00453768(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *in_FS_OFFSET;
  byte bVar7;
  undefined4 uStackY_4c;
  undefined4 uStack_40;
  undefined1 *puStack_3c;
  undefined1 *puStack_38;
  int *local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  int local_10;
  int *local_c;
  undefined4 local_8;
  
  bVar7 = 0;
  puStack_38 = (undefined1 *)((int)register0x00000010 + -4);
  local_28 = (int *)0x0;
  puStack_3c = &LAB_004538c2;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  uStackY_4c = 0x4537aa;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_0040ed78(0x7fffffff,0x7fffffff,0x80000001,&local_24,0x80000001);
  if (-1 < local_10) {
    iVar3 = local_10 + 1;
    piVar1 = local_c;
    do {
      local_24 = FUN_00445cb8(*piVar1,local_24);
      local_1c = FUN_00445cb0(piVar1[2],local_1c);
      local_20 = FUN_00445cb8(piVar1[1],local_20);
      local_18 = FUN_00445cb0(piVar1[3],local_18);
      piVar1 = piVar1 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar3 = local_10 + 1;
  local_14 = (undefined4 *)FUN_004026d8(iVar3 * 0x10 + 0x20);
  uStackY_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_4c;
  *local_14 = 0x20;
  local_14[1] = 1;
  local_14[2] = iVar3;
  local_14[3] = iVar3 * 0x10;
  piVar1 = &local_24;
  piVar5 = local_14 + 4;
  for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar5 = *piVar1;
    piVar1 = piVar1 + (uint)bVar7 * -2 + 1;
    piVar5 = piVar5 + (uint)bVar7 * -2 + 1;
  }
  if (-1 < local_10) {
    iVar4 = local_10 + 1;
    iVar3 = 0;
    piVar1 = local_c;
    do {
      piVar5 = piVar1;
      piVar6 = local_14 + iVar3 * 4 + 8;
      for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar6 = *piVar5;
        piVar5 = piVar5 + (uint)bVar7 * -2 + 1;
        piVar6 = piVar6 + (uint)bVar7 * -2 + 1;
      }
      iVar3 = iVar3 + 1;
      piVar1 = piVar1 + 4;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  FUN_004536c8((int)local_8,(int *)&local_28);
  piVar1 = local_28;
  iVar3 = (**(code **)(*local_28 + 0x1c))();
  FUN_00445edc(local_8,iVar3);
  *in_FS_OFFSET = piVar1;
  FUN_004026f0((int)local_14);
  return;
}


// ===== FUN_004538d0 @ 004538d0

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


// ===== FUN_0045392c @ 0045392c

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


// ===== FUN_0045399c @ 0045399c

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


// ===== FUN_00453a0c @ 00453a0c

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
  FUN_00404454((VARIANTARG *)&local_c,PTR_DAT_00444ec4/*"ÈND"*/,2);
  return;
}


// ===== FUN_00453a90 @ 00453a90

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


// ===== FUN_00453b24 @ 00453b24

void FUN_00453b24(int param_1,int *param_2)

{
  if (param_1 == 0) {
    FUN_004059ec(param_2);
    return;
  }
  FUN_00405a04(param_2,*(int **)(param_1 + 0x14));
  return;
}


// ===== FUN_00453b48 @ 00453b48

void FUN_00453b48(int param_1,int *param_2)

{
  if (param_1 == 0) {
    FUN_004059ec(param_2);
    return;
  }
  FUN_00405a04(param_2,*(int **)(param_1 + 0x18));
  return;
}


// ===== FUN_00453b6c @ 00453b6c

void FUN_00453b6c(int param_1,int *param_2)

{
  if (param_1 == 0) {
    FUN_004059ec(param_2);
    return;
  }
  FUN_00405a04(param_2,*(int **)(param_1 + 0x1c));
  return;
}


// ===== FUN_00453b90 @ 00453b90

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
    uVar1 = FUN_0040ab1c((int)PTR_DAT_0045166c,'\x01',local_10,in_stack_ffffffd4,ppcVar2);
    FUN_00403640(uVar1);
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  puStack_24 = &LAB_00453c0d;
  FUN_00403b8c((int *)&local_10);
  return;
}


// ===== FUN_00453c30 @ 00453c30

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
    uVar1 = FUN_0040ab1c((int)PTR_DAT_0045166c,'\x01',local_10,in_stack_ffffffd4,ppcVar2);
    FUN_00403640(uVar1);
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  puStack_24 = &LAB_00453cad;
  FUN_00403b8c((int *)&local_10);
  return;
}


// ===== FUN_00453cd0 @ 00453cd0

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
    uVar1 = FUN_0040ab1c((int)PTR_DAT_0045166c,'\x01',local_10,in_stack_ffffffd4,ppcVar2);
    FUN_00403640(uVar1);
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  puStack_24 = &LAB_00453d4d;
  FUN_00403b8c((int *)&local_10);
  return;
}


// ===== FUN_00453d70 @ 00453d70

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


// ===== FUN_00453f04 @ 00453f04

void FUN_00453f04(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int *piStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  puStack_24 = (undefined1 *)((int)register0x00000010 + -4);
  uStack_8 = (int *)0x0;
  iStack_c = 0;
  iStack_10 = 0;
  piStack_14 = (int *)0x0;
  puStack_28 = &LAB_0045401c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  if (param_2 == (int *)0x0) {
    puStack_24 = (undefined1 *)((int)register0x00000010 + -4);
    FUN_00453d70((int)param_1,(int *)0x0);
  }
  else {
    uVar2 = FUN_00403020(param_2,(int)PTR_PTR_00417d48);
    if ((char)uVar2 == '\0') {
      uVar2 = FUN_00403020(param_2,(int)PTR_PTR_00417e2c/*"x~A"*/);
      if ((char)uVar2 == '\0') {
        uVar2 = FUN_00403020(param_2,(int)PTR_PTR_00451998);
        if ((char)uVar2 == '\0') {
          FUN_0041007c(param_1,param_2);
        }
        else {
          FUN_00453b24((int)param_2,&iStack_c);
          if (iStack_c == 0) {
            FUN_00453d70((int)param_1,(int *)0x0);
          }
          else {
            FUN_004059ec(&uStack_8);
            FUN_00453b24((int)param_2,&iStack_10);
            piVar1 = (int *)param_1[4];
            FUN_0045310c((int)piVar1,(int *)&piStack_14);
            iVar3 = (**(code **)(*piStack_14 + 0x1c))();
            FUN_00445edc(piVar1,iVar3);
            if (*(int *)(param_1[4] + 4) == 0) {
              FUN_00453d70((int)param_1,(int *)uStack_8);
            }
          }
        }
      }
      else {
        FUN_004557d4(param_1,(int *)param_2[1]);
      }
    }
    else {
      FUN_004557d4(param_1,param_2);
    }
  }
  *in_FS_OFFSET = uStack_2c;
  puStack_24 = &LAB_00454023;
  puStack_28 = (undefined1 *)0x454008;
  FUN_004059ec((int *)&piStack_14);
  puStack_28 = (undefined1 *)0x45401b;
  FUN_00404454((VARIANTARG *)&iStack_10,PTR_DAT_00444ec4/*"ÈND"*/,3);
  return;
}


// ===== FUN_004540c0 @ 004540c0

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
  FUN_00404454((VARIANTARG *)&local_10,PTR_DAT_00444ec4/*"ÈND"*/,3);
  return;
}


// ===== FUN_00454168 @ 00454168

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
  FUN_00404454((VARIANTARG *)&local_10,PTR_DAT_00444ec4/*"ÈND"*/,3);
  return;
}


// ===== FUN_00454210 @ 00454210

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
  local_c = FUN_00447c1c((int *)PTR_LAB_00446718/*"dgD"*/,'\x01',extraout_ECX);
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


// ===== FUN_00454350 @ 00454350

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


// ===== FUN_004543f8 @ 004543f8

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


// ===== FUN_00454708 @ 00454708

/* WARNING: Type propagation algorithm not settling */

void FUN_00454708(int *param_1,int *param_2,int *param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *in_FS_OFFSET;
  byte bVar4;
  undefined1 auStack_dc [12];
  int in_stack_ffffff30;
  int iVar5;
  int iStack_c4;
  undefined1 *puStack_c0;
  undefined1 *puStack_bc;
  _union_2683 local_ac;
  int local_9c [4];
  int local_8c [4];
  undefined4 local_7c;
  undefined4 local_78;
  int *local_18;
  int local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  bVar4 = 0;
  puStack_bc = (undefined1 *)(local_8c + 0x22);
  local_ac._0_4_ = (int *)0x0;
  local_ac.decVal.Hi32 = 0;
  local_ac._8_4_ = (int *)0x0;
  local_ac._12_4_ = (int *)0x0;
  local_14 = 0;
  puStack_c0 = &LAB_00454938;
  iStack_c4 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_c4;
  piVar2 = local_8c + 0x22;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  if ((((param_5 != 0) && (piVar2 = local_8c + 0x22, param_2[1] < param_2[3])) &&
      (piVar2 = local_8c + 0x22, *param_2 < param_2[2])) &&
     ((piVar2 = local_8c + 0x22, param_3[1] < param_3[3] &&
      (piVar2 = local_8c + 0x22, *param_3 < param_3[2])))) {
    if ((char)param_1[3] == '\0') {
      if (param_1[9] == 0) {
        puStack_bc = (undefined1 *)(local_8c + 0x22);
        local_18 = (int *)FUN_00453560((int *)PTR_PTR_00451784,'\x01',param_1[4]);
        iVar5 = *in_FS_OFFSET;
        *in_FS_OFFSET = (int)(auStack_dc + 0xc);
        FUN_004555d8((int)local_8,local_9c);
        piVar2 = local_9c;
        piVar3 = local_8c;
        for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
          *piVar3 = *piVar2;
          piVar2 = piVar2 + (uint)bVar4 * -2 + 1;
          piVar3 = piVar3 + (uint)bVar4 * -2 + 1;
        }
        FUN_00453768(local_18,local_8c,0);
        FUN_004536c8((int)local_18,(int *)((int)&local_ac.n2 + 0xc));
        FUN_00405a04(local_8 + 9,(int *)local_ac._12_4_);
        *in_FS_OFFSET = iVar5;
        FUN_00402ea8(local_18);
        return;
      }
      FUN_004059ec(&local_14);
      FUN_00453b90((int)local_8,(int *)((int)&local_ac.n2 + 8));
      (**(code **)(*(int *)local_ac._8_4_ + 0x3c))();
      in_stack_ffffff30 = local_8[9];
      FUN_00453b90((int)local_8,(int *)((int)&local_ac.decVal + 4));
      (**(code **)(*(int *)local_ac.decVal.Hi32 + 0x70))();
      local_7c = 100;
      local_78 = 0;
      FUN_004540c0(local_8,local_c,local_10,param_5);
      FUN_00453b90((int)local_8,(int *)&local_ac);
      (**(code **)(*(int *)local_ac._0_4_ + 0x70))();
      piVar2 = (int *)puStack_bc;
    }
    else {
      local_7c = 100;
      local_78 = 0;
      puStack_bc = (undefined1 *)(local_8c + 0x22);
      FUN_004540c0(param_1,param_2,param_3,param_5);
      in_stack_ffffff30 = param_5;
      piVar2 = (int *)puStack_bc;
    }
  }
  puStack_bc = (undefined1 *)piVar2;
  *in_FS_OFFSET = in_stack_ffffff30;
  FUN_00404454((VARIANTARG *)&local_ac,PTR_DAT_00444ec4/*"ÈND"*/,3);
  FUN_004059ec((int *)((int)&local_ac.n2 + 0xc));
  FUN_004059ec(&local_14);
  return;
}


// ===== FUN_00454948 @ 00454948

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
  FUN_00404454((VARIANTARG *)&local_92c,PTR_DAT_00444ec4/*"ÈND"*/,4);
  return;
}


// ===== FUN_00454b38 @ 00454b38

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
  FUN_00404454((VARIANTARG *)&local_92c,PTR_DAT_00444ec4/*"ÈND"*/,4);
  return;
}


// ===== FUN_00454d28 @ 00454d28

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
  FUN_00404454((VARIANTARG *)&local_92c,PTR_DAT_00444ec4/*"ÈND"*/,4);
  return;
}


// ===== FUN_00454f18 @ 00454f18

/* WARNING: Type propagation algorithm not settling */

void FUN_00454f18(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5)

{
  char cVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  int in_stack_0000001c;
  int in_stack_00000024;
  int in_stack_00000028;
  undefined4 uStack_960;
  undefined1 *puStack_95c;
  undefined1 *puStack_958;
  undefined4 uStack_954;
  undefined1 *puStack_950;
  undefined1 *puStack_94c;
  undefined4 uStack_948;
  undefined1 *puStack_944;
  undefined1 *puStack_940;
  _union_2683 local_930;
  undefined4 local_920 [277];
  undefined4 local_4cc [277];
  undefined4 local_78 [16];
  int local_38;
  undefined4 local_c;
  int local_8;
  
  puStack_940 = (undefined1 *)(local_78 + 0x1d);
  local_930._0_4_ = (int *)0x0;
  local_930.decVal.Hi32 = 0;
  local_930._8_4_ = (int *)0x0;
  local_930._12_4_ = (int *)0x0;
  puStack_944 = &LAB_004550e2;
  uStack_948 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_948;
  puStack_94c = (undefined1 *)0x454f62;
  local_c = param_3;
  local_8 = param_1;
  iVar2 = FUN_004557d0(param_1);
  if (iVar2 != 0) {
    puStack_94c = (undefined1 *)0x454f72;
    iVar2 = FUN_004555fc(local_8);
    if ((((iVar2 != 0) && (in_stack_00000028 != 0)) && (in_stack_00000024 != 0)) &&
       (in_stack_0000001c != 0)) {
      puStack_94c = (undefined1 *)0x454f9c;
      iVar2 = FUN_004557d0(in_stack_0000001c);
      if (iVar2 != 0) {
        puStack_94c = (undefined1 *)0x454fac;
        iVar2 = FUN_004555fc(in_stack_0000001c);
        if (iVar2 != 0) {
          puStack_94c = (undefined1 *)0x454fc2;
          FUN_00453b90(local_8,(int *)((int)&local_930.n2 + 0xc));
          puStack_94c = (undefined1 *)0x454fd3;
          cVar1 = FUN_00448ff8((int *)local_930._12_4_,local_4cc);
          if (cVar1 != '\0') {
            puStack_950 = &LAB_004550b7;
            uStack_954 = *in_FS_OFFSET;
            *in_FS_OFFSET = &uStack_954;
            puStack_958 = (undefined1 *)0x454ff7;
            puStack_94c = (undefined1 *)(local_78 + 0x1d);
            FUN_00453b90(in_stack_0000001c,(int *)((int)&local_930.n2 + 8));
            puStack_958 = (undefined1 *)0x45500b;
            cVar1 = FUN_00449050((int *)local_930._8_4_,local_78,local_920);
            if (cVar1 == '\0') {
              *in_FS_OFFSET = uStack_954;
              puStack_94c = (undefined1 *)0x4550be;
              puStack_950 = (undefined1 *)0x4550a5;
              FUN_00453b90(local_8,(int *)&local_930);
              puStack_950 = (undefined1 *)0x4550b6;
              FUN_00449120((int *)local_930._0_4_);
              return;
            }
            puStack_95c = &LAB_00455083;
            uStack_960 = *in_FS_OFFSET;
            *in_FS_OFFSET = &uStack_960;
            puStack_958 = (undefined1 *)(local_78 + 0x1d);
            FUN_00451160((int)local_4cc,(int)local_920,param_2,local_38,param_5,0,1);
            *in_FS_OFFSET = uStack_960;
            puStack_958 = (undefined1 *)0x45508a;
            puStack_95c = (undefined1 *)0x455071;
            FUN_00453b90(in_stack_0000001c,(int *)((int)&local_930.decVal + 4));
            puStack_95c = (undefined1 *)0x455082;
            FUN_00449120((int *)local_930.decVal.Hi32);
            return;
          }
        }
      }
    }
  }
  *in_FS_OFFSET = uStack_948;
  puStack_940 = &LAB_004550e9;
  puStack_944 = (undefined1 *)0x4550e1;
  FUN_00404454((VARIANTARG *)&local_930,PTR_DAT_00444ec4/*"ÈND"*/,4);
  return;
}


// ===== FUN_004550f4 @ 004550f4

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
  FUN_00404454((VARIANTARG *)&local_934,PTR_DAT_00444ec4/*"ÈND"*/,4);
  return;
}


// ===== FUN_004552f8 @ 004552f8

void FUN_004552f8(int *param_1)

{
  FUN_004540c0(param_1,0,0,0);
  return;
}


// ===== FUN_00455324 @ 00455324

void FUN_00455324(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int local_2c [4];
  int local_1c [4];
  
  piVar3 = local_2c;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = *param_2;
    param_2 = param_2 + 1;
    piVar3 = piVar3 + 1;
  }
  FUN_004555d8((int)param_1,local_1c);
  uVar1 = FUN_00452bb4(local_2c,local_1c);
  if ((char)uVar1 != '\0') {
    FUN_004540c0(param_1,local_2c,0,0);
  }
  return;
}


// ===== FUN_00455388 @ 00455388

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
  FUN_00404454((VARIANTARG *)local_464,PTR_DAT_00444ec4/*"ÈND"*/,2);
  return;
}


// ===== FUN_0045549c @ 0045549c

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
  FUN_00404454((VARIANTARG *)local_464,PTR_DAT_00444ec4/*"ÈND"*/,2);
  return;
}


// ===== FUN_004555b4 @ 004555b4

undefined4 FUN_004555b4(int param_1)

{
  return *(undefined4 *)(param_1 + 0x7c);
}


// ===== FUN_004555b8 @ 004555b8

undefined4 FUN_004555b8(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    piVar1 = FUN_0045392c((int *)PTR_PTR_004518e4,'\x01',param_1);
    *(int **)(param_1 + 8) = piVar1;
  }
  return *(undefined4 *)(param_1 + 8);
}


// ===== FUN_004555d8 @ 004555d8

void FUN_004555d8(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_004555fc(param_1);
  uVar2 = FUN_004557d0(param_1);
  FUN_0040ed78(0,0,uVar2,param_2,uVar1);
  return;
}


// ===== FUN_004555fc @ 004555fc

undefined4 FUN_004555fc(int param_1)

{
  return *(undefined4 *)(param_1 + 0x30);
}


// ===== FUN_00455600 @ 00455600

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


// ===== FUN_004557d0 @ 004557d0

undefined4 FUN_004557d0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x34);
}


// ===== FUN_004557d4 @ 004557d4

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


// ===== FUN_00455814 @ 00455814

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
  uVar1 = FUN_00403020(local_c,(int)PTR_LAB_00446718/*"dgD"*/);
  if ((char)uVar1 == '\0') {
    if ((param_3 != param_4[2] - *param_4) || (param_5 != param_4[3] - param_4[1])) {
      local_10 = FUN_00447c1c((int *)PTR_LAB_00446718/*"dgD"*/,'\x01',extraout_ECX);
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


// ===== FUN_0045598c @ 0045598c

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
  FUN_00404454((VARIANTARG *)&local_14,PTR_DAT_00444ec4/*"ÈND"*/,3);
  return;
}


// ===== FUN_00455aa8 @ 00455aa8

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
  FUN_00404454((VARIANTARG *)&local_c,PTR_DAT_00444ec4/*"ÈND"*/,2);
  return;
}


// ===== FUN_00455b3c @ 00455b3c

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
  FUN_00404454((VARIANTARG *)&local_c,PTR_DAT_00444ec4/*"ÈND"*/,2);
  return;
}


// ===== FUN_00455bbc @ 00455bbc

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


// ===== FUN_00455c5c @ 00455c5c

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
  FUN_00404454((VARIANTARG *)&local_c,PTR_DAT_00444ec4/*"ÈND"*/,2);
  return;
}


// ===== FUN_00455cd8 @ 00455cd8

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


// ===== FUN_00455d64 @ 00455d64

void FUN_00455d64(int *param_1,uint param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined *puStack_88;
  undefined1 *puStack_84;
  int iStack_78;
  undefined1 auStack_74 [16];
  int iStack_64;
  int iStack_50;
  int iStack_20;
  undefined4 uStack_8;
  
  puStack_84 = auStack_74 + 0x70;
  iStack_78 = 0;
  puStack_88 = &UNK_00455f33;
  uStack_8c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_8c;
  uStack_90 = 0x455d91;
  uStack_8 = param_1;
  FUN_00453b24((int)param_1,&iStack_78);
  if ((iStack_78 != 0) && (-1 < (int)param_2)) {
    uStack_90 = 0x455dab;
    iVar2 = FUN_004557d0((int)uStack_8);
    if (((int)param_2 < iVar2) && (-1 < param_3)) {
      uStack_90 = 0x455dc3;
      iVar2 = FUN_004555fc((int)uStack_8);
      if (param_3 < iVar2) {
        uStack_90 = 0x455dda;
        cVar1 = FUN_0045598c(uStack_8,(int *)0x0,auStack_74);
        if (cVar1 != '\0') {
          uStack_98 = *in_FS_OFFSET;
          *in_FS_OFFSET = &uStack_98;
          if (iStack_20 < 0x11) {
            if (iStack_20 == 0x10) {
              *(undefined2 *)(param_3 * iStack_64 + iStack_50 + param_2 * 2) = (undefined2)param_4;
            }
            else if (iStack_20 == 1) {
              pbVar3 = (byte *)(param_3 * iStack_64 + iStack_50 + (param_2 >> 3));
              if (param_4 == 0) {
                *pbVar3 = *pbVar3 & ~('\x01' << (7 - ((byte)param_2 & 7) & 0x1f));
              }
              else {
                *pbVar3 = *pbVar3 | '\x01' << (7 - ((byte)param_2 & 7) & 0x1f);
              }
            }
            else if (iStack_20 == 4) {
              pbVar3 = (byte *)(param_3 * iStack_64 + iStack_50 + (param_2 >> 1));
              if ((param_2 & 1) == 0) {
                *pbVar3 = *pbVar3 & 0xf | (byte)param_4 << 4;
              }
              else {
                *pbVar3 = *pbVar3 & 0xf0 | (byte)param_4 & 0xf;
              }
            }
            else if (iStack_20 == 8) {
              *(byte *)(param_2 + param_3 * iStack_64 + iStack_50) = (byte)param_4;
            }
          }
          else if (iStack_20 == 0x18) {
            pbVar3 = (byte *)(param_3 * iStack_64 + iStack_50 + param_2 * 3);
            *pbVar3 = (byte)param_4;
            pbVar3[1] = (byte)((uint)param_4 >> 8);
            pbVar3[2] = (byte)((uint)param_4 >> 0x10);
          }
          else if (iStack_20 == 0x20) {
            *(int *)(param_3 * iStack_64 + iStack_50 + param_2 * 4) = param_4;
          }
          *in_FS_OFFSET = uStack_98;
          uStack_90 = 0x455f1d;
          uStack_94 = 0x455f15;
          FUN_00455aa8(uStack_8);
          return;
        }
      }
    }
  }
  *in_FS_OFFSET = uStack_8c;
  puStack_84 = &UNK_00455f3a;
  puStack_88 = (undefined *)0x455f32;
  FUN_004059ec(&iStack_78);
  return;
}


// ===== FUN_00455f44 @ 00455f44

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
      uVar2 = FUN_0040ab1c((int)PTR_DAT_0045166c,'\x01',local_80,in_stack_ffffff68,piVar3);
      FUN_00403640(uVar2);
    }
  }
LAB_00456016:
  *in_FS_OFFSET = in_stack_ffffff68;
  puStack_90 = &LAB_00456038;
  FUN_00403bb0((int *)&local_80,2);
  return;
}


// ===== FUN_00456040 @ 00456040

void FUN_00456040(int *param_1)

{
  FUN_00455c5c(param_1);
  return;
}


// ===== FUN_0045605c @ 0045605c

undefined4 FUN_0045605c(int param_1)

{
  return *(undefined4 *)(param_1 + 0x60);
}


// ===== FUN_00456060 @ 00456060

undefined4 FUN_00456060(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}


// ===== FUN_00456064 @ 00456064

undefined4 FUN_00456064(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}


// ===== FUN_00456068 @ 00456068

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
  piVar1 = FUN_00410404((int *)PTR_PTR_0040e194/*"àá@"*/,'\x01',(int)PTR_LAB_00451a68);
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


// ===== FUN_0045615c @ 0045615c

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


// ===== FUN_0045617c @ 0045617c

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


// ===== FUN_004561a4 @ 004561a4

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


// ===== FUN_0045621c @ 0045621c

undefined4 FUN_0045621c(void)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  int *in_stack_00000004;
  int *in_stack_00000008;
  
  bVar3 = 0;
  piVar1 = FUN_00410220((int *)PTR_LAB_00451a68,'\x01',in_stack_00000008);
  piVar1 = piVar1 + 3;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar1 = *in_stack_00000004;
    in_stack_00000004 = in_stack_00000004 + (uint)bVar3 * -2 + 1;
    piVar1 = piVar1 + (uint)bVar3 * -2 + 1;
  }
  return 1;
}


// ===== FUN_004562bc @ 004562bc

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
    local_c = FUN_00452ce4((int *)PTR_PTR_004516d0,'\x01',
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
  local_10 = (int *)FUN_00402e78((int *)PTR_PTR_0040df34,'\x01',extraout_ECX);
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


// ===== FUN_00456460 @ 00456460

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


// ===== FUN_0045650c @ 0045650c

bool FUN_0045650c(int param_1,int param_2)

{
  if ((param_1 < 9) || (param_2 < 9)) {
    return param_2 <= param_1;
  }
  return true;
}


// ===== FUN_00456520 @ 00456520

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


// ===== FUN_004566ec @ 004566ec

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


// ===== FUN_00456770 @ 00456770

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
    piVar1 = FUN_0040aae0((int *)PTR_DAT_00451544,'\x01',local_8);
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


// ===== FUN_004567e0 @ 004567e0

void FUN_004567e0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00445cb0(param_2,0);
  *(int *)(param_1 + 0xc) = iVar1;
  return;
}


// ===== FUN_00456810 @ 00456810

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


// ===== FUN_00456890 @ 00456890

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
  FUN_00404454((VARIANTARG *)&local_14,PTR_DAT_00444ec4/*"ÈND"*/,4);
  return;
}


// ===== FUN_00456930 @ 00456930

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


// ===== FUN_00456998 @ 00456998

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


// ===== FUN_004569e4 @ 004569e4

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


// ===== FUN_004569fc @ 004569fc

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


// ===== FUN_00456a4c @ 00456a4c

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


// ===== FUN_00456a6c @ 00456a6c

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


// ===== FUN_00456a98 @ 00456a98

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


// ===== FUN_00456c74 @ 00456c74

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
  local_c = FUN_00452ce4((int *)PTR_PTR_004516d0,'\x01',in_stack_00000004);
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


// ===== FUN_00456e40 @ 00456e40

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
    local_10 = FUN_00452ce4((int *)PTR_PTR_004516d0,'\x01',*param_3);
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


// ===== FUN_00457044 @ 00457044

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


// ===== FUN_0045709c @ 0045709c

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
    piVar3 = FUN_00453a90((int *)PTR_PTR_00451998,'\x01',*(int *)(param_1 + 0x10));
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
  FUN_00404454((VARIANTARG *)&local_80,PTR_DAT_00444ec4/*"ÈND"*/,3);
  return;
}


// ===== FUN_004571ec @ 004571ec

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


// ===== FUN_00457268 @ 00457268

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


// ===== FUN_0045730c @ 0045730c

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
    piVar3 = FUN_0040aae0((int *)PTR_DAT_00451c78,'\x01',local_318);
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
    **(byte **)(in_stack_00000004 + 8) = **(byte **)(in_stack_00000004 + 8) | DAT_00457460;
  }
  **(byte **)(in_stack_00000004 + 8) = ~DAT_00457464 & **(byte **)(in_stack_00000004 + 8);
  if ((*(byte *)(in_stack_00000004 + -5) & 0x10) != 0) {
    cVar2 = FUN_0045709c(*(int *)(in_stack_00000004 + -4),*(int **)(in_stack_00000004 + -0x1c),
                         (int)local_114,*(byte *)(in_stack_00000004 + -7));
    if (cVar2 != '\0') {
      **(byte **)(in_stack_00000004 + 8) = **(byte **)(in_stack_00000004 + 8) | DAT_00457464;
    }
  }
  *in_FS_OFFSET = piVar1;
  FUN_00403b8c((int *)&local_318);
  return;
}


// ===== FUN_00457468 @ 00457468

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
  *param_4 = DAT_004579dc;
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
      uVar6 = FUN_0040ab1c((int)PTR_DAT_00451c78,'\x01',local_3c,uVar6,ppcVar5);
      FUN_00403640(uVar6);
    }
  }
  if (local_a != '\0') {
    *param_4 = *param_4 | DAT_00457a2c;
  }
  FUN_00405a20(param_15,(undefined4 *)*param_14);
  FUN_00405a20(param_16,(undefined4 *)*param_14);
  (**(code **)(*(int *)*param_14 + 0x58))();
  piVar1 = (int *)*param_14;
  (**(code **)(*piVar1 + 0x58))();
  piVar2 = (int *)*param_14;
  (**(code **)(*piVar2 + 0x58))();
  if ((local_9 & 8) != 0) {
    *param_4 = *param_4 | DAT_00457a50;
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
        uVar6 = FUN_0040ab1c((int)PTR_DAT_00451c78,'\x01',local_44,uVar6,ppcVar5);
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
      uVar6 = FUN_0040ab1c((int)PTR_DAT_00451c78,'\x01',local_48,uVar6,ppcVar5);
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
  FUN_00404454((VARIANTARG *)&local_30,PTR_DAT_00444efc,2);
  FUN_004059ec((int *)((int)&local_30.n2 + 8));
  return;
}


// ===== FUN_00457ae0 @ 00457ae0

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
    piVar3 = FUN_00453a90((int *)PTR_PTR_00451998,'\x01',*(int *)(param_1 + 0x10));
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
  FUN_00404454((VARIANTARG *)&local_80,PTR_DAT_00444ec4/*"ÈND"*/,3);
  return;
}


// ===== FUN_00457c2c @ 00457c2c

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


// ===== FUN_00457c68 @ 00457c68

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


// ===== FUN_00457cf4 @ 00457cf4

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
    piVar3 = FUN_0040aae0((int *)PTR_DAT_00451c78,'\x01',local_100);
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
    **(byte **)(in_stack_00000004 + 8) = **(byte **)(in_stack_00000004 + 8) | DAT_00457e48;
  }
  **(byte **)(in_stack_00000004 + 8) = ~DAT_00457e4c & **(byte **)(in_stack_00000004 + 8);
  if ((*(byte *)(in_stack_00000004 + -5) & 0x10) != 0) {
    cVar2 = FUN_00457ae0(*(int *)(in_stack_00000004 + -4),*(int **)(in_stack_00000004 + -0x24),
                         (int)local_f4,*(byte *)(in_stack_00000004 + -0xd));
    if (cVar2 != '\0') {
      **(byte **)(in_stack_00000004 + 8) = **(byte **)(in_stack_00000004 + 8) | DAT_00457e4c;
    }
  }
  *in_FS_OFFSET = piVar1;
  FUN_00403b8c((int *)&local_100);
  return;
}


// ===== FUN_00457e50 @ 00457e50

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
  local_9 = ~DAT_0045803c & *param_4;
  *param_4 = DAT_00458040;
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
      uVar4 = FUN_0040ab1c((int)PTR_DAT_00451c78,'\x01',local_40,uVar4,ppcVar5);
      FUN_00403640(uVar4);
    }
  }
  if (local_a != '\0') {
    *param_4 = *param_4 | DAT_00458070;
  }
  *in_FS_OFFSET = piVar1;
  *in_FS_OFFSET = piVar2;
  puStack_60 = &LAB_00458032;
  uStack_64 = 0x45800f;
  FUN_00403b8c((int *)&local_40);
  uStack_64 = 0x458022;
  FUN_00404454((VARIANTARG *)local_34,PTR_DAT_00444f34/*"8OD"*/,2);
  uStack_64 = 0x45802a;
  FUN_004059ec((int *)((int)&local_34[0].n2 + 8));
  return;
}


// ===== FUN_004581cc @ 004581cc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_004581cc(int *param_1,char param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int extraout_ECX;
  char extraout_DL;
  char cVar4;
  undefined4 *in_FS_OFFSET;
  bool bVar5;
  undefined4 in_stack_ffffffd8;
  undefined4 in_stack_ffffffdc;
  
  cVar4 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004031e8((int)param_1,param_2,param_3,in_stack_ffffffd8,in_stack_ffffffdc);
    param_3 = extraout_ECX;
    cVar4 = extraout_DL;
  }
  FUN_00402e78(param_1,'\0',param_3);
  param_1[1] = param_3;
  if (_DAT_0045831c == (*(ushort *)(param_3 + 0x20e) & _DAT_00458318)) {
    bVar1 = DAT_00458320;
    if ((*(byte *)(param_3 + 0x20f) & 0x20) != 0) {
      bVar1 = DAT_0045831c | DAT_00458320;
    }
    if (*(char *)(*(int *)(param_3 + 0x260) + 0x18) == '\0') {
      bVar1 = DAT_00458324 | bVar1;
    }
    if ((*(byte *)(param_3 + 0x20f) & 0x10) != 0) {
      bVar1 = DAT_00458328 | bVar1;
    }
    if ((*(byte *)(param_3 + 0x20f) & 8) != 0) {
      bVar1 = DAT_0045832c | bVar1;
    }
    if ((*(byte *)(param_3 + 0x20f) & 0x40) != 0) {
      bVar1 = DAT_00458330 | bVar1;
    }
    FUN_00457044(bVar1,param_3);
  }
  if (DAT_00458338 == (*(ushort *)(param_1[1] + 0x20e) & _DAT_00458334)) {
    bVar5 = (*(byte *)(param_1[1] + 0x20f) & 4) != 0;
    uVar2 = CONCAT31((int3)((uint)param_1[1] >> 8),bVar5);
    uVar3 = FUN_00452d1c((int *)PTR_PTR_004516d0,'\x01',*(undefined4 *)(param_1[1] + 0x248),bVar5);
    *(undefined4 *)(param_1[1] + 0x25c) = uVar3;
  }
  else {
    bVar5 = (*(byte *)(param_1[1] + 0x20f) & 4) != 0;
    uVar2 = CONCAT31((int3)((uint)param_1[1] >> 8),bVar5);
    uVar3 = FUN_00452d1c((int *)PTR_PTR_004516d0,'\x01',0,bVar5);
    *(undefined4 *)(param_1[1] + 0x25c) = uVar3;
  }
  if (cVar4 != '\0') {
    FUN_00403240(param_1);
    *in_FS_OFFSET = uVar2;
  }
  return param_1;
}


// ===== FUN_0045833c @ 0045833c

void FUN_0045833c(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  byte bVar2;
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
  int *piVar14;
  byte *in_stack_ffffffbc;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  byte *pbVar18;
  byte local_8;
  undefined3 uStack_7;
  
  iVar1 = *(int *)(param_1 + 4);
  bVar2 = DAT_0045850c;
  if ((*(byte *)(iVar1 + 0x20f) & 0x10) != 0) {
    bVar2 = DAT_00458510 | DAT_0045850c;
  }
  if ((*(byte *)(iVar1 + 0x20d) & 8) != 0) {
    bVar2 = DAT_00458514 | bVar2;
  }
  if ((*(byte *)(iVar1 + 0x20f) & 0x20) != 0) {
    bVar2 = DAT_00458518 | bVar2;
  }
  if ((*(byte *)(iVar1 + 0x20f) & 0x40) != 0) {
    bVar2 = DAT_0045851c | bVar2;
  }
  _local_8 = CONCAT31((int3)(param_3 >> 8),bVar2);
  if ((*(byte *)(iVar1 + 0x20f) & 4) == 0) {
    piVar5 = FUN_004059ec((int *)(iVar1 + 0x280));
    piVar6 = FUN_004059ec((int *)(iVar1 + 0x284));
    piVar7 = FUN_004059ec((int *)(iVar1 + 0x28c));
    piVar8 = FUN_004059ec((int *)(iVar1 + 0x290));
    piVar9 = FUN_004059ec((int *)(iVar1 + 0x294));
    piVar3 = (int *)(iVar1 + 0x29c);
    piVar4 = (int *)(iVar1 + 0x2a0);
    piVar17 = (int *)(iVar1 + 0x2a4);
    piVar10 = FUN_004059ec((int *)(iVar1 + 0x2a8));
    piVar11 = FUN_004059ec((int *)(iVar1 + 0x2ac));
    piVar12 = FUN_004059ec((int *)(iVar1 + 0x2b0));
    piVar13 = FUN_004059ec((int *)(iVar1 + 700));
    piVar16 = (int *)(iVar1 + 0x2b8);
    piVar15 = (int *)(iVar1 + 0x2b4);
    in_stack_ffffffbc = &local_8;
    piVar14 = FUN_004059ec((int *)(iVar1 + 0x27c));
    FUN_00457468(*(int *)(iVar1 + 0x270),iVar1 + 0x2c0,piVar14,in_stack_ffffffbc,piVar15,piVar16,
                 piVar13,piVar12,piVar11,piVar10,piVar17,piVar4,piVar3,piVar9,piVar8,piVar7,piVar6,
                 piVar5);
  }
  else {
    piVar3 = FUN_004059ec((int *)(iVar1 + 0x298));
    pbVar18 = &local_8;
    piVar4 = FUN_004059ec((int *)(iVar1 + 0x288));
    FUN_00457e50(*(int *)(iVar1 + 0x270),iVar1 + 0x2c0,piVar4,pbVar18,piVar3);
  }
  *(ushort *)(iVar1 + 0x20c) = ~DAT_00458520 & *(ushort *)(iVar1 + 0x20c);
  if (((uint)in_stack_ffffffbc & 4) != 0) {
    *(ushort *)(iVar1 + 0x20c) = DAT_00458524 | *(ushort *)(iVar1 + 0x20c);
  }
  if (((uint)in_stack_ffffffbc & 8) != 0) {
    *(ushort *)(iVar1 + 0x20c) = DAT_00458528 | *(ushort *)(iVar1 + 0x20c);
  }
  if (((uint)in_stack_ffffffbc & 1) != 0) {
    *(ushort *)(iVar1 + 0x20c) = DAT_0045852c | *(ushort *)(iVar1 + 0x20c);
  }
  if (((uint)in_stack_ffffffbc & 0x10) != 0) {
    *(ushort *)(iVar1 + 0x20c) = DAT_00458530 | *(ushort *)(iVar1 + 0x20c);
  }
  return;
}


// ===== FUN_00458690 @ 00458690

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


// ===== FUN_004586ec @ 004586ec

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


// ===== FUN_00458778 @ 00458778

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


// ===== FUN_004588fc @ 004588fc

void FUN_004588fc(int param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_fffffbcc;
  undefined1 *puStack_42c;
  undefined1 *puStack_428;
  undefined1 *puStack_424;
  byte *pbStack_414;
  int iStack_410;
  int iStack_40c;
  undefined1 uStack_408;
  uint auStack_404 [256];
  
  puStack_424 = (undefined1 *)(auStack_404 + 0x100);
  iStack_410 = 0;
  pbStack_414 = (byte *)0x0;
  puStack_428 = &LAB_00458aa5;
  puStack_42c = (undefined1 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_42c;
  piVar3 = FUN_00453a90((int *)PTR_PTR_00451998,'\x01',*(int *)(*(int *)(param_1 + 4) + 0x25c));
  *(int **)(*(int *)(param_1 + 4) + 0x26c) = piVar3;
  cVar2 = FUN_00454350(piVar3);
  if (cVar2 == '\0') {
    FUN_00405994((undefined4 *)PTR_PTR_0047e19c,&iStack_410);
    iStack_40c = iStack_410;
    uStack_408 = 0xb;
    piVar3 = &iStack_40c;
    in_stack_fffffbcc = 0;
    FUN_00405994((undefined4 *)PTR_PTR_0047e084/*"8UD"*/,(int *)&pbStack_414);
    uVar4 = FUN_0040ab1c((int)PTR_DAT_00451c78,'\x01',pbStack_414,in_stack_fffffbcc,piVar3);
    FUN_00403640(uVar4);
  }
  piVar3 = FUN_00453a90((int *)PTR_PTR_00451998,'\x01',*(int *)(*(int *)(param_1 + 4) + 0x25c));
  iVar1 = *(int *)(param_1 + 4);
  *(int **)(iVar1 + 0x270) = piVar3;
  piVar3 = (int *)FUN_00453560((int *)PTR_PTR_00451784,'\x01',*(int *)(iVar1 + 0x25c));
  *(int **)(*(int *)(param_1 + 4) + 0x264) = piVar3;
  FUN_0042bdd4(*(int **)(param_1 + 4));
  FUN_004538d0(piVar3);
  FUN_00455bbc(*(int **)(*(int *)(param_1 + 4) + 0x26c),*(int *)(*(int *)(param_1 + 4) + 0x264));
  uVar4 = 0xc;
  if ((*(byte *)(*(int *)(param_1 + 4) + 0x20c) & 0x10) != 0) {
    uVar4 = 0x4c;
  }
  piVar3 = FUN_00453288((int *)PTR_PTR_00451834,'\x01',*(int *)(*(int *)(param_1 + 4) + 0x25c));
  iVar1 = *(int *)(param_1 + 4);
  *(int **)(iVar1 + 0x268) = piVar3;
  FUN_004586ec((undefined4 *)(iVar1 + 0x2c4),(*(byte *)(iVar1 + 0x20c) & 0x10) != 0,auStack_404);
  FUN_0045330c(*(int *)(*(int *)(param_1 + 4) + 0x268),uVar4,auStack_404);
  FUN_00455cd8(*(int **)(*(int *)(param_1 + 4) + 0x26c),*(int *)(*(int *)(param_1 + 4) + 0x268));
  FUN_00458ab4(param_1);
  *in_FS_OFFSET = in_stack_fffffbcc;
  puStack_42c = &LAB_00458aac;
  FUN_00403bb0((int *)&pbStack_414,2);
  return;
}


// ===== FUN_00458ab4 @ 00458ab4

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
  *(ushort *)(*(int *)(param_1 + 4) + 0x20c) =
       ~DAT_00458c64 & *(ushort *)(*(int *)(param_1 + 4) + 0x20c);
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
      uVar3 = FUN_0040ab1c((int)PTR_DAT_00451c78,'\x01',local_80,in_stack_ffffff64,piVar4);
      FUN_00403640(uVar3);
    }
  }
  iVar1 = *(int *)(param_1 + 4);
  if ((*(byte *)(*(int *)(iVar1 + 0x270) + 0x91) & 0x40) == 0) {
    *(ushort *)(iVar1 + 0x20c) = *(ushort *)(iVar1 + 0x20c) | DAT_00458c64;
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


// ===== FUN_00458c68 @ 00458c68

void FUN_00458c68(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x458c87;
  iVar2 = FUN_00445cb0(param_2,1);
  *(int *)(*(int *)(param_1 + 4) + 0x274) = iVar2;
  puStack_18 = (undefined1 *)0x458c9f;
  iVar3 = FUN_00445cb0(param_3,1);
  iVar2 = *(int *)(param_1 + 4);
  *(int *)(iVar2 + 0x278) = iVar3;
  piVar1 = (int *)(iVar2 + 0x240);
  *piVar1 = *piVar1 + 1;
  puStack_1c = &LAB_00458d2e;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_18 = (undefined1 *)((int)register0x00000010 + -4);
  FUN_004592b4(*(int *)(param_1 + 4),5);
  piVar1 = *(int **)(param_1 + 4);
  if (*(char *)((int)piVar1 + 0x1fb) != '\0') {
    *(undefined1 *)((int)piVar1 + 0x1fb) = 0;
    (**(code **)(*piVar1 + 0xbc))();
  }
  FUN_00458ab4(param_1);
  FUN_004592b4(*(int *)(param_1 + 4),CONCAT31((int3)((uint)extraout_EDX >> 8),3));
  piVar1 = *(int **)(param_1 + 4);
  *(undefined1 *)((int)piVar1 + 0x1fb) = 1;
  (**(code **)(*piVar1 + 0xc4))();
  *in_FS_OFFSET = uStack_20;
  piVar1 = (int *)(*(int *)(param_1 + 4) + 0x240);
  *piVar1 = *piVar1 + -1;
  return;
}


// ===== FUN_00458d40 @ 00458d40

void FUN_00458d40(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_8;
  
  puStack_18 = (undefined1 *)((int)register0x00000010 + -4);
  uStack_8 = (int *)0x0;
  puStack_1c = &LAB_00458dbc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x1fc);
  if ((iVar2 == 0) || (*(char *)(iVar2 + 0x216) == '\0')) {
    FUN_00445edc(*(int **)(*(int *)(param_1 + 4) + 0x26c),0);
  }
  else {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x26c);
    puStack_18 = (undefined1 *)((int)register0x00000010 + -4);
    FUN_00453b90((int)piVar1,&uStack_8);
    iVar2 = (**(code **)(*uStack_8 + 0x2c))();
    FUN_00445edc(piVar1,iVar2);
  }
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &LAB_00458dc3;
  puStack_1c = (undefined1 *)0x458dbb;
  FUN_004059ec(&uStack_8);
  return;
}


// ===== FUN_00458dcc @ 00458dcc

void FUN_00458dcc(int param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar7;
  undefined4 uStack_4a4;
  undefined1 *puStack_4a0;
  undefined1 *puStack_49c;
  int *piStack_48c;
  byte *pbStack_488;
  int iStack_484;
  int iStack_480;
  undefined1 uStack_47c;
  uint auStack_478 [256];
  undefined4 auStack_78 [26];
  uint uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  
  puStack_49c = (undefined1 *)(auStack_78 + 0x1d);
  piStack_48c = (int *)0x0;
  iStack_484 = 0;
  pbStack_488 = (byte *)0x0;
  piStack_c = (int *)0x0;
  puStack_4a0 = &LAB_00459028;
  uStack_4a4 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4a4;
  puVar5 = &DAT_0047dcb8;
  puVar6 = auStack_78;
  for (iVar4 = 0x1b; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  if ((*(byte *)(*(int *)(param_1 + 4) + 0x20d) & 2) != 0) {
    uStack_10 = uStack_10 | 0x2000;
  }
  piVar2 = FUN_00453a90((int *)PTR_PTR_00451998,'\x01',*(int *)(*(int *)(param_1 + 4) + 0x25c));
  *(int **)(*(int *)(param_1 + 4) + 0x26c) = piVar2;
  cVar1 = FUN_00454350(piVar2);
  if (cVar1 == '\0') {
    FUN_00405994((undefined4 *)PTR_PTR_0047e19c,&iStack_484);
    iStack_480 = iStack_484;
    uStack_47c = 0xb;
    piVar2 = &iStack_480;
    uVar7 = 0;
    FUN_00405994((undefined4 *)PTR_PTR_0047e084/*"8UD"*/,(int *)&pbStack_488);
    uVar7 = FUN_0040ab1c((int)PTR_DAT_00451c78,'\x01',pbStack_488,uVar7,piVar2);
    FUN_00403640(uVar7);
  }
  piVar2 = FUN_00453a90((int *)PTR_PTR_00451998,'\x01',*(int *)(*(int *)(param_1 + 4) + 0x25c));
  iVar4 = *(int *)(param_1 + 4);
  *(int **)(iVar4 + 0x270) = piVar2;
  FUN_004059ec((int *)&piStack_c);
  FUN_00453b90(*(int *)(iVar4 + 0x26c),(int *)&piStack_48c);
  piVar2 = piStack_48c;
  iVar4 = (**(code **)(*piStack_48c + 0x30))();
  if (iVar4 == 0) {
    FUN_00453d70(*(int *)(*(int *)(param_1 + 4) + 0x270),piStack_c);
  }
  iVar4 = *(int *)(param_1 + 4);
  *(ushort *)(iVar4 + 0x20c) = ~DAT_00459038 & *(ushort *)(iVar4 + 0x20c);
  if ((*(byte *)(*(int *)(iVar4 + 0x270) + 0x91) & 8) != 0) {
    *(ushort *)(iVar4 + 0x20c) = *(ushort *)(*(int *)(param_1 + 4) + 0x20c) | DAT_00459038;
  }
  uVar7 = FUN_00453560((int *)PTR_PTR_00451784,'\x01',*(int *)(*(int *)(param_1 + 4) + 0x25c));
  iVar4 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar4 + 0x264) = uVar7;
  uStack_8 = 4;
  if ((*(byte *)(iVar4 + 0x20e) & 0x10) != 0) {
    uStack_8 = 0x44;
  }
  piVar3 = FUN_00453288((int *)PTR_PTR_00451834,'\x01',*(int *)(iVar4 + 0x25c));
  iVar4 = *(int *)(param_1 + 4);
  *(int **)(iVar4 + 0x268) = piVar3;
  FUN_004586ec((undefined4 *)(iVar4 + 0x2c4),(*(byte *)(iVar4 + 0x20c) & 0x10) != 0,auStack_478);
  FUN_0045330c(*(int *)(*(int *)(param_1 + 4) + 0x268),uStack_8,auStack_478);
  FUN_00455cd8(*(int **)(*(int *)(param_1 + 4) + 0x26c),*(int *)(*(int *)(param_1 + 4) + 0x268));
  FUN_00455cd8(*(int **)(*(int *)(param_1 + 4) + 0x270),*(int *)(*(int *)(param_1 + 4) + 0x268));
  if ((*(byte *)(*(int *)(param_1 + 4) + 0x20d) & 2) != 0) {
    FUN_0045833c(param_1,extraout_EDX,extraout_ECX);
  }
  *in_FS_OFFSET = piVar2;
  FUN_004059ec((int *)&piStack_48c);
  FUN_00403bb0((int *)&pbStack_488,2);
  FUN_004059ec((int *)&piStack_c);
  return;
}


// ===== FUN_0045903c @ 0045903c

int * FUN_0045903c(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  HDC hdc;
  int *extraout_ECX;
  char extraout_DL;
  char cVar3;
  uint *puVar4;
  uint *puVar5;
  int *piVar6;
  undefined4 *in_FS_OFFSET;
  byte bVar7;
  undefined4 in_stack_fffff7e0;
  undefined4 in_stack_fffff7e4;
  uint auStack_804 [256];
  tagPALETTEENTRY atStack_404 [256];
  
  bVar7 = 0;
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004031e8((int)param_1,param_2,param_3,in_stack_fffff7e0,in_stack_fffff7e4);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  iVar1 = FUN_00402e78((int *)PTR_PTR_0040df34,'\x01',param_3);
  param_1[0x80] = iVar1;
  FUN_0042d5ac(param_1,'\0',param_3);
  *(undefined1 *)(param_1 + 0x7e) = 1;
  piVar2 = FUN_00456068((int *)PTR_PTR_00451b10,'\x01',(int)param_1);
  param_1[0x98] = (int)piVar2;
  FUN_00459fbc((int)param_1,DAT_00459154);
  *(undefined1 *)((int)param_1 + 0x1f9) = 1;
  hdc = GetDC((HWND)0x0);
  GetSystemPaletteEntries(hdc,0,0x100,atStack_404);
  ReleaseDC((HWND)0x0,hdc);
  FUN_00446968(atStack_404,auStack_804);
  puVar4 = auStack_804;
  puVar5 = (uint *)(param_1 + 0xb1);
  for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + (uint)bVar7 * -2 + 1;
    puVar5 = puVar5 + (uint)bVar7 * -2 + 1;
  }
  piVar2 = param_1 + 0xb1;
  piVar6 = param_1 + 0x1b1;
  for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar6 = *piVar2;
    piVar2 = piVar2 + (uint)bVar7 * -2 + 1;
    piVar6 = piVar6 + (uint)bVar7 * -2 + 1;
  }
  FUN_00425644(param_1,100);
  FUN_00425664(param_1,100);
  FUN_00425f80((int)param_1,'\0');
  FUN_00425f5c((int)param_1,-0x7ffffff1);
  if (cVar3 != '\0') {
    FUN_00403240(param_1);
    *in_FS_OFFSET = in_stack_fffff7e0;
  }
  return param_1;
}


// ===== FUN_004591b8 @ 004591b8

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


// ===== FUN_00459238 @ 00459238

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


// ===== FUN_004592b4 @ 004592b4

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


// ===== FUN_004592f0 @ 004592f0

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
     (DAT_00459370 == (*(ushort *)(*(int *)(in_stack_00000004 + -4) + 0x20c) & DAT_00459370))) {
    FUN_0045310c(*(int *)(*(int *)(in_stack_00000004 + -4) + 0x25c),&local_8);
    (**(code **)(*local_8 + 0x28))();
  }
  *in_FS_OFFSET = uStack_14;
  puStack_c = &LAB_0045936c/*"Y]Ã"*/;
  puStack_10 = (undefined1 *)0x459364;
  FUN_004059ec(&local_8);
  return;
}


// ===== FUN_00459374 @ 00459374

void FUN_00459374(int *param_1,int *param_2,undefined4 param_3,code *param_4,undefined4 param_5)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (iVar1 == 2) {
    FUN_004594bc(param_1);
  }
  else if (iVar1 == 6) {
    if ((short)param_2[1] == 0) {
      FUN_004592f0();
    }
  }
  else if (iVar1 == 0x47) {
    if ((*(byte *)(param_2[2] + 0x18) & 0x40) != 0) {
      (*param_4)(param_5,param_2);
      if ((char)param_1[0x7e] == '\0') {
        return;
      }
      if (*(char *)((int)param_1 + 0x205) == '\0') {
        FUN_004597fc(param_1);
        return;
      }
      return;
    }
  }
  else if (iVar1 == 0x116) {
    FUN_004592f0();
  }
  (*param_4)(param_5,param_2);
  return;
}


// ===== FUN_004594bc @ 004594bc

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


// ===== FUN_00459640 @ 00459640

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


// ===== FUN_00459670 @ 00459670

void FUN_00459670(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  undefined4 local_8;
  
  puStack_10 = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = 0;
  puStack_14 = &LAB_004596d5;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if ((((char)param_1[0x81] != '\0') && (*(char *)((int)param_1 + 0x207) == '\0')) &&
     (FUN_00453b24(param_1[0x9c],&local_8), local_8 != 0)) {
    FUN_0045a2a0(param_1);
  }
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &LAB_004596dc;
  puStack_14 = (undefined1 *)0x4596d4;
  FUN_004059ec(&local_8);
  return;
}


// ===== FUN_004596e4 @ 004596e4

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


// ===== FUN_00459748 @ 00459748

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


// ===== FUN_004597fc @ 004597fc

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
    piVar2 = FUN_0040aae0((int *)PTR_DAT_00451c78,'\x01',local_c);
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
    piVar2 = FUN_004581cc((int *)PTR_LAB_004580e4,'\x01',(int)local_8);
    local_8[0x91] = (int)piVar2;
  }
  else {
    piVar2 = FUN_004581cc((int *)PTR_LAB_00458158,'\x01',(int)local_8);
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
      uVar3 = FUN_0040ab1c((int)PTR_DAT_00451c78,'\x01',local_28,in_stack_ffffffa0,puVar4);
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


// ===== FUN_00459a94 @ 00459a94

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
    *(ushort *)(local_8 + 0x83) = ~DAT_00459d2c & *(ushort *)(local_8 + 0x83);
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


// ===== FUN_00459d40 @ 00459d40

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


// ===== FUN_00459e38 @ 00459e38

void FUN_00459e38(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  FUN_0042b848(param_1,param_2,param_3,param_4,param_5);
  if ((*(char *)((int)param_1 + 0x1f9) != '\0') && (*(char *)((int)param_1 + 0x207) == '\0')) {
    FUN_0045a160((int)param_1,param_5,param_4);
  }
  return;
}


// ===== FUN_00459e84 @ 00459e84

void FUN_00459e84(int param_1,undefined4 *param_2)

{
  uint auStack_408 [256];
  
  if ((*(char *)(param_1 + 0x204) != '\0') && (*(int *)(param_1 + 0x268) != 0)) {
    FUN_004586ec(param_2,(*(byte *)(param_1 + 0x20c) & 0x10) != 0,auStack_408);
    FUN_00453478(*(int **)(param_1 + 0x268));
  }
  return;
}


// ===== FUN_00459ed4 @ 00459ed4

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


// ===== FUN_00459f84 @ 00459f84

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


// ===== FUN_00459fbc @ 00459fbc

void FUN_00459fbc(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x20e) = param_2;
  if (*(char *)(param_1 + 0x204) == '\0') {
    *(undefined2 *)(param_1 + 0x20c) = *(undefined2 *)(param_1 + 0x20e);
    if ((*(byte *)(param_1 + 0x20c) & 1) == 0) {
      *(ushort *)(param_1 + 0x20c) = ~DAT_0045a0dc & *(ushort *)(param_1 + 0x20c);
    }
    if ((*(byte *)(param_1 + 0x20d) & 2) == 0) {
      *(ushort *)(param_1 + 0x20c) = ~DAT_0045a0e0 & *(ushort *)(param_1 + 0x20c);
    }
    if ((*(byte *)(param_1 + 0x20c) & 0x20) != 0) {
      *(ushort *)(param_1 + 0x20c) = ~DAT_0045a0e4 & *(ushort *)(param_1 + 0x20c);
    }
    if ((*(byte *)(param_1 + 0x20d) & 4) != 0) {
      *(ushort *)(param_1 + 0x20c) = ~DAT_0045a0e8 & *(ushort *)(param_1 + 0x20c);
    }
    *(ushort *)(param_1 + 0x20c) = ~DAT_0045a0ec & *(ushort *)(param_1 + 0x20c);
  }
  else {
    *(ushort *)(param_1 + 0x20c) =
         ~DAT_0045a0d4 & *(ushort *)(param_1 + 0x20e) | DAT_0045a0d4 & *(ushort *)(param_1 + 0x20c);
    if ((*(byte *)(param_1 + 0x20d) & 2) == 0) {
      *(ushort *)(param_1 + 0x20c) = ~DAT_0045a0d8 & *(ushort *)(param_1 + 0x20c);
    }
  }
  return;
}


// ===== FUN_0045a160 @ 0045a160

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


// ===== FUN_0045a2a0 @ 0045a2a0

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
  FUN_00404454((VARIANTARG *)&local_18,PTR_DAT_00444ec4/*"ÈND"*/,5);
  return;
}


// ===== FUN_0045a3a4 @ 0045a3a4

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


// ===== FUN_0045a558 @ 0045a558

void FUN_0045a558(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_00403020(param_2,(int)PTR_PTR_00452728/*"t'E"*/);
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


// ===== FUN_0045a5d0 @ 0045a5d0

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


// ===== FUN_0045a60c @ 0045a60c

int FUN_0045a60c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 < 1) {
    iVar1 = FUN_0041c6ac(*(int *)(param_1 + 0x20));
  }
  return iVar1;
}


// ===== FUN_0045a620 @ 0045a620

void FUN_0045a620(int param_1)

{
  FUN_00403038(*(int **)(param_1 + 4),(int)PTR_LAB_0045290c/*"X)E"*/);
  return;
}


// ===== FUN_0045a634 @ 0045a634

int FUN_0045a634(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 < 1) {
    iVar1 = FUN_0041c694(*(int *)(param_1 + 0x20));
  }
  return iVar1;
}


// ===== FUN_0045a648 @ 0045a648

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


// ===== FUN_0045a69c @ 0045a69c

void FUN_0045a69c(int param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  
  if ((*(char *)(param_1 + 0x24) != '\0') && (-1 < param_4)) {
    iVar1 = FUN_004105e4(*(int *)(param_1 + 0x30));
    if (param_4 < iVar1) {
      iVar1 = FUN_004105ec(*(int *)(param_1 + 0x30),param_4);
      FUN_00454708(param_2,param_3,(int *)(iVar1 + 0xc),
                   CONCAT31((int3)((uint)*(int *)(iVar1 + 0x1c) >> 8),
                            *(undefined1 *)(param_1 + 0x41)),*(int *)(iVar1 + 0x1c));
    }
  }
  return;
}


// ===== FUN_0045a6ec @ 0045a6ec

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


// ===== FUN_0045a740 @ 0045a740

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


// ===== FUN_0045a794 @ 0045a794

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


// ===== FUN_0045a7e8 @ 0045a7e8

void FUN_0045a7e8(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int in_stack_00000018;
  undefined4 in_stack_00000024;
  
  if ((*(char *)(param_1 + 0x24) != '\0') && (-1 < in_stack_00000018)) {
    iVar1 = FUN_004105e4(*(int *)(param_1 + 0x30));
    if (in_stack_00000018 < iVar1) {
      FUN_004105ec(*(int *)(param_1 + 0x30),in_stack_00000018);
      FUN_00454f18(param_2,param_3,in_stack_00000024,param_4,*(undefined1 *)(param_1 + 0x41));
    }
  }
  return;
}


// ===== FUN_0045a854 @ 0045a854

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


// ===== FUN_0045a8c4 @ 0045a8c4

void FUN_0045a8c4(int param_1)

{
  if (*(char *)(param_1 + 0x24) != '\0') {
    *(undefined1 *)(param_1 + 0x24) = 0;
    FUN_0045a5d0(param_1);
  }
  return;
}


// ===== FUN_0045a8d4 @ 0045a8d4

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


// ===== FUN_0045a8f0 @ 0045a8f0

int * FUN_0045a8f0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0045a620(*(int *)(param_4 + -4));
  piVar2 = FUN_00453a90((int *)PTR_PTR_00451998,'\x01',*(int *)(*(int *)(iVar1 + 0x418) + 0x25c));
  FUN_0040f884(*(int **)(*(int *)(param_4 + -4) + 0x3c),(int)piVar2);
  *(undefined1 *)(piVar2 + 8) = *(undefined1 *)(*(int *)(param_4 + -4) + 0x40);
  FUN_00455814(piVar2,*(int **)(*(int *)(*(int *)(param_4 + -4) + 0x20) + 4),0,param_1,0);
  FUN_00454210(piVar2,*(uint *)(*(int *)(param_4 + -4) + 0x44));
  FUN_00456040(piVar2);
  return piVar2;
}


// ===== FUN_0045a970 @ 0045a970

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
        piVar4 = FUN_00410220((int *)PTR_LAB_0045a3e8/*"4¤E"*/,'\x01',*(int **)(local_8 + 0x30));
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
                local_2c = FUN_00410220((int *)PTR_LAB_0045a3e8/*"4¤E"*/,'\x01',*(int **)(local_8 + 0x30));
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
              piVar6 = FUN_00410220((int *)PTR_LAB_0045a3e8/*"4¤E"*/,'\x01',*(int **)(local_8 + 0x30));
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


// ===== FUN_0045ae0c @ 0045ae0c

void FUN_0045ae0c(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined1 *puStack_20;
  int iStack_10;
  int iStack_c;
  undefined1 auStack_8 [4];
  
  if (param_2 != *(int *)(param_1 + 0x44)) {
    *(int *)(param_1 + 0x44) = param_2;
    iStack_10 = *(int *)(*(int *)(param_1 + 0x3c) + 8);
    if (-1 < iStack_10 + -1) {
      iStack_c = 0;
      do {
        puStack_24 = &UNK_0045ae7d;
        uStack_28 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_28;
        puStack_20 = auStack_8 + 4;
        piVar1 = (int *)FUN_0040f9e0(*(undefined4 **)(param_1 + 0x3c),iStack_c);
        FUN_00454210(piVar1,*(uint *)(param_1 + 0x44));
        FUN_00456040(piVar1);
        *in_FS_OFFSET = uStack_28;
        iStack_c = iStack_c + 1;
        iStack_10 = iStack_10 + -1;
      } while (iStack_10 != 0);
    }
  }
  return;
}


// ===== FUN_0045ae98 @ 0045ae98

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
  FUN_00410404(param_1,'\0',(int)PTR_PTR_00452728/*"t'E"*/);
  param_1[0x107] = param_3;
  if (cVar1 != '\0') {
    FUN_00403240(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


// ===== FUN_0045af0c @ 0045af0c

void FUN_0045af0c(int param_1,int param_2)

{
  FUN_004105ec(param_1,param_2);
  return;
}


// ===== FUN_0045af20 @ 0045af20

undefined4 FUN_0045af20(int param_1)

{
  return *(undefined4 *)(param_1 + 0x41c);
}


// ===== FUN_0045af28 @ 0045af28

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


// ===== FUN_0045af8c @ 0045af8c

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
    uVar1 = FUN_0040ab1c((int)PTR_DAT_004526c4,'\x01',local_110,in_stack_fffffed0,ppbVar5);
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


// ===== FUN_0045b05c @ 0045b05c

undefined4 FUN_0045b05c(int param_1)

{
  if ((*(int *)(param_1 + 0x418) == 0) || (*(char *)(*(int *)(param_1 + 0x418) + 0x204) == '\0')) {
    return 0;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


// ===== FUN_0045b078 @ 0045b078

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


// ===== FUN_0045b0a4 @ 0045b0a4

void FUN_0045b0a4(undefined4 param_1,int *param_2)

{
  FUN_00410168();
  (**(code **)(*param_2 + 8))(param_2,"ColorTable",1,&UNK_0045b2bc,param_1,&UNK_0045b2a8,param_1);
  return;
}


// ===== FUN_0045b1d0 @ 0045b1d0

void FUN_0045b1d0(int *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  undefined1 *puStackY_14;
  
  puStackY_14 = (undefined1 *)0x45b1e7;
  piVar1 = FUN_00411ef0((int *)PTR_PTR_0040e584/*"Ðå@"*/,'\x01',param_2,0x20);
  puStackY_14 = &LAB_0045b218;
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  FUN_0045b224(param_1,piVar1);
  *in_FS_OFFSET = uStackY_18;
  puStackY_14 = (undefined1 *)0x45b217;
  FUN_00402ea8(piVar1);
  return;
}


// ===== FUN_0045b224 @ 0045b224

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
  piVar1 = FUN_00416430((int *)PTR_PTR_0045b0e4/*"0±E"*/,'\x01',(int *)0x0);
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


// ===== FUN_0045b3b4 @ 0045b3b4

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


// ===== FUN_0045b3f4 @ 0045b3f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045b3f4(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = (undefined1 *)((int)register0x00000010 + -4);
  puStack_c = &LAB_0045b425;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00481464 = _DAT_00481464 + 1;
  if (_DAT_00481464 == 0) {
    FUN_00402ea8(DAT_00481468);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


// ===== FUN_0045bd18 @ 0045bd18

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


// ===== FUN_0045bd68 @ 0045bd68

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


// ===== FUN_0045bea0 @ 0045bea0

int FUN_0045bea0(int param_1)

{
  if (param_1 == -1) {
    return -1;
  }
  return param_1 * 1000;
}


// ===== FUN_0045beb0 @ 0045beb0

void FUN_0045beb0(int param_1)

{
  FUN_00402b44((undefined4 *)(param_1 + 0x10),0x38,0);
  return;
}


// ===== FUN_0045bec0 @ 0045bec0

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


// ===== FUN_0045bf88 @ 0045bf88

void FUN_0045bf88(int param_1)

{
  FUN_004059ec((int *)(param_1 + 0x90));
  return;
}


// ===== FUN_0045bf98 @ 0045bf98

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
  iVar1 = FUN_00402e78((int *)PTR_PTR_0040df34,'\x01',extraout_ECX_00);
  param_1[3] = iVar1;
  if (param_1[2] == 0) {
    FUN_00403be0(param_1 + 0xd,(undefined4 *)"Effects");
    iVar1 = FUN_00403038(param_1,(int)PTR_PTR_0045b624/*"p¶E"*/);
    param_1[1] = iVar1;
    uVar2 = extraout_ECX_02;
  }
  else {
    FUN_0040f884(*(int **)(param_1[2] + 0xc),(int)param_1);
    param_1[1] = *(int *)(param_1[2] + 4);
    uVar2 = extraout_ECX_01;
  }
  iVar1 = FUN_00402e78((int *)PTR_DAT_0045b4f0/*"<µE"*/,'\x01',uVar2);
  param_1[0x13] = iVar1;
  iVar1 = FUN_00402e78((int *)PTR_DAT_0045b4f0/*"<µE"*/,'\x01',extraout_ECX_03);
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


// ===== FUN_0045c0ac @ 0045c0ac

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


// ===== FUN_0045c210 @ 0045c210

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


// ===== FUN_0045c254 @ 0045c254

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


// ===== FUN_0045c27c @ 0045c27c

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


// ===== FUN_0045c2b0 @ 0045c2b0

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


// ===== FUN_0045c324 @ 0045c324

undefined4 FUN_0045c324(int param_1)

{
  if ((*(char *)(param_1 + 0x28) == '\0') ||
     ((*(int *)(*(int *)(param_1 + 0x4c) + 0x90) == 0 &&
      (param_1 = *(int *)(param_1 + 0x50), *(int *)(param_1 + 0x90) == 0)))) {
    return 0;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


// ===== FUN_0045c348 @ 0045c348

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


// ===== FUN_0045c524 @ 0045c524

undefined4 FUN_0045c524(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  
  *(undefined1 *)(in_stack_00000008 + 0x54) = 1;
  puVar2 = (undefined4 *)(in_stack_00000008 + 0x55);
  for (iVar1 = 4; in_stack_00000004 = in_stack_00000004 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *in_stack_00000004;
    puVar2 = puVar2 + 1;
  }
  return 0;
}


// ===== FUN_0045c54c @ 0045c54c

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


// ===== FUN_0045c5a0 @ 0045c5a0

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


// ===== FUN_0045c618 @ 0045c618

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


// ===== FUN_0045c6f8 @ 0045c6f8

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


// ===== FUN_0045c768 @ 0045c768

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


// ===== FUN_0045c7ec @ 0045c7ec

undefined4 FUN_0045c7ec(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0xc) + 8);
}


// ===== FUN_0045c7f4 @ 0045c7f4

void FUN_0045c7f4(int param_1,int param_2)

{
  FUN_0040f9e0(*(undefined4 **)(param_1 + 0xc),param_2);
  return;
}


// ===== FUN_0045c808 @ 0045c808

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


// ===== FUN_0045c82c @ 0045c82c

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


// ===== FUN_0045c840 @ 0045c840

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


// ===== FUN_0045c8cc @ 0045c8cc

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


// ===== FUN_0045c958 @ 0045c958

void FUN_0045c958(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x28)) {
    *(char *)(param_1 + 0x28) = param_2;
    FUN_0045cb2c(param_1);
    FUN_0045c618(param_1);
  }
  return;
}


// ===== FUN_0045c974 @ 0045c974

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


// ===== FUN_0045c998 @ 0045c998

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


// ===== FUN_0045c9ac @ 0045c9ac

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


// ===== FUN_0045c9c0 @ 0045c9c0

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


// ===== FUN_0045c9e4 @ 0045c9e4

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


// ===== FUN_0045ca0c @ 0045ca0c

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


// ===== FUN_0045ca30 @ 0045ca30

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


// ===== FUN_0045caac @ 0045caac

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


// ===== FUN_0045cb2c @ 0045cb2c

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


// ===== FUN_0045cf74 @ 0045cf74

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
  piVar1 = FUN_00410404((int *)PTR_PTR_0040e194/*"àá@"*/,'\x01',(int)PTR_LAB_0045cba0/*"ìËE"*/);
  param_1[0x11] = (int)piVar1;
  if (cVar2 != '\0') {
    FUN_00403240(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


// ===== FUN_0045cff0 @ 0045cff0

void FUN_0045cff0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iStack_10;
  
  iVar1 = FUN_00403038(param_2,(int)PTR_PTR_0045b56c/*"¸µE"*/);
  FUN_00403be0((int *)(param_1 + 0xc),*(undefined4 **)(iVar1 + 0x34));
  *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)(iVar1 + 0x28);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar1 + 0x10);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar1 + 0x14);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(iVar1 + 0x18);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar1 + 0x1c);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(iVar1 + 0x20);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar1 + 0x24);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x2c);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar1 + 0x30);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar1 + 0x38);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(iVar1 + 0x40);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(iVar1 + 0x44);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(iVar1 + 0x48);
  iVar2 = FUN_0045c7ec(iVar1);
  if (-1 < iVar2 + -1) {
    iStack_10 = 0;
    do {
      piVar3 = FUN_0045cf74((int *)PTR_LAB_0045cba0/*"ìËE"*/,'\x01',*(int **)(param_1 + 0x44));
      uVar4 = FUN_0045c7f4(iVar1,iStack_10);
      (**(code **)(*piVar3 + 8))(piVar3,uVar4);
      iStack_10 = iStack_10 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


// ===== FUN_0045d0a4 @ 0045d0a4

void FUN_0045d0a4(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int local_18;
  int local_14 [2];
  
  iVar1 = FUN_00403038(param_2,(int)PTR_PTR_0045b56c/*"¸µE"*/);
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
      piVar3 = FUN_0045bf98((int *)PTR_PTR_0045b56c/*"¸µE"*/,'\x01',iVar1);
      puVar4 = (undefined4 *)FUN_004105ec(*(int *)(param_1 + 0x44),local_18);
      (**(code **)*puVar4)(puVar4,piVar3);
      local_18 = local_18 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


// ===== FUN_0045d1a4 @ 0045d1a4

bool FUN_0045d1a4(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_004105e4(*(int *)(param_1 + 0x44));
  return 0 < iVar1;
}


// ===== FUN_0045d1b8 @ 0045d1b8

void FUN_0045d1b8(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x45d1c9;
  FUN_0045c254(param_1);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x68);
  puStack_18 = &LAB_0045d236;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_14 = (undefined1 *)((int)register0x00000010 + -4);
  piVar2 = FUN_00410404((int *)PTR_PTR_0040e194/*"àá@"*/,'\x01',(int)PTR_LAB_0045cba0/*"ìËE"*/);
  piVar1[9] = (int)piVar2;
  FUN_00411d34(param_2,piVar1);
  puVar3 = (undefined4 *)FUN_004105ec(piVar1[9],0);
  (**(code **)*puVar3)(puVar3,param_1);
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &LAB_0045d23d;
  puStack_18 = (undefined1 *)0x45d22d;
  FUN_00402ea8((int *)piVar1[9]);
  piVar1[9] = 0;
  return;
}


// ===== FUN_0045d244 @ 0045d244

void FUN_0045d244(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)((int)register0x00000010 + -4);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x68);
  puStack_1c = &LAB_0045d2c8/*"é;cúÿëå^[YY]Ã"*/;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  piVar2 = FUN_00410404((int *)PTR_PTR_0040e194/*"àá@"*/,'\x01',(int)PTR_LAB_0045cba0/*"ìËE"*/);
  piVar1[9] = (int)piVar2;
  piVar2 = FUN_0045cf74((int *)PTR_LAB_0045cba0/*"ìËE"*/,'\x01',piVar2);
  (**(code **)(*piVar2 + 8))(piVar2,param_1);
  FUN_00411d50(param_2,"DelphiXForceFeedbackEffect",piVar1);
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &LAB_0045d2cf/*"^[YY]Ã"*/;
  puStack_1c = (undefined1 *)0x45d2bf;
  FUN_00402ea8((int *)piVar1[9]);
  piVar1[9] = 0;
  return;
}


// ===== FUN_0045d2fc @ 0045d2fc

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
  piVar1 = FUN_00416430((int *)PTR_PTR_0045ce7c/*"ÈÎE"*/,'\x01',(int *)0x0);
  param_1[0x1a] = (int)piVar1;
  if (cVar2 != '\0') {
    FUN_00403240(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


// ===== FUN_0045d3b8 @ 0045d3b8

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
  piVar1 = FUN_0045d2fc((int *)PTR_PTR_0045b624/*"p¶E"*/,'\x01',(int)param_1);
  param_1[0x80c] = (int)piVar1;
  *(undefined1 *)(param_1 + 0x80d) = 1;
  *(undefined1 *)(param_1 + 1) = 1;
  if (cVar2 != '\0') {
    FUN_00403240(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


// ===== FUN_0045d474 @ 0045d474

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


// ===== FUN_0045d4c0 @ 0045d4c0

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
  *(undefined4 *)(param_1 + 0x2038) = DAT_0045d528;
  *(undefined1 *)(param_1 + 0x203c) = DAT_0045d52c;
  return;
}


// ===== FUN_0045d530 @ 0045d530

void FUN_0045d530(int param_1)

{
  *(undefined1 *)(param_1 + 0x2037) = 1;
  FUN_0045c27c(*(int *)(param_1 + 0x2030));
  return;
}


// ===== FUN_0045d544 @ 0045d544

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


// ===== FUN_0045d57c @ 0045d57c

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


// ===== FUN_0045d5dc @ 0045d5dc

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


// ===== FUN_0045d660 @ 0045d660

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


// ===== FUN_0045d6bc @ 0045d6bc

void FUN_0045d6bc(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x2030) + 8))();
  return;
}


// ===== FUN_0045d6cc @ 0045d6cc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045d6cc(int *param_1,char param_2)

{
  if ((param_2 != (char)param_1[0x80d]) &&
     (*(char *)(param_1 + 0x80d) = param_2,
     DAT_0045d708 == (*(ushort *)(param_1[0x80b] + 0x20) & _DAT_0045d704))) {
    (**(code **)(*param_1 + 0x10))();
  }
  return;
}


// ===== FUN_0045d70c @ 0045d70c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045d70c(int *param_1,char param_2)

{
  if ((param_2 != *(char *)((int)param_1 + 0x2035)) &&
     (*(char *)((int)param_1 + 0x2035) = param_2,
     _DAT_0045d748 == (*(ushort *)(param_1[0x80b] + 0x20) & _DAT_0045d744))) {
    (**(code **)(*param_1 + 0x10))();
  }
  return;
}


// ===== FUN_0045d74c @ 0045d74c

void FUN_0045d74c(int *param_1)

{
  if (param_1[0x809] != 0) {
    (**(code **)(*param_1 + 0x14))();
    (**(code **)(*(int *)param_1[0x809] + 0x34))();
  }
  return;
}


// ===== FUN_0045d774 @ 0045d774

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


// ===== FUN_0045d7d8 @ 0045d7d8

void FUN_0045d7d8(undefined4 param_1,int *param_2)

{
  FUN_00410168();
  (**(code **)(*param_2 + 8))(param_2,"Aissgns",0,&LAB_0045e000,param_1,&LAB_0045dfec,param_1);
  (**(code **)(*param_2 + 8))(param_2,"Assigns",1,&LAB_0045e000,param_1,&LAB_0045dfec,param_1);
  return;
}


// ===== FUN_0045d840 @ 0045d840

bool FUN_0045d840(int param_1,int param_2)

{
  if (param_2 - 1U < 0xff) {
    return (*(byte *)(param_1 + 0x2040 + param_2) & 0x80) != 0;
  }
  return false;
}


// ===== FUN_0045d8f0 @ 0045d8f0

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


// ===== FUN_0045e014 @ 0045e014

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


// ===== FUN_0045e078 @ 0045e078

void FUN_0045e078(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  undefined4 uStack_8;
  
  puStack_10 = (undefined1 *)((int)register0x00000010 + -4);
  uStack_8 = (undefined4 *)0x0;
  puStack_14 = &LAB_0045e13a;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  (**(code **)(*param_1 + 0xc))();
  if (((char)param_1[0x80d] != '\0') && ((*(byte *)(param_1[0x80b] + 0x20) & 0x10) == 0)) {
    if (*(int *)(param_1[0x80b] + 0x2c) == 0) {
      FUN_00405994((undefined4 *)PTR_LAB_0047e1ac/*"ÀUD"*/,&uStack_8);
      piVar2 = FUN_0040aae0((int *)PTR_DAT_0045b438,'\x01',uStack_8);
      FUN_00403640(piVar2);
    }
    else {
      FUN_004059ec(param_1 + 0x809);
      iVar1 = (**(code **)(**(int **)(param_1[0x80b] + 0x2c) + 0xc))();
      if (iVar1 != 0) goto LAB_0045e124;
      (**(code **)(*(int *)param_1[0x809] + 0x2c))();
    }
    param_1[2] = 3;
    FUN_0045d530((int)param_1);
  }
LAB_0045e124:
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &LAB_0045e141;
  puStack_14 = (undefined1 *)0x45e139;
  FUN_00403b8c(&uStack_8);
  return;
}


// ===== FUN_0045e390 @ 0045e390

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


// ===== FUN_0045e40c @ 0045e40c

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


// ===== FUN_0045e490 @ 0045e490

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


// ===== FUN_0045e534 @ 0045e534

void FUN_0045e534(int param_1)

{
  *(undefined4 *)(param_1 + 0x216c) = 0xffffffff;
  FUN_00402b44((undefined4 *)(param_1 + 0x2040),0x110,0);
  FUN_00402b44((undefined4 *)(param_1 + 0x2170),0x194,0);
  FUN_0045d4c0(param_1);
  return;
}


// ===== FUN_0045e588 @ 0045e588

undefined4 FUN_0045e588(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  
  uVar1 = 1;
  if (*(int *)(in_stack_00000008 + 0x2164) == *(int *)(in_stack_00000008 + 0x2168)) {
    puVar3 = (undefined4 *)(in_stack_00000008 + 0x2151);
    for (iVar2 = 4; in_stack_00000004 = in_stack_00000004 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *in_stack_00000004;
      puVar3 = puVar3 + 1;
    }
    *(undefined1 *)(in_stack_00000008 + 0x2161) = 1;
    uVar1 = 0;
  }
  else {
    *(int *)(in_stack_00000008 + 0x2164) = *(int *)(in_stack_00000008 + 0x2164) + 1;
  }
  return uVar1;
}


// ===== FUN_0045e5d4 @ 0045e5d4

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


// ===== FUN_0045e908 @ 0045e908

void FUN_0045e908(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x2150) = param_2;
  if (*(int *)(param_1 + 0x2024) != 0) {
    FUN_0045e390(*(int **)(param_1 + 0x2024));
  }
  return;
}


// ===== FUN_0045e974 @ 0045e974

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


// ===== FUN_0045e9ec @ 0045e9ec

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


// ===== FUN_0045ea58 @ 0045ea58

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


// ===== FUN_0045eac4 @ 0045eac4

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
  *(undefined4 *)(param_1 + 0x2038) = DAT_0045ed5c;
  *(undefined1 *)(param_1 + 0x203c) = DAT_0045ed60;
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


// ===== FUN_0045ed84 @ 0045ed84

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


// ===== FUN_0045ee4c @ 0045ee4c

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


// ===== FUN_0045ee80 @ 0045ee80

void FUN_0045ee80(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffbc;
  char **ppcVar4;
  undefined1 *puStack_3c;
  undefined1 *puStack_38;
  undefined1 *puStack_34;
  undefined4 in_stack_ffffffd0;
  undefined4 in_stack_ffffffd4;
  byte *pbStack_14;
  char *pcStack_10;
  undefined1 uStack_c;
  undefined1 uStack_5;
  
  pbStack_14 = (byte *)0x0;
  uStack_5 = 0;
  if (param_2 != '\0') {
    puStack_34 = (undefined1 *)0x45ee9a;
    param_1 = (int *)FUN_004031e8((int)param_1,param_2,param_3,in_stack_ffffffd0,in_stack_ffffffd4);
    param_3 = extraout_ECX;
    uStack_5 = extraout_DL;
  }
  puStack_38 = &LAB_0045ef86;
  puStack_3c = (undefined1 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_3c;
  puStack_34 = (undefined1 *)((int)register0x00000010 + -4);
  FUN_00416430(param_1,'\0',param_3);
  iVar1 = FUN_00402e78((int *)PTR_PTR_0040df34,'\x01',extraout_ECX_00);
  param_1[10] = iVar1;
  *(undefined1 *)(param_1 + 9) = 1;
  piVar2 = FUN_0045e490((int *)PTR_PTR_0045b944,'\x01',(int)param_1);
  param_1[0xd] = (int)piVar2;
  piVar2 = FUN_0045d774((int *)PTR_PTR_0045b814/*"`¸E"*/,'\x01',(int)param_1);
  param_1[0xe] = (int)piVar2;
  piVar2 = FUN_0045e014((int *)PTR_PTR_0045b8b0/*"ü¸E"*/,'\x01',(int)param_1);
  param_1[0xf] = (int)piVar2;
  *(undefined1 *)(param_1 + 0x14) = 1;
  for (piVar2 = (int *)param_1[1]; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[1]) {
    uVar3 = FUN_00403020(piVar2,(int)PTR_PTR_004398c4);
    if ((char)uVar3 != '\0') break;
  }
  if (piVar2 == (int *)0x0) {
    pcStack_10 = "Owner";
    uStack_c = 0xb;
    ppcVar4 = &pcStack_10;
    in_stack_ffffffbc = 0;
    FUN_00405994((undefined4 *)PTR_PTR_0047e174/*"`UD"*/,(int *)&pbStack_14);
    uVar3 = FUN_0040ab1c((int)PTR_DAT_0045b438,'\x01',pbStack_14,in_stack_ffffffbc,ppcVar4);
    FUN_00403640(uVar3);
  }
  param_1[0xc] = (int)piVar2;
  piVar2 = FUN_0044635c((int *)PTR_DAT_00445ad0,'\x01',(int)piVar2,0x45f06c,(int)param_1);
  param_1[0x13] = (int)piVar2;
  *in_FS_OFFSET = in_stack_ffffffbc;
  puStack_3c = &LAB_0045ef8d;
  FUN_00403b8c((int *)&pbStack_14);
  return;
}


// ===== FUN_0045f034 @ 0045f034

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


// ===== FUN_0045f06c @ 0045f06c

void FUN_0045f06c(int param_1,int *param_2,undefined4 param_3,code *param_4,undefined4 param_5)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (iVar1 == 1) {
    (*param_4)(param_5,param_2);
    FUN_0045f1d4(param_1);
  }
  else if (iVar1 == 6) {
    (*param_4)(param_5,param_2);
    if ((short)param_2[1] != 0) {
      FUN_0045f034();
    }
  }
  else if (iVar1 == 0x1c) {
    (*param_4)(param_5,param_2);
    if (param_2[1] != 0) {
      FUN_0045f034();
    }
  }
  else {
    (*param_4)(param_5,param_2);
  }
  return;
}


// ===== FUN_0045f0d8 @ 0045f0d8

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


// ===== FUN_0045f114 @ 0045f114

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


// ===== FUN_0045f16c @ 0045f16c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045f16c(int param_1,char param_2)

{
  if ((param_2 != *(char *)(param_1 + 0x24)) &&
     (*(char *)(param_1 + 0x24) = param_2,
     DAT_0045f19c == (*(ushort *)(param_1 + 0x20) & _DAT_0045f198))) {
    FUN_0045f1d4(param_1);
  }
  return;
}


// ===== FUN_0045f1d4 @ 0045f1d4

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


// ===== FUN_0045f20c @ 0045f20c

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
  local_20 = DAT_0045f33c;
  local_1c[0] = DAT_0045f340;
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


// ===== FUN_0045f344 @ 0045f344

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045f344(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = (undefined1 *)((int)register0x00000010 + -4);
  puStack_c = &LAB_0045f375;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0048146c = _DAT_0048146c + 1;
  if (_DAT_0048146c == 0) {
    FUN_004059ec(&DAT_00481470);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


// ===== FUN_0045f69c @ 0045f69c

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


// ===== FUN_0045f700 @ 0045f700

void FUN_0045f700(char *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  int iStack_c;
  
  iStack_c = unaff_EBP + 1;
  *param_1 = *param_1 + (char)param_1;
  *param_1 = *param_1 + (char)param_1;
  puStack_1c = (undefined1 *)0x45f719;
  FUN_0045f69c((int)param_1);
  puStack_1c = (undefined1 *)0x45f727;
  piVar1 = FUN_0045fa00((int *)PTR_LAB_0045f584/*"ÐõE"*/,'\x01',param_2);
  puStack_20 = &LAB_0045f79b;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_1c = (undefined1 *)&iStack_c;
  FUN_0045fbec(piVar1,'\0');
  iVar2 = (**(code **)(*piVar1 + 0x18))();
  FUN_0045f83c((int)param_1,iVar2);
  puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x14))();
  FUN_004027f0(puVar3,*(undefined4 **)(param_1 + 8),*(uint *)(param_1 + 0xc));
  iVar2 = (**(code **)(*piVar1 + 0x1c))();
  FUN_0045f858((int)param_1,iVar2);
  FUN_00411b54(piVar1,*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 0x10));
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &LAB_0045f7a2;
  puStack_20 = (undefined1 *)0x45f79a;
  FUN_00402ea8(piVar1);
  return;
}


// ===== FUN_0045f708 @ 0045f708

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
  piVar1 = FUN_0045fa00((int *)PTR_LAB_0045f584/*"ÐõE"*/,'\x01',param_2);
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


// ===== FUN_0045f7b0 @ 0045f7b0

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
  piVar1 = FUN_0045fa00((int *)PTR_LAB_0045f584/*"ÐõE"*/,'\x01',param_2);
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


// ===== FUN_0045f83c @ 0045f83c

void FUN_0045f83c(int param_1,int param_2)

{
  if (param_2 < 1) {
    param_2 = 0;
  }
  FUN_00402708((int *)(param_1 + 8),param_2);
  *(int *)(param_1 + 0xc) = param_2;
  return;
}


// ===== FUN_0045f858 @ 0045f858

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


// ===== FUN_0045f9b0 @ 0045f9b0

void FUN_0045f9b0(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403248(param_1,param_2);
  (**(code **)(*piVar1 + 0x24))(piVar1,0);
  FUN_00402e98(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_00403238(piVar1);
  }
  return;
}


// ===== FUN_0045fa00 @ 0045fa00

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


// ===== FUN_0045fa54 @ 0045fa54

void FUN_0045fa54(int *param_1,char param_2)

{
  int *piVar1;
  uint extraout_EDX;
  
  piVar1 = FUN_00403248(param_1,param_2);
  if (((char)piVar1[6] != '\0') && ((char)piVar1[8] == '\0')) {
    FUN_0045ffa8(piVar1);
  }
  FUN_0045f9b0(piVar1,extraout_EDX & 0xfffffffc);
  if ('\0' < (char)extraout_EDX) {
    FUN_00403238(piVar1);
  }
  return;
}


// ===== FUN_0045fa8c @ 0045fa8c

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


// ===== FUN_0045fab4 @ 0045fab4

void FUN_0045fab4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_8;
  
  puStack_18 = (undefined1 *)((int)register0x00000010 + -4);
  uStack_8 = (undefined4 *)0x0;
  puStack_1c = &UNK_0045fb2f;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puVar1 = (undefined1 *)((int)register0x00000010 + -4);
  if ((char)param_1[6] == '\0') {
    FUN_00405994((undefined4 *)PTR_PTR_0047de2c/*"0UD"*/,&uStack_8);
    piVar2 = FUN_0040aae0((int *)PTR_DAT_0045f40c/*"XôE"*/,'\x01',uStack_8);
    FUN_00403640(piVar2);
    puVar1 = puStack_18;
  }
  puStack_18 = puVar1;
  iVar3 = FUN_00411b00(param_1);
  FUN_00411b10((int *)param_1[10],iVar3 + param_1[4]);
  (**(code **)(*(int *)param_1[10] + 4))((int *)param_1[10],param_2,param_3);
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &UNK_0045fb36;
  puStack_1c = (undefined *)0x45fb2e;
  FUN_00403b8c(&uStack_8);
  return;
}


// ===== FUN_0045fb40 @ 0045fb40

void FUN_0045fb40(int *param_1,undefined4 param_2,int param_3)

{
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_8;
  
  puStack_18 = (undefined1 *)((int)register0x00000010 + -4);
  uStack_8 = (undefined4 *)0x0;
  puStack_1c = &UNK_0045fbdb;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puVar1 = (undefined1 *)((int)register0x00000010 + -4);
  if ((char)param_1[6] == '\0') {
    FUN_00405994((undefined4 *)PTR_PTR_0047de2c/*"0UD"*/,&uStack_8);
    piVar2 = FUN_0040aae0((int *)PTR_DAT_0045f40c/*"XôE"*/,'\x01',uStack_8);
    FUN_00403640(piVar2);
    puVar1 = puStack_18;
  }
  puStack_18 = puVar1;
  if ((char)param_1[8] != '\0') {
    iVar3 = FUN_00411b00(param_1);
    if (param_1[9] < iVar3 + param_3) {
      param_3 = FUN_00411b00(param_1);
      param_3 = param_1[9] - param_3;
    }
  }
  iVar3 = FUN_00411b00(param_1);
  FUN_00411b10((int *)param_1[10],iVar3 + param_1[4]);
  (**(code **)(*(int *)param_1[10] + 8))((int *)param_1[10],param_2,param_3);
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &UNK_0045fbe2;
  puStack_1c = (undefined *)0x45fbda;
  FUN_00403b8c(&uStack_8);
  return;
}


// ===== FUN_0045fbec @ 0045fbec

void FUN_0045fbec(int *param_1,char param_2)

{
  if (param_2 == '\0') {
    FUN_0045fc7c((int)param_1);
    return;
  }
  FUN_0045fe84(param_1);
  return;
}


// ===== FUN_0045fbfc @ 0045fbfc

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


// ===== FUN_0045fc34 @ 0045fc34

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


// ===== FUN_0045fc7c @ 0045fc7c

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
    piVar1 = FUN_0040aae0((int *)PTR_DAT_0045f40c/*"XôE"*/,'\x01',local_20);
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
    piVar1 = FUN_0040aae0((int *)PTR_DAT_0045f40c/*"XôE"*/,'\x01',local_24);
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


// ===== FUN_0045fdd4 @ 0045fdd4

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


// ===== FUN_0045fe28 @ 0045fe28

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


// ===== FUN_0045fe84 @ 0045fe84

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
    piVar2 = FUN_0040aae0((int *)PTR_DAT_0045f40c/*"XôE"*/,'\x01',local_18);
    FUN_00403640(piVar2);
    puVar1 = puStack_20;
  }
  puStack_20 = puVar1;
  iVar3 = (**(code **)(*local_8 + 0x18))();
  if (iVar3 == 0) {
    FUN_00405994((undefined4 *)PTR_PTR_0047e060/*"°UD"*/,(int *)&local_1c);
    piVar2 = FUN_0040aae0((int *)PTR_DAT_0045f40c/*"XôE"*/,'\x01',local_1c);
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


// ===== FUN_0045ff5c @ 0045ff5c

void FUN_0045ff5c(void)

{
  int in_stack_00000004;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  FUN_00411b10(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x28),
               *(undefined4 *)(*(int *)(in_stack_00000004 + -4) + 0x14));
  uStack_c = 0x61746164;
  uStack_8 = (**(code **)(**(int **)(in_stack_00000004 + -4) + 0x1c))();
  FUN_00411b8c(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x28),&uStack_c,8);
  return;
}


// ===== FUN_0045ffa8 @ 0045ffa8

void FUN_0045ffa8(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  uStack_14 = 0x46464952;
  iStack_8 = param_1;
  iVar2 = FUN_00411b1c(*(int **)(param_1 + 0x28));
  iStack_10 = (iVar2 - *(int *)(iStack_8 + 0x1c)) + -8;
  uStack_c = 0x45564157;
  FUN_00411b10(*(int **)(iStack_8 + 0x28),*(int *)(iStack_8 + 0x1c));
  FUN_00411b8c(*(int **)(iStack_8 + 0x28),&uStack_14,0xc);
  FUN_0045ff5c();
  piVar1 = *(int **)(iStack_8 + 0x28);
  uVar3 = FUN_00411b1c(piVar1);
  FUN_00411b10(piVar1,uVar3);
  return;
}


// ===== FUN_0046001c @ 0046001c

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


// ===== FUN_00460970 @ 00460970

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


// ===== FUN_00460a18 @ 00460a18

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
  iVar1 = FUN_00402e78((int *)PTR_PTR_0040df34,'\x01',extraout_ECX_00);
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
    uVar3 = FUN_0040ab1c((int)PTR_DAT_00460054,'\x01',local_14,in_stack_ffffffbc,piVar2);
    FUN_00403640(uVar3);
  }
  *in_FS_OFFSET = in_stack_ffffffbc;
  puStack_3c = &LAB_00460ad8;
  FUN_00403bb0((int *)&local_14,2);
  return;
}


// ===== FUN_00460b50 @ 00460b50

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


// ===== FUN_00460ba8 @ 00460ba8

void FUN_00460ba8(void)

{
  return;
}


// ===== FUN_00460bac @ 00460bac

void FUN_00460bac(int param_1,int param_2)

{
  FUN_0040f9e0(*(undefined4 **)(param_1 + 8),param_2);
  return;
}


// ===== FUN_00460bc0 @ 00460bc0

undefined4 FUN_00460bc0(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 8) + 8);
}


// ===== FUN_00460bc8 @ 00460bc8

void FUN_00460bc8(int param_1,int *param_2)

{
  if (param_1 == 0) {
    FUN_004059ec(param_2);
    return;
  }
  FUN_00405a04(param_2,*(int **)(param_1 + 0x10));
  return;
}


// ===== FUN_00460bec @ 00460bec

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
    uVar1 = FUN_0040ab1c((int)PTR_DAT_00460054,'\x01',local_10,in_stack_ffffffd4,ppcVar2);
    FUN_00403640(uVar1);
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  puStack_24 = &LAB_00460c69;
  FUN_00403b8c((int *)&local_10);
  return;
}


// ===== FUN_00460c88 @ 00460c88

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


// ===== FUN_00460d0c @ 00460d0c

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
    uVar2 = FUN_00403020(param_2,(int)PTR_PTR_0045f388/*"ÔóE"*/);
    if ((char)uVar2 == '\0') {
      uVar2 = FUN_00403020(param_2,(int)PTR_PTR_004601c0);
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
  FUN_00404454((VARIANTARG *)&local_10,PTR_DAT_00445478/*"|TD"*/,3);
  return;
}


// ===== FUN_00460e20 @ 00460e20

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


// ===== FUN_00460ebc @ 00460ebc

void FUN_00460ebc(int param_1,int *param_2)

{
  if (param_1 == 0) {
    FUN_004059ec(param_2);
    return;
  }
  FUN_00405a04(param_2,*(int **)(param_1 + 0xc));
  return;
}


// ===== FUN_00460ee0 @ 00460ee0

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
    uVar1 = FUN_0040ab1c((int)PTR_DAT_004600b4,'\x01',local_10,in_stack_ffffffd4,ppcVar2);
    FUN_00403640(uVar1);
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  puStack_24 = &LAB_00460f5d;
  FUN_00403b8c((int *)&local_10);
  return;
}


// ===== FUN_00460f80 @ 00460f80

bool FUN_00460f80(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00460f94(param_1);
  return (uVar1 & 5) != 0;
}


// ===== FUN_00460f94 @ 00460f94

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


// ===== FUN_00460ff8 @ 00460ff8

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
    uVar2 = FUN_0040ab1c((int)PTR_DAT_004600b4,'\x01',local_28,in_stack_ffffffac,piVar3);
    uStackY_58 = 0x4610e7;
    FUN_00403640(uVar2);
  }
  *in_FS_OFFSET = in_stack_ffffffac;
  FUN_00403bb0((int *)&local_28,2);
  return;
}


// ===== FUN_00461114 @ 00461114

void FUN_00461114(int *param_1,int param_2)

{
  FUN_00460ff8(param_1,*(undefined4 *)(param_2 + 8),*(undefined4 **)(param_2 + 4),
               *(undefined4 *)(param_2 + 0x10));
  return;
}


// ===== FUN_00461128 @ 00461128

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
  FUN_00404454((VARIANTARG *)&local_14.n2,PTR_DAT_00445478/*"|TD"*/,2);
  return;
}


// ===== FUN_0046120c @ 0046120c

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
  FUN_00404454((VARIANTARG *)&local_c,PTR_DAT_00445478/*"|TD"*/,2);
  return;
}


// ===== FUN_004612a8 @ 004612a8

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


// ===== FUN_00461300 @ 00461300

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
  FUN_00404454((VARIANTARG *)&local_14,PTR_DAT_00445478/*"|TD"*/,4);
  return;
}


// ===== FUN_004613fc @ 004613fc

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


// ===== FUN_00461454 @ 00461454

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


// ===== FUN_004614ac @ 004614ac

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
    uVar2 = FUN_0040ab1c((int)PTR_DAT_004600b4,'\x01',local_3c,in_stack_ffffffa8,piVar3);
    FUN_00403640(uVar2);
  }
  *in_FS_OFFSET = in_stack_ffffffa8;
  puStack_50 = &LAB_00461584;
  FUN_00403bb0((int *)&local_3c,2);
  return;
}


// ===== FUN_0046158c @ 0046158c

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


// ===== FUN_004615e4 @ 004615e4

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


// ===== FUN_00461638 @ 00461638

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
  FUN_00404454((VARIANTARG *)&local_c,PTR_DAT_00445478/*"|TD"*/,2);
  return;
}


// ===== FUN_00461784 @ 00461784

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
  iVar1 = FUN_00402e78((int *)PTR_PTR_0040df34,'\x01',param_3);
  param_1[0x12] = iVar1;
  FUN_00416430(param_1,'\0',param_3);
  *(undefined1 *)(param_1 + 9) = 1;
  FUN_00461d2c((int)param_1,DAT_004617e0);
  if (cVar2 != '\0') {
    FUN_00403240(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


// ===== FUN_00461824 @ 00461824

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


// ===== FUN_00461878 @ 00461878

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


// ===== FUN_004618d8 @ 004618d8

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


// ===== FUN_00461910 @ 00461910

void FUN_00461910(int param_1,int *param_2,undefined4 param_3,code *param_4,undefined4 param_5)

{
  if (*param_2 == 1) {
    (*param_4)(param_5);
    FUN_00461c8c(param_1,*(undefined4 *)(param_1 + 0x40));
  }
  else {
    (*param_4)(param_5);
  }
  return;
}


// ===== FUN_00461988 @ 00461988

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


// ===== FUN_00461a5c @ 00461a5c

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
    uVar2 = FUN_00403020(piVar6,(int)PTR_PTR_004398c4);
    uVar5 = extraout_EDX_00;
    if ((char)uVar2 != '\0') break;
  }
  if (piVar6 == (int *)0x0) {
    puStack_38 = (undefined1 *)0x461aba;
    FUN_00405994((undefined4 *)PTR_PTR_0047e174/*"`UD"*/,(int *)&local_c);
    puStack_38 = (undefined1 *)0x461ac9;
    piVar3 = FUN_0040aae0((int *)PTR_DAT_00460274,'\x01',local_c);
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
  iVar4 = FUN_00460a18((int *)PTR_PTR_004616cc,'\x01',local_8[10]);
  local_8[0xf] = iVar4;
  *(int **)(iVar4 + 0x18) = local_8;
  *(bool *)(iVar4 + 0xc) = (*(byte *)(local_8 + 0x13) & 1) != 0;
  piVar3 = FUN_00460c88((int *)PTR_PTR_004601c0,'\x01',iVar4);
  local_8[0x1d] = (int)piVar3;
  cVar1 = FUN_00460e20((int)piVar3);
  if (cVar1 == '\0') {
    FUN_00405994((undefined4 *)PTR_PTR_0047de44/*" UD"*/,&local_18);
    local_14 = local_18;
    local_10 = 0xb;
    piVar3 = &local_14;
    in_stack_ffffffb8 = 0;
    FUN_00405994((undefined4 *)PTR_PTR_0047e084/*"8UD"*/,(int *)&local_1c);
    uVar5 = FUN_0040ab1c((int)PTR_DAT_00460274,'\x01',local_1c,in_stack_ffffffb8,piVar3);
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


// ===== FUN_00461c0c @ 00461c0c

void FUN_00461c0c(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = (undefined1 *)0x461c1b;
  FUN_00416890((int)param_1);
  if (((char)param_1[9] != '\0') && ((*(byte *)(param_1 + 8) & 0x10) == 0)) {
    puStack_18 = &LAB_00461c46;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    uStack_14 = (undefined1 *)((int)register0x00000010 + -4);
    FUN_00461a5c(param_1);
    *in_FS_OFFSET = uStack_1c;
  }
  return;
}


// ===== FUN_00461c70 @ 00461c70

void FUN_00461c70(int *param_1,undefined4 param_2)

{
  if ((char)param_1[0x11] != '\0') {
    FUN_004618d8((int)param_1,CONCAT31((int3)((uint)param_2 >> 8),4));
    (**(code **)(*param_1 + 0x3c))();
  }
  return;
}


// ===== FUN_00461c8c @ 00461c8c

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
  piVar1 = FUN_0044635c((int *)PTR_DAT_00445ad0,'\x01',*(int *)(param_1 + 0x40),0x461910,param_1);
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


// ===== FUN_00461d2c @ 00461d2c

void FUN_00461d2c(int param_1,byte param_2)

{
  int iVar1;
  
  *(byte *)(param_1 + 0x70) = param_2;
  if (*(char *)(param_1 + 0x44) == '\0') {
    *(undefined1 *)(param_1 + 0x4c) = *(undefined1 *)(param_1 + 0x70);
    return;
  }
  *(byte *)(param_1 + 0x4c) =
       ~DAT_0047dd5c & param_2 | ~(~DAT_0047dd5c & DAT_00461d88) & *(byte *)(param_1 + 0x4c);
  iVar1 = *(int *)(param_1 + 0x3c);
  *(bool *)(iVar1 + 0xc) = (*(byte *)(param_1 + 0x4c) & 1) != 0;
  *(bool *)(iVar1 + 0x15) = (*(byte *)(param_1 + 0x4c) & 2) != 0;
  return;
}


// ===== FUN_00461e1c @ 00461e1c

void FUN_00461e1c(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_00403020(param_2,(int)PTR_PTR_00460604);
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


// ===== FUN_00461e90 @ 00461e90

undefined4 FUN_00461e90(int param_1)

{
  if ((*(char *)(param_1 + 0x2c) != '\0') && (*(int *)(param_1 + 0x20) == 0)) {
    FUN_004620e4(param_1);
  }
  return *(undefined4 *)(param_1 + 0x20);
}


// ===== FUN_00461eac @ 00461eac

void FUN_00461eac(int param_1)

{
  FUN_00403038(*(int **)(param_1 + 4),(int)PTR_PTR_00460718);
  return;
}


// ===== FUN_00461ec0 @ 00461ec0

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


// ===== FUN_00461f0c @ 00461f0c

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


// ===== FUN_00461f28 @ 00461f28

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
    local_8 = FUN_00460c88((int *)PTR_PTR_004601c0,'\x01',*(int *)(*(int *)(iVar1 + 0x418) + 0x3c));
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


// ===== FUN_00461fac @ 00461fac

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


// ===== FUN_004620e4 @ 004620e4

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
      piVar3 = FUN_00460c88((int *)PTR_PTR_004601c0,'\x01',*(int *)(*(int *)(iVar1 + 0x418) + 0x3c))
      ;
      *(int **)(param_1 + 0x20) = piVar3;
    }
    FUN_00461114(*(int **)(param_1 + 0x20),*(int *)(param_1 + 0x3c));
    FUN_004612a8(*(int **)(param_1 + 0x20));
    FUN_004613fc(*(int **)(param_1 + 0x20));
    FUN_0046158c(*(int **)(param_1 + 0x20));
  }
  return;
}


// ===== FUN_004621b8 @ 004621b8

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


// ===== FUN_00462200 @ 00462200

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


// ===== FUN_0046222c @ 0046222c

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
  FUN_00410404(param_1,'\0',(int)PTR_PTR_00460604);
  param_1[0x107] = param_3;
  if (cVar1 != '\0') {
    FUN_00403240(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


// ===== FUN_00462274 @ 00462274

void FUN_00462274(int param_1,int param_2)

{
  FUN_004105ec(param_1,param_2);
  return;
}


// ===== FUN_00462288 @ 00462288

undefined4 FUN_00462288(int param_1)

{
  return *(undefined4 *)(param_1 + 0x41c);
}


// ===== FUN_00462290 @ 00462290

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
    uVar2 = FUN_0040ab1c((int)PTR_DAT_004605a0,'\x01',local_10,in_stack_ffffffd4,ppuVar3);
    iVar1 = FUN_00403640(uVar2);
  }
  FUN_00462274(param_1,iVar1);
  *in_FS_OFFSET = in_stack_ffffffd4;
  puStack_24 = &LAB_00462313;
  FUN_00403b8c((int *)&local_10);
  return;
}


// ===== FUN_0046231c @ 0046231c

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


// ===== FUN_00462350 @ 00462350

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


// ===== FUN_0046238c @ 0046238c

undefined4 FUN_0046238c(int param_1)

{
  if ((*(int *)(param_1 + 0x418) == 0) || (*(char *)(*(int *)(param_1 + 0x418) + 0x44) == '\0')) {
    return 0;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


// ===== FUN_004623a4 @ 004623a4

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


// ===== FUN_004624bc @ 004624bc

void FUN_004624bc(int *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  undefined1 *puStackY_14;
  
  puStackY_14 = (undefined1 *)0x4624d3;
  piVar1 = FUN_00411ef0((int *)PTR_PTR_0040e584/*"Ðå@"*/,'\x01',param_2,0x20);
  puStackY_14 = &LAB_00462504;
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  FUN_00462510(param_1,piVar1);
  *in_FS_OFFSET = uStackY_18;
  puStackY_14 = (undefined1 *)0x462503;
  FUN_00402ea8(piVar1);
  return;
}


// ===== FUN_00462510 @ 00462510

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
  piVar1 = FUN_00416430((int *)PTR_PTR_004623d0,'\x01',(int *)0x0);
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


// ===== FUN_00462678 @ 00462678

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


// ===== FUN_004626a8 @ 004626a8

void FUN_004626a8(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x28) + 8))();
  return;
}


// ===== FUN_004626b8 @ 004626b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004626b8(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = (undefined1 *)((int)register0x00000010 + -4);
  puStack_c = &LAB_004626f3;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0048147c = _DAT_0048147c + 1;
  if (_DAT_0048147c == 0) {
    FUN_00402ea8(DAT_00481480);
    FUN_00402ea8(DAT_00481484);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


// ===== FUN_00462778 @ 00462778

void FUN_00462778(char *param_1,char *param_2)

{
  FUN_004040f8(param_1,param_2);
  return;
}


// ===== FUN_00462780 @ 00462780

int * FUN_00462780(int *param_1,char param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004031e8((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  FUN_00403be0(param_1 + 1,param_3);
  iVar1 = FUN_00402e78((int *)PTR_PTR_0040e3b0/*"üã@"*/,'\x01',extraout_ECX_00);
  param_1[2] = iVar1;
  uVar2 = FUN_00408708((undefined *)param_3);
  if ((char)uVar2 != '\0') {
    FUN_00462a6c((int)param_1);
  }
  if (cVar3 != '\0') {
    FUN_00403240(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


// ===== FUN_0046280c @ 0046280c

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


// ===== FUN_004628a0 @ 004628a0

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


// ===== FUN_00462968 @ 00462968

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


// ===== FUN_004629e8 @ 004629e8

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


// ===== FUN_00462a6c @ 00462a6c

void FUN_00462a6c(int param_1)

{
  (**(code **)(**(int **)(param_1 + 8) + 0x58))(*(int **)(param_1 + 8),*(undefined4 *)(param_1 + 4))
  ;
  return;
}


// ===== FUN_00462a78 @ 00462a78

void FUN_00462a78(int param_1)

{
  (**(code **)(**(int **)(param_1 + 8) + 100))(*(int **)(param_1 + 8),*(undefined4 *)(param_1 + 4));
  return;
}


// ===== FUN_00462a84 @ 00462a84

void FUN_00462a84(int param_1,undefined4 param_2,int *param_3)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  undefined1 *puStack_2c;
  undefined1 *puStack_28;
  uint *local_18;
  char *local_14;
  int local_10;
  uint *local_c;
  undefined4 local_8;
  
  puStack_28 = (undefined1 *)((int)register0x00000010 + -4);
  local_c = (uint *)0x0;
  local_10 = 0;
  local_14 = (char *)0x0;
  local_18 = (uint *)0x0;
  puStack_2c = &LAB_00462ba2;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puVar1 = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = param_3;
  if (param_3 == (int *)0x0) {
    puStack_34 = (undefined1 *)0x462abc;
    FUN_00405994(&PTR_DAT_00462770/*"ØôG"*/,&local_10);
    puStack_34 = (undefined1 *)0x462ace;
    FUN_00403b70(local_10);
    puVar1 = puStack_28;
  }
  puStack_28 = puVar1;
  puStack_34 = (undefined1 *)0x462ad6;
  FUN_00410b10(local_8);
  puStack_38 = &LAB_00462b80;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  puStack_34 = (undefined1 *)((int)register0x00000010 + -4);
  (**(code **)(*local_8 + 0x40))();
  iVar3 = (**(code **)(**(int **)(param_1 + 8) + 0x14))();
  if ((0 < iVar3) && (iVar3 = FUN_004629e8(param_1,param_2), iVar3 != -1)) {
    while( true ) {
      iVar3 = iVar3 + 1;
      iVar4 = (**(code **)(**(int **)(param_1 + 8) + 0x14))();
      if (iVar4 <= iVar3) break;
      (**(code **)(**(int **)(param_1 + 8) + 0xc))(*(int **)(param_1 + 8),iVar3,&local_18);
      cVar2 = FUN_00462968(param_1,local_18);
      uVar5 = cVar2 == '\0';
      if (!(bool)uVar5) break;
      (**(code **)(**(int **)(param_1 + 8) + 0xc))(*(int **)(param_1 + 8),iVar3,&local_14);
      FUN_0046280c(param_1,local_14,(int *)&local_c);
      FUN_00403f1c(local_c,*(uint **)PTR_DAT_0047e0e0);
      if (!(bool)uVar5) {
        (**(code **)(*local_8 + 0x34))(local_8,local_c);
      }
    }
  }
  *in_FS_OFFSET = uStack_3c;
  puStack_34 = &LAB_00462b87;
  puStack_38 = (undefined1 *)0x462b7f;
  FUN_00410bcc(local_8);
  return;
}


// ===== FUN_00462be0 @ 00462be0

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


// ===== FUN_00462d04 @ 00462d04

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


// ===== FUN_00462dc4 @ 00462dc4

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


// ===== FUN_00462fe4 @ 00462fe4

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


// ===== FUN_00463058 @ 00463058

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00463058(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = (undefined1 *)((int)register0x00000010 + -4);
  puStack_c = &LAB_00463094;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00481488 = _DAT_00481488 + 1;
  if (_DAT_00481488 == 0) {
    FUN_00404454((VARIANTARG *)&PTR_DAT_0047dd68/*"H0F"*/,PTR_DAT_00401080,2);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


// ===== FUN_004630a8 @ 004630a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004630a8(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0048148c = _DAT_0048148c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


// ===== FUN_00463178 @ 00463178

void FUN_00463178(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = 0;
    do {
      *(undefined1 *)(param_1 + iVar1 * 0x400 + 4 + iVar2) = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x18);
    FUN_00403b8c((int *)(param_1 + 0x6004 + iVar2 * 4));
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x400);
  iVar2 = 0;
  do {
    FUN_00403b8c((int *)(param_1 + 0x7004 + iVar2 * 4));
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0xb);
  iVar2 = 0;
  do {
    *(undefined4 *)(param_1 + 0x7030 + iVar2 * 4) = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x10);
  return;
}


// ===== FUN_004631d4 @ 004631d4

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


// ===== FUN_00463230 @ 00463230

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


// ===== FUN_00463278 @ 00463278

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


// ===== FUN_004632e8 @ 004632e8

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


// ===== FUN_00463374 @ 00463374

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00463374(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00481490 = _DAT_00481490 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


// ===== FUN_004635f4 @ 004635f4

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


// ===== FUN_004636b4 @ 004636b4

void FUN_004636b4(undefined4 *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar4;
  int *piVar5;
  undefined4 in_stack_ffffffac;
  undefined4 uStack_3c;
  undefined *puStack_38;
  undefined1 *puStack_34;
  undefined4 *puStack_24;
  int aiStack_20 [2];
  int aiStack_18 [4];
  undefined4 *puStack_8;
  
  puStack_34 = (undefined1 *)(aiStack_18 + 5);
  puStack_24 = (undefined4 *)0x0;
  puStack_8 = (undefined4 *)0x0;
  puStack_38 = &UNK_00463ae6;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  if (param_1[4] - 0x10 < 3) {
    puStack_34 = (undefined1 *)(aiStack_18 + 5);
    if (*(int *)(*(int *)(param_1[1] + 0x2c) + 0x7070) <
        *(int *)(param_1[1] + 0x3c + param_1[4] * 0x24) + param_1[6] +
        *(int *)(param_1[1] + 0x44 + param_1[4] * 0x24) + -0xb) {
      in_stack_ffffffac = 0xfffffffd;
      puStack_34 = (undefined1 *)(aiStack_18 + 5);
      FUN_00469e60();
      FUN_00463da0((int)param_1);
      FUN_0046a880(param_1[6],0x1c,(int *)param_1[1]);
    }
    FUN_00402990();
    func_0x004063a5();
    func_0x0040850c(&puStack_8);
    FUN_00403be0(param_1 + 9,puStack_8);
    for (iVar3 = *(int *)(param_1[1] + 0x1c); iVar3 != *(int *)(param_1[1] + 0x24);
        iVar3 = *(int *)(iVar3 + 8)) {
      FUN_00464af4((int)param_1,0,0,aiStack_18);
      piVar5 = aiStack_18;
      FUN_0040ed60(*(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(iVar3 + 0x18),aiStack_20);
      uVar2 = FUN_00445cc0(aiStack_20,piVar5);
      if ((((char)uVar2 != '\0') && (*(int *)(iVar3 + 0x10) != 8)) &&
         (2 < *(int *)(iVar3 + 0x30) - 0x13U)) {
        FUN_004673fc(iVar3,0);
        FUN_00402b64(2);
        FUN_00402b64(3);
        FUN_00469e60();
      }
    }
  }
  else {
    piVar5 = aiStack_18 + 5;
    if (param_1[4] == 0x13) {
      FUN_0040ed94(param_1[5] + -0xb,param_1[6] + 0xc,0x18,aiStack_18,0x30);
      piVar5 = aiStack_18;
      iVar3 = *(int *)(*(int *)(param_1[1] + 0x20) + 8);
      FUN_0040ed60(*(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(iVar3 + 0x18),aiStack_20);
      uVar2 = FUN_00445cc0(aiStack_20,piVar5);
      param_3 = extraout_ECX;
      piVar5 = (int *)puStack_34;
      if ((char)uVar2 != '\0') {
        FUN_00463da0((int)param_1);
        param_3 = extraout_ECX_00;
        piVar5 = (int *)puStack_34;
      }
    }
    puStack_34 = (undefined1 *)piVar5;
    if (param_1[4] == 0x14) {
      uVar2 = FUN_00464c10((int)param_1);
      if ((char)uVar2 == '\0') {
        FUN_00463ddc(param_1);
        FUN_00464394(param_1);
        param_3 = extraout_ECX_01;
      }
      else {
        param_1[5] = param_1[5] + -2;
        iVar3 = FUN_00402b64(0x1e);
        if (iVar3 == 0) {
          in_stack_ffffffac = 0;
          FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(param_1[1] + 0x24),0,0,
                       param_1[6] + -3,param_1[5],0x51,(undefined4 *)0x0);
        }
        uVar2 = FUN_004648c4((int)param_1,0);
        param_3 = extraout_ECX_02;
        if ((char)uVar2 != '\0') {
          param_1[4] = 0x15;
        }
      }
    }
    else if (param_1[4] == 0x15) {
      uVar2 = FUN_00464c10((int)param_1);
      if ((char)uVar2 == '\0') {
        FUN_00463ddc(param_1);
        FUN_00464394(param_1);
        param_3 = extraout_ECX_03;
      }
      else {
        param_1[5] = param_1[5] + 2;
        iVar3 = FUN_00402b64(0x1e);
        if (iVar3 == 0) {
          in_stack_ffffffac = 0;
          FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(param_1[1] + 0x24),0,0,
                       param_1[6] + -3,param_1[5],0x51,(undefined4 *)0x0);
        }
        uVar2 = FUN_004648c4((int)param_1,1);
        param_3 = extraout_ECX_04;
        if ((char)uVar2 != '\0') {
          param_1[4] = 0x14;
        }
      }
    }
    if (param_1[4] == 0x17) {
      iVar3 = FUN_004085b8((byte *)param_1[9],0,param_3);
      uVar4 = iVar3 + 1 == 0;
      FUN_004084dc(iVar3 + 1,(int *)&puStack_24);
      FUN_00403be0(param_1 + 9,puStack_24);
      FUN_00403f1c((uint *)param_1[9],(uint *)&UNK_00463b00);
      if ((bool)uVar4) {
        FUN_00463da0((int)param_1);
        FUN_0046a260(param_1[5],param_1[6],0x32,'\x01',(int *)param_1[1]);
        goto LAB_00463ac8;
      }
      for (iVar3 = *(int *)(param_1[1] + 0x1c); iVar3 != *(int *)(param_1[1] + 0x20);
          iVar3 = *(int *)(iVar3 + 8)) {
        FUN_00464af4((int)param_1,1,1,aiStack_18);
        cVar1 = FUN_00464a98(iVar3,aiStack_18);
        if ((cVar1 != '\0') && (2 < *(int *)(iVar3 + 0x30) - 0x13U)) {
          FUN_004673fc(iVar3,1);
          FUN_00463da0((int)param_1);
          FUN_0046a260(param_1[5],param_1[6],0x32,'\x01',(int *)param_1[1]);
          goto LAB_00463ac8;
        }
      }
      FUN_00463ddc(param_1);
      FUN_00464394(param_1);
    }
    if (param_1[4] - 0x18 < 4) {
      FUN_00463ddc(param_1);
      FUN_00464394(param_1);
    }
    if (*(int *)(*(int *)(param_1[1] + 0x2c) + 0x7070) <
        *(int *)(param_1[1] + 0x3c + param_1[4] * 0x24) + param_1[6] +
        *(int *)(param_1[1] + 0x44 + param_1[4] * 0x24)) {
      FUN_00469e60();
      FUN_00463da0((int)param_1);
      FUN_0046a880(param_1[6],0x1c,(int *)param_1[1]);
    }
  }
LAB_00463ac8:
  *in_FS_OFFSET = in_stack_ffffffac;
  FUN_00403b8c((int *)&puStack_24);
  FUN_00403b8c((int *)&puStack_8);
  return;
}


// ===== FUN_00463b04 @ 00463b04

void FUN_00463b04(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *in_FS_OFFSET;
  int *piVar6;
  int in_stack_ffffffc4;
  int *piVar7;
  byte bVar8;
  int iStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int iStack_18;
  int aiStack_14 [4];
  
  puStack_24 = (undefined1 *)(aiStack_14 + 4);
  iStack_18 = 0;
  puStack_28 = &LAB_00463d80;
  iStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_2c;
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 - 0x10U < 3) {
    iVar3 = *(int *)(param_1 + 0x10) + -0x10;
    iVar4 = FUN_004085b8(*(byte **)(param_1 + 0x24),0x80,param_3);
    iVar4 = iVar4 + 0x80;
    piVar1 = *(int **)(param_1 + 4);
    FUN_0040ed94(*(int *)(param_1 + 0x14) + -0xb,(*(int *)(param_1 + 0x18) - piVar1[0x2f8]) + -0xb,
                 0x18,aiStack_14,0x18);
    piVar6 = aiStack_14;
    in_stack_ffffffc4 = 0x463b92;
    iVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 4) + 4),3);
    FUN_0045a6ec(iVar5,*(int *)(*piVar1 + 0x270),piVar6,iVar4,iVar3);
  }
  else if (iVar3 == 0x13) {
    iVar4 = *(int *)(param_1 + 0x10) + -0x10;
    iVar3 = *(int *)(*(int *)(param_1 + 4) + 0xbe4);
    if (iVar3 < 0) {
      iVar3 = iVar3 + 7;
    }
    uVar2 = iVar3 >> 3 & 0x80000001;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
    }
    iVar3 = uVar2 * 0x40 + 0x80;
    piVar1 = *(int **)(param_1 + 4);
    puStack_24 = (undefined1 *)(aiStack_14 + 4);
    FUN_0040ed94(*(int *)(param_1 + 0x14) + -0xb,(*(int *)(param_1 + 0x18) - piVar1[0x2f8]) + -0xb,
                 0x18,aiStack_14,0x18);
    piVar6 = aiStack_14;
    in_stack_ffffffc4 = 0x463c0d;
    iVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 4) + 4),3);
    FUN_0045a740(iVar5,*(int *)(*piVar1 + 0x270),piVar6,iVar3,iVar4);
  }
  else if (iVar3 - 0x2dU < 3) {
    iVar3 = *(int *)(param_1 + 0x10) + -0x10;
    iVar5 = 0xff;
    piVar1 = *(int **)(param_1 + 4);
    puStack_24 = (undefined1 *)(aiStack_14 + 4);
    FUN_0040ed94(*(int *)(param_1 + 0x14) + -0xb,(*(int *)(param_1 + 0x18) - piVar1[0x2f8]) + -0xb,
                 0x18,aiStack_14,0x18);
    piVar6 = aiStack_14;
    in_stack_ffffffc4 = 0x463c65;
    iVar4 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 4) + 4),3);
    FUN_0045a740(iVar4,*(int *)(*piVar1 + 0x270),piVar6,iVar5,iVar3);
  }
  else {
    piVar6 = *(int **)(param_1 + 4);
    iVar3 = (*(int *)(param_1 + 0x18) - piVar6[0x2f8]) + -0xb;
    iVar4 = *(int *)(param_1 + 0x10) + -0x10;
    puStack_24 = (undefined1 *)(aiStack_14 + 4);
    iVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 4) + 4),3);
    FUN_0045a648(iVar5,*(int **)(*piVar6 + 0x270),*(int *)(param_1 + 0x14) + -0xb,iVar4,iVar3);
  }
  if (*(int *)(param_1 + 0x10) == 0x2c) {
    iVar3 = FUN_00403e0c(*(int *)(param_1 + 0x24));
    if (iVar3 < 3) {
      piVar6 = *(int **)(param_1 + 4);
      in_stack_ffffffc4 = piVar6[0x2f1];
      FUN_00469d18(0x463d98,*(int *)(param_1 + 0x14) + -0x1f,
                   (*(int *)(param_1 + 0x18) + 0x10) - piVar6[0x2f8],in_stack_ffffffc4,
                   *(int **)(*piVar6 + 0x270),piVar6[3],0x80);
    }
    else {
      bVar8 = 0x80;
      piVar1 = *(int **)(param_1 + 4);
      iVar3 = piVar1[3];
      piVar7 = *(int **)(*piVar1 + 0x270);
      in_stack_ffffffc4 = piVar1[0x2f1];
      piVar6 = &iStack_18;
      iVar4 = FUN_00403e0c(*(int *)(param_1 + 0x24));
      FUN_00404014(*(int *)(param_1 + 0x24),3,iVar4 - 2,piVar6);
      iVar4 = iStack_18;
      iVar5 = FUN_00403e0c(*(int *)(param_1 + 0x24));
      uVar2 = (iVar5 + -2) * 9;
      iVar5 = (int)uVar2 >> 1;
      if (iVar5 < 0) {
        iVar5 = iVar5 + (uint)((uVar2 & 1) != 0);
      }
      FUN_00469d18(iVar4,*(int *)(param_1 + 0x14) - iVar5,
                   (*(int *)(param_1 + 0x18) + 0x10) - piVar1[0x2f8],in_stack_ffffffc4,piVar7,iVar3,
                   bVar8);
    }
  }
  *in_FS_OFFSET = in_stack_ffffffc4;
  FUN_00403b8c(&iStack_18);
  return;
}


// ===== FUN_00463da0 @ 00463da0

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


// ===== FUN_00463dc4 @ 00463dc4

void FUN_00463dc4(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[2];
  *(int *)(iVar1 + 0xc) = param_1[3];
  *(int *)(param_1[3] + 8) = iVar1;
  FUN_00402ea8(param_1);
  return;
}


// ===== FUN_00463ddc @ 00463ddc

void FUN_00463ddc(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined *puVar3;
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
    puVar3 = (undefined *)FUN_00402df0(param_1);
    if (((puVar3 == PTR_PTR_004634d0) && (10 < (int)param_1[8])) &&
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


// ===== FUN_00464394 @ 00464394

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
      if (ppuVar2 == (undefined **)PTR_PTR_004634d0) {
        param_1[0xc] = 5;
        return ppuVar2;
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


// ===== FUN_00464850 @ 00464850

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


// ===== FUN_004648c4 @ 004648c4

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


// ===== FUN_00464a98 @ 00464a98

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


// ===== FUN_00464af4 @ 00464af4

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


// ===== FUN_00464b50 @ 00464b50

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


// ===== FUN_00464c10 @ 00464c10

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


// ===== FUN_00464c40 @ 00464c40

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


// ===== FUN_0046511c @ 0046511c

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
      FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',
                   *(int *)(*(int *)(*(int *)(param_4 + -4) + 4) + 0x24),0,0,
                   (param_2 / 0x18) * 0x18 + 0xb,(param_1 / 0x18) * 0x18 + 0xb,iVar2 + 0x47,puVar4);
      iVar2 = FUN_00402b64(2);
      uVar3 = FUN_0046a880(param_2,iVar2 + 0x17,*(int **)(*(int *)(param_4 + -4) + 4));
    }
  }
  return uVar3;
}


// ===== FUN_0046521c @ 0046521c

void FUN_0046521c(undefined4 *param_1)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int extraout_ECX;
  uint uVar10;
  undefined4 *in_FS_OFFSET;
  int aiStackY_88 [2];
  undefined4 *puStackY_80;
  undefined4 *puStackY_7c;
  undefined4 *puStackY_78;
  int iStackY_74;
  undefined4 *puStackY_70;
  byte *pbStackY_6c;
  undefined4 *puStackY_68;
  byte *pbStackY_64;
  int iStackY_60;
  undefined4 *puStackY_5c;
  undefined4 *in_stack_ffffffa8;
  byte *in_stack_ffffffac;
  undefined4 *in_stack_ffffffb0;
  byte *pbVar11;
  char cVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined1 uVar15;
  byte *pbVar16;
  undefined1 *puVar17;
  int *piVar18;
  undefined **ppuVar19;
  undefined4 *in_stack_ffffffc0;
  byte *in_stack_ffffffc4;
  undefined4 *in_stack_ffffffc8;
  byte *in_stack_ffffffcc;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined1 *puStack_20;
  int iStack_c;
  undefined1 auStack_8 [4];
  
  puStack_20 = auStack_8 + 4;
  iVar8 = 0x10;
  do {
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  puStack_24 = &UNK_00466f5b;
  uStack_28 = (byte *)*in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puVar17 = auStack_8 + 4;
  if ((int)param_1[0xc] < 0x14) {
    FUN_00463ddc(param_1);
    puVar17 = puStack_20;
  }
  puStack_20 = puVar17;
  if (*(int *)(*(int *)(param_1[1] + 0x2c) + 0x7070) <
      *(int *)(param_1[1] + 0x3c + param_1[4] * 0x24) + param_1[6] +
      *(int *)(param_1[1] + 0x44 + param_1[4] * 0x24)) {
    in_stack_ffffffcc = (byte *)0x10;
    in_stack_ffffffc8 = (undefined4 *)0x10;
    in_stack_ffffffc4 = (byte *)0x0;
    in_stack_ffffffc0 = (undefined4 *)0xfffffffc;
    in_stack_ffffffb0 = (undefined4 *)0x4652b2;
    FUN_00469e60();
    FUN_00463da0((int)param_1);
    FUN_0046a880(param_1[6],0x1c,(int *)param_1[1]);
    if (param_1[0xc] != 0x13) {
      if ((int)param_1[4] < 5) {
        FUN_0046a880(param_1[6],0,(int *)param_1[1]);
      }
      if ((param_1[4] - 5 < 5) && (*(int *)(param_1[1] + 0xbc8) == 0)) {
        iVar8 = FUN_00402b64(2);
        FUN_0046a880(param_1[6],iVar8 + 2,(int *)param_1[1]);
      }
      if ((param_1[4] - 5 < 5) && (*(int *)(param_1[1] + 0xbc8) == 1)) {
        FUN_0046a880(param_1[6],4,(int *)param_1[1]);
      }
    }
  }
  if (param_1[0xc] == 0x14) {
    iVar8 = FUN_00402b64(8);
    if (iVar8 == 0) {
      FUN_0046a880(param_1[6],0x16,(int *)param_1[1]);
    }
    bVar1 = FUN_00463278(*(int *)(param_1[1] + 0x2c),param_1[5],param_1[6] + 0xc);
    if ((((bVar1 < 0xf9) || (bVar1 == 0xfb)) ||
        (bVar1 = FUN_00463278(*(int *)(param_1[1] + 0x2c),param_1[5],param_1[6] + -9), bVar1 < 0xf9)
        ) || (bVar1 == 0xfb)) {
      param_1[6] = param_1[6] + -2;
    }
    else {
      param_1[5] = ((int)param_1[5] / 0x18) * 0x18 + 0xb;
    }
    bVar1 = FUN_00463278(*(int *)(param_1[1] + 0x2c),param_1[5],param_1[6] + 0xc);
    if (((bVar1 < 0xf9) || (bVar1 == 0xfb)) ||
       ((bVar1 = FUN_00463278(*(int *)(param_1[1] + 0x2c),param_1[5],param_1[6] + -9), bVar1 < 0xf9
        || (bVar1 == 0xfb)))) {
      param_1[6] = param_1[6] + -2;
    }
    else {
      param_1[5] = ((int)param_1[5] / 0x18) * 0x18 + 0xb;
    }
    bVar1 = FUN_00463278(*(int *)(param_1[1] + 0x2c),param_1[5],param_1[6] + 0xc);
    if (((bVar1 < 0xf9) || (bVar1 == 0xfb)) ||
       ((bVar1 = FUN_00463278(*(int *)(param_1[1] + 0x2c),param_1[5],param_1[6] + -9), bVar1 < 0xf9
        || (bVar1 == 0xfb)))) {
      param_1[6] = param_1[6] + -2;
      goto LAB_00466f38;
    }
    param_1[5] = ((int)param_1[5] / 0x18) * 0x18 + 0xc;
  }
  if (param_1[0xc] == 0x15) {
    iVar8 = FUN_00402b64(7);
    if (iVar8 == 0) {
      FUN_0046a880(param_1[6],0x16,(int *)param_1[1]);
    }
    bVar1 = FUN_00463278(*(int *)(param_1[1] + 0x2c),param_1[5],param_1[6] + 0xc);
    if ((((bVar1 < 0xf9) || (bVar1 == 0xfb)) ||
        (bVar1 = FUN_00463278(*(int *)(param_1[1] + 0x2c),param_1[5],param_1[6] + -9), bVar1 < 0xf9)
        ) || (bVar1 == 0xfb)) {
      param_1[6] = param_1[6] + 2;
    }
    else {
      param_1[5] = ((int)param_1[5] / 0x18) * 0x18 + 0xb;
    }
    bVar1 = FUN_00463278(*(int *)(param_1[1] + 0x2c),param_1[5],param_1[6] + 0xc);
    if (((bVar1 < 0xf9) || (bVar1 == 0xfb)) ||
       ((bVar1 = FUN_00463278(*(int *)(param_1[1] + 0x2c),param_1[5],param_1[6] + -9), bVar1 < 0xf9
        || (bVar1 == 0xfb)))) {
      param_1[6] = param_1[6] + 2;
    }
    else {
      param_1[5] = ((int)param_1[5] / 0x18) * 0x18 + 0xb;
    }
    bVar1 = FUN_00463278(*(int *)(param_1[1] + 0x2c),param_1[5],param_1[6] + 0xc);
    if (((bVar1 < 0xf9) || (bVar1 == 0xfb)) ||
       ((bVar1 = FUN_00463278(*(int *)(param_1[1] + 0x2c),param_1[5],param_1[6] + -9), bVar1 < 0xf9
        || (bVar1 == 0xfb)))) {
      param_1[6] = param_1[6] + 2;
    }
    else {
      param_1[5] = ((int)param_1[5] / 0x18) * 0x18 + 0xb;
    }
    bVar1 = FUN_00463278(*(int *)(param_1[1] + 0x2c),param_1[5],param_1[6] + 0xc);
    if ((((bVar1 < 0xf9) || (bVar1 == 0xfb)) ||
        (bVar1 = FUN_00463278(*(int *)(param_1[1] + 0x2c),param_1[5],param_1[6] + -9), bVar1 < 0xf9)
        ) || (bVar1 == 0xfb)) {
      param_1[6] = param_1[6] + 2;
      goto LAB_00466f38;
    }
    param_1[5] = ((int)param_1[5] / 0x18) * 0x18 + 0xc;
  }
  if (param_1[0xc] != 0x13) {
    FUN_00464394(param_1);
  }
  iVar8 = param_1[4];
  FUN_0046511c(*(int *)(param_1[1] + 0x38 + iVar8 * 0x24) + param_1[5],
               *(int *)(param_1[1] + 0x3c + iVar8 * 0x24) + param_1[6] +
               *(int *)(param_1[1] + 0x44 + iVar8 * 0x24) + 2,param_1,(int)(auStack_8 + 4));
  iVar8 = param_1[4];
  iVar9 = *(int *)(param_1[1] + 0x38 + iVar8 * 0x24) + param_1[5] +
          *(int *)(param_1[1] + 0x40 + iVar8 * 0x24);
  FUN_0046511c(iVar9,*(int *)(param_1[1] + 0x3c + iVar8 * 0x24) + param_1[6] +
                     *(int *)(param_1[1] + 0x44 + iVar8 * 0x24) + 2,iVar9,(int)(auStack_8 + 4));
  if (param_1[0xc] == 0x13) goto LAB_00466f38;
  uVar4 = FUN_00464c10((int)param_1);
  if ((char)uVar4 != '\0') {
    iVar8 = FUN_00402b64(0x1e);
    if (iVar8 == 0) {
      in_stack_ffffffcc = (byte *)param_1[5];
      in_stack_ffffffc8 = (undefined4 *)(param_1[6] + -7);
      in_stack_ffffffc4 = (byte *)0x0;
      in_stack_ffffffc0 = (undefined4 *)0x0;
      FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(param_1[1] + 0x24),0,0,
                   (int)in_stack_ffffffc8,(int)in_stack_ffffffcc,0x51,(undefined4 *)0x0);
    }
    if (param_1[4] == 3) {
      param_1[4] = 0;
      in_stack_ffffffb0 = (undefined4 *)0x18;
      in_stack_ffffffac = (byte *)0x0;
      in_stack_ffffffa8 = (undefined4 *)0xffffffff;
      puStackY_5c = (undefined4 *)0x4;
      iStackY_60 = *(int *)(param_1[1] + 0xbbc);
      pbStackY_64 = *(byte **)(param_1[1] + 0x24);
      puStackY_68 = (undefined4 *)0x4657bd;
      FUN_00469e60();
    }
    if (param_1[4] == 8) {
      param_1[4] = 5;
      in_stack_ffffffb0 = (undefined4 *)0x18;
      in_stack_ffffffac = (byte *)0x0;
      in_stack_ffffffa8 = (undefined4 *)0xffffffff;
      puStackY_5c = (undefined4 *)0x4;
      iStackY_60 = *(int *)(param_1[1] + 0xbbc);
      pbStackY_64 = *(byte **)(param_1[1] + 0x24);
      puStackY_68 = (undefined4 *)0x465807;
      FUN_00469e60();
    }
  }
  if (((int)param_1[4] < 5) && (0 < *(int *)(param_1[1] + 0xc00))) {
    iVar8 = param_1[1];
    bVar1 = FUN_00463278(*(int *)(iVar8 + 0x2c),
                         *(int *)(iVar8 + 0x38 + param_1[4] * 0x24) + param_1[5] + -1,param_1[6]);
    if ((0xcb < bVar1) && (bVar1 < 0xcf)) {
      *(byte *)(*(int *)(iVar8 + 0x2c) +
                ((*(int *)(iVar8 + 0x38 + param_1[4] * 0x24) + param_1[5] + -1) / 0x18) * 0x400 + 4
               + (int)param_1[6] / 0x18) = bVar1 + 0x20;
      *(int *)(param_1[1] + 0xc00) = *(int *)(param_1[1] + 0xc00) + -1;
      iVar9 = FUN_00402b64(2);
      iVar9 = FUN_00462274(*(int *)(param_1[1] + 8),iVar9 + 0x13);
      FUN_00461fac(iVar9,'\0');
    }
    bVar1 = FUN_00463278(*(int *)(iVar8 + 0x2c),
                         *(int *)(iVar8 + 0x38 + param_1[4] * 0x24) + param_1[5] +
                         *(int *)(iVar8 + 0x40 + param_1[4] * 0x24) + 1,param_1[6]);
    if ((0xcb < bVar1) && (bVar1 < 0xcf)) {
      *(byte *)(*(int *)(iVar8 + 0x2c) +
                ((*(int *)(iVar8 + 0x38 + param_1[4] * 0x24) + param_1[5] +
                  *(int *)(param_1[1] + 0x40 + param_1[4] * 0x24) + 1) / 0x18) * 0x400 + 4 +
               (int)param_1[6] / 0x18) = bVar1 + 0x20;
      *(int *)(param_1[1] + 0xc00) = *(int *)(param_1[1] + 0xc00) + -1;
      iVar9 = FUN_00402b64(2);
      iVar9 = FUN_00462274(*(int *)(param_1[1] + 8),iVar9 + 0x13);
      FUN_00461fac(iVar9,'\0');
    }
    bVar1 = FUN_00463278(*(int *)(iVar8 + 0x2c),param_1[5],
                         *(int *)(iVar8 + 0x3c + param_1[4] * 0x24) + param_1[6] + -1);
    if ((0xcb < bVar1) && (bVar1 < 0xcf)) {
      *(byte *)(*(int *)(iVar8 + 0x2c) + ((int)param_1[5] / 0x18) * 0x400 + 4 +
               (*(int *)(iVar8 + 0x3c + param_1[4] * 0x24) + param_1[6] + -1) / 0x18) = bVar1 + 0x20
      ;
      *(int *)(iVar8 + 0xc00) = *(int *)(iVar8 + 0xc00) + -1;
      iVar9 = FUN_00402b64(2);
      iVar9 = FUN_00462274(*(int *)(param_1[1] + 8),iVar9 + 0x13);
      FUN_00461fac(iVar9,'\0');
    }
    bVar1 = FUN_00463278(*(int *)(iVar8 + 0x2c),param_1[5],
                         *(int *)(iVar8 + 0x3c + param_1[4] * 0x24) + param_1[6] +
                         *(int *)(iVar8 + 0x44 + param_1[4] * 0x24) + 1);
    if ((0xcb < bVar1) && (bVar1 < 0xcf)) {
      *(byte *)(*(int *)(iVar8 + 0x2c) + ((int)param_1[5] / 0x18) * 0x400 + 4 +
               (*(int *)(iVar8 + 0x3c + param_1[4] * 0x24) + param_1[6] +
                *(int *)(iVar8 + 0x44 + param_1[4] * 0x24) + 1) / 0x18) = bVar1 + 0x20;
      *(int *)(iVar8 + 0xc00) = *(int *)(iVar8 + 0xc00) + -1;
      iVar8 = FUN_00402b64(2);
      iVar8 = FUN_00462274(*(int *)(param_1[1] + 8),iVar8 + 0x13);
      FUN_00461fac(iVar8,'\0');
    }
  }
  if ((param_1[4] == 0) && (param_1[0xc] == 0xe)) {
    uVar5 = *(uint *)(param_1[1] + 0xbe4) & 0x80000001;
    if ((int)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
    }
    if (uVar5 == 0) {
      uVar5 = 0x1f;
      FUN_00464af4((int)param_1,0xc,3,(int *)&puStack_24);
      pbVar11 = (byte *)0x465b5f;
      iVar8 = FUN_0046aab4(*(int *)(param_1[1] + 0x18),*(int *)(param_1[1] + 0x1c),0x1d,
                           (int *)&puStack_24,uVar5);
      if (iVar8 != 0) {
        iVar9 = FUN_00462274(*(int *)(param_1[1] + 8),0x1f);
        FUN_00461fac(iVar9,'\0');
        iVar9 = *(int *)(iVar8 + 0x10);
        if (iVar9 == 0x1d) {
          *(undefined4 *)(iVar8 + 0x10) = 0x1c;
        }
        else if (iVar9 == 0x1e) {
          *(undefined4 *)(iVar8 + 0x10) = 0x1f;
        }
        else if (iVar9 == 0x1f) {
          *(undefined4 *)(iVar8 + 0x10) = 0x1e;
        }
        iVar9 = FUN_00403e0c(*(int *)(iVar8 + 0x24));
        if (iVar9 < 1) goto LAB_00466f38;
        if (((byte)(**(char **)(iVar8 + 0x24) - 0x30U) < 10) ||
           ((byte)(**(char **)(iVar8 + 0x24) + 0xbfU) < 6)) {
          FUN_00402a04(auStack_8 + -0x24,&UNK_00466f6c);
          FUN_004029d4(auStack_8 + -0x24,auStack_8 + -0x28,2);
          FUN_00403db0(&uStack_28,auStack_8 + -0x24);
          iVar9 = FUN_004085b8(uStack_28,0,extraout_ECX);
          if (-1 < iVar9 + -1) {
            iStack_c = 0;
            do {
              FUN_00404014(*(int *)(iVar8 + 0x24),iStack_c * 10 + 6,3,(int *)(auStack_8 + -0x30));
              FUN_00403e58((int *)(auStack_8 + -0x2c),(undefined4 *)&UNK_00466f78,in_stack_ffffffc8)
              ;
              iVar6 = FUN_0040857c(in_stack_ffffffcc);
              FUN_00404014(*(int *)(iVar8 + 0x24),iStack_c * 10 + 3,2,(int *)(auStack_8 + -0x38));
              FUN_00403e58((int *)(auStack_8 + -0x34),(undefined4 *)&UNK_00466f78,in_stack_ffffffc0)
              ;
              iVar7 = FUN_0040857c(in_stack_ffffffc4);
              uVar5 = (uint)*(byte *)(*(int *)(param_1[1] + 0x2c) + iVar7 * 0x400 + 4 + iVar6);
              puVar13 = (undefined4 *)0x465cbc;
              FUN_00404014(*(int *)(iVar8 + 0x24),iStack_c * 10 + 6,3,aiStackY_88 + 0x10);
              pbVar16 = (byte *)0x465ccc;
              FUN_00403e58((int *)(auStack_8 + -0x3c),(undefined4 *)&UNK_00466f78,puVar13);
              iVar6 = FUN_0040857c(pbVar16);
              FUN_00404014(*(int *)(iVar8 + 0x24),iStack_c * 10 + 3,2,aiStackY_88 + 0xe);
              FUN_00403e58(aiStackY_88 + 0xf,(undefined4 *)&UNK_00466f78,in_stack_ffffffb0);
              iVar7 = FUN_0040857c(pbVar11);
              puVar17 = (undefined1 *)(*(int *)(param_1[1] + 0x2c) + iVar7 * 0x400 + 4 + iVar6);
              FUN_00404014(*(int *)(iVar8 + 0x24),iStack_c * 10 + 10,2,aiStackY_88 + 0xc);
              FUN_00403e58(aiStackY_88 + 0xd,(undefined4 *)&UNK_00466f78,in_stack_ffffffa8);
              uVar4 = FUN_0040857c(in_stack_ffffffac);
              *puVar17 = (char)uVar4;
              FUN_00408540(uVar5,2,(int *)&puStackY_5c);
              uVar15 = (undefined1)*puStackY_5c;
              iVar6 = FUN_00403fdc((int *)(iVar8 + 0x24));
              *(undefined1 *)(iVar6 + iStack_c * 10 + 9) = uVar15;
              FUN_00408540(uVar5,2,&iStackY_60);
              uVar15 = (undefined1)*(undefined4 *)(iStackY_60 + 1);
              iVar6 = FUN_00403fdc((int *)(iVar8 + 0x24));
              *(undefined1 *)(iVar6 + iStack_c * 10 + 10) = uVar15;
              FUN_00404014(*(int *)(iVar8 + 0x24),iStack_c * 10 + 3,2,(int *)&puStackY_68);
              FUN_00403e58((int *)&pbStackY_64,(undefined4 *)&UNK_00466f78,puStackY_68);
              FUN_0040857c(pbStackY_64);
              FUN_00404014(*(int *)(iVar8 + 0x24),iStack_c * 10 + 6,3,(int *)&puStackY_70);
              FUN_00403e58((int *)&pbStackY_6c,(undefined4 *)&UNK_00466f78,puStackY_70);
              FUN_0040857c(pbStackY_6c);
              pbVar11 = (byte *)0x18;
              in_stack_ffffffb0 = (undefined4 *)0x18;
              in_stack_ffffffac = (byte *)0x0;
              in_stack_ffffffa8 = (undefined4 *)0x0;
              puStackY_5c = (undefined4 *)0x2;
              iStackY_60 = *(int *)(param_1[1] + 0xbbc);
              pbStackY_64 = *(byte **)(param_1[1] + 0x24);
              puStackY_68 = (undefined4 *)0x465e53;
              FUN_00469e60();
              iStack_c = iStack_c + 1;
              iVar9 = iVar9 + -1;
            } while (iVar9 != 0);
          }
        }
        else {
          piVar18 = &iStackY_74;
          iVar9 = FUN_00403e0c(*(int *)(iVar8 + 0x24));
          FUN_00404014(*(int *)(iVar8 + 0x24),3,iVar9 - 2,piVar18);
          (**(code **)(param_1[1] + 0xc58))(iStackY_74,&UNK_00466f84);
        }
      }
    }
  }
  if ((param_1[4] == 1) && (param_1[0xc] - 0xc < 5)) {
    if (param_1[0xd] == 0) {
      FUN_0040ed94(param_1[5] + -0x11,param_1[6] + -0x10,0x16,(int *)&puStack_24,0x20);
      iVar8 = FUN_0046ab30(*(undefined4 *)(param_1[1] + 0x1c),*(undefined4 *)(param_1[1] + 0x20),5);
    }
    else {
      FUN_0040ed94(param_1[5] + -5,param_1[6] + -0x10,0x16,(int *)&puStack_24,0x20);
      iVar8 = FUN_0046ab30(*(undefined4 *)(param_1[1] + 0x1c),*(undefined4 *)(param_1[1] + 0x20),5);
    }
    if (iVar8 != 0) {
      FUN_00467228(iVar8);
      iVar6 = 1;
      cVar12 = '\x01';
      cVar2 = '\x01';
      iVar9 = FUN_0046aef4(param_1[0xd]);
      FUN_00464850(iVar8,iVar9 * 5,-4,cVar2,cVar12,iVar6);
      if ((*(int *)(iVar8 + 0x30) == 0x13) &&
         (*(int *)(param_1[1] + 0xc14) =
               *(int *)(param_1[1] + 0xc14) +
               *(int *)(param_1[1] + 0x34 + *(int *)(iVar8 + 0x10) * 0x24) * 3,
         *(int *)(param_1[1] + 0xbd8) == 1)) {
        FUN_004084dc(*(int *)(param_1[1] + 0x34 + *(int *)(iVar8 + 0x10) * 0x24) * 3,
                     (int *)&puStackY_78);
        FUN_00403e14((int *)&puStackY_78,(undefined4 *)&UNK_00466f90);
        puStackY_5c = (undefined4 *)0x465ff4;
        FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(param_1[1] + 0x24),-1,0,
                     *(int *)(iVar8 + 0x18) + -10,*(int *)(iVar8 + 0x14),0x4f,puStackY_78);
      }
    }
  }
  if ((param_1[4] == 2) && (param_1[0xc] == 0x10)) {
    *(int *)(param_1[1] + 0xc0c) = *(int *)(param_1[1] + 0xc0c) + -1;
    iVar8 = FUN_0046abd8(param_1[5],param_1[6] + 2,param_1[0xd]);
    if (iVar8 != 0) {
      FUN_004673fc(iVar8,1);
      iVar6 = 1;
      cVar12 = '\x01';
      cVar2 = '\x01';
      iVar9 = FUN_0046aef4(param_1[0xd]);
      FUN_00464850(iVar8,iVar9 * 3,-3,cVar2,cVar12,iVar6);
      if ((*(int *)(iVar8 + 0x30) == 0x13) &&
         (*(int *)(param_1[1] + 0xc14) =
               *(int *)(param_1[1] + 0xc14) +
               *(int *)(param_1[1] + 0x34 + *(int *)(iVar8 + 0x10) * 0x24) * 3,
         *(int *)(param_1[1] + 0xbd8) == 1)) {
        FUN_004084dc(*(int *)(param_1[1] + 0x34 + *(int *)(iVar8 + 0x10) * 0x24) * 3,
                     (int *)&puStackY_7c);
        FUN_00403e14((int *)&puStackY_7c,(undefined4 *)&UNK_00466f90);
        puStackY_5c = (undefined4 *)0x4660f3;
        FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(param_1[1] + 0x24),-1,0,
                     *(int *)(iVar8 + 0x18) + -10,*(int *)(iVar8 + 0x14),0x4f,puStackY_7c);
      }
    }
  }
  if (param_1[4] == 3) {
    puStackY_5c = (undefined4 *)0x2;
    iStackY_60 = *(int *)(param_1[1] + 0xbbc);
    pbStackY_64 = *(byte **)(param_1[1] + 0x24);
    puStackY_68 = (undefined4 *)0x466134;
    iVar8 = FUN_00402b64(2);
    puStackY_68 = (undefined4 *)(iVar8 + 2);
    pbStackY_6c = (byte *)0x466142;
    FUN_00402b64(2);
    puStackY_68 = (undefined4 *)0x46614a;
    FUN_00469e60();
    for (iVar8 = *(int *)(*(int *)(param_1[1] + 0x1c) + 8); iVar8 != *(int *)(param_1[1] + 0x20);
        iVar8 = *(int *)(iVar8 + 8)) {
      if (*(int *)(iVar8 + 0x30) < 0x13) {
        FUN_00464af4((int)param_1,2,2,(int *)&puStack_24);
        cVar2 = FUN_00464a98(iVar8,&puStack_24);
        if (((cVar2 != '\0') && (FUN_004673fc(iVar8,0), *(int *)(iVar8 + 0x30) == 0x13)) &&
           (piVar18 = (int *)(param_1[1] + 0xc14),
           *piVar18 = *piVar18 + *(int *)(param_1[1] + 0x34 + *(int *)(iVar8 + 0x10) * 0x24) * 3,
           *(int *)(param_1[1] + 0xbd8) == 1)) {
          FUN_004084dc(*(int *)(param_1[1] + 0x34 + *(int *)(iVar8 + 0x10) * 0x24) * 3,
                       (int *)&puStackY_80);
          FUN_00403e14((int *)&puStackY_80,(undefined4 *)&UNK_00466f90);
          puStackY_5c = (undefined4 *)0x466212;
          FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(param_1[1] + 0x24),-1,0,
                       *(int *)(iVar8 + 0x18) + -10,*(int *)(iVar8 + 0x14),0x4f,puStackY_80);
        }
      }
    }
  }
  if (param_1[4] == 8) {
    puStackY_5c = (undefined4 *)0x3;
    iStackY_60 = *(int *)(param_1[1] + 0xbbc);
    pbStackY_64 = *(byte **)(param_1[1] + 0x24);
    puStackY_68 = (undefined4 *)0x466264;
    FUN_00402b64(3);
    puStackY_68 = (undefined4 *)0x46626f;
    FUN_00469e60();
    if (*(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x30) < 0x13) {
      FUN_00464af4((int)param_1,5,2,(int *)&puStack_24);
      cVar2 = FUN_00464a98(*(int *)(*(int *)(param_1[1] + 0x20) + 8),&puStack_24);
      if (cVar2 != '\0') {
        FUN_00467228(*(int *)(*(int *)(param_1[1] + 0x20) + 8));
        iVar9 = 0;
        cVar12 = '\x01';
        cVar2 = '\x01';
        iVar8 = FUN_0046aef4(param_1[0xd]);
        FUN_00464850(*(int *)(*(int *)(param_1[1] + 0x20) + 8),iVar8 << 3,-3,cVar2,cVar12,iVar9);
        iVar9 = 0;
        cVar12 = '\x01';
        cVar2 = '\0';
        iVar8 = FUN_0046aef4(param_1[0xd]);
        FUN_00464850((int)param_1,iVar8 * -8,-4,cVar2,cVar12,iVar9);
        goto LAB_00466f38;
      }
    }
  }
  if (((param_1[4] == 4) && (param_1[0xc] == 0xf)) && (*(int *)(param_1[1] + 0xbe4) % 3 == 0)) {
    *(int *)(param_1[1] + 0xc10) = *(int *)(param_1[1] + 0xc10) + -1;
    puVar13 = (undefined4 *)&UNK_00466fa4;
    iVar7 = 0x17;
    iVar8 = FUN_0046aef4(param_1[0xd]);
    iVar8 = iVar8 * 5 + param_1[5];
    iVar9 = param_1[6] + 2;
    iVar6 = FUN_0046aef4(param_1[0xd]);
    puStackY_5c = (undefined4 *)0x46638b;
    FUN_004635f4((int *)PTR_PTR_00463400/*"L4F"*/,'\x01',*(int *)(param_1[1] + 0x18),-3,iVar6 << 3,iVar9,
                 iVar8,iVar7,puVar13);
  }
  if ((int)param_1[4] < 5) {
    if (((int)param_1[7] < 0) && (uVar4 = FUN_00467e10((int)param_1), (char)uVar4 == '\0')) {
      param_1[0xd] = 0;
    }
    if ((0 < (int)param_1[7]) && (uVar4 = FUN_00467e10((int)param_1), (char)uVar4 == '\0')) {
      param_1[0xd] = 1;
    }
  }
  if ((param_1[4] == 7) && (param_1[0xc] == 0x10)) {
    uVar5 = (uint)((int)param_1[5] <= *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x14));
    iVar8 = FUN_0046abd8(param_1[5],param_1[6] + 2,uVar5);
    if (iVar8 != 0) {
      FUN_00467228(iVar8);
      iVar6 = 1;
      cVar12 = '\x01';
      cVar2 = '\x01';
      iVar9 = FUN_0046aef4(uVar5);
      FUN_00464850(iVar8,iVar9 * 3,-3,cVar2,cVar12,iVar6);
    }
  }
  if ((4 < (int)param_1[4]) && (uVar4 = FUN_00467e10((int)param_1), (char)uVar4 == '\0')) {
    uVar4 = FUN_004648c4((int)param_1,param_1[0xd]);
    if ((char)uVar4 != '\0') {
      uVar4 = FUN_0046af04(param_1[0xd]);
      param_1[0xd] = uVar4;
    }
    if ((((param_1[4] == 6) && (*(int *)(param_1[1] + 0xbe4) % 100 < 0x46)) ||
        ((param_1[4] == 7 && (0xf < *(int *)(param_1[1] + 0xbe4) % 100)))) ||
       ((param_1[4] == 5 || (param_1[4] - 8 < 2)))) {
      iVar8 = FUN_0046aef4(param_1[0xd]);
      uVar4 = FUN_00463230(*(int *)(param_1[1] + 0x2c),iVar8 * 7 + param_1[5],
                           *(int *)(param_1[1] + 0x3c + param_1[4] * 0x24) + param_1[6] +
                           *(int *)(param_1[1] + 0x44 + param_1[4] * 0x24) + 1);
      if ((char)uVar4 == '\0') {
        iVar8 = FUN_00403e0c(param_1[9]);
        if ((iVar8 < 1) || (*(char *)param_1[9] != '1')) {
          uVar4 = FUN_0046af04(param_1[0xd]);
          param_1[0xd] = uVar4;
        }
        else {
          FUN_00466fa8((int)param_1);
        }
      }
    }
    iVar8 = FUN_00402b64(100);
    if (((iVar8 == 0) && (iVar8 = FUN_00403e0c(param_1[9]), 2 < iVar8)) &&
       (*(char *)(param_1[9] + 2) == '1')) {
      FUN_004675f4((int)param_1);
      goto LAB_00466f38;
    }
    if ((((param_1[4] == 6) && (*(int *)(param_1[1] + 0xbe4) % 100 < 0x46)) ||
        ((param_1[4] == 7 && (0xf < *(int *)(param_1[1] + 0xbe4) % 100)))) ||
       ((param_1[4] == 5 || (param_1[4] - 8 < 2)))) {
      iVar8 = FUN_0046aef4(param_1[0xd]);
      param_1[7] = param_1[7] + iVar8 * *(int *)(param_1[1] + 0x48 + param_1[4] * 0x24);
    }
    if (param_1[4] == 6) {
      FUN_0040ed94(param_1[5] + -0x78 + param_1[0xd] * 0x78,param_1[6] + -0x18,0x78,
                   (int *)&puStack_24,0x30);
      cVar2 = FUN_00464a98(*(int *)(*(int *)(param_1[1] + 0x20) + 8),&puStack_24);
      if (cVar2 != '\0') {
        iVar8 = FUN_0046aef4(param_1[0xd]);
        uVar4 = FUN_00463230(*(int *)(param_1[1] + 0x2c),iVar8 * 7 + param_1[5],
                             *(int *)(param_1[1] + 0x3c + param_1[4] * 0x24) + param_1[6] +
                             *(int *)(param_1[1] + 0x44 + param_1[4] * 0x24) + 1);
        if (((char)uVar4 != '\0') &&
           (*(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x30) < 0x13)) {
          iVar8 = FUN_0046aef4(param_1[0xd]);
          param_1[7] = iVar8 * *(int *)(param_1[1] + 0x48 + param_1[4] * 0x24) * 2;
        }
      }
    }
    if (param_1[4] == 7) {
      FUN_00464af4((int)param_1,0x140,1,(int *)&puStack_24);
      ppuVar19 = &puStack_24;
      FUN_0040ed60(*(undefined4 *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x14),
                   *(undefined4 *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x18),aiStackY_88);
      uVar4 = FUN_00445cc0(aiStackY_88,(int *)ppuVar19);
      if (((char)uVar4 != '\0') &&
         (*(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x30) < 0x13)) {
        bVar3 = true;
        uVar5 = *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x14) - param_1[5];
        uVar10 = (int)uVar5 >> 0x1f;
        iVar8 = (int)((uVar5 ^ uVar10) - uVar10) / 0x18;
        if (-1 < iVar8) {
          iVar8 = iVar8 + 1;
          iStack_c = 0;
          do {
            iVar9 = param_1[1];
            iVar6 = FUN_00445cb8(*(int *)(*(int *)(*(int *)(iVar9 + 0x20) + 8) + 0x14),param_1[5]);
            uVar4 = FUN_00463230(*(int *)(iVar9 + 0x2c),iVar6 + iStack_c * 0x18,param_1[6]);
            if ((char)uVar4 != '\0') {
              bVar3 = false;
            }
            iStack_c = iStack_c + 1;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        if (bVar3) {
          param_1[0xc] = 0xc;
          goto LAB_00466f38;
        }
      }
    }
    FUN_00464af4(*(int *)(*(int *)(param_1[1] + 0x20) + 8),1,-1,(int *)&puStack_24);
    cVar2 = FUN_00464a98((int)param_1,&puStack_24);
    if ((cVar2 != '\0') && (4 < *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x30) - 0x11U))
    {
      if (param_1[4] == 9) {
        FUN_004673fc(*(int *)(*(int *)(param_1[1] + 0x20) + 8),1);
      }
      else {
        FUN_00467228(*(int *)(*(int *)(param_1[1] + 0x20) + 8));
      }
      iVar9 = 0;
      cVar12 = '\x01';
      cVar2 = '\x01';
      iVar8 = FUN_0046aef4(param_1[0xd]);
      FUN_00464850(*(int *)(*(int *)(param_1[1] + 0x20) + 8),iVar8 << 3,-3,cVar2,cVar12,iVar9);
      iVar9 = 0;
      cVar12 = '\x01';
      cVar2 = '\0';
      iVar8 = FUN_0046aef4(param_1[0xd]);
      FUN_00464850((int)param_1,iVar8 * -6,-2,cVar2,cVar12,iVar9);
      if (param_1[4] == 9) {
        FUN_00463da0((int)param_1);
        puStackY_5c = (undefined4 *)0x5;
        iStackY_60 = *(int *)(param_1[1] + 0xbbc);
        pbStackY_64 = *(byte **)(param_1[1] + 0x24);
        puStackY_68 = (undefined4 *)0x4668e2;
        FUN_00469e60();
      }
      goto LAB_00466f38;
    }
  }
  if ((4 < (int)param_1[4]) && (param_1[0xc] - 5 < 2)) {
    FUN_00464af4(*(int *)(*(int *)(param_1[1] + 0x20) + 8),0,-1,(int *)&puStack_24);
    cVar2 = FUN_00464a98((int)param_1,&puStack_24);
    if ((cVar2 != '\0') && (4 < *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x30) - 0x11U))
    {
      if (param_1[4] == 9) {
        FUN_004673fc(*(int *)(*(int *)(param_1[1] + 0x20) + 8),1);
      }
      else {
        FUN_00467228(*(int *)(*(int *)(param_1[1] + 0x20) + 8));
      }
      iVar9 = 0;
      cVar12 = '\x01';
      cVar2 = '\x01';
      iVar8 = FUN_0046aef4(param_1[0xd]);
      FUN_00464850(*(int *)(*(int *)(param_1[1] + 0x20) + 8),iVar8 << 3,-4,cVar2,cVar12,iVar9);
      iVar9 = 1;
      cVar12 = '\x01';
      cVar2 = '\0';
      iVar8 = FUN_0046aef4(param_1[0xd]);
      FUN_00464850((int)param_1,iVar8 * -7,4,cVar2,cVar12,iVar9);
      if (param_1[4] == 9) {
        FUN_00463da0((int)param_1);
        puStackY_5c = (undefined4 *)0x5;
        iStackY_60 = *(int *)(param_1[1] + 0xbbc);
        pbStackY_64 = *(byte **)(param_1[1] + 0x24);
        puStackY_68 = (undefined4 *)0x466a14;
        FUN_00469e60();
      }
      goto LAB_00466f38;
    }
  }
  if ((((int)param_1[4] < 5) && (0 < *(int *)(param_1[1] + 0xbfc))) && (4 < param_1[0xc] - 0xc)) {
    if ((int)param_1[8] < 0) {
      param_1[0xc] = 5;
    }
    else {
      param_1[0xc] = 6;
    }
  }
  else if (((param_1[0xc] != 0x11) && (param_1[0xc] != 0x12)) ||
          ((uVar4 = FUN_004648c4((int)param_1,3), (char)uVar4 != '\0' ||
           (uVar4 = FUN_00464c10((int)param_1), (char)uVar4 != '\0')))) {
    if ((6 < (int)param_1[0xc]) && ((int)param_1[0xc] < 0xc)) {
      uVar5 = *(uint *)(param_1[1] + 0xbe4) & 0x80000001;
      if ((int)uVar5 < 0) {
        uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
      }
      if (uVar5 == 0) goto LAB_00466f38;
    }
    if (((int)param_1[0xc] < 8) || (0xb < (int)param_1[0xc])) {
      if (((0xb < (int)param_1[0xc]) && ((int)param_1[0xc] < 0x10)) &&
         (((iVar8 = param_1[4], iVar8 == 0 || (iVar8 == 2)) || (iVar8 == 6)))) {
        uVar5 = *(uint *)(param_1[1] + 0xbe4) & 0x80000001;
        if ((int)uVar5 < 0) {
          uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
        }
        if (uVar5 == 0) goto LAB_00466f38;
      }
      if (((((int)param_1[0xc] < 0xc) || (0xf < (int)param_1[0xc])) ||
          ((param_1[4] != 4 || (*(int *)(param_1[1] + 0xbe4) % 3 == 0)))) &&
         ((((int)param_1[0xc] < 0xc || (0xf < (int)param_1[0xc])) ||
          ((param_1[4] != 7 || (*(int *)(param_1[1] + 0xbe4) % 5 == 0)))))) {
        if (((int)param_1[0xc] < 0xc) || (0xf < (int)param_1[0xc])) {
          uVar4 = FUN_004648c4((int)param_1,3);
          if ((char)uVar4 == '\0') {
            if ((int)param_1[8] < 0) {
              param_1[0xc] = 5;
            }
            else {
              param_1[0xc] = 6;
            }
          }
          else if (((((int)param_1[4] < 5) &&
                    (uVar4 = FUN_004648c4((int)param_1,3), (char)uVar4 != '\0')) &&
                   (cVar2 = FUN_00463278(*(int *)(param_1[1] + 0x2c),param_1[5],
                                         *(int *)(param_1[1] + 0x3c + param_1[4] * 0x24) +
                                         param_1[6] +
                                         *(int *)(param_1[1] + 0x44 + param_1[4] * 0x24) + 1),
                   (byte)(cVar2 + 0x27U) < 3)) &&
                  ((bVar3 = FUN_0045d840(*(int *)(*(int *)(param_1[1] + 0x10) + 0x38),0x25), bVar3
                   || (bVar3 = FUN_0045d840(*(int *)(*(int *)(param_1[1] + 0x10) + 0x38),0x27),
                      bVar3)))) {
            param_1[0xc] = (*(int *)(param_1[1] + 0xbe4) % 0xc) / 3 + 1;
            bVar3 = FUN_0045d840(*(int *)(*(int *)(param_1[1] + 0x10) + 0x38),0x25);
            if (bVar3) {
              param_1[0xd] = 0;
            }
            else {
              param_1[0xd] = 1;
            }
            uVar5 = *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x18) - param_1[6];
            uVar10 = (int)uVar5 >> 0x1f;
            if (((int)((uVar5 ^ uVar10) - uVar10) < *(int *)(param_1[1] + 0xbc0)) &&
               (iVar8 = FUN_00402b64(5), iVar8 == 0)) {
              puVar13 = (undefined4 *)0x0;
              iVar14 = 0x4e;
              iVar8 = param_1[5];
              iVar9 = *(int *)(param_1[1] + 0x3c + param_1[4] * 0x24) + param_1[6] +
                      *(int *)(param_1[1] + 0x44 + param_1[4] * 0x24);
              iVar6 = FUN_00402b64(3);
              iVar6 = iVar6 + -1;
              iVar7 = FUN_00402b64(3);
              puStackY_5c = (undefined4 *)0x466d32;
              FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(param_1[1] + 0x24),iVar7,iVar6,
                           iVar9,iVar8,iVar14,puVar13);
            }
            iVar8 = FUN_00402b64(5);
            if (iVar8 == 0) {
              iVar8 = FUN_00402b64(3);
              FUN_0046a880(param_1[6],iVar8 + 0x10,(int *)param_1[1]);
            }
          }
          else {
            uVar4 = FUN_004648c4((int)param_1,3);
            if ((((char)uVar4 == '\0') ||
                (cVar2 = FUN_00463278(*(int *)(param_1[1] + 0x2c),param_1[5],
                                      *(int *)(param_1[1] + 0x3c + param_1[4] * 0x24) + param_1[6] +
                                      *(int *)(param_1[1] + 0x44 + param_1[4] * 0x24) + 1),
                2 < (byte)(cVar2 + 0x27U))) ||
               ((((param_1[4] != 6 || (0x45 < *(int *)(param_1[1] + 0xbe4) % 100)) &&
                 ((param_1[4] != 7 || (*(int *)(param_1[1] + 0xbe4) % 100 < 0x10)))) &&
                ((param_1[4] != 5 && (1 < param_1[4] - 8)))))) {
              uVar4 = FUN_004648c4((int)param_1,3);
              if (((char)uVar4 == '\0') ||
                 (uVar5 = (int)param_1[7] >> 0x1f, (int)((param_1[7] ^ uVar5) - uVar5) < 1)) {
                param_1[0xc] = 0;
              }
              else {
                uVar5 = *(uint *)(param_1[1] + 0xbe4) & 0x80000007;
                if ((int)uVar5 < 0) {
                  uVar5 = (uVar5 - 1 | 0xfffffff8) + 1;
                }
                iVar8 = (int)uVar5 >> 1;
                if (iVar8 < 0) {
                  iVar8 = iVar8 + (uint)((uVar5 & 1) != 0);
                }
                param_1[0xc] = iVar8 + 1;
              }
            }
            else {
              param_1[0xc] = (*(int *)(param_1[1] + 0xbe4) % 0xc) / 3 + 1;
              uVar5 = *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x18) - param_1[6];
              uVar10 = (int)uVar5 >> 0x1f;
              if (((int)((uVar5 ^ uVar10) - uVar10) < *(int *)(param_1[1] + 0xbc0)) &&
                 (iVar8 = FUN_00402b64(5), iVar8 == 0)) {
                puVar13 = (undefined4 *)0x0;
                iVar14 = 0x4e;
                iVar8 = param_1[5];
                iVar9 = *(int *)(param_1[1] + 0x3c + param_1[4] * 0x24) + param_1[6] +
                        *(int *)(param_1[1] + 0x44 + param_1[4] * 0x24);
                iVar6 = FUN_00402b64(3);
                iVar6 = iVar6 + -1;
                iVar7 = FUN_00402b64(3);
                puStackY_5c = (undefined4 *)0x466ebd;
                FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(param_1[1] + 0x24),iVar7,iVar6,
                             iVar9,iVar8,iVar14,puVar13);
              }
              iVar8 = FUN_00402b64(5);
              if (iVar8 == 0) {
                iVar8 = FUN_00402b64(3);
                FUN_0046a880(param_1[6],iVar8 + 0x10,(int *)param_1[1]);
              }
            }
          }
        }
        else {
          param_1[0xc] = param_1[0xc] + 1;
        }
      }
    }
    else {
      param_1[0xc] = param_1[0xc] + -1;
    }
  }
LAB_00466f38:
  *in_FS_OFFSET = in_stack_ffffffc0;
  FUN_00403bb0((int *)&puStackY_80,0x14);
  FUN_00403b8c(&uStack_28);
  return;
}


// ===== FUN_00466fa8 @ 00466fa8

uint FUN_00466fa8(int param_1)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined3 extraout_var;
  uint uVar4;
  int iVar5;
  int iVar6;
  int local_20 [4];
  
  uVar3 = FUN_00464c10(param_1);
  if ((char)uVar3 == '\0') {
    uVar4 = FUN_00467e10(param_1);
    if ((char)uVar4 != '\0') {
      return uVar4;
    }
  }
  else {
    cVar1 = FUN_00463278(*(int *)(*(int *)(param_1 + 4) + 0x2c),*(int *)(param_1 + 0x14),
                         *(int *)(param_1 + 0x18) + -3);
    if ((char)(cVar1 + '\x1a') == '\0') {
      return CONCAT31(extraout_var,cVar1 + '\x1a');
    }
    if ((byte)(cVar1 + 0x18U) < 4) {
      return CONCAT31(extraout_var,cVar1 + '\x14');
    }
  }
  iVar5 = 2;
  if (*(int *)(param_1 + 0x10) < 5) {
    FUN_0045f20c(*(int *)(*(int *)(param_1 + 4) + 0x10));
    bVar2 = FUN_0045d840(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x10) + 0x38),0x25);
    if (bVar2) {
      iVar5 = 0;
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    bVar2 = FUN_0045d840(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x10) + 0x38),0x27);
    if (bVar2) {
      iVar5 = 1;
      *(undefined4 *)(param_1 + 0x34) = 1;
    }
  }
  if ((*(int *)(param_1 + 0x10) < 5) && (0 < *(int *)(*(int *)(param_1 + 4) + 0xbf8))) {
    uVar3 = FUN_00402990();
    *(undefined4 *)(param_1 + 0x20) = uVar3;
    iVar6 = 3;
    iVar5 = 2;
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 4) + 0xbbc);
    FUN_00464af4(param_1,1,0,local_20);
    FUN_0046a118(0x40,2,0,*(int *)(*(int *)(param_1 + 4) + 0x24),local_20,uVar3,iVar5,iVar6);
    iVar5 = FUN_00462274(*(int *)(*(int *)(param_1 + 4) + 8),0x1e);
    FUN_00461fac(iVar5,'\0');
    iVar5 = 2;
  }
  else {
    *(undefined4 *)(param_1 + 0x20) =
         *(undefined4 *)(*(int *)(param_1 + 4) + 0x50 + *(int *)(param_1 + 0x10) * 0x24);
  }
  if (iVar5 == 2) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  else {
    uVar4 = (int)*(uint *)(param_1 + 0x1c) >> 0x1f;
    uVar4 = (*(uint *)(param_1 + 0x1c) ^ uVar4) - uVar4;
    iVar6 = (int)uVar4 >> 1;
    if (iVar6 < 0) {
      iVar6 = iVar6 + (uint)((uVar4 & 1) != 0);
    }
    iVar6 = FUN_00445cb0(*(int *)(*(int *)(param_1 + 4) + 0x4c + *(int *)(param_1 + 0x10) * 0x24),
                         iVar6);
    iVar5 = FUN_0046aef4(iVar5);
    *(int *)(param_1 + 0x1c) = iVar6 * iVar5;
  }
  iVar5 = *(int *)(param_1 + 0x10);
  cVar1 = FUN_00463278(*(int *)(*(int *)(param_1 + 4) + 0x2c),
                       *(int *)(*(int *)(param_1 + 4) + 0x38 + iVar5 * 0x24) +
                       *(int *)(param_1 + 0x14),
                       *(int *)(*(int *)(param_1 + 4) + 0x3c + iVar5 * 0x24) +
                       *(int *)(param_1 + 0x18) +
                       *(int *)(*(int *)(param_1 + 4) + 0x44 + iVar5 * 0x24) + 1);
  if (2 < (byte)(cVar1 + 0x27U)) {
    iVar5 = *(int *)(param_1 + 0x10);
    cVar1 = FUN_00463278(*(int *)(*(int *)(param_1 + 4) + 0x2c),
                         *(int *)(*(int *)(param_1 + 4) + 0x38 + iVar5 * 0x24) +
                         *(int *)(param_1 + 0x14) +
                         *(int *)(*(int *)(param_1 + 4) + 0x40 + iVar5 * 0x24),
                         *(int *)(*(int *)(param_1 + 4) + 0x3c + iVar5 * 0x24) +
                         *(int *)(param_1 + 0x18) +
                         *(int *)(*(int *)(param_1 + 4) + 0x44 + iVar5 * 0x24) + 1);
    if (2 < (byte)(cVar1 + 0x27U)) goto LAB_004671a4;
  }
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) / 3;
  uVar3 = FUN_00402990();
  *(undefined4 *)(param_1 + 0x20) = uVar3;
LAB_004671a4:
  uVar4 = FUN_00464c10(param_1);
  if ((char)uVar4 != '\0') {
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) / 3;
    uVar3 = FUN_00402990();
    *(undefined4 *)(param_1 + 0x20) = uVar3;
    iVar5 = FUN_00402b64(2);
    uVar4 = FUN_0046a880(*(int *)(param_1 + 0x18),iVar5 + 0x19,*(int **)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 0x30) = 5;
  if (*(int *)(param_1 + 0x10) < 5) {
    iVar5 = FUN_00462274(*(int *)(*(int *)(param_1 + 4) + 8),1);
    uVar4 = FUN_00461fac(iVar5,'\0');
  }
  return uVar4;
}


// ===== FUN_00467228 @ 00467228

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


// ===== FUN_004673fc @ 004673fc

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


// ===== FUN_004675f4 @ 004675f4

void FUN_004675f4(int param_1)

{
  int *piVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  undefined4 local_8;
  
  puStack_18 = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = (undefined4 *)0x0;
  puStack_1c = &LAB_00467bb8/*"éKºùÿëð_^[Y]Ã"*/;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  uVar5 = FUN_00467e10(param_1);
  if ((char)uVar5 == '\0') {
    uVar2 = FUN_00463278(*(int *)(*(int *)(param_1 + 4) + 0x2c),*(int *)(param_1 + 0x14),
                         *(int *)(*(int *)(param_1 + 4) + 0x44 + *(int *)(param_1 + 0x10) * 0x24) +
                         *(int *)(param_1 + 0x18) + 1);
    switch(uVar2) {
    case 0xc0:
    case 0xc3:
    case 0xc6:
      if (*(int *)(param_1 + 0x10) < 5) {
        iVar6 = FUN_00462274(*(int *)(*(int *)(param_1 + 4) + 8),1);
        FUN_00461fac(iVar6,'\0');
      }
      FUN_0046a880(*(int *)(param_1 + 0x18),0x1e,*(int **)(param_1 + 4));
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0xffffffec;
      uVar5 = FUN_004648c4(param_1,2);
      if ((char)uVar5 == '\0') {
        *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
      }
      *(undefined4 *)(param_1 + 0x30) = 5;
      FUN_00469e60();
      if (*(int *)(param_1 + 0x10) < 5) {
        iVar6 = FUN_00462274(*(int *)(*(int *)(param_1 + 4) + 8),1);
        FUN_00461fac(iVar6,'\0');
      }
      break;
    case 0xc1:
    case 0xc4:
    case 0xd5:
      if (*(int *)(param_1 + 0x10) < 5) {
        iVar6 = FUN_00462274(*(int *)(*(int *)(param_1 + 4) + 8),1);
        FUN_00461fac(iVar6,'\0');
      }
      FUN_0046a880(*(int *)(param_1 + 0x18),0x1e,*(int **)(param_1 + 4));
      *(undefined4 *)(param_1 + 0x1c) = 0xfffffff1;
      *(undefined4 *)(param_1 + 0x20) = 0xfffffff1;
      uVar5 = FUN_004648c4(param_1,2);
      if ((char)uVar5 == '\0') {
        *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
      }
      *(undefined4 *)(param_1 + 0x30) = 5;
      *(undefined4 *)(param_1 + 0x34) = 0;
      FUN_00469e60();
      if (*(int *)(param_1 + 0x10) < 5) {
        iVar6 = FUN_00462274(*(int *)(*(int *)(param_1 + 4) + 8),1);
        FUN_00461fac(iVar6,'\0');
      }
      break;
    case 0xc2:
    case 0xc5:
    case 0xd6:
      if (*(int *)(param_1 + 0x10) < 5) {
        iVar6 = FUN_00462274(*(int *)(*(int *)(param_1 + 4) + 8),1);
        FUN_00461fac(iVar6,'\0');
      }
      FUN_0046a880(*(int *)(param_1 + 0x18),0x1e,*(int **)(param_1 + 4));
      *(undefined4 *)(param_1 + 0x1c) = 0xf;
      *(undefined4 *)(param_1 + 0x20) = 0xfffffff1;
      uVar5 = FUN_004648c4(param_1,2);
      if ((char)uVar5 == '\0') {
        *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
      }
      *(undefined4 *)(param_1 + 0x30) = 5;
      *(undefined4 *)(param_1 + 0x34) = 1;
      FUN_00469e60();
      if (*(int *)(param_1 + 0x10) < 5) {
        iVar6 = FUN_00462274(*(int *)(*(int *)(param_1 + 4) + 8),1);
        FUN_00461fac(iVar6,'\0');
      }
      break;
    case 199:
    case 200:
    case 0xc9:
    case 0xca:
      if (*(int *)(param_1 + 0x10) < 5) {
        iVar6 = FUN_00462274(*(int *)(*(int *)(param_1 + 4) + 8),0xe);
        FUN_00461fac(iVar6,'\0');
        bVar3 = FUN_00463278(*(int *)(*(int *)(param_1 + 4) + 0x2c),*(int *)(param_1 + 0x14),
                             *(int *)(*(int *)(param_1 + 4) + 0x3c + *(int *)(param_1 + 0x10) * 0x24
                                     ) + *(int *)(param_1 + 0x18) +
                             *(int *)(*(int *)(param_1 + 4) + 0x44 + *(int *)(param_1 + 0x10) * 0x24
                                     ) + 1);
        *(uint *)(param_1 + 0x10) = bVar3 - 0xc6;
        *(undefined1 *)
         (*(int *)(*(int *)(param_1 + 4) + 0x2c) + (*(int *)(param_1 + 0x14) / 0x18) * 0x400 + 4 +
         (*(int *)(*(int *)(param_1 + 4) + 0x3c + *(int *)(param_1 + 0x10) * 0x24) +
          *(int *)(param_1 + 0x18) +
          *(int *)(*(int *)(param_1 + 4) + 0x44 + *(int *)(param_1 + 0x10) * 0x24) + 1) / 0x18) =
             0xcb;
        if (*(int *)(param_1 + 0x10) != 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xbec) =
               *(undefined4 *)(*(int *)(param_1 + 4) + 0x34 + *(int *)(param_1 + 0x10) * 0x24);
        }
        FUN_00469e60();
        iVar6 = *(int *)(param_1 + 4);
        if (*(int *)(iVar6 + 0xbd8) == 1) {
          FUN_00403e58(&local_8,*(undefined4 **)(iVar6 + 0x30 + *(int *)(param_1 + 0x10) * 0x24),
                       (undefined4 *)&DAT_00467bd0/*"!"*/);
          FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(iVar6 + 0x24),-1,0,
                       *(int *)(param_1 + 0x18) + -10,*(int *)(param_1 + 0x14),0x4f,local_8);
        }
        break;
      }
    default:
      cVar4 = FUN_00463278(*(int *)(*(int *)(param_1 + 4) + 0x2c),*(int *)(param_1 + 0x14),
                           *(int *)(param_1 + 0x18));
      if (cVar4 == -8) {
        if ((*(int *)(param_1 + 0x10) < 5) && (*(int *)(*(int *)(param_1 + 4) + 0xc00) != 0)) {
          *(undefined1 *)
           (*(int *)(*(int *)(param_1 + 4) + 0x2c) + (*(int *)(param_1 + 0x14) / 0x18) * 0x400 + 4 +
           *(int *)(param_1 + 0x18) / 0x18) = 0xf9;
          piVar1 = (int *)(*(int *)(param_1 + 4) + 0xc00);
          *piVar1 = *piVar1 + -1;
          iVar6 = FUN_00402b64(2);
          iVar6 = FUN_00462274(*(int *)(*(int *)(param_1 + 4) + 8),iVar6 + 0x13);
          FUN_00461fac(iVar6,'\0');
          FUN_004675f4(param_1);
        }
      }
      else if ((byte)(cVar4 + 7U) < 2) {
        uVar5 = FUN_004632e8(*(int *)(*(int *)(param_1 + 4) + 0x2c),*(int *)(param_1 + 0x14) / 0x18,
                             *(int *)(param_1 + 0x18) / 0x18);
        if (((char)uVar5 != '\0') || (*(int *)(param_1 + 0x10) < 5)) {
          *(int *)(param_1 + 0x18) = (*(int *)(param_1 + 0x18) / 0x18) * 0x18;
          *(undefined4 *)(param_1 + 0x30) = 0x14;
          *(undefined4 *)(param_1 + 0x1c) = 0;
          *(undefined4 *)(param_1 + 0x20) = 0;
          FUN_0046a880(*(int *)(param_1 + 0x18),0x15,*(int **)(param_1 + 4));
        }
      }
      else if ((byte)(cVar4 + 7U) == 2) {
        if ((*(int *)(param_1 + 0x10) < 5) && (*(int *)(*(int *)(param_1 + 4) + 0xc00) != 0)) {
          *(undefined1 *)
           (*(int *)(*(int *)(param_1 + 4) + 0x2c) + (*(int *)(param_1 + 0x14) / 0x18) * 0x400 + 4 +
           *(int *)(param_1 + 0x18) / 0x18) = 0xfc;
          piVar1 = (int *)(*(int *)(param_1 + 4) + 0xc00);
          *piVar1 = *piVar1 + -1;
          iVar6 = FUN_00402b64(2);
          iVar6 = FUN_00462274(*(int *)(*(int *)(param_1 + 4) + 8),iVar6 + 0x13);
          FUN_00461fac(iVar6,'\0');
          FUN_004675f4(param_1);
        }
      }
      else if (((byte)(cVar4 + 4U) < 2) &&
              (uVar5 = FUN_004632e8(*(int *)(*(int *)(param_1 + 4) + 0x2c),
                                    *(int *)(param_1 + 0x14) / 0x18,*(int *)(param_1 + 0x18) / 0x18)
              , (char)uVar5 != '\0')) {
        *(int *)(param_1 + 0x18) = (*(int *)(param_1 + 0x18) / 0x18) * 0x18 + 0xd;
        *(undefined4 *)(param_1 + 0x30) = 0x15;
        *(undefined4 *)(param_1 + 0x1c) = 0;
        *(undefined4 *)(param_1 + 0x20) = 0;
        FUN_0046a880(*(int *)(param_1 + 0x18),0x15,*(int **)(param_1 + 4));
      }
    }
  }
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &LAB_00467bbf/*"_^[Y]Ã"*/;
  puStack_1c = (undefined1 *)0x467bb7;
  FUN_00403b8c(&local_8);
  return;
}


// ===== FUN_00467bd4 @ 00467bd4

uint FUN_00467bd4(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined3 extraout_var;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int local_18 [4];
  
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 == 0) {
    uVar2 = FUN_00467e10(param_1);
    if ((char)uVar2 == '\0') {
      uVar2 = 0x1f;
      FUN_00464af4(param_1,10,3,local_18);
      iVar3 = FUN_0046aab4(*(int *)(*(int *)(param_1 + 4) + 0x18),
                           *(int *)(*(int *)(param_1 + 4) + 0x1c),0x1d,local_18,uVar2);
      uVar2 = 0;
      if (iVar3 != 0) {
        *(undefined4 *)(param_1 + 0x30) = 0xc;
        uVar2 = 0;
        *(undefined4 *)(param_1 + 0x1c) = 0;
      }
    }
  }
  else if (iVar3 == 1) {
    uVar2 = 0;
    if (*(int *)(param_1 + 0x30) < 7) {
      iVar3 = FUN_00462274(*(int *)(*(int *)(param_1 + 4) + 8),0x20);
      FUN_00461fac(iVar3,'\0');
      *(undefined4 *)(param_1 + 0x30) = 0xc;
      iVar3 = FUN_0046aef4(*(int *)(param_1 + 0x34));
      cVar1 = FUN_00463278(*(int *)(*(int *)(param_1 + 4) + 0x2c),
                           iVar3 * 10 + *(int *)(param_1 + 0x14),*(int *)(param_1 + 0x18));
      uVar2 = CONCAT31(extraout_var,cVar1 + '-');
      if ((byte)(cVar1 + 0x30U) < 3) {
        iVar3 = FUN_0046aef4(*(int *)(param_1 + 0x34));
        if ((byte)(*(char *)(*(int *)(*(int *)(param_1 + 4) + 0x2c) +
                             ((iVar3 * 10 + *(int *)(param_1 + 0x14)) / 0x18) * 0x400 + 4 +
                            *(int *)(param_1 + 0x18) / 0x18) + 0x30U) < 2) {
          iVar3 = FUN_0046aef4(*(int *)(param_1 + 0x34));
          *(undefined1 *)
           (*(int *)(*(int *)(param_1 + 4) + 0x2c) +
            ((iVar3 * 10 + *(int *)(param_1 + 0x14)) / 0x18) * 0x400 + 4 +
           *(int *)(param_1 + 0x18) / 0x18) = 0xf0;
        }
        else {
          iVar3 = FUN_0046aef4(*(int *)(param_1 + 0x34));
          *(undefined1 *)
           (*(int *)(*(int *)(param_1 + 4) + 0x2c) +
            ((iVar3 * 10 + *(int *)(param_1 + 0x14)) / 0x18) * 0x400 + 4 +
           *(int *)(param_1 + 0x18) / 0x18) = 0xf1;
        }
        piVar4 = local_18;
        iVar8 = -2;
        iVar7 = 5;
        uVar6 = *(undefined4 *)(*(int *)(param_1 + 4) + 0xbbc);
        iVar5 = 0x18;
        iVar3 = FUN_0046aef4(*(int *)(param_1 + 0x34));
        FUN_0040ed94(((iVar3 * 10 + *(int *)(param_1 + 0x14)) / 0x18) * 0x18,
                     (*(int *)(param_1 + 0x18) / 0x18) * 0x18,0x18,piVar4,iVar5);
        FUN_0046a118(0x46,10,0,*(int *)(*(int *)(param_1 + 4) + 0x24),local_18,uVar6,iVar7,iVar8);
        iVar3 = FUN_00462274(*(int *)(*(int *)(param_1 + 4) + 8),0x21);
        uVar2 = FUN_00461fac(iVar3,'\0');
      }
    }
  }
  else if (iVar3 == 2) {
    uVar2 = 0;
    if ((*(int *)(param_1 + 0x30) < 7) &&
       (uVar2 = *(uint *)(param_1 + 4), 0 < *(int *)(uVar2 + 0xc0c))) {
      *(undefined4 *)(param_1 + 0x30) = 0xc;
    }
  }
  else {
    uVar2 = iVar3 - 4;
    if (((uVar2 == 0) && (*(int *)(param_1 + 0x30) < 7)) &&
       (uVar2 = *(uint *)(param_1 + 4), 0 < *(int *)(uVar2 + 0xc10))) {
      *(undefined4 *)(param_1 + 0x30) = 0xc;
    }
  }
  return uVar2;
}


// ===== FUN_00467e10 @ 00467e10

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


// ===== FUN_00467e34 @ 00467e34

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
        FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(param_1[1] + 0x24),0,0,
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
        FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(param_1[1] + 0x24),0,0,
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
          FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(iVar3 + 0x24),-1,0,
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
          FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(iVar3 + 0x24),-1,0,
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
          FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(iVar3 + 0x24),-1,0,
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
          FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(iVar3 + 0x24),-1,0,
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
          FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(iVar3 + 0x24),-1,0,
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
        FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(param_1[1] + 0x24),-0xf,iVar8 + -7,
                     iVar6,iVar3,iVar5,puVar4);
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
          FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(iVar3 + 0x24),-1,0,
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
          FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(iVar3 + 0x24),-1,0,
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
          FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(iVar3 + 0x24),-1,0,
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
            FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(iVar3 + 0x24),-1,0,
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
          FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(iVar3 + 0x24),-1,0,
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
            FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(iVar3 + 0x24),-1,0,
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
              FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(param_1[1] + 0x24),-1,0,
                           *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x18) + -10,
                           param_1[5],0x50,(undefined4 *)"Komisch, der Keks war leer?");
            }
            else if (iVar3 == 1) {
              FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(param_1[1] + 0x24),-1,0,
                           *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x18) + -10,
                           param_1[5],0x50,(undefined4 *)"Sowas, der Keks war leer!");
            }
            else if (iVar3 == 2) {
              FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(param_1[1] + 0x24),-1,0,
                           *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x18) + -10,
                           param_1[5],0x50,(undefined4 *)"Och nein, schon wieder ein leerer Keks!");
            }
            else if (iVar3 == 3) {
              FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(param_1[1] + 0x24),-1,0,
                           *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x18) + -10,
                           param_1[5],0x50,(undefined4 *)"Der Keks ist leer.");
            }
          }
        }
        else {
          piVar7 = aiStackY_260 + 0x8a;
          iVar3 = FUN_00403e0c(param_1[9]);
          FUN_00404014(param_1[9],3,iVar3 - 2,piVar7);
          FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(param_1[1] + 0x24),-1,0,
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
              FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(param_1[1] + 0x24),-1,0,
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
          FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(param_1[1] + 0x24),-1,0,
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
            FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(iVar3 + 0x24),-1,0,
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
          FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(param_1[1] + 0x24),-1,0,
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
          FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(param_1[1] + 0x24),-1,0,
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


// ===== FUN_00469990 @ 00469990

uint FUN_00469990(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int aiStack_1c [4];
  
  uVar1 = *(int *)(param_1 + 0x10) - 0x40;
  switch(uVar1) {
  case 0:
  case 1:
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x1c);
    uVar1 = *(uint *)(param_1 + 0x20);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + uVar1;
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
    if (7 < *(int *)(param_1 + 0x2c)) {
      uVar1 = FUN_00463da0(param_1);
    }
    break;
  case 2:
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x1c);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x20);
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 0xbe4);
    uVar1 = iVar2 / 3;
    if (iVar2 % 3 == 0) {
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
    }
    if (5 < *(int *)(param_1 + 0x2c)) {
      uVar1 = FUN_00463da0(param_1);
    }
    break;
  case 3:
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x1c);
    *(int *)(param_1 + 0x18) = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x2c) + 0x7070) + -0xc;
    uVar1 = *(uint *)(*(int *)(param_1 + 4) + 0xbe4) & 0x80000001;
    if ((int)uVar1 < 0) {
      uVar1 = (uVar1 - 1 | 0xfffffffe) + 1;
    }
    if (uVar1 == 0) {
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
    }
    if (7 < *(int *)(param_1 + 0x2c)) {
      uVar1 = FUN_00463da0(param_1);
    }
    break;
  case 4:
  case 5:
  case 9:
  case 10:
  case 0xd:
  case 0xe:
  case 0xf:
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x1c);
    uVar1 = *(uint *)(param_1 + 0x20);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + uVar1;
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 0xf;
    if (*(int *)(param_1 + 0x2c) == 0xff) {
      uVar1 = FUN_00463da0(param_1);
    }
    break;
  case 6:
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x1c);
    uVar1 = *(uint *)(param_1 + 0x20);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + uVar1;
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 0xf;
    if (*(int *)(param_1 + 0x2c) == 0xff) {
      uVar1 = FUN_00463da0(param_1);
    }
    break;
  case 7:
  case 8:
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 0xf;
    if (*(int *)(param_1 + 0x2c) == 0xff) {
      uVar1 = *(int *)(param_1 + 0x18) / 0x18;
      uVar3 = uVar1 & 0x80000001;
      if ((int)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
      }
      iVar2 = *(int *)(param_1 + 0x14) / 0x18;
      uVar3 = uVar3 + iVar2 & 0x80000001;
      if ((int)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
      }
      *(char *)(*(int *)(*(int *)(param_1 + 4) + 0x2c) + iVar2 * 0x400 + 4 + uVar1) =
           (char)(uVar3 << 4) + -0x19;
      iVar5 = 5;
      iVar2 = 2;
      uVar4 = *(undefined4 *)(*(int *)(param_1 + 4) + 0xbbc);
      FUN_0040ed94((*(int *)(param_1 + 0x14) / 0x18) * 0x18,(*(int *)(param_1 + 0x18) / 0x18) * 0x18
                   ,0x18,aiStack_1c,0x18);
      FUN_0046a118(0x49,0x14,0,*(int *)(*(int *)(param_1 + 4) + 0x24),aiStack_1c,uVar4,iVar2,iVar5);
      iVar2 = FUN_00402b64(2);
      FUN_0046a880(*(int *)(param_1 + 0x18),iVar2 + 0x17,*(int **)(param_1 + 4));
      uVar1 = FUN_00463da0(param_1);
    }
    break;
  case 0xb:
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 0xf;
    if (*(int *)(param_1 + 0x2c) == 0xff) {
      *(undefined1 *)
       (*(int *)(*(int *)(param_1 + 4) + 0x2c) + (*(int *)(param_1 + 0x14) / 0x18) * 0x400 + 4 +
       *(int *)(param_1 + 0x18) / 0x18) = 0xf2;
      FUN_0046a260(*(int *)(param_1 + 0x14) + 0xc,*(int *)(param_1 + 0x18) + 0xc,0x1e,'\x01',
                   *(int **)(param_1 + 4));
      uVar1 = FUN_00463da0(param_1);
    }
    break;
  case 0xc:
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x1c);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x20);
    uVar1 = *(uint *)(param_1 + 4);
    if (*(int *)(param_1 + 0x18) < *(int *)(uVar1 + 0xbe0) - *(int *)(uVar1 + 0xbc0)) {
      uVar1 = FUN_00463da0(param_1);
    }
    break;
  case 0x10:
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x1c);
    uVar1 = *(uint *)(param_1 + 0x20);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + uVar1;
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 5;
    if (*(int *)(param_1 + 0x2c) == 0xff) {
      uVar1 = FUN_00463da0(param_1);
    }
    break;
  case 0x11:
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
    iVar2 = FUN_00402b64(4);
    if (iVar2 == 0) {
      iVar2 = FUN_00402b64(3);
      *(int *)(param_1 + 0x14) = iVar2 + *(int *)(param_1 + 0x14) + -1;
    }
    uVar1 = FUN_00464c10(param_1);
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_00463da0(param_1);
    }
    break;
  case 0x12:
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x1c);
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    uVar1 = *(uint *)(param_1 + 0x20);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + uVar1;
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 0x19;
    if (*(int *)(param_1 + 0x2c) == 0xfa) {
      uVar1 = FUN_00463da0(param_1);
    }
    break;
  case 0x13:
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 0x19;
    if (*(int *)(param_1 + 0x2c) == 0xfa) {
      uVar1 = FUN_00463da0(param_1);
    }
  }
  return uVar1;
}


// ===== FUN_00469d18 @ 00469d18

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


// ===== FUN_00469e00 @ 00469e00

void FUN_00469e00(int *param_1,int param_2,int param_3,char param_4,int *param_5)

{
  int iVar1;
  int *piVar2;
  int local_14 [4];
  
  piVar2 = local_14;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = *param_5;
    param_5 = param_5 + 1;
    piVar2 = piVar2 + 1;
  }
  if (param_4 == '\0') {
    FUN_0045a69c(param_2,param_1,local_14,param_3);
  }
  else {
    FUN_0045a7e8(param_2,(int)param_1,local_14[0],0);
  }
  return;
}


// ===== FUN_00469e60 @ 00469e60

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
        FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',in_stack_00000004,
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
      FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',in_stack_00000004,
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
      FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',in_stack_00000004,
                   iVar5 + (in_stack_00000010 - in_stack_0000000c),iVar9,iVar4,iVar3,iVar10,puVar11)
      ;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


// ===== FUN_0046a118 @ 0046a118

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
        iVar6 = FUN_004635f4((int *)PTR_PTR_00463400/*"L4F"*/,'\x01',param_4,iVar5 + (param_8 - param_7),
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
          iVar6 = FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',param_4,iVar5 + (param_8 - param_7),
                               iVar4,iVar3,iVar2,iVar6,puVar8);
        }
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return iVar6;
}


// ===== FUN_0046a260 @ 0046a260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046a260(int param_1,int param_2,int param_3,char param_4,int *param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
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
  FUN_00404548((int)local_c78,(int)PTR_DAT_004633e0/*"ä3F"*/);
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
      FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',(int)local_c54,iVar2,iVar5,iVar9,iVar7,iVar4,
                   (undefined4 *)CONCAT22(uVar18,CONCAT11(uVar17,uVar16)));
      local_14 = local_14 + -1;
      fVar14 = in_ST3;
    } while (local_14 != 0);
  }
  for (puVar11 = *(undefined4 **)(local_c5c + 8); puVar11 != local_c54;
      puVar11 = (undefined4 *)puVar11[2]) {
    puVar6 = (undefined *)FUN_00402df0(puVar11);
    if ((puVar6 == PTR_PTR_004634d0) && ((int)puVar11[0xc] < 0x13)) {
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
      if ((float10)local_10 / (float10)_DAT_0046a864 < SQRT(local_c94 + in_ST1)) {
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
        FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',(int)local_c54,-1,0,puVar11[6] + -10,puVar11[5],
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
          if (SQRT(fVar15) < (float10)local_10 / (float10)_DAT_0046a87c) {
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
                FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',(int)local_c54,0,0,iVar7 * 0x18,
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
  FUN_00404428((int)local_c78,(int)PTR_DAT_004633e0/*"ä3F"*/);
  return;
}


// ===== FUN_0046a880 @ 0046a880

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
  FUN_00404548((int)local_c64,(int)PTR_DAT_004633e0/*"ä3F"*/);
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
  FUN_00404428((int)local_c64,(int)PTR_DAT_004633e0/*"ä3F"*/);
  return;
}


// ===== FUN_0046a944 @ 0046a944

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
  FUN_00404548((int)local_c68,(int)PTR_DAT_004633e0/*"ä3F"*/);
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
    FUN_00464c40((int *)PTR_PTR_004634d0,'\x01',local_c4c,iVar1,iVar4,iVar2,param_4,param_5,param_6,
                 param_7,param_3,puVar3);
    in_stack_fffff368 = param_4;
  }
  else if (param_3 - 0x10 < 0x10) {
    puStack_c78 = (undefined1 *)(aiStack_c34 + 0x30c);
    FUN_004635f4((int *)PTR_PTR_00463400/*"L4F"*/,'\x01',local_c50,param_4,param_5,param_6,param_7,param_3,
                 local_8);
    in_stack_fffff368 = param_4;
  }
  else if (param_3 - 0x20 < 0x20) {
    puStack_c78 = (undefined1 *)(aiStack_c34 + 0x30c);
    FUN_004635f4((int *)PTR_PTR_00463530/*"|5F"*/,'\x01',local_c54,param_4,param_5,param_6,param_7,param_3,
                 local_8);
    in_stack_fffff368 = param_4;
  }
  else {
    puStack_c78 = (undefined1 *)(aiStack_c34 + 0x30c);
    if (param_3 - 0x40 < 0x14) {
      puStack_c78 = (undefined1 *)(aiStack_c34 + 0x30c);
      FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',local_c44,param_4,param_5,param_6,param_7,param_3,
                   local_8);
      in_stack_fffff368 = param_4;
    }
  }
  *in_FS_OFFSET = in_stack_fffff368;
  FUN_00404428((int)local_c68,(int)PTR_DAT_004633e0/*"ä3F"*/);
  FUN_00403b8c((int *)&local_8);
  return;
}


// ===== FUN_0046aab4 @ 0046aab4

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


// ===== FUN_0046ab30 @ 0046ab30

undefined4 *
FUN_0046ab30(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,int *param_4,uint param_5,
            undefined4 param_6,uint param_7)

{
  uint uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  int aiStack_64 [2];
  byte abStack_5c [32];
  byte abStack_3c [32];
  int aiStack_1c [4];
  undefined4 *puStack_c;
  undefined4 *puStack_8;
  
  piVar5 = aiStack_1c;
  for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar5 = *param_4;
    param_4 = param_4 + 1;
    piVar5 = piVar5 + 1;
  }
  puStack_c = (undefined4 *)0x0;
  puStack_8 = param_1;
  do {
    do {
      do {
        do {
          param_1 = (undefined4 *)param_1[2];
          if (param_2 == param_1) {
            return puStack_c;
          }
          puVar2 = (undefined *)FUN_00402df0(param_1);
        } while (puVar2 != PTR_PTR_004634d0);
        FUN_00402c84(CONCAT22((short)((uint)param_3 >> 0x10),CONCAT11(0x20,(char)param_3)),param_7,
                     abStack_3c);
        uVar1 = param_1[4];
        bVar6 = uVar1 < 0xff;
        if (uVar1 < 0x100) {
          bVar6 = (abStack_3c[(int)uVar1 >> 3] >> (uVar1 & 7) & 1) != 0;
        }
      } while (!bVar6);
      FUN_00402c84(CONCAT22((short)((uint)param_6 >> 0x10),CONCAT11(0x20,(char)param_6)),param_5,
                   abStack_5c);
      uVar1 = param_1[0xc];
      bVar6 = uVar1 < 0xff;
      if (uVar1 < 0x100) {
        bVar6 = (abStack_5c[(int)uVar1 >> 3] >> (uVar1 & 7) & 1) != 0;
      }
    } while (!bVar6);
    FUN_0040ed60(param_1[5],param_1[6],aiStack_64);
    uVar3 = FUN_00445cc0(aiStack_64,aiStack_1c);
  } while ((char)uVar3 == '\0');
  return param_1;
}


// ===== FUN_0046abd8 @ 0046abd8

void FUN_0046abd8(int param_1,int param_2,int param_3,int *param_4,int param_5,undefined4 *param_6,
                 undefined4 *param_7)

{
  char cVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uStack_cac;
  undefined *puStack_ca8;
  undefined1 *puStack_ca4;
  undefined4 *puStack_c94;
  undefined4 *puStack_c90;
  undefined4 *puStack_c8c;
  undefined4 auStack_c88 [4];
  undefined4 *puStack_c78;
  undefined4 *puStack_c74;
  int aiStack_c70 [11];
  int iStack_c44;
  undefined4 *puStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  puStack_c94 = (undefined4 *)0x0;
  puStack_c90 = (undefined4 *)0x0;
  puStack_c8c = (undefined4 *)0x0;
  puStack_c78 = (undefined4 *)0x0;
  puStack_c74 = (undefined4 *)0x0;
  piVar6 = aiStack_c70;
  for (iVar4 = 0x318; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar6 = *param_4;
    param_4 = param_4 + 1;
    piVar6 = piVar6 + 1;
  }
  puStack_ca4 = (undefined1 *)0x46ac2f;
  iStack_c = param_3;
  uStack_8 = param_1;
  FUN_00404548((int)aiStack_c70,(int)PTR_DAT_004633e0/*"ä3F"*/);
  iVar4 = uStack_8;
  puStack_ca8 = &UNK_0046aede;
  uStack_cac = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_cac;
  puStack_10 = (undefined4 *)0x0;
  puStack_ca4 = (undefined1 *)((int)register0x00000010 + -4);
  FUN_0046a880(param_2,0x22,aiStack_c70);
  for (; ((puStack_10 == (undefined4 *)0x0 && (2 < iVar4)) && (iVar4 < 0x23d));
      iVar4 = iVar4 + iVar10 * 4) {
    uVar8 = FUN_00463230(iStack_c44,iVar4,param_2);
    puVar7 = param_7;
    if ((char)uVar8 != '\0') {
      puStack_10 = (undefined4 *)0x0;
      FUN_004084dc(iStack_c,(int *)&puStack_c74);
      iVar9 = 0x44;
      puVar7 = puStack_c74;
      iVar10 = FUN_0046aef4(iStack_c);
      iVar10 = (iVar4 / 0x18) * 0x18 + ((byte)((byte)iStack_c ^ 1) & 0x7f) * 0x18 + iVar10 * -6;
      iVar2 = FUN_00402b64(3);
      uVar8 = 0;
      FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',param_5,0,0,iVar2 + param_2 + -1,iVar10,iVar9,
                   puVar7);
      uVar5 = uStack_8 - iVar4 >> 0x1f;
      FUN_004084dc((uStack_8 - iVar4 ^ uVar5) - uVar5,(int *)&puStack_c78);
      iVar10 = 0x45;
      puVar7 = puStack_c78;
      iVar4 = FUN_00445cb8(uStack_8,iVar4);
      FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',param_5,0,0,param_2,iVar4,iVar10,puVar7);
      FUN_0046a880(param_2,0x23,aiStack_c70);
      goto LAB_0046ae9f;
    }
    for (; puVar7 != param_6; puVar7 = (undefined4 *)puVar7[2]) {
      FUN_0040ed78(iVar4,param_2 + -2,iVar4 + 8,auStack_c88,param_2 + 2);
      cVar1 = FUN_00464a98((int)puVar7,auStack_c88);
      if ((cVar1 != '\0') &&
         ((puVar3 = (undefined *)FUN_00402df0(puVar7), puVar3 != PTR_PTR_004634d0 ||
          (2 < puVar7[0xc] - 0x13)))) {
        puStack_10 = puVar7;
        FUN_004084dc(iStack_c,(int *)&puStack_c8c);
        iVar9 = 0x44;
        puVar7 = puStack_c8c;
        iVar10 = FUN_0046aef4(iStack_c);
        iVar2 = iVar4 + iVar10 * -6;
        iVar10 = FUN_00402b64(3);
        uVar8 = 0;
        FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',param_5,0,0,iVar10 + param_2 + -1,iVar2,iVar9,
                     puVar7);
        uVar5 = uStack_8 - iVar4 >> 0x1f;
        FUN_004084dc((uStack_8 - iVar4 ^ uVar5) - uVar5,(int *)&puStack_c90);
        iVar10 = 0x45;
        puVar7 = puStack_c90;
        iVar4 = FUN_00445cb8(uStack_8,iVar4);
        FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',param_5,0,0,param_2,iVar4,iVar10,puVar7);
        FUN_0046a880(param_2,0x23,aiStack_c70);
        goto LAB_0046ae9f;
      }
    }
    iVar10 = FUN_0046aef4(iStack_c);
  }
  uVar5 = uStack_8 - iVar4 >> 0x1f;
  FUN_004084dc((uStack_8 - iVar4 ^ uVar5) - uVar5,(int *)&puStack_c94);
  iVar10 = 0x45;
  puVar7 = puStack_c94;
  iVar4 = FUN_00445cb8(uStack_8,iVar4);
  uVar8 = 0;
  FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',param_5,0,0,param_2,iVar4,iVar10,puVar7);
LAB_0046ae9f:
  *in_FS_OFFSET = uVar8;
  FUN_00403bb0((int *)&puStack_c94,3);
  FUN_00403bb0((int *)&puStack_c78,2);
  FUN_00404428((int)aiStack_c70,(int)PTR_DAT_004633e0/*"ä3F"*/);
  return;
}


// ===== FUN_0046aef4 @ 0046aef4

undefined4 FUN_0046aef4(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  return 1;
}


// ===== FUN_0046af04 @ 0046af04

undefined4 FUN_0046af04(int param_1)

{
  if (param_1 == 0) {
    return 1;
  }
  return 0;
}


// ===== FUN_0046af14 @ 0046af14

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046af14(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00481494 = _DAT_00481494 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


// ===== FUN_0046b6d4 @ 0046b6d4

int * FUN_0046b6d4(int *param_1,char param_2,int *param_3)

{
  byte bVar1;
  int *extraout_ECX;
  char extraout_DL;
  char cVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004031e8((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_0042d5ac(param_1,'\0',param_3);
  param_1[0x10] = DAT_0046b7bc | param_1[0x10];
  FUN_0046b838((int)param_1);
  *(undefined2 *)(param_1 + 0xa2) = DAT_0046b7c0;
  *(undefined2 *)((int)param_1 + 0x28a) = DAT_0046b7c0;
  *(undefined2 *)(param_1 + 0xa3) = DAT_0046b7c0;
  bVar1 = 0;
  do {
    uVar3 = (uint)bVar1;
    *(undefined1 *)(param_1 + uVar3 * 4 + 0x7e) = 1;
    *(undefined1 *)((int)param_1 + uVar3 * 0x10 + 0x1f9) = 1;
    *(undefined1 *)((int)param_1 + uVar3 * 0x10 + 0x1fa) = 1;
    *(undefined1 *)((int)param_1 + uVar3 * 0x10 + 0x1fb) = 0;
    bVar1 = bVar1 + 1;
  } while (bVar1 != 9);
  FUN_00425644(param_1,0xf0);
  FUN_00425664(param_1,0x1e);
  *(undefined1 *)(param_1 + 0xb2) = 0;
  *(undefined1 *)(param_1 + 0xc1) = 1;
  *(undefined1 *)((int)param_1 + 0x305) = 0;
  *(undefined1 *)((int)param_1 + 0x306) = 1;
  *(undefined1 *)(param_1 + 0xb7) = 0;
  FUN_0042c000((int)param_1,'\x01');
  if (cVar2 != '\0') {
    FUN_00403240(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


// ===== FUN_0046b838 @ 0046b838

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
      piVar1 = FUN_0041e190((int *)PTR_PTR_004180d0,'\x01',uVar4);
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


// ===== FUN_0046b9a8 @ 0046b9a8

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


// ===== FUN_0046ba4c @ 0046ba4c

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


// ===== FUN_0046bc10 @ 0046bc10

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


// ===== FUN_0046bf80 @ 0046bf80

void FUN_0046bf80(int param_1,undefined1 param_2)

{
  switch(param_2) {
  case 0:
    *(ushort *)(param_1 + 0x28e) = ~DAT_0046c1a0 & *(ushort *)(param_1 + 0x28e);
    *(ushort *)(param_1 + 0x28e) = DAT_0046c1a4 | *(ushort *)(param_1 + 0x28e);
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
    *(ushort *)(param_1 + 0x28e) = ~DAT_0046c1a4 & *(ushort *)(param_1 + 0x28e);
    return;
  case 3:
    if (*(char *)(param_1 + 0x2cb) != '\0') {
      *(ushort *)(param_1 + 0x28e) = *(ushort *)(param_1 + 0x28e) | 1;
    }
    if (*(char *)(param_1 + 0x2ce) != '\0') {
      *(ushort *)(param_1 + 0x28e) = *(ushort *)(param_1 + 0x28e) | 0x80;
    }
    *(ushort *)(param_1 + 0x28e) = ~DAT_0046c1a4 & *(ushort *)(param_1 + 0x28e);
    return;
  case 4:
    if (*(char *)(param_1 + 0x2cb) != '\0') {
      *(ushort *)(param_1 + 0x28e) = *(ushort *)(param_1 + 0x28e) | 1;
    }
    if (*(char *)(param_1 + 0x2ce) != '\0') {
      *(ushort *)(param_1 + 0x28e) = *(ushort *)(param_1 + 0x28e) | 0x80;
    }
    *(ushort *)(param_1 + 0x28e) = ~DAT_0046c1a4 & *(ushort *)(param_1 + 0x28e);
    return;
  case 5:
    if (*(char *)(param_1 + 0x2cb) != '\0') {
      *(ushort *)(param_1 + 0x28e) = *(ushort *)(param_1 + 0x28e) | 1;
    }
    if (*(char *)(param_1 + 0x2ce) != '\0') {
      *(ushort *)(param_1 + 0x28e) = *(ushort *)(param_1 + 0x28e) | 0x80;
    }
    *(ushort *)(param_1 + 0x28e) = ~DAT_0046c1a4 & *(ushort *)(param_1 + 0x28e);
    return;
  case 6:
    if (*(char *)(param_1 + 0x2cb) != '\0') {
      *(ushort *)(param_1 + 0x28e) = *(ushort *)(param_1 + 0x28e) | 1;
    }
    if (*(char *)(param_1 + 0x2ce) != '\0') {
      *(ushort *)(param_1 + 0x28e) = *(ushort *)(param_1 + 0x28e) | 0x80;
    }
    *(ushort *)(param_1 + 0x28e) = ~DAT_0046c1a4 & *(ushort *)(param_1 + 0x28e);
    return;
  case 7:
    *(ushort *)(param_1 + 0x28e) = ~DAT_0046c1a0 & *(ushort *)(param_1 + 0x28e);
    *(ushort *)(param_1 + 0x28e) = DAT_0046c1a4 | *(ushort *)(param_1 + 0x28e);
    return;
  case 8:
    if (*(char *)(param_1 + 0x2cb) != '\0') {
      *(ushort *)(param_1 + 0x28e) = *(ushort *)(param_1 + 0x28e) | 1;
    }
    if (*(char *)(param_1 + 0x2ce) != '\0') {
      *(ushort *)(param_1 + 0x28e) = *(ushort *)(param_1 + 0x28e) | 0x80;
    }
    *(ushort *)(param_1 + 0x28e) = ~DAT_0046c1a4 & *(ushort *)(param_1 + 0x28e);
  }
  return;
}


// ===== FUN_0046c610 @ 0046c610

void FUN_0046c610(int param_1)

{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x2c9) == '\0') {
    piVar1 = FUN_0040ab9c((int *)PTR_DAT_0046b0ec/*"8±F"*/,'\x01',(undefined4 *)PTR_PTR_0047df10/*",Ï@"*/);
    FUN_00403640(piVar1);
  }
  return;
}


// ===== FUN_0046c700 @ 0046c700

/* WARNING: Instruction at (ram,0x0046c77b) overlaps instruction at (ram,0x0046c77a)
    */

void FUN_0046c700(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined2 param_6,int param_7,int param_8)

{
  char *pcVar1;
  longlong lVar2;
  undefined1 uVar3;
  char cVar4;
  undefined *puVar5;
  int iVar6;
  MCIERROR MVar7;
  int *piVar8;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  int unaff_EBX;
  int *unaff_ESI;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000000;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_14;
  int *piStack_8;
  
  pcVar1 = (char *)((int)unaff_ESI + 0x69);
  *pcVar1 = *pcVar1 + (char)param_2;
  out(*unaff_ESI,(short)param_2);
  lVar2 = (longlong)*(int *)((int)in_FS_OFFSET + unaff_EBX + 100) * 0x57000000;
  piStack_8 = param_2;
  if ((int)lVar2 == lVar2 && *pcVar1 != '\0') {
    if (param_7 == -1) {
      in_stack_00000000 = *param_2 * -0x74ab0000;
      uVar3 = in(param_6);
      unaff_ESI = (int *)CONCAT31((int3)((uint)param_8 >> 8),uVar3);
      uStack_14 = param_5;
      *(undefined4 *)(in_stack_00000000 + -0x28) = 0;
      puStack_20 = &LAB_0046c967;
      uStack_24 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_24;
      puStack_1c = (undefined1 *)in_stack_00000000;
      FUN_00402b44((undefined4 *)(in_stack_00000000 + -0x14),0x14,0);
      if (*(char *)((int)unaff_ESI + 0x2c9) != '\0') {
        FUN_0046c97c(unaff_ESI,extraout_EDX,extraout_ECX);
      }
    }
    else {
      in_stack_00000000 = in_stack_00000000 + 1;
    }
    *(undefined4 *)(in_stack_00000000 + -0x14) = 0;
    *(undefined **)(in_stack_00000000 + -0xc) = (&PTR_DAT_0047dda0/*"¨ÆF"*/)[*(byte *)(unaff_ESI + 0xb7)];
    puVar5 = FUN_00403fd0((undefined *)unaff_ESI[0xc0]);
    *(undefined **)(in_stack_00000000 + -8) = puVar5;
    param_8 = 0;
  }
  else {
    *(int *)(param_7 + -0x3fcc07bb) = *(int *)(param_7 + -0x3fcc07bb) + -1;
  }
  unaff_ESI[0xb4] = param_8;
  if (*(char *)((int)unaff_ESI + 0x2d6) == '\0') {
    unaff_ESI[0xb4] = 2;
  }
  else {
    if ((char)unaff_ESI[0xb5] != '\0') {
      unaff_ESI[0xb4] = 2;
    }
    *(undefined1 *)((int)unaff_ESI + 0x2d6) = 0;
  }
  if (*(char *)((int)unaff_ESI + 0x2d7) != '\0') {
    if (*(char *)((int)unaff_ESI + 0x2d5) != '\0') {
      unaff_ESI[0xb4] = unaff_ESI[0xb4] | 1;
    }
    *(undefined1 *)((int)unaff_ESI + 0x2d7) = 0;
  }
  if ((char)unaff_ESI[0xb7] == '\0') {
    unaff_ESI[0xb4] = unaff_ESI[0xb4] | 0x200;
  }
  else {
    unaff_ESI[0xb4] = unaff_ESI[0xb4] | 0x2000;
  }
  if (*(char *)((int)unaff_ESI + 0x307) != '\0') {
    unaff_ESI[0xb4] = unaff_ESI[0xb4] | 0x100;
  }
  iVar6 = FUN_0042bdd4(unaff_ESI);
  *(int *)(in_stack_00000000 + -0x14) = iVar6;
  MVar7 = mciSendCommandA(0,0x803,unaff_ESI[0xb4],in_stack_00000000 - 0x14);
  unaff_ESI[0xbb] = MVar7;
  if (MVar7 == 0) {
    *(undefined1 *)((int)unaff_ESI + 0x2c9) = 1;
    *(undefined2 *)((int)unaff_ESI + 0x2da) = *(undefined2 *)(in_stack_00000000 + -0x10);
    iVar6 = FUN_0046d7b8((int)unaff_ESI);
    unaff_ESI[0xba] = iVar6 / 10;
    FUN_0046d620((int)unaff_ESI);
    if (*(char *)((int)unaff_ESI + 0x2cf) != '\0') {
      FUN_0046d4b4((int)unaff_ESI,(int *)unaff_ESI[0xbd]);
      FUN_0046d5c8((int)unaff_ESI,(undefined4 *)(in_stack_00000000 + -0x24));
      unaff_ESI[0xbe] = *(int *)(in_stack_00000000 + -0x1c) - *(int *)(in_stack_00000000 + -0x24);
      unaff_ESI[0xbf] = *(int *)(in_stack_00000000 + -0x18) - *(int *)(in_stack_00000000 + -0x20);
    }
    if (((char)unaff_ESI[0xb7] == '\x02') || ((char)unaff_ESI[0xb7] == '\v')) {
      FUN_0046d478((int)unaff_ESI,10);
    }
    *(undefined2 *)((int)unaff_ESI + 0x28e) = DAT_0046c974;
    if ((char)unaff_ESI[0xb3] != '\0') {
      *(ushort *)((int)unaff_ESI + 0x28e) = DAT_0046c978 | *(ushort *)((int)unaff_ESI + 0x28e);
    }
    if (*(char *)((int)unaff_ESI + 0x2cb) != '\0') {
      *(ushort *)((int)unaff_ESI + 0x28e) = *(ushort *)((int)unaff_ESI + 0x28e) | 1;
    }
    if (*(char *)((int)unaff_ESI + 0x2ce) != '\0') {
      *(ushort *)((int)unaff_ESI + 0x28e) = *(ushort *)((int)unaff_ESI + 0x28e) | 0x80;
    }
    if (*(char *)((int)unaff_ESI + 0x2cd) != '\0') {
      *(ushort *)((int)unaff_ESI + 0x28e) = *(ushort *)((int)unaff_ESI + 0x28e) | 0x100;
    }
    cVar4 = FUN_0046d848((int)unaff_ESI);
    if (cVar4 == '\x02') {
      FUN_00403084(unaff_ESI,0,extraout_ECX_00);
    }
    FUN_0046ba4c(unaff_ESI);
  }
  else {
    FUN_0046d914((int)unaff_ESI,(int *)(in_stack_00000000 + -0x28));
    piVar8 = FUN_0040aae0((int *)PTR_DAT_0046b0ec/*"8±F"*/,'\x01',*(undefined4 **)(in_stack_00000000 + -0x28)
                         );
    FUN_00403640(piVar8);
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &LAB_0046c96e;
  puStack_20 = (undefined1 *)0x46c966;
  FUN_00403b8c((int *)(in_stack_00000000 + -0x28));
  return;
}


// ===== FUN_0046c71c @ 0046c71c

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
    *(undefined2 *)((int)param_1 + 0x28e) = DAT_0046c974;
    if ((char)param_1[0xb3] != '\0') {
      *(ushort *)((int)param_1 + 0x28e) = DAT_0046c978 | *(ushort *)((int)param_1 + 0x28e);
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
    piVar3 = FUN_0040aae0((int *)PTR_DAT_0046b0ec/*"8±F"*/,'\x01',local_2c);
    FUN_00403640(piVar3);
  }
  *in_FS_OFFSET = uStack_40;
  puStack_38 = &LAB_0046c96e;
  puStack_3c = (undefined1 *)0x46c966;
  FUN_00403b8c((int *)&local_2c);
  return;
}


// ===== FUN_0046c97c @ 0046c97c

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
      *(undefined2 *)((int)param_1 + 0x28e) = DAT_0046ca40;
      FUN_0046ba4c(param_1);
    }
  }
  return;
}


// ===== FUN_0046ca44 @ 0046ca44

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


// ===== FUN_0046cc2c @ 0046cc2c

void FUN_0046cc2c(int *param_1,undefined4 param_2,int param_3)

{
  MCIERROR MVar1;
  int local_8;
  
  local_8 = param_3;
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
  local_8 = FUN_0042bdd4(param_1);
  MVar1 = mciSendCommandA((uint)*(ushort *)((int)param_1 + 0x2da),0x808,param_1[0xb4],
                          (DWORD_PTR)&local_8);
  param_1[0xbb] = MVar1;
  return;
}


// ===== FUN_0046ce54 @ 0046ce54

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


// ===== FUN_0046d3ec @ 0046d3ec

void FUN_0046d3ec(int param_1)

{
  undefined1 auStack_c [8];
  
  FUN_0046c610(param_1);
  mciSendCommandA((uint)*(ushort *)(param_1 + 0x2da),0x807,0x102,(DWORD_PTR)auStack_c);
  return;
}


// ===== FUN_0046d418 @ 0046d418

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


// ===== FUN_0046d450 @ 0046d450

void FUN_0046d450(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x2e4)) {
    *(int *)(param_1 + 0x2e4) = param_2;
  }
  *(undefined1 *)(param_1 + 0x2d8) = 1;
  return;
}


// ===== FUN_0046d478 @ 0046d478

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


// ===== FUN_0046d4b4 @ 0046d4b4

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


// ===== FUN_0046d57c @ 0046d57c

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


// ===== FUN_0046d5c8 @ 0046d5c8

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


// ===== FUN_0046d620 @ 0046d620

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


// ===== FUN_0046d7b8 @ 0046d7b8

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


// ===== FUN_0046d800 @ 0046d800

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


// ===== FUN_0046d848 @ 0046d848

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


// ===== FUN_0046d88c @ 0046d88c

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


// ===== FUN_0046d8cc @ 0046d8cc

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


// ===== FUN_0046d914 @ 0046d914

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


// ===== FUN_0046d964 @ 0046d964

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


// ===== FUN_0046dcc8 @ 0046dcc8

void FUN_0046dcc8(int param_1,char param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *extraout_ECX;
  undefined1 extraout_DL;
  int unaff_EBX;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar6;
  int *piVar7;
  uint *puVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined4 **ppuVar11;
  uint *puVar12;
  int *piVar13;
  undefined *puVar14;
  char *pcVar15;
  uint *local_38;
  uint *local_34;
  uint *local_30;
  uint *in_stack_ffffffd4;
  undefined4 *in_stack_ffffffd8;
  undefined4 *local_24;
  undefined4 *local_20;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_8 = 9;
  do {
    local_c = (undefined4 *)0x0;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  LOCK();
  puVar10 = (undefined4 *)0x0;
  UNLOCK();
  uVar6 = 0;
  if (param_2 != '\0') {
    local_30 = (uint *)0x46dcea;
    param_1 = FUN_004031e8(param_1,param_2,0,in_stack_ffffffd4,in_stack_ffffffd8);
    puVar10 = extraout_ECX;
    uVar6 = extraout_DL;
  }
  local_8 = CONCAT13(uVar6,(undefined3)local_8);
  local_30 = (uint *)0x46dcfa;
  local_c = puVar10;
  FUN_00403fc0((int)puVar10);
  local_34 = (uint *)&LAB_0046df8c;
  local_38 = (uint *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_38;
  local_30 = (uint *)((int)register0x00000010 + -4);
  piVar1 = FUN_00462780((int *)PTR_DAT_00462704/*"P'F"*/,'\x01',local_c);
  pcVar15 = "Unbenannte Karte";
  piVar7 = (int *)((int)register0x00000010 + -0x18);
  FUN_00462be0((int)piVar1,&DAT_0046dfe8/*"Info"*/,(uint *)"Title",piVar7,(undefined4 *)"Unbenannte Karte");
  FUN_00403be0((int *)(param_1 + 4),unaff_ESI);
  puVar14 = (undefined *)0x0;
  piVar13 = (int *)((int)register0x00000010 + -0x1c);
  FUN_00462be0((int)piVar1,&DAT_0046dfe8/*"Info"*/,(uint *)"Skill",piVar13,(undefined4 *)0x0);
  FUN_00403be0((int *)(param_1 + 8),unaff_EDI);
  puVar12 = (uint *)0x0;
  ppuVar11 = &local_20;
  FUN_00462be0((int)piVar1,&DAT_0046dfe8/*"Info"*/,(uint *)&DAT_0046e008/*"Desc"*/,(int *)ppuVar11,(undefined4 *)0x0);
  FUN_00403be0((int *)(param_1 + 0xc),local_20);
  FUN_00462be0((int)piVar1,&DAT_0046dfe8/*"Info"*/,(uint *)"Theme",(int *)&local_24,(undefined4 *)"Ritter");
  FUN_00403be0((int *)(param_1 + 0x10),local_24);
  FUN_00462be0((int)piVar1,&DAT_0046dfe8/*"Info"*/,(uint *)"Author",(int *)((int)register0x00000010 + -0x28),
               (undefined4 *)"Anonym, email@adresse");
  FUN_00403be0((int *)(param_1 + 0x28),in_stack_ffffffd8);
  uVar2 = FUN_00462d04((int)piVar1,&DAT_0046e07c/*"Map"*/,(uint *)"StarsGoal",100);
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  iVar5 = 0;
  local_10 = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  while( true ) {
    puVar10 = (undefined4 *)0x0;
    piVar4 = (int *)((int)register0x00000010 + -0x14);
    FUN_004084dc(iVar5,(int *)((int)register0x00000010 + -0x2c));
    FUN_00462be0((int)piVar1,"Objects",in_stack_ffffffd4,piVar4,puVar10);
    uVar6 = unaff_EBX == 0;
    if ((bool)uVar6) break;
    FUN_00404014(unaff_EBX,1,2,(int *)&local_30);
    puVar8 = local_30;
    FUN_00408540(0x2c,2,(int *)&local_34);
    FUN_00403f1c(puVar8,local_34);
    if ((bool)uVar6) {
      *(undefined1 *)(param_1 + 0x20) = 1;
      pcVar9 = "0|Carolin";
      piVar4 = (int *)((int)register0x00000010 + -0x14);
      FUN_004084dc(iVar5,(int *)&local_38);
      FUN_00403e14((int *)&local_38,(undefined4 *)&DAT_0046e0ac/*"Y"*/);
      FUN_00462be0((int)piVar1,"Objects",local_38,piVar4,(undefined4 *)pcVar9);
      iVar3 = FUN_00403e0c(unaff_EBX);
      if (iVar3 < 3) {
        FUN_00403be0((int *)(param_1 + 0x24),(undefined4 *)"Carolin");
      }
      else {
        piVar4 = (int *)(param_1 + 0x24);
        iVar3 = FUN_00403e0c(unaff_EBX);
        FUN_00404014(unaff_EBX,3,iVar3 - 2,piVar4);
      }
      local_10 = local_10 + 1;
    }
    iVar5 = iVar5 + 1;
  }
  if (1 < local_10) {
    FUN_004084dc(local_10,(int *)((int)register0x00000010 + -0x3c));
    FUN_00403e58((int *)(param_1 + 0x24),(undefined4 *)pcVar15,(undefined4 *)" Gefangene");
  }
  FUN_00403be0((int *)(param_1 + 0x14),local_c);
  FUN_004028a8(0,(int *)((int)register0x00000010 + -0x44));
  FUN_004088a4(puVar14,(int *)((int)register0x00000010 + -0x40));
  FUN_00403e14((int *)((int)register0x00000010 + -0x40),(undefined4 *)"\\PeterM.ini");
  piVar4 = FUN_00462780((int *)PTR_DAT_00462704/*"P'F"*/,'\x01',piVar7);
  puVar10 = (undefined4 *)&DAT_0046e0f0/*"Ungültig :("*/;
  piVar7 = (int *)((int)register0x00000010 + -0x48);
  FUN_00408980(*(undefined **)(param_1 + 0x14),(int *)((int)register0x00000010 + -0x50));
  FUN_00408900((undefined *)ppuVar11,(int *)((int)register0x00000010 + -0x4c));
  FUN_00462be0((int)piVar4,"Hiscore",puVar12,piVar7,puVar10);
  uVar2 = FUN_0047cbc4((int)piVar13);
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  FUN_00402ea8(piVar4);
  FUN_00402ea8(piVar1);
  *in_FS_OFFSET = piVar7;
  FUN_00403bb0((int *)((int)register0x00000010 + -0x50),0x10);
  FUN_00403b8c((int *)&local_c);
  return;
}


// ===== FUN_0046e10c @ 0046e10c

/* WARNING: Removing unreachable block (ram,0x0046e3eb) */

void FUN_0046e10c(int param_1,int param_2,undefined4 param_3,int param_4,int *param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  int *unaff_EDI;
  int *in_FS_OFFSET;
  int *piVar4;
  byte bVar5;
  char *pcVar6;
  byte bVar7;
  char *pcVar8;
  int iVar9;
  undefined *puVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int local_2c;
  undefined1 *local_28;
  undefined1 *local_24;
  int aiStack_10 [3];
  
  local_24 = (undefined1 *)(aiStack_10 + 3);
  iVar3 = 7;
  do {
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  LOCK();
  UNLOCK();
  local_28 = &LAB_0046e432;
  local_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&local_2c;
  FUN_0040ed94(0,param_2,0x277,aiStack_10 + -2,1);
  piVar4 = aiStack_10 + -2;
  FUN_00454210(param_5,0x3000);
  FUN_00455324(param_5,piVar4);
  iVar3 = param_6;
  if (*(int *)(param_1 + 0x1c) < 0) {
    piVar13 = (int *)0xff;
    iVar12 = 0;
    piVar4 = param_5;
    FUN_00403e58((int *)&local_24,*(undefined4 **)(param_1 + 4),
                 (undefined4 *)" (noch nicht geschafft)");
    FUN_00469d18((int)local_24,5,param_2 + 7,iVar12,piVar4,iVar3,(byte)piVar13);
    bVar5 = (byte)piVar4;
  }
  else {
    piVar13 = (int *)0xff;
    iVar12 = 0;
    uVar1 = *(undefined4 *)(param_1 + 4);
    puVar10 = &DAT_0046e44c/*" ("*/;
    piVar4 = param_5;
    FUN_004084dc(*(undefined4 *)(param_1 + 0x1c),aiStack_10 + -4);
    bVar5 = (byte)piVar4;
    pcVar8 = " Punkte)";
    FUN_00403ecc(aiStack_10 + -3,4);
    FUN_00469d18(unaff_ESI,5,param_2 + 7,(int)pcVar8,unaff_EDI,(int)puVar10,(byte)uVar1);
  }
  iVar9 = 0;
  piVar4 = param_5;
  iVar11 = param_6;
  iVar2 = FUN_00403e0c(*(int *)(param_1 + 8));
  FUN_00469d18(*(int *)(param_1 + 8),iVar2 * -9 + 0x272,param_2 + 7,iVar9,piVar4,iVar11,0xff);
  FUN_00469d18(*(int *)(param_1 + 0xc),5,param_2 + 0x1e,param_4,param_5,param_6,0xc0);
  if ((*(int *)(param_1 + 0x18) == 0) && (*(char *)(param_1 + 0x20) == '\0')) {
    FUN_00469d18(0x46e48c,5,param_2 + 0x35,param_4,param_5,param_6,0x80);
  }
  if ((*(int *)(param_1 + 0x18) == 0) && (*(char *)(param_1 + 0x20) != '\0')) {
    pcVar6 = "Ziel: ";
    piVar4 = *(int **)(param_1 + 0x24);
    pcVar8 = " retten";
    iVar2 = param_4;
    FUN_00403ecc((int *)&local_28,3);
    FUN_00469d18((int)local_28,5,param_2 + 0x35,(int)pcVar8,piVar4,(int)pcVar6,(byte)iVar2);
  }
  if ((*(int *)(param_1 + 0x18) != 0) && (*(char *)(param_1 + 0x20) == '\0')) {
    pcVar6 = "Ziel: ";
    iVar2 = param_4;
    FUN_004084dc(*(undefined4 *)(param_1 + 0x18),aiStack_10 + -8);
    bVar7 = (byte)iVar2;
    pcVar8 = " Sterne einsammeln";
    FUN_00403ecc(&local_2c,3);
    FUN_00469d18(local_2c,5,param_2 + 0x35,(int)pcVar8,piVar13,(int)pcVar6,bVar7);
  }
  if ((*(int *)(param_1 + 0x18) != 0) && (*(char *)(param_1 + 0x20) != '\0')) {
    FUN_004084dc(*(undefined4 *)(param_1 + 0x18),aiStack_10 + -10);
    pcVar6 = " Sterne einsammeln und ";
    piVar4 = *(int **)(param_1 + 0x24);
    pcVar8 = " retten";
    FUN_00403ecc(aiStack_10 + -9,5);
    FUN_00469d18(iVar3,5,param_2 + 0x35,(int)pcVar8,piVar4,(int)pcVar6,bVar5);
  }
  bVar5 = 0x80;
  iVar3 = param_4;
  piVar4 = param_5;
  iVar2 = param_6;
  FUN_00403e58(aiStack_10 + -0xb,(undefined4 *)"Thema: ",*(undefined4 **)(param_1 + 0x10));
  iVar12 = FUN_00403e0c(iVar12);
  iVar12 = iVar12 * -9 + 0x272;
  FUN_00403e58(aiStack_10 + -0xc,(undefined4 *)"Thema: ",*(undefined4 **)(param_1 + 0x10));
  FUN_00469d18(0xff,iVar12,param_2 + 0x35,iVar3,piVar4,iVar2,bVar5);
  bVar5 = 0x50;
  piVar4 = param_5;
  FUN_00403e58(aiStack_10 + -0xd,(undefined4 *)&DAT_0046e514/*"Von "*/,*(undefined4 **)(param_1 + 0x28));
  FUN_00469d18(iVar11,5,param_2 + 0x4c,param_4,piVar4,param_6,bVar5);
  FUN_0040ed94(0,param_2 + 99,0x277,aiStack_10 + -2,1);
  piVar4 = aiStack_10 + -2;
  FUN_00454210(param_5,0x6000);
  FUN_00455324(param_5,piVar4);
  *in_FS_OFFSET = param_4;
  FUN_00403bb0(aiStack_10 + -0xd,0xb);
  return;
}


// ===== FUN_0046e51c @ 0046e51c

void FUN_0046e51c(int param_1)

{
  char *lpBuffer;
  int *piVar1;
  undefined4 uVar2;
  DWORD DVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 *in_FS_OFFSET;
  undefined *local_1b4;
  undefined4 *local_1b0;
  undefined *local_1ac;
  int local_1a8;
  int local_1a4;
  undefined *local_1a0;
  int local_19c;
  int local_198;
  undefined *local_194;
  undefined *local_190;
  undefined4 *local_18c;
  int local_188;
  undefined *local_184;
  int local_180;
  undefined4 *local_17c;
  int local_178;
  undefined *local_174;
  undefined4 *local_170;
  undefined4 *local_16c;
  int local_168;
  undefined1 local_164 [4];
  int local_160;
  WORD local_15c [6];
  undefined4 local_150;
  undefined4 uStackY_110;
  undefined4 uStackY_10c;
  undefined *puStackY_108;
  undefined *puStackY_104;
  undefined4 uStackY_100;
  undefined *puStackY_fc;
  undefined1 *puStackY_f8;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  
  iVar4 = 0x36;
  do {
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puStack_1c = (undefined1 *)0x46e541;
  FUN_0040435c((int)local_15c,(int)PTR_DAT_00407618);
  puStack_20 = &LAB_0046ebf1;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_1c = (undefined1 *)((int)register0x00000010 + -4);
  ShowCursor(0);
  lpBuffer = (char *)FUN_004026d8(0x81);
  GetTempPathA(0x80,lpBuffer);
  FUN_00403d44((int *)(param_1 + 0x324),lpBuffer);
  FUN_004026f0((int)lpBuffer);
  piVar1 = (int *)FUN_00402e78((int *)PTR_PTR_0040e3b0/*"üã@"*/,'\x01',extraout_ECX);
  *(int **)(param_1 + 0x328) = piVar1;
  FUN_004096cc();
  func_0x0040a2c4(local_164);
  FUN_00403ecc(&local_160,3);
  (**(code **)(*piVar1 + 0x34))(piVar1,local_160);
  FUN_00403d44((int *)&local_16c,*(char **)PTR_DAT_0047e030/*",ðG"*/);
  FUN_00403e58(&local_168,(undefined4 *)"Kommandozeile: ",local_16c);
  (**(code **)(**(int **)(param_1 + 0x328) + 0x34))(*(int **)(param_1 + 0x328),local_168);
  (**(code **)(**(int **)(param_1 + 0x328) + 0x34))(*(int **)(param_1 + 0x328),0);
  (**(code **)(**(int **)(param_1 + 0x328) + 0x34))(*(int **)(param_1 + 0x328),0);
  (**(code **)(**(int **)(param_1 + 0x328) + 0x34))
            (*(int **)(param_1 + 0x328),"Spiel gestartet. Version: Final.");
  FUN_004028a8(0,(int *)&local_174);
  FUN_004088a4(local_174,(int *)&local_170);
  FUN_00403e14((int *)&local_170,(undefined4 *)"\\PeterM.ini");
  piVar1 = FUN_00462780((int *)PTR_DAT_00462704/*"P'F"*/,'\x01',local_170);
  iVar4 = FUN_00462d04((int)piVar1,"Options",(uint *)"RefreshInterval",0x2d);
  FUN_00446318(*(int *)(param_1 + 0x304),iVar4);
  uVar2 = FUN_00462d04((int)piVar1,"Options",(uint *)"Music",1);
  *(undefined4 *)(param_1 + 0xefc) = uVar2;
  *(undefined4 *)(param_1 + 0xfbc) = *(undefined4 *)(param_1 + 0xefc);
  uVar2 = FUN_00462d04((int)piVar1,"Options",(uint *)"Effects",100);
  *(undefined4 *)(param_1 + 0xf00) = uVar2;
  iVar4 = FUN_00445cb0(*(int *)(param_1 + 0xf00),0);
  iVar4 = FUN_00445cb8(iVar4,0xfa);
  *(int *)(param_1 + 0xf00) = iVar4;
  uVar2 = FUN_00462d04((int)piVar1,"Options",(uint *)"Quality",1);
  *(undefined4 *)(param_1 + 0xf08) = uVar2;
  uVar2 = FUN_00462d04((int)piVar1,"Options",(uint *)"EffectsDistance",800);
  *(undefined4 *)(param_1 + 0xf04) = uVar2;
  uVar2 = FUN_00462d04((int)piVar1,"Options",(uint *)"Blood",0);
  *(undefined4 *)(param_1 + 0xf0c) = uVar2;
  uVar2 = FUN_00462d04((int)piVar1,"Options",(uint *)"OldJumping",0);
  *(undefined4 *)(param_1 + 0xf10) = uVar2;
  uVar2 = FUN_00462d04((int)piVar1,"Options",(uint *)"IHateFuchsia",0);
  *(undefined4 *)(param_1 + 0xf14) = uVar2;
  uVar2 = FUN_00462d04((int)piVar1,"Options",(uint *)"ShowStatus",0);
  *(undefined4 *)(param_1 + 0xf18) = uVar2;
  uVar2 = FUN_00462d04((int)piVar1,"Options",(uint *)"ShowTexts",1);
  *(undefined4 *)(param_1 + 0xf1c) = uVar2;
  uVar2 = FUN_00462d04((int)piVar1,"Options",(uint *)&DAT_0046ed64/*"Log"*/,0);
  *(undefined4 *)(param_1 + 0xf20) = uVar2;
  FUN_00402ea8(piVar1);
  *(undefined4 *)(param_1 + 0x348) = *(undefined4 *)(*(int *)(param_1 + 0x310) + 0x28);
  *(undefined4 *)(param_1 + 0x34c) = *(undefined4 *)(*(int *)(param_1 + 0x318) + 0x28);
  uVar2 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
  *(undefined4 *)(param_1 + 0x350) = uVar2;
  *(undefined4 *)(param_1 + 0x344) = *(undefined4 *)(param_1 + 0x300);
  *(undefined4 *)(param_1 + 0x354) = *(undefined4 *)(param_1 + 0x308);
  uVar2 = FUN_00402e78((int *)PTR_DAT_00463108/*"T1F"*/,'\x01',extraout_ECX_00);
  *(undefined4 *)(param_1 + 0x370) = uVar2;
  uVar2 = FUN_004635f4((int *)PTR_PTR_00463470/*"¼4F"*/,'\x01',0,0,0,0,0,-1,
                       (undefined4 *)"Einsammelbare Objekte");
  *(undefined4 *)(param_1 + 0x358) = uVar2;
  uVar2 = FUN_004635f4((int *)PTR_PTR_00463470/*"¼4F"*/,'\x01',0,0,0,0,0,-1,(undefined4 *)"Objektlistenende")
  ;
  *(undefined4 *)(param_1 + 0x36c) = uVar2;
  iVar4 = *(int *)(param_1 + 0x358);
  *(int *)(iVar4 + 4) = param_1 + 0x344;
  *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(param_1 + 0x36c);
  *(int *)(*(int *)(param_1 + 0x36c) + 0xc) = iVar4;
  iVar4 = FUN_004635f4((int *)PTR_PTR_00463470/*"¼4F"*/,'\x01',*(int *)(param_1 + 0x358),0,0,0,0,-1,
                       (undefined4 *)"Andere Objekte");
  *(int *)(param_1 + 0x35c) = iVar4;
  iVar4 = FUN_004635f4((int *)PTR_PTR_00463470/*"¼4F"*/,'\x01',iVar4,0,0,0,0,-1,(undefined4 *)"Gegner");
  *(int *)(param_1 + 0x360) = iVar4;
  iVar4 = FUN_004635f4((int *)PTR_PTR_00463470/*"¼4F"*/,'\x01',iVar4,0,0,0,0,-1,(undefined4 *)"Spieler");
  *(int *)(param_1 + 0x364) = iVar4;
  puStackY_f8 = (undefined1 *)0x46e927;
  uVar2 = FUN_004635f4((int *)PTR_PTR_00463470/*"¼4F"*/,'\x01',iVar4,0,0,0,0,-1,(undefined4 *)"Effekte");
  *(undefined4 *)(param_1 + 0x368) = uVar2;
  *(code **)(param_1 + 0xf9c) = FUN_0047ca44;
  puStackY_f8 = (undefined1 *)0x46e947;
  FUN_004028a8(1,&local_178);
  if (local_178 == 0) {
    *(undefined4 *)(param_1 + 4000) = 0;
    puStackY_f8 = (undefined1 *)0x46ea30;
    uVar2 = FUN_00402e78((int *)PTR_PTR_0040df34,'\x01',extraout_ECX_01);
    *(undefined4 *)(param_1 + 0xfa8) = uVar2;
    puStackY_f8 = (undefined1 *)0x46ea43;
    FUN_004028a8(0,(int *)&local_194);
    puStackY_f8 = (undefined1 *)0x46ea54;
    FUN_004088a4(local_194,(int *)&local_190);
    puStackY_f8 = (undefined1 *)0x46ea64;
    FUN_00403e14((int *)&local_190,(undefined4 *)"\\*.pml");
    puStackY_f8 = (undefined1 *)0x46ea7a;
    DVar3 = FUN_0040877c(local_190,0x3f,local_15c);
    if (DVar3 == 0) {
      puStackY_f8 = (undefined1 *)0x46ea8f;
      FUN_004028a8(0,(int *)&local_1a0);
      puStackY_f8 = (undefined1 *)0x46eaa0;
      FUN_004088a4(local_1a0,&local_19c);
      puStackY_f8 = (undefined1 *)local_19c;
      puStackY_fc = &DAT_0046edf4/*"\"*/;
      uStackY_100 = local_150;
      puStackY_104 = (undefined *)0x46eac1;
      FUN_00403ecc(&local_198,3);
      puStackY_104 = (undefined *)0x46ead3;
      iVar4 = FUN_0046dcc8((int)PTR_DAT_0046d99c/*"èÙF"*/,'\x01');
      puStackY_104 = (undefined *)0x46eae0;
      FUN_0040f884(*(int **)(param_1 + 0xfa8),iVar4);
      while( true ) {
        puStackY_104 = (undefined *)0x46eb4b;
        iVar4 = FUN_004087cc(local_15c);
        if (iVar4 != 0) break;
        puStackY_104 = (undefined *)0x46eaef;
        FUN_004028a8(0,(int *)&local_1ac);
        puStackY_104 = (undefined *)0x46eb00;
        FUN_004088a4(local_1ac,&local_1a8);
        puStackY_104 = (undefined *)local_1a8;
        puStackY_108 = &DAT_0046edf4/*"\"*/;
        uStackY_10c = local_150;
        uStackY_110 = 0x46eb21;
        FUN_00403ecc(&local_1a4,3);
        uStackY_110 = 0x46eb33;
        iVar4 = FUN_0046dcc8((int)PTR_DAT_0046d99c/*"èÙF"*/,'\x01');
        uStackY_110 = 0x46eb40;
        FUN_0040f884(*(int **)(param_1 + 0xfa8),iVar4);
      }
      puStackY_104 = (undefined *)0x46eb5a;
      FUN_004087f0((int)local_15c);
    }
    puStackY_104 = (undefined *)0x46eb6a;
    FUN_0040fcc8(*(int *)(param_1 + 0xfa8),&LAB_0047caa4);
    if (*(int *)(param_1 + 0xefc) == 1) {
      puStackY_104 = (undefined *)0x46eb80;
      FUN_004028a8(0,(int *)&local_1b4);
      puStackY_104 = (undefined *)0x46eb91;
      FUN_004088a4(local_1b4,(int *)&local_1b0);
      puStackY_104 = (undefined *)0x46ebac;
      FUN_00403e58((int *)(*(int *)(param_1 + 0x31c) + 0x300),local_1b0,(undefined4 *)"\\Menu.mid");
      puStackY_104 = (undefined *)0x46ebb7;
      FUN_0046c71c(*(int **)(param_1 + 0x31c));
      puStackY_104 = (undefined *)0x46ebc2;
      FUN_0046ca44(*(int **)(param_1 + 0x31c));
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x32c) = 1;
    puStackY_f8 = (undefined1 *)0x46e96b;
    FUN_004028a8(1,(int *)&local_17c);
    puStackY_f8 = (undefined1 *)0x46e978;
    FUN_0046efb4(param_1,local_17c);
    if (*(int *)(param_1 + 0xefc) == 1) {
      puStackY_f8 = (undefined1 *)0x46e98e;
      FUN_004028a8(0,(int *)&local_184);
      puStackY_f8 = (undefined1 *)0x46e99f;
      FUN_004088a4(local_184,&local_180);
      puStackY_f8 = (undefined1 *)local_180;
      puStackY_fc = &DAT_0046edf4/*"\"*/;
      uStackY_100 = *(undefined4 *)(param_1 + 0xfa4);
      puStackY_104 = &DAT_0046ee00/*".mid"*/;
      puStackY_108 = (undefined *)0x46e9ca;
      FUN_00403ecc((int *)(*(int *)(param_1 + 0x31c) + 0x300),4);
      puStackY_108 = (undefined *)0x46e9d5;
      FUN_0046c71c(*(int **)(param_1 + 0x31c));
      puStackY_108 = (undefined *)0x46e9e0;
      FUN_0046ca44(*(int **)(param_1 + 0x31c));
    }
    puStackY_108 = (undefined *)0x46e9f0;
    FUN_004028a8(1,(int *)&local_18c);
    puStackY_108 = (undefined *)0x46ea06;
    FUN_00403e58(&local_188,(undefined4 *)"Schnellstart von ",local_18c);
    puStackY_108 = (undefined *)0x46ea17;
    (**(code **)(**(int **)(param_1 + 0x328) + 0x34))(*(int **)(param_1 + 0x328),local_188);
  }
  *in_FS_OFFSET = uStackY_100;
  puStackY_f8 = &LAB_0046ebf8;
  puStackY_fc = (undefined *)0x46ebdf;
  FUN_00403bb0((int *)&local_1b4,0x16);
  puStackY_fc = (undefined *)0x46ebf0;
  FUN_00404428((int)local_15c,(int)PTR_DAT_00407618);
  return;
}


// ===== FUN_0046ee48 @ 0046ee48

void FUN_0046ee48(int param_1,undefined4 param_2,int param_3)

{
  undefined1 *puVar1;
  int *piVar2;
  int extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  undefined *local_c;
  undefined4 local_8;
  
  puStack_18 = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = 0;
  local_c = (undefined *)0x0;
  puStack_1c = &LAB_0046ef7b;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puVar1 = (undefined1 *)((int)register0x00000010 + -4);
  if (*(int *)(param_1 + 0xefc) == 1) {
    FUN_0046cc2c(*(int **)(param_1 + 0x31c),param_2,param_3);
    FUN_0046c97c(*(int **)(param_1 + 0x31c),extraout_EDX,extraout_ECX);
    puVar1 = puStack_18;
  }
  while (puStack_18 = puVar1, piVar2 = *(int **)(*(int *)(param_1 + 0x358) + 8),
        piVar2 != *(int **)(param_1 + 0x36c)) {
    FUN_00463dc4(piVar2);
    puVar1 = puStack_18;
  }
  (**(code **)(**(int **)(param_1 + 0x358) + -4))(*(int **)(param_1 + 0x358),1);
  (**(code **)(**(int **)(param_1 + 0x36c) + -4))(*(int **)(param_1 + 0x36c),1);
  FUN_00402ea8(*(int **)(param_1 + 0x370));
  if (*(char *)(param_1 + 0x32c) == '\0') {
    while (0 < (int)(*(undefined4 **)(param_1 + 0xfa8))[2]) {
      piVar2 = (int *)FUN_0040f9d8(*(undefined4 **)(param_1 + 0xfa8));
      FUN_00402ea8(piVar2);
      FUN_0040f8d0(*(int **)(param_1 + 0xfa8),0);
    }
    FUN_00402ea8(*(int **)(param_1 + 0xfa8));
  }
  (**(code **)(**(int **)(param_1 + 0x328) + 0x34))(*(int **)(param_1 + 0x328),0);
  (**(code **)(**(int **)(param_1 + 0x328) + 0x34))(*(int **)(param_1 + 0x328),"Spiel beendet.");
  if (*(int *)(param_1 + 0xf20) == 1) {
    FUN_004028a8(0,(int *)&local_c);
    FUN_004088a4(local_c,&local_8);
    FUN_00403e14(&local_8,(undefined4 *)"\\PeterM.log");
    (**(code **)(**(int **)(param_1 + 0x328) + 100))(*(int **)(param_1 + 0x328),local_8);
  }
  FUN_00402ea8(*(int **)(param_1 + 0x328));
  ShowCursor(-1);
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &LAB_0046ef82;
  puStack_1c = (undefined1 *)0x46ef7a;
  FUN_00403bb0((int *)&local_c,2);
  return;
}


// ===== FUN_0046efb4 @ 0046efb4

void FUN_0046efb4(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int extraout_ECX_05;
  int extraout_ECX_06;
  undefined1 *extraout_ECX_07;
  int extraout_ECX_08;
  int extraout_ECX_09;
  int extraout_ECX_10;
  int extraout_ECX_11;
  int extraout_ECX_12;
  undefined4 extraout_EDX;
  uint uVar9;
  uint uVar10;
  undefined4 extraout_EDX_00;
  int iVar11;
  int unaff_ESI;
  int *piVar12;
  int unaff_EDI;
  int *piVar13;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar14;
  byte bVar15;
  float10 in_ST0;
  uint *local_184;
  undefined4 *local_180;
  undefined4 *local_17c;
  byte *local_178;
  undefined4 *local_174;
  byte *local_170;
  undefined4 *local_16c;
  byte *local_168;
  undefined4 *local_164;
  byte *local_160;
  undefined4 *local_15c;
  byte *local_158;
  uint *local_154;
  int local_150;
  int local_14c;
  uint *local_148;
  undefined4 **ppuVar16;
  int in_stack_fffffec0;
  uint *in_stack_fffffec4;
  uint *in_stack_fffffec8;
  uint *in_stack_fffffecc;
  uint *in_stack_fffffed0;
  int in_stack_fffffed4;
  undefined4 *in_stack_fffffed8;
  byte *in_stack_fffffedc;
  undefined8 local_120;
  char *local_118;
  byte *local_114;
  uint *local_110;
  undefined *local_10c;
  undefined4 *local_108;
  byte *local_104;
  uint *local_100;
  undefined4 local_fc;
  undefined4 *in_stack_ffffff08;
  byte *in_stack_ffffff0c;
  int iVar17;
  char *pcVar18;
  int iVar19;
  char **in_stack_ffffff20;
  uint *in_stack_ffffff24;
  undefined **ppuVar20;
  int iVar21;
  char *in_stack_ffffff28;
  undefined *in_stack_ffffff2c;
  undefined *local_d0;
  undefined4 *in_stack_ffffff34;
  undefined4 *in_stack_ffffff38;
  uint *in_stack_ffffff3c;
  undefined4 *in_stack_ffffff40;
  uint *in_stack_ffffff44;
  undefined4 *in_stack_ffffff48;
  undefined4 *local_b4;
  uint *local_b0;
  uint *local_ac;
  undefined *local_a8;
  int in_stack_ffffff5c;
  int in_stack_ffffff60;
  uint *puVar22;
  undefined *puVar23;
  undefined *in_stack_ffffff8c;
  undefined *local_70;
  undefined *local_6c;
  undefined *local_68;
  undefined *local_64;
  char *pcVar24;
  undefined *local_58;
  uint *local_54;
  int in_stack_ffffffb4;
  undefined *in_stack_ffffffb8;
  uint *in_stack_ffffffbc;
  char *local_40;
  undefined *local_3c;
  undefined4 *in_stack_ffffffc8;
  undefined *in_stack_ffffffcc;
  uint *local_30;
  uint *in_stack_ffffffd4;
  char **ppcVar25;
  undefined4 *puVar26;
  int *piVar27;
  int *local_24;
  int *local_20;
  uint *local_1c;
  uint uVar28;
  undefined4 *local_8;
  
  bVar15 = 0;
  iVar8 = 0x30;
  do {
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  local_1c = (uint *)0x46efd3;
  local_8 = param_2;
  FUN_00403fc0((int)param_2);
  local_20 = (int *)&LAB_0046ff99;
  local_24 = (int *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_24;
  *(undefined4 *)(param_1 + 0x330) = 0x400;
  *(undefined4 *)(param_1 + 0x334) = 0x400;
  local_1c = (uint *)((int)register0x00000010 + -4);
  FUN_00403b8c((int *)(param_1 + 0x33c));
  *(undefined4 *)(param_1 + 0x340) = 0;
  *(undefined4 *)(param_1 + 0xf28) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xf2c) = 0x10;
  *(undefined4 *)(param_1 + 0xf34) = 0;
  *(undefined4 *)(param_1 + 0xf38) = 0;
  *(undefined4 *)(param_1 + 0xf3c) = 0;
  *(undefined4 *)(param_1 + 0xf40) = 0;
  *(undefined4 *)(param_1 + 0xf44) = 0;
  *(undefined4 *)(param_1 + 0xf48) = 0;
  *(undefined4 *)(param_1 + 0xf50) = 0;
  *(undefined4 *)(param_1 + 0xf54) = 0;
  *(undefined4 *)(param_1 + 0xf58) = 0;
  iVar8 = *(int *)(param_1 + 0x370);
  *(undefined4 *)(iVar8 + 0x7074) = 0;
  *(undefined4 *)(iVar8 + 0x7078) = 0;
  iVar8 = 0;
  do {
    *(undefined4 *)(param_1 + 0xf5c + iVar8 * 4) = 0;
    iVar8 = iVar8 + 1;
  } while (iVar8 != 0x10);
  FUN_004088a4((undefined *)local_8,(int *)((int)register0x00000010 + -0x2c));
  uVar14 = 1;
  FUN_004028a8(0,(int *)((int)register0x00000010 + -0x34));
  FUN_004088a4(in_stack_ffffffcc,(int *)&local_30);
  FUN_00403f1c(in_stack_ffffffd4,local_30);
  if ((bool)uVar14) {
    FUN_004028a8(0,(int *)&local_3c);
    FUN_004088a4(local_3c,(int *)((int)register0x00000010 + -0x38));
    FUN_00403e14((int *)((int)register0x00000010 + -0x38),(undefined4 *)"\\PeterM.ini");
    piVar1 = FUN_00462780((int *)PTR_DAT_00462704/*"P'F"*/,'\x01',in_stack_ffffffc8);
    puVar26 = (undefined4 *)&DAT_0046ffc4/*"Ungültig :("*/;
    ppcVar25 = &local_40;
    local_30 = (uint *)0x46f101;
    FUN_00408980((undefined *)local_8,(int *)((int)register0x00000010 + -0x48));
    local_30 = (uint *)0x46f10c;
    FUN_00408900(in_stack_ffffffb8,(int *)((int)register0x00000010 + -0x44));
    local_30 = (uint *)0x46f11b;
    FUN_00462be0((int)piVar1,"Hiscore",in_stack_ffffffbc,(int *)ppcVar25,puVar26);
    local_30 = (uint *)0x46f123;
    uVar2 = FUN_0047cbc4((int)local_40);
    *(undefined4 *)(param_1 + 0xfc0) = uVar2;
    local_30 = (uint *)0x46f130;
    FUN_00402ea8(piVar1);
  }
  else {
    *(undefined4 *)(param_1 + 0xfc0) = 0x7fffffff;
  }
  local_30 = (uint *)0x46f147;
  FUN_00463178(*(int *)(param_1 + 0x370));
  local_30 = (uint *)0x46f156;
  piVar1 = FUN_00462780((int *)PTR_DAT_00462704/*"P'F"*/,'\x01',local_8);
  uVar14 = 1;
  local_30 = (uint *)0x46f166;
  (**(code **)(**(int **)(param_1 + 0x328) + 0x34))();
  local_30 = (uint *)0x46ffe8;
  local_3c = (undefined *)0x46f186;
  FUN_00462be0((int)piVar1,&DAT_00470020/*"Info"*/,(uint *)"Title",(int *)((int)register0x00000010 + -0x50),
               (undefined4 *)"<Kein Titel>");
  local_40 = "\" geladen.";
  FUN_00403ecc((int *)((int)register0x00000010 + -0x4c),3);
  (**(code **)(**(int **)(param_1 + 0x328) + 0x34))(*(int **)(param_1 + 0x328),in_stack_ffffffb4);
  FUN_00462be0((int)piVar1,&DAT_00470020/*"Info"*/,(uint *)"Version",(int *)&local_54,
               (undefined4 *)&DAT_00470044/*"<Ungültige Version>"*/);
  FUN_00403f1c(local_54,(uint *)"Final");
  if (!(bool)uVar14) {
    (**(code **)(**(int **)(param_1 + 0x328) + 0x34))
              (*(int **)(param_1 + 0x328),
               "Warnung: Level ist nicht auf diese Version von Peter Morphose ausgelegt.");
  }
  local_54 = (uint *)0x46f1fe;
  FUN_00462be0((int)piVar1,&DAT_00470020/*"Info"*/,(uint *)"Theme",(int *)&local_1c,(undefined4 *)"Ritter");
  local_54 = (uint *)0x46f20e;
  FUN_00403e58((int *)&local_58,(undefined4 *)"Thema des Levels: ",local_1c);
  local_54 = (uint *)0x46f21c;
  (**(code **)(**(int **)(param_1 + 0x328) + 0x34))(*(int **)(param_1 + 0x328),local_58);
  local_54 = (uint *)0x46f226;
  FUN_004028a8(0,(int *)&local_64);
  local_54 = (uint *)0x46f231;
  FUN_004088a4(local_64,(int *)((int)register0x00000010 + -0x60));
  local_58 = &DAT_00470110/*"\"*/;
  pcVar24 = "Ritter";
  local_64 = (undefined *)0x46f254;
  FUN_00462be0((int)piVar1,&DAT_00470020/*"Info"*/,(uint *)"Theme",(int *)&local_68,(undefined4 *)"Ritter");
  local_64 = local_68;
  local_68 = &DAT_0047011c/*".pmt"*/;
  local_6c = (undefined *)0x46f269;
  FUN_00403ecc((int *)((int)register0x00000010 + -0x5c),4);
  local_6c = (undefined *)0x46f27a;
  FUN_0045b1d0(*(int **)(*(int *)(param_1 + 0x310) + 0x28),pcVar24);
  local_6c = (undefined *)0x46f284;
  FUN_004028a8(0,(int *)((int)register0x00000010 + -0x74));
  local_6c = (undefined *)0x46f28f;
  FUN_004088a4(in_stack_ffffff8c,(int *)&local_70);
  local_6c = local_70;
  local_70 = &DAT_00470110/*"\"*/;
  FUN_00462be0((int)piVar1,&DAT_00470020/*"Info"*/,(uint *)"Theme",(int *)((int)register0x00000010 + -0x78),
               (undefined4 *)"Ritter");
  puVar23 = &DAT_0047012c/*".pms"*/;
  FUN_00403ecc((int *)&local_6c,4);
  FUN_004624bc(*(int **)(*(int *)(param_1 + 0x318) + 0x28),local_6c);
  local_20 = (int *)FUN_00402e78((int *)PTR_PTR_0040e3b0/*"üã@"*/,'\x01',extraout_ECX);
  FUN_00462a84((int)piVar1,"Tiles",local_20);
  iVar8 = (**(code **)(*local_20 + 0x14))();
  if (0 < iVar8) {
    iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),6);
    iVar8 = *(int *)(iVar8 + 0x20);
    FUN_00403e58((int *)((int)register0x00000010 + -0x7c),*(undefined4 **)(param_1 + 0x324),
                 (undefined4 *)"\\PMTempOV.bmp");
    FUN_0041c32c(iVar8);
    local_24 = FUN_0041e190((int *)PTR_PTR_004180d0,'\x01',extraout_ECX_00);
    FUN_00403e58((int *)((int)register0x00000010 + -0x80),*(undefined4 **)(param_1 + 0x324),
                 (undefined4 *)"\\PMTempOV.bmp");
    (**(code **)(*local_24 + 0x48))(local_24,puVar23);
    uVar28 = 0;
    do {
      puVar22 = (uint *)0x0;
      piVar4 = (int *)((int)register0x00000010 + -0x14);
      FUN_00408540(uVar28,2,(int *)((int)register0x00000010 + -0x84));
      FUN_00462be0((int)piVar1,"Tiles",puVar22,piVar4,puVar22);
      iVar8 = FUN_00403e0c(unaff_ESI);
      if (iVar8 == 0xd80) {
        pcVar24 = "Tile ";
        FUN_00408540(uVar28,2,(int *)((int)register0x00000010 + -0x8c));
        FUN_00403ecc((int *)((int)register0x00000010 + -0x88),3);
        (**(code **)(**(int **)(param_1 + 0x328) + 0x34))(*(int **)(param_1 + 0x328),piVar4);
        iVar8 = 0;
        do {
          iVar11 = 0;
          do {
            FUN_00404014(unaff_ESI,(iVar11 * 0x18 + iVar8) * 6 + 5,2,
                         (int *)((int)register0x00000010 + -0x94));
            FUN_00404014(unaff_ESI,(iVar11 * 0x18 + iVar8) * 6 + 3,2,
                         (int *)((int)register0x00000010 + -0x98));
            FUN_00404014(unaff_ESI,(iVar11 * 0x18 + iVar8) * 6 + 1,2,
                         (int *)((int)register0x00000010 + -0x9c));
            FUN_00403ecc((int *)((int)register0x00000010 + -0x90),4);
            uVar3 = FUN_00418adc((byte *)pcVar24,extraout_EDX,extraout_ECX_01);
            piVar4 = (int *)FUN_0041e6fc(local_24);
            uVar9 = uVar28;
            if ((int)uVar28 < 0) {
              uVar9 = uVar28 + 0xf;
            }
            uVar10 = uVar28 & 0x8000000f;
            if ((int)uVar10 < 0) {
              uVar10 = (uVar10 - 1 | 0xfffffff0) + 1;
            }
            FUN_0041a184(piVar4,uVar10 * 0x18 + iVar11,((int)uVar9 >> 4) * 0x18 + iVar8,uVar3);
            iVar11 = iVar11 + 1;
          } while (iVar11 != 0x18);
          iVar8 = iVar8 + 1;
        } while (iVar8 != 0x18);
      }
      uVar28 = uVar28 + 1;
    } while (uVar28 != 0x100);
    FUN_00403e58((int *)((int)register0x00000010 + -0xa0),*(undefined4 **)(param_1 + 0x324),
                 (undefined4 *)"\\PMTempOV.bmp");
    (**(code **)(*local_24 + 0x4c))(local_24,in_stack_ffffff60);
    iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),6);
    piVar4 = *(int **)(iVar8 + 0x20);
    FUN_00403e58((int *)((int)register0x00000010 + -0xa4),*(undefined4 **)(param_1 + 0x324),
                 (undefined4 *)"\\PMTempOV.bmp");
    FUN_0041c1f8(piVar4,in_stack_ffffff5c);
    iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),6);
    FUN_0045a970(iVar8);
    FUN_00402ea8(local_24);
    FUN_00403e58((int *)&local_a8,*(undefined4 **)(param_1 + 0x324),(undefined4 *)"\\PMTempOV.bmp");
    FUN_0040880c(local_a8);
  }
  FUN_00402ea8(local_20);
  iVar8 = 0;
  do {
    pcVar24 = "000000000000000000000000000000000000000000000000";
    piVar4 = (int *)((int)register0x00000010 + -0x14);
    FUN_004084dc(iVar8,(int *)&local_ac);
    FUN_00462be0((int)piVar1,&DAT_004701d0/*"Map"*/,local_ac,piVar4,(undefined4 *)pcVar24);
    iVar11 = 0;
    do {
      FUN_00404014(unaff_ESI,iVar11 * 2 + 1,2,(int *)&local_b4);
      FUN_00403e58((int *)&local_b0,(undefined4 *)&DAT_004701dc/*"$"*/,local_b4);
      uVar2 = FUN_004085b8((byte *)local_b0,0,extraout_ECX_02);
      *(char *)(*(int *)(param_1 + 0x370) + iVar11 * 0x400 + 4 + iVar8) = (char)uVar2;
      iVar11 = iVar11 + 1;
    } while (iVar11 != 0x18);
    puVar26 = (undefined4 *)0x0;
    piVar4 = (int *)((int)register0x00000010 + -0xb8);
    FUN_004084dc(iVar8,(int *)((int)register0x00000010 + -0xbc));
    FUN_00462be0((int)piVar1,"Scripts",in_stack_ffffff44,piVar4,puVar26);
    FUN_00403be0((int *)(*(int *)(param_1 + 0x370) + 0x6004 + iVar8 * 4),in_stack_ffffff48);
    iVar8 = iVar8 + 1;
  } while (iVar8 != 0x400);
  iVar8 = 0;
  do {
    puVar26 = (undefined4 *)0x0;
    piVar4 = (int *)((int)register0x00000010 + -0xc0);
    FUN_004084dc(iVar8,(int *)((int)register0x00000010 + -200));
    FUN_00403e58((int *)((int)register0x00000010 + -0xc4),(undefined4 *)"Timer",in_stack_ffffff38);
    FUN_00462be0((int)piVar1,"Scripts",in_stack_ffffff3c,piVar4,puVar26);
    FUN_00403be0((int *)(*(int *)(param_1 + 0x370) + 0x7004 + iVar8 * 4),in_stack_ffffff40);
    iVar8 = iVar8 + 1;
  } while (iVar8 != 0xb);
  uVar2 = FUN_00462d04((int)piVar1,&DAT_004701d0/*"Map"*/,(uint *)"StarsGoal",100);
  *(undefined4 *)(param_1 + 0xf4c) = uVar2;
  uVar2 = FUN_00462d04((int)piVar1,&DAT_004701d0/*"Map"*/,(uint *)&DAT_0047021c/*"Sky"*/,0);
  *(undefined4 *)(*(int *)(param_1 + 0x370) + 0x7080) = uVar2;
  uVar2 = FUN_00462d04((int)piVar1,&DAT_004701d0/*"Map"*/,(uint *)"LavaSpeed",1);
  *(undefined4 *)(*(int *)(param_1 + 0x370) + 0x7084) = uVar2;
  uVar2 = FUN_00462d04((int)piVar1,&DAT_004701d0/*"Map"*/,(uint *)"LavaMode",0);
  *(undefined4 *)(*(int *)(param_1 + 0x370) + 0x7088) = uVar2;
  iVar8 = FUN_00462d04((int)piVar1,&DAT_004701d0/*"Map"*/,(uint *)"LavaPos",0x400);
  *(int *)(*(int *)(param_1 + 0x370) + 0x7070) = iVar8 * 0x18;
  uVar2 = FUN_00462d04((int)piVar1,&DAT_004701d0/*"Map"*/,(uint *)"LavaScore",1);
  *(undefined4 *)(*(int *)(param_1 + 0x370) + 0x707c) = uVar2;
  local_a8 = (undefined *)0x46f7a1;
  iVar11 = FUN_00462d04((int)piVar1,&DAT_004701d0/*"Map"*/,(uint *)"LevelTop",0);
  iVar8 = *(int *)(param_1 + 0x370);
  *(int *)(iVar8 + 0x708c) = iVar11 * 0x18;
  local_a8 = (undefined *)0x46f7cd;
  iVar8 = FUN_00445cb8(0x400,*(int *)(iVar8 + 0x7070) / 0x18);
  *(int *)(param_1 + 0x338) = iVar8;
  while (piVar4 = *(int **)(*(int *)(param_1 + 0x358) + 8), piVar4 != *(int **)(param_1 + 0x35c)) {
    local_a8 = (undefined *)0x46f7da;
    FUN_00463dc4(piVar4);
  }
  while (piVar4 = *(int **)(*(int *)(param_1 + 0x35c) + 8), piVar4 != *(int **)(param_1 + 0x360)) {
    local_a8 = (undefined *)0x46f7f2;
    FUN_00463dc4(piVar4);
  }
  while (piVar4 = *(int **)(*(int *)(param_1 + 0x360) + 8), piVar4 != *(int **)(param_1 + 0x364)) {
    local_a8 = (undefined *)0x46f80a;
    FUN_00463dc4(piVar4);
  }
  while (piVar4 = *(int **)(*(int *)(param_1 + 0x364) + 8), piVar4 != *(int **)(param_1 + 0x368)) {
    local_a8 = (undefined *)0x46f822;
    FUN_00463dc4(piVar4);
  }
  while (piVar4 = *(int **)(*(int *)(param_1 + 0x368) + 8), piVar4 != *(int **)(param_1 + 0x36c)) {
    local_a8 = (undefined *)0x46f83a;
    FUN_00463dc4(piVar4);
  }
  uVar14 = 1;
  local_a8 = (undefined *)0x46f858;
  FUN_004028a8(0,(int *)((int)register0x00000010 + -0xd4));
  local_a8 = (undefined *)0x46f869;
  FUN_004088a4(in_stack_ffffff2c,(int *)&local_d0);
  local_a8 = local_d0;
  local_ac = (uint *)&DAT_00470110/*"\"*/;
  local_b0 = local_1c;
  local_b4 = (undefined4 *)&DAT_00470288/*".def"*/;
  FUN_00403ecc((int *)((int)register0x00000010 + -0xcc),4);
  piVar4 = FUN_00462780((int *)PTR_DAT_00462704/*"P'F"*/,'\x01',in_stack_ffffff34);
  FUN_00403f1c(*(uint **)(param_1 + 0xfa4),local_1c);
  if (!(bool)uVar14) {
    iVar8 = 0;
    do {
      piVar27 = (int *)(param_1 + 0x374 + iVar8 * 0x24);
      pcVar24 = "<Kein Name>";
      piVar12 = (int *)((int)register0x00000010 + -0xd8);
      FUN_00408540(iVar8,2,(int *)((int)register0x00000010 + -0xdc));
      FUN_00462be0((int)piVar4,"ObjName",in_stack_ffffff24,piVar12,(undefined4 *)pcVar24);
      FUN_00403be0(piVar27,(undefined4 *)in_stack_ffffff28);
      iVar11 = 3;
      FUN_00408540(iVar8,2,(int *)((int)register0x00000010 + -0xe0));
      iVar11 = FUN_00462d04((int)piVar4,"ObjLife",(uint *)in_stack_ffffff20,iVar11);
      piVar27[1] = iVar11;
      pcVar24 = "10102020";
      piVar12 = &local_fc;
      local_d0 = (undefined *)0x46f952;
      FUN_00408540(iVar8,2,(int *)&local_100);
      local_d0 = (undefined *)0x46f964;
      FUN_00462be0((int)piVar4,"ObjRect",local_100,piVar12,(undefined4 *)pcVar24);
      local_d0 = (undefined *)0x46f979;
      FUN_00404014((int)local_fc,7,2,piVar12);
      FUN_00403e58((int *)((int)register0x00000010 + -0xf4),(undefined4 *)&DAT_004701dc/*"$"*/,
                   in_stack_ffffff08);
      FUN_004085b8(in_stack_ffffff0c,0x10,extraout_ECX_03);
      local_d0 = (undefined *)((int)register0x00000010 + -0xf0);
      in_stack_ffffff28 = "10102020";
      ppuVar20 = &local_10c;
      FUN_00408540(iVar8,2,(int *)&local_110);
      FUN_00462be0((int)piVar4,"ObjRect",local_110,(int *)ppuVar20,(undefined4 *)in_stack_ffffff28);
      FUN_00404014((int)local_10c,5,2,(int *)ppuVar20);
      FUN_00403e58((int *)&local_104,(undefined4 *)&DAT_004701dc/*"$"*/,local_108);
      in_stack_ffffff24 = (uint *)FUN_004085b8(local_104,0x10,extraout_ECX_04);
      in_stack_ffffff20 = &local_118;
      pcVar18 = "10102020";
      piVar12 = (int *)((int)&local_120 + 4);
      FUN_00408540(iVar8,2,(int *)&local_120);
      FUN_00462be0((int)piVar4,"ObjRect",(uint *)local_120,piVar12,(undefined4 *)pcVar18);
      FUN_00404014(local_120._4_4_,3,2,piVar12);
      FUN_00403e58((int *)&local_114,(undefined4 *)&DAT_004701dc/*"$"*/,(undefined4 *)local_118);
      iVar11 = FUN_004085b8(local_114,0x10,extraout_ECX_05);
      puVar26 = (undefined4 *)-iVar11;
      iVar11 = (int)register0x00000010 + -0x128;
      pcVar24 = "10102020";
      piVar12 = (int *)((int)register0x00000010 + -300);
      FUN_00408540(iVar8,2,(int *)((int)register0x00000010 + -0x130));
      FUN_00462be0((int)piVar4,"ObjRect",in_stack_fffffed0,piVar12,(undefined4 *)pcVar24);
      in_stack_ffffff08 = (undefined4 *)0x46fadb;
      FUN_00404014(in_stack_fffffed4,1,2,piVar12);
      FUN_00403e58((int *)((int)register0x00000010 + -0x124),(undefined4 *)&DAT_004701dc/*"$"*/,
                   in_stack_fffffed8);
      in_stack_ffffff0c = (byte *)0x46fb01;
      iVar5 = FUN_004085b8(in_stack_fffffedc,0x10,extraout_ECX_06);
      FUN_0040ed78(-iVar5,pcVar24,iVar11,puVar26,pcVar18);
      piVar12 = (int *)((int)register0x00000010 + -0xf0);
      piVar13 = piVar27 + 2;
      for (iVar11 = 4; iVar11 != 0; iVar11 = iVar11 + -1) {
        *piVar13 = *piVar12;
        piVar12 = piVar12 + (uint)bVar15 * -2 + 1;
        piVar13 = piVar13 + (uint)bVar15 * -2 + 1;
      }
      uVar2 = 3;
      FUN_00408540(iVar8,2,(int *)((int)register0x00000010 + -0x134));
      iVar11 = FUN_00462d04((int)piVar4,"ObjSpeed",in_stack_fffffecc,uVar2);
      piVar27[6] = iVar11;
      uVar2 = 0;
      FUN_00408540(iVar8,2,(int *)((int)register0x00000010 + -0x138));
      FUN_00403e14((int *)((int)register0x00000010 + -0x138),(undefined4 *)&DAT_00470304/*"X"*/);
      iVar11 = FUN_00462d04((int)piVar4,"ObjJump",in_stack_fffffec8,uVar2);
      piVar27[7] = iVar11;
      uVar2 = 0;
      FUN_00408540(iVar8,2,(int *)((int)register0x00000010 + -0x13c));
      FUN_00403e14((int *)((int)register0x00000010 + -0x13c),(undefined4 *)&DAT_00470320/*"Y"*/);
      iVar11 = FUN_00462d04((int)piVar4,"ObjJump",in_stack_fffffec4,uVar2);
      piVar27[8] = iVar11;
      iVar8 = iVar8 + 1;
    } while (iVar8 != 0x52);
  }
  FUN_00462d04((int)piVar1,"Objects",(uint *)"PlayerID",0);
  FUN_00462d04((int)piVar1,"Objects",(uint *)"PlayerX",0x120);
  local_d0 = (undefined *)0x46fc15;
  local_d0 = (undefined *)FUN_00462d04((int)piVar1,"Objects",(uint *)"PlayerY",0x5fc3);
  puVar26 = (undefined4 *)FUN_00462d04((int)piVar1,"Objects",(uint *)"PlayerVX",0);
  iVar21 = 0;
  iVar8 = FUN_00462d04((int)piVar1,"Objects",(uint *)"PlayerVY",0);
  iVar19 = 8;
  iVar11 = FUN_00462d04((int)piVar4,"ObjLife",(uint *)&DAT_00470398/*"00"*/,8);
  iVar5 = FUN_00462d04((int)piVar1,"Objects",(uint *)"PlayerLife",iVar11);
  iVar17 = 0;
  iVar6 = FUN_00402b64(2);
  iVar7 = FUN_00462d04((int)piVar1,"Objects",(uint *)"PlayerDirection",iVar6);
  local_fc = (char *)0x46fc99;
  iVar8 = FUN_00464c40((int *)PTR_PTR_004634d0,'\x01',*(int *)(param_1 + 0x364),iVar7,iVar6,iVar17,
                       iVar5,iVar11,iVar19,iVar8,iVar21,puVar26);
  local_fc = "Spieler als ";
  local_100 = *(uint **)(*(int *)(iVar8 + 4) + 0x30 + *(int *)(iVar8 + 0x10) * 0x24);
  local_104 = (byte *)0x4703e8;
  local_108 = (undefined4 *)0x46fcc0;
  FUN_004084dc(*(undefined4 *)(iVar8 + 0x14),(int *)((int)register0x00000010 + -0x144));
  local_10c = &DAT_004703f8/*", "*/;
  local_110 = (uint *)0x46fcd9;
  FUN_004084dc(*(undefined4 *)(iVar8 + 0x18),(int *)&local_148);
  local_110 = local_148;
  local_114 = (byte *)0x470404;
  local_118 = (char *)0x46fcf4;
  FUN_00403ecc((int *)((int)register0x00000010 + -0x140),7);
  local_118 = "h\x18\x04G";
  (**(code **)(**(int **)(param_1 + 0x328) + 0x34))(*(int **)(param_1 + 0x328),in_stack_fffffec0);
  local_118 = "Es ist ";
  local_120 = (double)CONCAT44(0x46fd0f,(uint *)local_120);
  FUN_004096f8();
  local_120 = (double)in_ST0;
  FUN_0040a2dc(&local_150,extraout_EDX_00,extraout_ECX_07);
  local_120 = (double)CONCAT44(local_150,&DAT_00470428/*"."*/);
  FUN_00403ecc(&local_14c,3);
  (**(code **)(**(int **)(param_1 + 0x328) + 0x34))(*(int **)(param_1 + 0x328),local_14c);
  iVar8 = *(int *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x10);
  if (iVar8 == 0) {
    *(undefined4 *)(param_1 + 0xf30) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0xf30) = *(undefined4 *)(param_1 + 0x378 + iVar8 * 0x24);
  }
  iVar8 = -1;
  while( true ) {
    iVar8 = iVar8 + 1;
    puVar26 = (undefined4 *)0x0;
    piVar12 = (int *)((int)register0x00000010 + -0x18);
    FUN_004084dc(iVar8,(int *)&local_154);
    FUN_00462be0((int)piVar1,"Objects",local_154,piVar12,puVar26);
    if (unaff_EDI == 0) break;
    FUN_00404014(unaff_EDI,4,3,(int *)&local_15c);
    FUN_00403e58((int *)&local_158,(undefined4 *)&DAT_004701dc/*"$"*/,local_15c);
    FUN_004085b8(local_158,0x120,extraout_ECX_08);
    FUN_00404014(unaff_EDI,8,4,(int *)&local_164);
    FUN_00403e58((int *)&local_160,(undefined4 *)&DAT_004701dc/*"$"*/,local_164);
    FUN_004085b8(local_160,0,extraout_ECX_09);
    FUN_00404014(unaff_EDI,0xd,5,(int *)&local_16c);
    FUN_00403e58((int *)&local_168,(undefined4 *)&DAT_004701dc/*"$"*/,local_16c);
    iVar11 = FUN_004085b8(local_168,0,extraout_ECX_10);
    FUN_00404014(unaff_EDI,0x13,5,(int *)&local_174);
    FUN_00403e58((int *)&local_170,(undefined4 *)&DAT_004701dc/*"$"*/,local_174);
    iVar5 = FUN_004085b8(local_170,0,extraout_ECX_11);
    FUN_00404014(unaff_EDI,1,2,(int *)&local_17c);
    FUN_00403e58((int *)&local_178,(undefined4 *)&DAT_004701dc/*"$"*/,local_17c);
    iVar6 = FUN_004085b8(local_178,0,extraout_ECX_12);
    puVar26 = (undefined4 *)0x0;
    ppuVar16 = &local_180;
    local_148 = (uint *)0x46fef5;
    FUN_004084dc(iVar8,(int *)&local_184);
    local_148 = (uint *)0x46ff05;
    FUN_00403e14((int *)&local_184,(undefined4 *)&DAT_00470320/*"Y"*/);
    local_148 = (uint *)0x46ff18;
    FUN_00462be0((int)piVar1,"Objects",local_184,(int *)ppuVar16,puVar26);
    FUN_0046a944((undefined4 *)(param_1 + 0x344),local_180,(uint)ppuVar16,(int)puVar26,iVar6,iVar5,
                 iVar11);
  }
  FUN_00402ea8(piVar4);
  FUN_00403be0((int *)(param_1 + 0xfa4),local_1c);
  FUN_00402ea8(piVar1);
  *(undefined4 *)(param_1 + 4000) = 100;
  *in_FS_OFFSET = piVar12;
  local_120 = (double)CONCAT44(local_120._4_4_,&LAB_0046ffa0);
  FUN_00403bb0((int *)&local_184,0x25);
  FUN_00403bb0((int *)((int)register0x00000010 + -0xe0),0x2e);
  FUN_00403bb0((int *)&local_1c,3);
  FUN_00403b8c((int *)&local_8);
  return;
}


// ===== FUN_0047042c @ 0047042c

void FUN_0047042c(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int iVar4;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 *unaff_EBX;
  undefined4 *unaff_ESI;
  undefined *unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined *in_stack_ffffffc4;
  int in_stack_ffffffc8;
  undefined1 *in_stack_ffffffcc;
  byte bVar5;
  undefined1 *puVar6;
  undefined *local_2c;
  undefined1 *local_28;
  undefined1 *local_24;
  undefined4 *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined4 local_8;
  
  local_24 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = (undefined4 *)0x6;
  do {
    local_c = (undefined *)0x0;
    local_14 = (undefined4 *)((int)local_14 + -1);
  } while (local_14 != (undefined4 *)0x0);
  LOCK();
  iVar2 = 0;
  UNLOCK();
  local_28 = &LAB_00471077;
  local_2c = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_2c;
  local_8 = local_14;
  if (uRam00000000 == 0x1b) {
    iVar1 = param_1[1000];
    if (((iVar1 == 10) || (iVar1 - 200U < 8)) || (iVar1 == 0xdc)) {
      local_24 = (undefined1 *)((int)register0x00000010 + -4);
      iVar2 = FUN_00462274(*(int *)(param_1[200] + 0x28),1);
      FUN_00461fac(iVar2,'\0');
      param_1[1000] = 1;
      goto switchD_00470756_caseD_2;
    }
    iVar1 = param_1[1000];
    iVar4 = iVar1 + -0x66;
    if ((iVar1 - 100U < 2) || (iVar4 = 0, iVar1 == 0x68)) {
      if ((iVar1 == 100) || (local_24 = (undefined1 *)((int)register0x00000010 + -4), iVar1 == 0x68)
         ) {
        local_24 = (undefined1 *)((int)register0x00000010 + -4);
        (**(code **)(*(int *)param_1[0xca] + 0x34))((int *)param_1[0xca],"Level abgebrochen.");
        iVar2 = extraout_ECX;
        iVar4 = extraout_EDX;
      }
      if ((char)param_1[0xcb] == '\0') {
        iVar2 = FUN_00462274(*(int *)(param_1[200] + 0x28),1);
        FUN_00461fac(iVar2,'\0');
      }
      else {
        FUN_004404cc(param_1,iVar4,iVar2);
      }
      param_1[1000] = 10;
      goto switchD_00470756_caseD_2;
    }
    if (param_1[1000] - 5U < 2) {
      local_24 = (undefined1 *)((int)register0x00000010 + -4);
      iVar2 = FUN_00462274(*(int *)(param_1[200] + 0x28),1);
      FUN_00461fac(iVar2,'\0');
      param_1[1000] = 1;
      FUN_004028a8(0,(int *)&local_c);
      FUN_004088a4(local_c,&local_8);
      FUN_00403e14(&local_8,(undefined4 *)"\\PeterM.ini");
      piVar3 = FUN_00462780((int *)PTR_DAT_00462704/*"P'F"*/,'\x01',local_8);
      FUN_00462fe4((int)piVar3,"Options","Music",param_1[0x3ef]);
      FUN_00462fe4((int)piVar3,"Options","ShowStatus",param_1[0x3c6]);
      FUN_00462fe4((int)piVar3,"Options","ShowTexts",param_1[0x3c7]);
      FUN_00462fe4((int)piVar3,"Options","Effects",param_1[0x3c0]);
      FUN_00462fe4((int)piVar3,"Options","Quality",param_1[0x3c2]);
      FUN_00462fe4((int)piVar3,"Options","Blood",param_1[0x3c3]);
      FUN_00462fe4((int)piVar3,"Options","OldJumping",param_1[0x3c4]);
      FUN_00462fe4((int)piVar3,"Options","IHateFuchsia",param_1[0x3c5]);
      FUN_00402ea8(piVar3);
      goto switchD_00470756_caseD_2;
    }
  }
  if (((param_4 & 2) != 0) && (uRam00000000 == 0xd)) {
    local_24 = (undefined1 *)((int)register0x00000010 + -4);
    FUN_004594bc((int *)param_1[0xc0]);
    if ((*(byte *)(param_1[0xc0] + 0x20e) & 1) == 0) {
      FUN_00445ff8(param_1);
      ShowCursor(0);
      FUN_0043dd2c((int)param_1,'\0');
      FUN_00459fbc(param_1[0xc0],*(ushort *)(param_1[0xc0] + 0x20e) | DAT_0047115c);
    }
    else {
      FUN_00445fcc(param_1);
      ShowCursor(-1);
      FUN_0043dd2c((int)param_1,'\x01');
      FUN_0043d50c(param_1,0x280);
      FUN_0043d53c(param_1,0x1e0);
      FUN_00459fbc(param_1[0xc0],~DAT_0047115c & *(ushort *)(param_1[0xc0] + 0x20e));
    }
    FUN_004597fc((int *)param_1[0xc0]);
    goto switchD_00470756_caseD_2;
  }
  if (uRam00000000 == 0x50) {
    if (param_1[1000] == 0x68) {
      param_1[1000] = 100;
      goto switchD_00470756_caseD_2;
    }
    if (param_1[1000] == 100) {
      param_1[1000] = 0x68;
      goto switchD_00470756_caseD_2;
    }
  }
  iVar2 = param_1[1000];
  if (iVar2 < 0x65) {
    if (iVar2 == 100) {
      if (uRam00000000 < 0x27) {
        if (uRam00000000 == 0x26) {
          if (param_1[0x3d0] == 0) {
            local_24 = (undefined1 *)((int)register0x00000010 + -4);
            FUN_00466fa8(*(int *)(param_1[0xd9] + 8));
          }
          goto switchD_00470756_caseD_2;
        }
        if (uRam00000000 != 0xd) {
          if (uRam00000000 == 0x20) {
            local_24 = (undefined1 *)((int)register0x00000010 + -4);
            FUN_00467bd4(*(int *)(param_1[0xd9] + 8));
          }
          goto switchD_00470756_caseD_2;
        }
      }
      else {
        if (uRam00000000 == 0x28) {
          if (param_1[0x3d0] == 0) {
            local_24 = (undefined1 *)((int)register0x00000010 + -4);
            FUN_004675f4(*(int *)(param_1[0xd9] + 8));
          }
          goto switchD_00470756_caseD_2;
        }
        if (uRam00000000 != 0x2e) goto switchD_00470756_caseD_2;
      }
      if ((param_1[0x3ca] != -1) && (*(int *)(*(int *)(param_1[0xd9] + 8) + 0x10) != 0)) {
        iVar2 = *(int *)(param_1[0xd9] + 8);
        *(undefined4 *)(iVar2 + 0x10) = 0;
        if (*(int *)(iVar2 + 0x30) < 0x13) {
          *(undefined4 *)(iVar2 + 0x30) = 5;
        }
        local_24 = (undefined1 *)((int)register0x00000010 + -4);
        FUN_00469e60();
      }
    }
    else {
      switch(iVar2) {
      case 0:
        if ((param_4 & 2) == 0) {
          param_1[1000] = 1;
          local_24 = (undefined1 *)((int)register0x00000010 + -4);
          iVar2 = FUN_00462274(*(int *)(param_1[200] + 0x28),0);
          FUN_00461fac(iVar2,'\0');
        }
        break;
      case 1:
        if ((uRam00000000 == 0xd) || (uRam00000000 == 0x20)) {
          if ((param_4 & 2) == 0) {
            switch(param_1[0x3ed]) {
            case 0:
              param_1[1000] = 10;
              local_24 = (undefined1 *)((int)register0x00000010 + -4);
              iVar2 = FUN_00462274(*(int *)(param_1[200] + 0x28),0);
              FUN_00461fac(iVar2,'\0');
              break;
            case 1:
              local_24 = (undefined1 *)((int)register0x00000010 + -4);
              iVar2 = FUN_00462274(*(int *)(param_1[200] + 0x28),0);
              FUN_00461fac(iVar2,'\0');
              FUN_004552f8(*(int **)(param_1[0xc0] + 0x270));
              bVar5 = 0xff;
              iVar2 = FUN_0045af0c(*(int *)(param_1[0xc3] + 0x28),0);
              FUN_00469d18(0x471168,0xe1,0xe6,param_1[0x3c2],*(int **)(param_1[0xc0] + 0x270),iVar2,
                           bVar5);
              FUN_00459640((int *)param_1[0xc0]);
              FUN_004028a8(0,(int *)&local_14);
              FUN_004088a4((undefined *)local_14,(int *)&local_10);
              FUN_00403e14((int *)&local_10,(undefined4 *)"\\Ritter.pmt");
              FUN_0045b1d0(*(int **)(param_1[0xc4] + 0x28),local_10);
              param_1[1000] = 200;
              break;
            case 2:
              param_1[1000] = 5;
              local_24 = (undefined1 *)((int)register0x00000010 + -4);
              iVar2 = FUN_00462274(*(int *)(param_1[200] + 0x28),0);
              FUN_00461fac(iVar2,'\0');
              break;
            case 3:
              param_1[1000] = 0xdc;
              local_24 = (undefined1 *)((int)register0x00000010 + -4);
              iVar2 = FUN_00462274(*(int *)(param_1[200] + 0x28),0);
              FUN_00461fac(iVar2,'\0');
              break;
            case 4:
              local_24 = (undefined1 *)((int)register0x00000010 + -4);
              iVar2 = FUN_00462274(*(int *)(param_1[200] + 0x28),1);
              FUN_00461fac(iVar2,'\x01');
              FUN_004404cc(param_1,extraout_EDX_00,extraout_ECX_00);
            }
          }
        }
        else if ((ushort)(uRam00000000 - 0x25) < 2) {
          if (0 < param_1[0x3ed]) {
            param_1[0x3ed] = param_1[0x3ed] + -1;
          }
        }
        else if (((ushort)(uRam00000000 - 0x27) < 2) && (param_1[0x3ed] < 4)) {
          param_1[0x3ed] = param_1[0x3ed] + 1;
        }
        break;
      case 5:
        if (uRam00000000 == 0x25) {
          iVar2 = param_1[0x3ee];
          if (iVar2 == 0) {
            param_1[0x3ef] = 0;
          }
          else if (iVar2 == 1) {
            param_1[0x3c3] = 0;
          }
          else if (iVar2 == 2) {
            param_1[0x3c6] = 0;
          }
          else if (iVar2 == 3) {
            param_1[0x3c5] = 0;
          }
        }
        else if (uRam00000000 == 0x26) {
          if (0 < param_1[0x3ee]) {
            param_1[0x3ee] = param_1[0x3ee] + -1;
          }
        }
        else if (uRam00000000 == 0x27) {
          switch(param_1[0x3ee]) {
          case 0:
            param_1[0x3ef] = 1;
            break;
          case 1:
            param_1[0x3c3] = 1;
            break;
          case 2:
            param_1[0x3c6] = 1;
            break;
          case 3:
            param_1[0x3c5] = 1;
            break;
          case 4:
            param_1[1000] = 6;
          }
        }
        else if ((uRam00000000 == 0x28) && (param_1[0x3ee] < 4)) {
          param_1[0x3ee] = param_1[0x3ee] + 1;
        }
        break;
      case 6:
        if (uRam00000000 == 0x25) {
          switch(param_1[0x3ee]) {
          case 0:
            if (0 < param_1[0x3c2]) {
              param_1[0x3c2] = param_1[0x3c2] + -1;
            }
            break;
          case 1:
            if (4 < param_1[0x3c0]) {
              param_1[0x3c0] = param_1[0x3c0] + -5;
            }
            break;
          case 2:
            param_1[0x3c4] = 1;
            break;
          case 3:
            param_1[0x3c7] = 0;
            break;
          case 4:
            param_1[1000] = 5;
          }
        }
        else if (uRam00000000 == 0x26) {
          if (0 < param_1[0x3ee]) {
            param_1[0x3ee] = param_1[0x3ee] + -1;
          }
        }
        else if (uRam00000000 == 0x27) {
          iVar2 = param_1[0x3ee];
          if (iVar2 == 0) {
            if (param_1[0x3c2] < 2) {
              param_1[0x3c2] = param_1[0x3c2] + 1;
            }
          }
          else if (iVar2 == 1) {
            if (param_1[0x3c0] < 0xf6) {
              param_1[0x3c0] = param_1[0x3c0] + 5;
            }
          }
          else if (iVar2 == 2) {
            param_1[0x3c4] = 0;
          }
          else if (iVar2 == 3) {
            param_1[0x3c7] = 1;
          }
        }
        else if ((uRam00000000 == 0x28) && (param_1[0x3ee] < 4)) {
          param_1[0x3ee] = param_1[0x3ee] + 1;
        }
        break;
      case 10:
        if ((uRam00000000 == 0xd) || (uRam00000000 == 0x20)) {
          if ((param_4 & 2) == 0) {
            local_24 = (undefined1 *)((int)register0x00000010 + -4);
            iVar2 = FUN_00462274(*(int *)(param_1[200] + 0x28),0);
            FUN_00461fac(iVar2,'\0');
            FUN_004552f8(*(int **)(param_1[0xc0] + 0x270));
            bVar5 = 0xff;
            iVar2 = FUN_0045af0c(*(int *)(param_1[0xc3] + 0x28),0);
            FUN_00469d18(0x47119c,0xe1,0xe6,param_1[0x3c2],*(int **)(param_1[0xc0] + 0x270),iVar2,
                         bVar5);
            FUN_00459640((int *)param_1[0xc0]);
            iVar2 = FUN_0040f9e0((undefined4 *)param_1[0x3ea],param_1[0x3eb]);
            FUN_0046efb4((int)param_1,*(undefined4 **)(iVar2 + 0x14));
          }
        }
        else if ((ushort)(uRam00000000 - 0x25) < 2) {
          if ((0 < param_1[0x3eb]) &&
             (param_1[0x3eb] = param_1[0x3eb] + -1, param_1[0x3eb] < param_1[0x3ec])) {
            param_1[0x3ec] = param_1[0x3ec] + -1;
          }
        }
        else if ((((ushort)(uRam00000000 - 0x27) < 2) &&
                 (param_1[0x3eb] < *(int *)(param_1[0x3ea] + 8) + -1)) &&
                (param_1[0x3eb] = param_1[0x3eb] + 1, param_1[0x3ec] + 3 < param_1[0x3eb])) {
          param_1[0x3ec] = param_1[0x3ec] + 1;
        }
      }
    }
  }
  else if (iVar2 == 0x65) {
    if (uRam00000000 == 0xd) {
      if ((char)param_1[0xcb] == '\0') {
        iVar2 = FUN_0040f9e0((undefined4 *)param_1[0x3ea],param_1[0x3eb]);
        FUN_0046efb4((int)param_1,*(undefined4 **)(iVar2 + 0x14));
      }
      else {
        local_24 = (undefined1 *)((int)register0x00000010 + -4);
        FUN_004028a8(1,(int *)((int)register0x00000010 + -0x18));
        FUN_0046efb4((int)param_1,unaff_EBX);
      }
      iVar2 = FUN_00462274(*(int *)(param_1[200] + 0x28),0);
      FUN_00461fac(iVar2,'\0');
    }
  }
  else if (iVar2 == 0x66) {
    if (uRam00000000 == 0xd) {
      param_1[1000] = 0x67;
      local_24 = (undefined1 *)((int)register0x00000010 + -4);
      if (param_1[0x3f0] < param_1[0x3d6]) {
        local_24 = (undefined1 *)((int)register0x00000010 + -4);
        FUN_004028a8(0,(int *)((int)register0x00000010 + -0x20));
        FUN_004088a4(unaff_EDI,(int *)((int)register0x00000010 + -0x1c));
        FUN_00403e14((int *)((int)register0x00000010 + -0x1c),(undefined4 *)"\\PeterM.ini");
        piVar3 = FUN_00462780((int *)PTR_DAT_00462704/*"P'F"*/,'\x01',unaff_ESI);
        if ((char)param_1[0xcb] == '\0') {
          FUN_0047cb18(param_1[0x3d6],(int *)((int)register0x00000010 + -0x34));
          iVar2 = FUN_0040f9e0((undefined4 *)param_1[0x3ea],param_1[0x3eb]);
          FUN_00408980(*(undefined **)(iVar2 + 0x14),(int *)((int)register0x00000010 + -0x3c));
          FUN_00408900(in_stack_ffffffc4,(int *)((int)register0x00000010 + -0x38));
          FUN_00462dc4((int)piVar3,"Hiscore",in_stack_ffffffc8,in_stack_ffffffcc);
        }
        else {
          FUN_0047cb18(param_1[0x3d6],(int *)&local_24);
          puVar6 = local_24;
          FUN_004028a8(1,(int *)((int)register0x00000010 + -0x30));
          FUN_00408980(puVar6,(int *)&local_2c);
          FUN_00408900(local_2c,(int *)&local_28);
          FUN_00462dc4((int)piVar3,"Hiscore",local_28,puVar6);
        }
        FUN_00402ea8(piVar3);
        if ((char)param_1[0xcb] == '\0') {
          iVar2 = FUN_0040f9e0((undefined4 *)param_1[0x3ea],param_1[0x3eb]);
          *(int *)(iVar2 + 0x1c) = param_1[0x3d6];
        }
      }
      (**(code **)(*(int *)param_1[0xca] + 0x34))((int *)param_1[0xca],"Level beendet.");
      if ((char)param_1[0xcb] == '\0') {
        iVar2 = FUN_00462274(*(int *)(param_1[200] + 0x28),0);
        FUN_00461fac(iVar2,'\0');
      }
      else {
        FUN_004404cc(param_1,extraout_EDX_01,extraout_ECX_01);
      }
    }
  }
  else if (iVar2 == 0x67) {
    if ((param_4 & 2) == 0) {
      param_1[1000] = 10;
      local_24 = (undefined1 *)((int)register0x00000010 + -4);
      iVar2 = FUN_00462274(*(int *)(param_1[200] + 0x28),0);
      FUN_00461fac(iVar2,'\0');
    }
  }
  else if (iVar2 - 200U < 8) {
    if ((ushort)(uRam00000000 - 0x25) < 2) {
      if (200 < iVar2) {
        param_1[1000] = param_1[1000] + -1;
      }
    }
    else if (((ushort)(uRam00000000 - 0x27) < 2) && (iVar2 < 0xcf)) {
      param_1[1000] = param_1[1000] + 1;
    }
  }
switchD_00470756_caseD_2:
  *in_FS_OFFSET = local_2c;
  local_24 = &LAB_0047107e;
  local_28 = (undefined1 *)0x471076;
  FUN_00403bb0((int *)((int)register0x00000010 + -0x3c),0xe);
  return;
}


// ===== FUN_004711dc @ 004711dc

void FUN_004711dc(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined1 *extraout_ECX_04;
  byte bVar9;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  int extraout_EDX_04;
  int extraout_EDX_05;
  uint uVar10;
  undefined *puVar11;
  uint *unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar12;
  undefined4 *in_stack_fffffef8;
  int in_stack_fffffefc;
  int in_stack_ffffff00;
  undefined4 *in_stack_ffffff04;
  int in_stack_ffffff08;
  int in_stack_ffffff0c;
  int in_stack_ffffff10;
  int in_stack_ffffff14;
  int in_stack_ffffff18;
  int in_stack_ffffff20;
  int in_stack_ffffff28;
  int in_stack_ffffff30;
  undefined4 *in_stack_ffffff34;
  int *piVar13;
  int in_stack_ffffff38;
  char *pcVar14;
  undefined4 *in_stack_ffffff3c;
  int in_stack_ffffff40;
  undefined4 *in_stack_ffffff44;
  int in_stack_ffffff48;
  undefined4 *in_stack_ffffff4c;
  int in_stack_ffffff50;
  undefined4 *in_stack_ffffff54;
  int in_stack_ffffff58;
  int in_stack_ffffff60;
  int *piVar15;
  int *piVar16;
  undefined4 *in_stack_ffffff9c;
  int in_stack_ffffffa0;
  char *pcVar17;
  undefined8 uVar18;
  int iVar19;
  uint uVar20;
  undefined *in_stack_ffffffb8;
  undefined *in_stack_ffffffcc;
  uint *in_stack_ffffffd0;
  undefined *puVar21;
  undefined4 *puVar22;
  undefined uStack_9;
  
  puVar11 = (undefined *)((int)register0x00000010 + -4);
  iVar8 = 0x20;
  do {
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  LOCK();
  UNLOCK();
  puVar22 = (undefined4 *)&LAB_00477d38;
  puVar21 = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)register0x00000010 + -0x28;
  if (*(int *)(param_1 + 0xefc) == 1) {
    if ((*(uint *)(param_1 + 4000) < 100) || (*(uint *)(param_1 + 4000) - 200 < 0x38)) {
      uVar12 = 1;
      FUN_004028a8(0,(int *)((int)register0x00000010 + -0x20));
      FUN_004088a4(puVar11,(int *)((int)register0x00000010 + -0x1c));
      FUN_00403e14((int *)((int)register0x00000010 + -0x1c),(undefined4 *)"\\Menu.mid");
      FUN_00403f1c(*(uint **)(*(int *)(param_1 + 0x31c) + 0x300),unaff_EDI);
      if (!(bool)uVar12) {
        FUN_0046cc2c(*(int **)(param_1 + 0x31c),extraout_EDX,extraout_ECX);
        FUN_0046c97c(*(int **)(param_1 + 0x31c),extraout_EDX_00,extraout_ECX_00);
        FUN_004028a8(0,(int *)((int)register0x00000010 + -0x28));
        FUN_004088a4(puVar21,(int *)((int)register0x00000010 + -0x24));
        FUN_00403e58((int *)(*(int *)(param_1 + 0x31c) + 0x300),puVar22,(undefined4 *)"\\Menu.mid");
        FUN_0046c71c(*(int **)(param_1 + 0x31c));
        FUN_0046ca44(*(int **)(param_1 + 0x31c));
      }
    }
    if (*(int *)(param_1 + 4000) - 100U < 100) {
      uVar12 = 1;
      FUN_004028a8(0,(int *)((int)register0x00000010 + -0x34));
      FUN_004088a4(in_stack_ffffffcc,(int *)((int)register0x00000010 + -0x30));
      FUN_00403ecc((int *)((int)register0x00000010 + -0x2c),4);
      FUN_00403f1c(*(uint **)(*(int *)(param_1 + 0x31c) + 0x300),in_stack_ffffffd0);
      if (!(bool)uVar12) {
        FUN_0046cc2c(*(int **)(param_1 + 0x31c),extraout_EDX_01,extraout_ECX_01);
        FUN_0046c97c(*(int **)(param_1 + 0x31c),extraout_EDX_02,extraout_ECX_02);
        puVar11 = (undefined *)0x47133a;
        FUN_004028a8(0,(int *)((int)register0x00000010 + -0x3c));
        FUN_004088a4(puVar11,(int *)((int)register0x00000010 + -0x38));
        in_stack_ffffffb8 = &DAT_00477d70/*".mid"*/;
        FUN_00403ecc((int *)(*(int *)(param_1 + 0x31c) + 0x300),4);
        FUN_0046c71c(*(int **)(param_1 + 0x31c));
        FUN_0046ca44(*(int **)(param_1 + 0x31c));
      }
    }
    iVar8 = FUN_0046d88c(*(int *)(param_1 + 0x31c));
    iVar3 = FUN_0046d7b8(*(int *)(param_1 + 0x31c));
    if (iVar8 == iVar3) {
      FUN_0046d3ec(*(int *)(param_1 + 0x31c));
      FUN_0046ca44(*(int **)(param_1 + 0x31c));
    }
  }
  iVar8 = *(int *)(param_1 + 4000);
  if (200 < iVar8) {
    switch(iVar8) {
    case 0xc9:
      cVar1 = FUN_00459670(*(int **)(param_1 + 0x300));
      if ((cVar1 != '\0') && (*(char *)(*(int *)PTR_DAT_0047e058/*"È÷G"*/ + 0x8d) != '\0')) {
        iVar19 = 0;
        iVar3 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),2);
        FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0,iVar3,iVar19);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47870c,0x14,0x14,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478734,0x14,0x3c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478780,0x14,0x50,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4787cc,0x14,100,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4787fc,0x14,0x78,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478848,0x14,0x8c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478860,0x14,0xa0,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4788b0,0x14,0xb4,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478900,0x14,0xdc,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47894c,0x14,0xf0,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478998,0x14,0x104,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4789e4,0x14,0x118,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9)
        ;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478a30,0x14,300,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478a7c,0x14,0x140,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9)
        ;
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478ac8,0x14,0x154,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9)
        ;
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478b14,0x14,0x168,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9)
        ;
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478b54,0xe,0x1a8,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4786d8,0x83,0x1be,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9)
        ;
        FUN_00459640(*(int **)(param_1 + 0x300));
      }
      break;
    case 0xca:
      cVar1 = FUN_00459670(*(int **)(param_1 + 0x300));
      if ((cVar1 != '\0') && (*(char *)(*(int *)PTR_DAT_0047e058/*"È÷G"*/ + 0x8d) != '\0')) {
        iVar19 = 0;
        iVar3 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),2);
        FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0,iVar3,iVar19);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478ba4,0x14,0x14,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        FUN_0040ed94(0x14,0x32,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),1);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0x14,cVar1,piVar15);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478bc8,0x50,0x3c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478c08,0x50,0x50,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        FUN_0040ed94(0x14,100,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),1);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0x36,cVar1,piVar15);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478c28,0x50,0x6e,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478c70,0x50,0x82,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        FUN_0040ed94(0x14,0x96,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),1);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,100,cVar1,piVar15);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478ca0,0x50,0xa0,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478ce8,0x50,0xb4,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        FUN_0040ed94(0x14,200,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),1);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0xb4,cVar1,piVar15);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478d10,0x50,0xd2,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478d58,0x50,0xe6,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        iVar19 = 8;
        iVar3 = 0xc0;
        FUN_0040ed94(0x14,0xfa,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),4);
        FUN_0045a6ec(iVar8,*(int *)(*(int *)(param_1 + 0x300) + 0x270),piVar15,iVar3,iVar19);
        FUN_0040ed94(0x14,0xfa,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),1);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0x8c,cVar1,piVar15);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478d9c,0x50,0x104,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9)
        ;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478dd8,0x50,0x118,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        FUN_0040ed94(10,300,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0x2f,cVar1,piVar15);
        FUN_0040ed94(0x14,0x136,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0x2d,cVar1,piVar15);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478e14,0x50,0x136,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9)
        ;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478e58,0x50,0x14a,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478e74,0xe,0x1a8,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4786d8,0x83,0x1be,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9)
        ;
        FUN_00459640(*(int **)(param_1 + 0x300));
      }
      break;
    case 0xcb:
      cVar1 = FUN_00459670(*(int **)(param_1 + 0x300));
      if ((cVar1 != '\0') && (*(char *)(*(int *)PTR_DAT_0047e058/*"È÷G"*/ + 0x8d) != '\0')) {
        iVar19 = 0;
        iVar3 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),2);
        FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0,iVar3,iVar19);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478ec4,0x14,0x14,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        FUN_0040ed94(0x244,0x32,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),2);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0,cVar1,piVar15);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478ee8,0x14,0x3c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478f2c,0x14,0x50,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        FUN_0040ed94(0x244,100,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),2);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0x4b,cVar1,piVar15);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478f48,0x14,0x6e,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478f90,0x14,0x82,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        FUN_0040ed94(0x244,0x96,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),2);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0xa0,cVar1,piVar15);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478fac,0x14,0xa0,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478ff4,0x14,0xb4,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        FUN_0040ed94(0x244,200,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),2);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0x50,cVar1,piVar15);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479028,0x14,0xd2,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479070,0x14,0xe6,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        iVar19 = 7;
        iVar3 = 0xc0;
        FUN_0040ed94(0x244,0xff,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),4);
        FUN_0045a6ec(iVar8,*(int *)(*(int *)(param_1 + 0x300) + 0x270),piVar15,iVar3,iVar19);
        FUN_0040ed94(0x244,0xfa,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),2);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0x8c,cVar1,piVar15);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4790a4,0x14,0x104,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9)
        ;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4790ec,0x14,0x118,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479110,0xe,0x1a8,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4786d8,0x83,0x1be,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        FUN_00459640(*(int **)(param_1 + 0x300));
      }
      break;
    case 0xcc:
      cVar1 = FUN_00459670(*(int **)(param_1 + 0x300));
      if ((cVar1 != '\0') && (*(char *)(*(int *)PTR_DAT_0047e058/*"È÷G"*/ + 0x8d) != '\0')) {
        iVar19 = 0;
        iVar3 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),2);
        FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0,iVar3,iVar19);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479160,0x14,0x14,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        FUN_0040ed94(0x14,0x32,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0x1c,cVar1,piVar15);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479184,0x50,0x3c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4791c8,0x50,0x50,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        FUN_0040ed94(0x14,100,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0x10,cVar1,piVar15);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4791fc,0x50,0x6e,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47923c,0x50,0x82,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        FUN_0040ed94(0xf,0x8c,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0x13,cVar1,piVar15);
        FUN_0040ed94(0x14,0x96,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0x14,cVar1,piVar15);
        FUN_0040ed94(0x19,0xa0,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0x15,cVar1,piVar15);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47925c,0x50,0xa0,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47929c,0x50,0xb4,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        FUN_0040ed94(0x19,0xc3,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0x11,cVar1,piVar15);
        FUN_0040ed94(0x14,0xd2,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0x22,cVar1,piVar15);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4792dc,0x50,0xd2,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47931c,0x50,0xe6,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        FUN_0040ed94(0x14,0xfa,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0x28,cVar1,piVar15);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47934c,0x50,0x104,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9)
        ;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479388,0x50,0x118,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        FUN_0040ed94(0x19,0x127,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0x23,cVar1,piVar15);
        FUN_0040ed94(0xf,0x136,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0x20,cVar1,piVar15);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4793b4,0x50,0x136,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9)
        ;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4793f0,0x50,0x14a,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47940c,0xe,0x1a8,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4786d8,0x83,0x1be,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9)
        ;
        FUN_00459640(*(int **)(param_1 + 0x300));
      }
      break;
    case 0xcd:
      cVar1 = FUN_00459670(*(int **)(param_1 + 0x300));
      if ((cVar1 != '\0') && (*(char *)(*(int *)PTR_DAT_0047e058/*"È÷G"*/ + 0x8d) != '\0')) {
        iVar19 = 0;
        iVar3 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),2);
        FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0,iVar3,iVar19);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47945c,0x14,0x14,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        FUN_0040ed94(0x19,0x28,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0xd,cVar1,piVar15);
        FUN_0040ed94(0x19,0x5a,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0xf,cVar1,piVar15);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479480,0x50,0x3c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4794c0,0x50,0x50,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479500,0x50,100,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479540,0x50,0x78,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        FUN_0040ed94(0x19,0x91,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0x26,cVar1,piVar15);
        FUN_0040ed94(0xf,0xa5,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0x27,cVar1,piVar15);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47956c,0x50,0xa0,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4795b0,0x50,0xb4,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        FUN_0040ed94(0x14,200,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0x1f,cVar1,piVar15);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4795e0,0x50,0xd2,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479624,0x50,0xe6,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        FUN_0040ed94(0x1b,0xf2,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0x1e,cVar1,piVar15);
        FUN_0040ed94(0xd,0x102,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0x1d,cVar1,piVar15);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47963c,0x50,0x104,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9)
        ;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47967c,0x50,0x118,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        FUN_0040ed94(0x1c,0x13e,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0x1b,cVar1,piVar15);
        FUN_0040ed94(5,0x122,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0x16,cVar1,piVar15);
        FUN_0040ed94(5,0x13b,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0x1a,cVar1,piVar15);
        FUN_0040ed94(0x19,0x122,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0x17,cVar1,piVar15);
        FUN_0040ed94(0xf,300,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0x19,cVar1,piVar15);
        FUN_0040ed94(0x14,0x136,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0x18,cVar1,piVar15);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4796ac,0x50,0x136,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9)
        ;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4796f0,0x50,0x14a,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479724,0xe,0x1a8,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4786d8,0x83,0x1be,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9)
        ;
        FUN_00459640(*(int **)(param_1 + 0x300));
      }
      break;
    case 0xce:
      cVar1 = FUN_00459670(*(int **)(param_1 + 0x300));
      if ((cVar1 != '\0') && (*(char *)(*(int *)PTR_DAT_0047e058/*"È÷G"*/ + 0x8d) != '\0')) {
        iVar19 = 0;
        iVar3 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),2);
        FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0,iVar3,iVar19);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479774,0x14,0x14,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        FUN_0040ed94(0x14,0x37,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),6);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0xc4,cVar1,piVar15);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4797a0,0x50,0x3c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4797e4,0x50,0x50,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        FUN_0040ed94(0x14,0x69,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),6);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0xca,cVar1,piVar15);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479818,0x50,0x6e,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47985c,0x50,0x82,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        FUN_0040ed94(0x14,0x9b,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),6);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0xce,cVar1,piVar15);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47988c,0x50,0xa0,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4798d4,0x50,0xb4,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        FUN_0040ed94(0x14,0xcd,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),6);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0xd0,cVar1,piVar15);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4798e8,0x50,0xd2,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479930,0x50,0xe6,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        FUN_0040ed94(0x14,0xff,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),6);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0xd3,cVar1,piVar15);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47994c,0x50,0x104,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9)
        ;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479990,0x50,0x118,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        FUN_0040ed94(0x14,0x131,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),6);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0xdd,cVar1,piVar15);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4799d4,0x50,0x136,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9)
        ;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479a18,0x50,0x14a,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479a4c,0xe,0x1a8,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4786d8,0x83,0x1be,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9)
        ;
        FUN_00459640(*(int **)(param_1 + 0x300));
      }
      break;
    case 0xcf:
      cVar1 = FUN_00459670(*(int **)(param_1 + 0x300));
      if ((cVar1 != '\0') && (*(char *)(*(int *)PTR_DAT_0047e058/*"È÷G"*/ + 0x8d) != '\0')) {
        iVar19 = 0;
        iVar3 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),2);
        FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0,iVar3,iVar19);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479a9c,0x14,0x14,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        FUN_0040ed94(0x14,0x37,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),6);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0xcf,cVar1,piVar15);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479ac0,0x50,0x3c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479afc,0x50,0x50,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        FUN_0040ed94(0x14,0x69,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),6);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0xda,cVar1,piVar15);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479b30,0x50,0x6e,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479b6c,0x50,0x82,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        FUN_0040ed94(0x14,0x9b,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),6);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0xf9,cVar1,piVar15);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479b9c,0x50,0xa0,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479bdc,0x50,0xb4,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        FUN_0040ed94(0x14,0xcd,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),6);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0xf4,cVar1,piVar15);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479c20,0x50,0xd2,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479c60,0x50,0xe6,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        FUN_0040ed94(0x14,0xff,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        cVar1 = (char)*(undefined4 *)(param_1 + 0xf14);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),6);
        FUN_00469e00(*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0xef,cVar1,piVar15);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479c90,0x50,0x104,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9)
        ;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479cd0,0x50,0x118,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479d00,0x50,0x14f,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9)
        ;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479d40,0xe6,0x168,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479d58,0xe,0x1a8,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4786d8,0x83,0x1be,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9)
        ;
        FUN_00459640(*(int **)(param_1 + 0x300));
      }
      break;
    case 0xdc:
      cVar1 = FUN_00459670(*(int **)(param_1 + 0x300));
      if ((cVar1 != '\0') && (*(char *)(*(int *)PTR_DAT_0047e058/*"È÷G"*/ + 0x8d) != '\0')) {
        iVar19 = 0;
        iVar3 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),2);
        FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0,iVar3,iVar19);
        bVar9 = 0xc0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479da8,100,0x28,1,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        bVar9 = 0xff;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479ddc,200,0x50,1,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479e08,200,100,1,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0xff);
        bVar9 = 0xc0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479e30,100,0x8c,1,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479e58,200,0xa0,1,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0xff);
        bVar9 = 0xff;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479e80,200,0xb4,1,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        bVar9 = 0xff;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479eb0,200,200,1,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        bVar9 = 0xff;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479ee0,200,0xdc,1,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        bVar9 = 0xff;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479f0c,200,0xf0,1,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        bVar9 = 0xff;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479f30,200,0x104,1,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x477e24,100,300,1,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0xc0);
        bVar9 = 0xff;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479f60,200,0x154,1,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479f8c,0x71,0x1b3,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        FUN_00459640(*(int **)(param_1 + 0x300));
      }
    }
    goto switchD_00471423_caseD_d0;
  }
  if (iVar8 == 200) {
    cVar1 = FUN_00459670(*(int **)(param_1 + 0x300));
    if ((cVar1 != '\0') && (*(char *)(*(int *)PTR_DAT_0047e058/*"È÷G"*/ + 0x8d) != '\0')) {
      iVar19 = 0;
      iVar3 = 0;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),2);
      FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0,iVar3,iVar19);
      bVar9 = 0;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x47835c,0x14,0x14,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
      bVar9 = 0;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x478384,0x14,0x3c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x4783d0,0x14,0x50,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
      bVar9 = 0;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x47841c,0x14,100,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x478468,0x14,0x78,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
      bVar9 = 0;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x47849c,0x14,0xb4,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
      bVar9 = 0;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x4784b4,0x14,0xdc,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
      bVar9 = 0;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x4784e0,0x14,0xf0,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
      bVar9 = 0;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x47850c,0x14,0x104,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
      bVar9 = 0;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x47855c,0x14,0x118,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x4785a4,0x14,300,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
      bVar9 = 0;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x4785e8,0x14,0x140,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x478618,0x14,0x154,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
      bVar9 = 0;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x478650,0x14,0x168,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
      bVar9 = 0;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x478688,0xe,0x1a8,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
      bVar9 = 0;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x4786d8,0x83,0x1be,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
      FUN_00459640(*(int **)(param_1 + 0x300));
    }
    goto switchD_00471423_caseD_d0;
  }
  if (iVar8 < 0xb) {
    if (iVar8 == 10) {
      cVar1 = FUN_00459670(*(int **)(param_1 + 0x300));
      if ((cVar1 != '\0') && (*(char *)(*(int *)PTR_DAT_0047e058/*"È÷G"*/ + 0x8d) != '\0')) {
        iVar19 = 0;
        iVar3 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),2);
        FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0,iVar3,iVar19);
        iVar8 = FUN_00445cb8(4,*(int *)(*(int *)(param_1 + 0xfa8) + 8));
        if (-1 < iVar8 + -1) {
          iVar3 = 0;
          do {
            iVar4 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
            piVar15 = *(int **)(*(int *)(param_1 + 0x300) + 0x270);
            iVar19 = *(int *)(param_1 + 0xf08);
            iVar5 = FUN_0040f9e0(*(undefined4 **)(param_1 + 0xfa8),*(int *)(param_1 + 0xfb0) + iVar3
                                );
            FUN_0046e10c(iVar5,iVar3 * 100,
                         CONCAT31((int3)((uint)extraout_ECX_03 >> 8),
                                  *(int *)(param_1 + 0xfb0) + iVar3 == *(int *)(param_1 + 0xfac)),
                         iVar19,piVar15,iVar4);
            iVar3 = iVar3 + 1;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        FUN_0040ed94(0x277,0,1,(int *)((int)register0x00000010 + -0x4c),400);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        FUN_00454210(*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x3010);
        FUN_00455324(*(int **)(*(int *)(param_1 + 0x300) + 0x270),piVar15);
        FUN_0040ed94(0x278,0,0x10,(int *)((int)register0x00000010 + -0x4c),400);
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        FUN_00454210(*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x4020);
        FUN_00455324(*(int **)(*(int *)(param_1 + 0x300) + 0x270),piVar15);
        if (4 < *(int *)(*(int *)(param_1 + 0xfa8) + 8)) {
          iVar19 = 0x5f;
          uVar18 = 0x8000000010;
          piVar15 = (int *)((int)register0x00000010 + -0x4c);
          iVar8 = FUN_00402990();
          FUN_0040ed94(0x278,iVar8,8,piVar15,(int)uVar18);
          piVar15 = (int *)((int)register0x00000010 + -0x4c);
          iVar3 = (int)((ulonglong)uVar18 >> 0x20);
          iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
          FUN_0045a6ec(iVar8,*(int *)(*(int *)(param_1 + 0x300) + 0x270),piVar15,iVar3,iVar19);
        }
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479fc8,0x20,0x1a8,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9)
        ;
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479f8c,0x71,0x1be,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9)
        ;
        FUN_00459640(*(int **)(param_1 + 0x300));
      }
    }
    else if (iVar8 == 0) {
      cVar1 = FUN_00459670(*(int **)(param_1 + 0x300));
      if ((cVar1 != '\0') && (*(char *)(*(int *)PTR_DAT_0047e058/*"È÷G"*/ + 0x8d) != '\0')) {
        iVar19 = 0;
        iVar3 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),1);
        FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0,iVar3,iVar19);
        bVar9 = 0xff;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x477d80,0x6d,0x1b8,1,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9)
        ;
        FUN_00459640(*(int **)(param_1 + 0x300));
      }
    }
    else if (iVar8 == 1) {
      cVar1 = FUN_00459670(*(int **)(param_1 + 0x300));
      if ((cVar1 != '\0') && (*(char *)(*(int *)PTR_DAT_0047e058/*"È÷G"*/ + 0x8d) != '\0')) {
        iVar19 = 0;
        iVar3 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),2);
        FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0,iVar3,iVar19);
        iVar3 = 0x14;
        uVar20 = (uint)(*(int *)(param_1 + 0xfb4) == 0);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),5);
        FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x78,uVar20,iVar3);
        iVar19 = 0x5a;
        iVar8 = (*(int *)(param_1 + 0xfb4) == 1) + 2;
        iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),5);
        FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x78,iVar8,iVar19);
        iVar19 = 0xa0;
        iVar8 = (*(int *)(param_1 + 0xfb4) == 2) + 4;
        iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),5);
        FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x78,iVar8,iVar19);
        iVar19 = 0xe6;
        iVar8 = (*(int *)(param_1 + 0xfb4) == 3) + 6;
        iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),5);
        FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x78,iVar8,iVar19);
        iVar19 = 300;
        iVar8 = (*(int *)(param_1 + 0xfb4) == 4) + 8;
        iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),5);
        FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x78,iVar8,iVar19);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x477db8,0x17,0x1b3,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9)
        ;
        FUN_00459640(*(int **)(param_1 + 0x300));
      }
    }
    else if (iVar8 == 5) {
      cVar1 = FUN_00459670(*(int **)(param_1 + 0x300));
      if ((cVar1 != '\0') && (*(char *)(*(int *)PTR_DAT_0047e058/*"È÷G"*/ + 0x8d) != '\0')) {
        iVar19 = 0;
        iVar3 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),2);
        FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0,iVar3,iVar19);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x477e04,0x14,0x14,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x477e24,0x14,0x3c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        if (*(int *)(param_1 + 0xfbc) == 0) {
          iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
          FUN_00469d18(0x477e34,0x23f,0x3c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        }
        if (*(int *)(param_1 + 0xfbc) == 1) {
          iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
          FUN_00469d18(0x477e44,0x23f,0x3c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        }
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x477e54,0x14,0x50,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        if (*(int *)(param_1 + 0xfb8) == 0) {
          FUN_0040ed94(0,0x3c,0x280,(int *)((int)register0x00000010 + -0x4c),0x10);
          FUN_00455388(*(int *)(*(int *)(param_1 + 0x300) + 0x270),
                       (int *)((int)register0x00000010 + -0x4c),0x4896);
        }
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x477e98,0x14,0x78,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        if (*(int *)(param_1 + 0xf0c) == 0) {
          iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
          FUN_00469d18(0x477e34,0x23f,0x78,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        }
        else {
          iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
          FUN_00469d18(0x477e44,0x23f,0x78,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        }
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x477eb4,0x14,0x8c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x477efc,0x14,0xa0,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        if (*(int *)(param_1 + 0xfb8) == 1) {
          FUN_0040ed94(0,0x78,0x280,(int *)((int)register0x00000010 + -0x4c),0x10);
          FUN_00455388(*(int *)(*(int *)(param_1 + 0x300) + 0x270),
                       (int *)((int)register0x00000010 + -0x4c),0x4896);
        }
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x477f3c,0x14,200,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        if (*(int *)(param_1 + 0xf18) == 0) {
          iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
          FUN_00469d18(0x477e34,0x23f,200,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        }
        else {
          iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
          FUN_00469d18(0x477e44,0x23f,200,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        }
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x477f60,0x14,0xdc,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        if (*(int *)(param_1 + 0xfb8) == 2) {
          FUN_0040ed94(0,200,0x280,(int *)((int)register0x00000010 + -0x4c),0x10);
          FUN_00455388(*(int *)(*(int *)(param_1 + 0x300) + 0x270),
                       (int *)((int)register0x00000010 + -0x4c),0x4896);
        }
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x477fac,0x14,0x104,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        if (*(int *)(param_1 + 0xf14) == 0) {
          iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
          FUN_00469d18(0x477e34,0x23f,0x104,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        }
        else {
          iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
          FUN_00469d18(0x477e44,0x23f,0x104,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        }
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x477fd8,0x14,0x118,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
        if (*(int *)(param_1 + 0xfb8) == 3) {
          FUN_0040ed94(0,0x104,0x280,(int *)((int)register0x00000010 + -0x4c),0x10);
          FUN_00455388(*(int *)(*(int *)(param_1 + 0x300) + 0x270),
                       (int *)((int)register0x00000010 + -0x4c),0x4896);
        }
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478024,0xe6,0x154,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9)
        ;
        if (*(int *)(param_1 + 0xfb8) == 4) {
          FUN_0040ed94(0xdc,0x154,0x53,(int *)((int)register0x00000010 + -0x4c),0x10);
          FUN_00455388(*(int *)(*(int *)(param_1 + 0x300) + 0x270),
                       (int *)((int)register0x00000010 + -0x4c),0x4896);
        }
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478044,3,0x1a8,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        bVar9 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        in_stack_ffffffb8 = (undefined *)0x0;
        FUN_00469d18(0x478094,0xc,0x1be,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        FUN_00459640(*(int **)(param_1 + 0x300));
      }
    }
    else if (((iVar8 == 6) && (cVar1 = FUN_00459670(*(int **)(param_1 + 0x300)), cVar1 != '\0')) &&
            (*(char *)(*(int *)PTR_DAT_0047e058/*"È÷G"*/ + 0x8d) != '\0')) {
      iVar19 = 0;
      iVar3 = 0;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),2);
      FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0,iVar3,iVar19);
      bVar9 = 0;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      piVar15 = *(int **)(*(int *)(param_1 + 0x300) + 0x270);
      uVar18 = CONCAT44(iVar8,piVar15);
      iVar3 = 0;
      FUN_00469d18(0x4780e0,0x14,0x14,0,piVar15,iVar8,bVar9);
      bVar9 = 0;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x478100,0x14,0x3c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
      if (*(int *)(param_1 + 0xf08) == 0) {
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478118,0x212,0x3c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
      }
      if (*(int *)(param_1 + 0xf08) == 1) {
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47812c,0x212,0x3c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
      }
      if (*(int *)(param_1 + 0xf08) == 2) {
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478140,0x212,0x3c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
      }
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x478154,0x14,0x50,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x4781a0,0x14,100,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
      if (*(int *)(param_1 + 0xfb8) == 0) {
        FUN_0040ed94(0,0x3c,0x280,(int *)((int)register0x00000010 + -0x4c),0x10);
        FUN_00455388(*(int *)(*(int *)(param_1 + 0x300) + 0x270),
                     (int *)((int)register0x00000010 + -0x4c),0x4896);
      }
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x4781e4,0x14,0x8c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
      FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_004084dc(*(undefined4 *)(param_1 + 0xf00),(int *)((int)register0x00000010 + -0x50));
      iVar8 = FUN_00403e0c((int)((ulonglong)uVar18 >> 0x20));
      iVar19 = (int)uVar18;
      FUN_004084dc(*(undefined4 *)(param_1 + 0xf00),(int *)((int)register0x00000010 + -0x58));
      FUN_00403ecc((int *)((int)register0x00000010 + -0x54),3);
      FUN_00469d18(iVar19,0x478200,0x8c,iVar3,(int *)&DAT_004781f4/*"<"*/,(iVar8 + 3) * -9 + 0x26c,0);
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x47820c,0x14,0xa0,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
      if (*(int *)(param_1 + 0xfb8) == 1) {
        FUN_0040ed94(0,0x8c,0x280,(int *)((int)register0x00000010 + -0x4c),0x10);
        FUN_00455388(*(int *)(*(int *)(param_1 + 0x300) + 0x270),
                     (int *)((int)register0x00000010 + -0x4c),0x4896);
      }
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x478254,0x14,200,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
      if (*(int *)(param_1 + 0xf10) == 1) {
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47826c,0x23f,200,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
      }
      else {
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47827c,0x23f,200,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
      }
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x47828c,0x14,0xdc,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x4782d8,0x14,0xf0,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
      if (*(int *)(param_1 + 0xfb8) == 2) {
        FUN_0040ed94(0,200,0x280,(int *)((int)register0x00000010 + -0x4c),0x10);
        FUN_00455388(*(int *)(*(int *)(param_1 + 0x300) + 0x270),
                     (int *)((int)register0x00000010 + -0x4c),0x4896);
      }
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x478308,0x14,0x118,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
      if (*(int *)(param_1 + 0xf1c) == 1) {
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x477e44,0x23f,0x118,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
      }
      else {
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x477e34,0x23f,0x118,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
      }
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x478318,0x14,300,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,0);
      if (*(int *)(param_1 + 0xfb8) == 3) {
        FUN_0040ed94(0,0x118,0x280,(int *)((int)register0x00000010 + -0x4c),0x10);
        FUN_00455388(*(int *)(*(int *)(param_1 + 0x300) + 0x270),
                     (int *)((int)register0x00000010 + -0x4c),0x4896);
      }
      bVar9 = 0;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x478024,0xe6,0x154,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
      if (*(int *)(param_1 + 0xfb8) == 4) {
        FUN_0040ed94(0x151,0x154,0x53,(int *)((int)register0x00000010 + -0x4c),0x10);
        FUN_00455388(*(int *)(*(int *)(param_1 + 0x300) + 0x270),
                     (int *)((int)register0x00000010 + -0x4c),0x4896);
      }
      bVar9 = 0;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x478044,3,0x1a8,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
      bVar9 = 0;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      in_stack_ffffffb8 = (undefined *)0x0;
      FUN_00469d18(0x478094,0xc,0x1be,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
      FUN_00459640(*(int **)(param_1 + 0x300));
    }
    goto switchD_00471423_caseD_d0;
  }
  if (2 < iVar8 - 100U) {
    if (iVar8 == 0x67) {
      cVar1 = FUN_00459670(*(int **)(param_1 + 0x300));
      if ((cVar1 != '\0') && (*(char *)(*(int *)PTR_DAT_0047e058/*"È÷G"*/ + 0x8d) != '\0')) {
        FUN_004552f8(*(int **)(*(int *)(param_1 + 0x300) + 0x270));
        iVar19 = 0;
        iVar3 = 0;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),4);
        FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0,iVar3,iVar19);
        bVar9 = 0xff;
        iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        piVar15 = *(int **)(*(int *)(param_1 + 0x300) + 0x270);
        iVar8 = *(int *)(param_1 + 0xf08);
        FUN_004084dc(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x2c),
                     (int *)((int)register0x00000010 + -100));
        FUN_00403e58((int *)((int)register0x00000010 + -0x60),(undefined4 *)&DAT_0047a014/*"Übrige Lebensenergie (je Punkt 5 Punkte):              "*/,
                     in_stack_ffffff9c);
        FUN_00469d18(in_stack_ffffffa0,0x28,0x96,iVar8,piVar15,iVar3,bVar9);
        bVar9 = 0xf5;
        iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        piVar15 = *(int **)(*(int *)(param_1 + 0x300) + 0x270);
        iVar8 = *(int *)(param_1 + 0xf08);
        FUN_004084dc(*(undefined4 *)(param_1 + 0xf44),(int *)((int)register0x00000010 + -0x6c));
        FUN_00403e58((int *)((int)register0x00000010 + -0x68),(undefined4 *)&DAT_0047a054/*"Übrige Schlüssel (je Schlüssel 25 Punkte):             "*/,
                     (undefined4 *)0x4755d6);
        FUN_00469d18(iVar8,0x28,0xb4,iVar8,piVar15,iVar3,bVar9);
        iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        piVar15 = *(int **)(*(int *)(param_1 + 0x300) + 0x270);
        iVar8 = *(int *)(param_1 + 0xf08);
        FUN_004084dc(*(int *)(param_1 + 0xf48) - *(int *)(param_1 + 0xf4c),
                     (int *)((int)register0x00000010 + -0x74));
        FUN_00403e58((int *)((int)register0x00000010 + -0x70),(undefined4 *)&DAT_0047a094/*"Übrige Sterne (je Stern 3 Punkte):                     "*/,piVar15);
        FUN_00469d18(iVar3,0x28,0xd2,iVar8,piVar15,iVar3,0xeb);
        puVar22 = (undefined4 *)0xe1;
        iVar19 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        piVar15 = *(int **)(*(int *)(param_1 + 0x300) + 0x270);
        iVar3 = *(int *)(param_1 + 0xf08);
        FUN_004084dc(*(undefined4 *)(param_1 + 0xf50),(int *)((int)register0x00000010 + -0x7c));
        FUN_00403e58((int *)((int)register0x00000010 + -0x78),(undefined4 *)&DAT_0047a0d4/*"Übrige Munition (je Schuss 2 Punkte):                  "*/,puVar22);
        FUN_00469d18(iVar8,0x28,0xf0,iVar3,piVar15,iVar19,(byte)puVar22);
        piVar16 = (int *)0xd7;
        iVar4 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        piVar13 = *(int **)(*(int *)(param_1 + 0x300) + 0x270);
        iVar8 = *(int *)(param_1 + 0xf08);
        FUN_004084dc(*(undefined4 *)(param_1 + 0xf54),(int *)((int)register0x00000010 + -0x84));
        FUN_00403e58((int *)((int)register0x00000010 + -0x80),(undefined4 *)&DAT_0047a114/*"Übrige Bomben (je Bombe 5 Punkte):                     "*/,piVar15);
        piVar15 = (int *)0x47570c;
        FUN_00469d18(iVar19,0x28,0x10e,iVar8,piVar13,iVar4,0xd7);
        iVar19 = *(int *)(param_1 + 0x370);
        if (*(int *)(iVar19 + 0x707c) == 1) {
          piVar15 = (int *)0xcd;
          FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
          bVar9 = (byte)*(undefined4 *)(param_1 + 0xf08);
          puVar11 = &DAT_0047a154/*"Übrige Lava-Einfrierzeit (pro Bild 1 Punkt):           "*/;
          FUN_004084dc(*(undefined4 *)(iVar19 + 0x7078),(int *)((int)register0x00000010 + -0x8c));
          pcVar17 = " Bilder";
          FUN_00403ecc((int *)((int)register0x00000010 + -0x88),3);
          FUN_00469d18(iVar3,0x28,300,(int)pcVar17,piVar16,(int)puVar11,bVar9);
          FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
          bVar9 = (byte)*(undefined4 *)(param_1 + 0xf08);
          pcVar14 = "Abstand zur Lava bei Spielende (pro Pixel 0.1 Punkte): ";
          FUN_004084dc(*(int *)(*(int *)(param_1 + 0x370) + 0x7070) -
                       *(int *)(*(int *)(param_1 + 0x370) + 0x708c),
                       (int *)((int)register0x00000010 + -0x94));
          pcVar17 = " Pixel";
          FUN_00403ecc((int *)((int)register0x00000010 + -0x90),3);
          FUN_00469d18(iVar4,0x28,0x14a,(int)pcVar17,piVar13,(int)pcVar14,bVar9);
        }
        FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        bVar9 = (byte)*(undefined4 *)(param_1 + 0xf08);
        pcVar14 = "Gesamtpunktestand:                                    ";
        FUN_004084dc(*(undefined4 *)(param_1 + 0xf58),(int *)((int)register0x00000010 + -0x9c));
        pcVar17 = " Punkte!";
        FUN_00403ecc((int *)((int)register0x00000010 + -0x98),3);
        FUN_00469d18(iVar8,0x28,0x17c,(int)pcVar17,piVar15,(int)pcVar14,bVar9);
        bVar9 = 0x80;
        iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        in_stack_ffffffb8 = *(undefined **)(param_1 + 0xf08);
        FUN_00469d18(0x47a248,0xfc,0x1b8,(int)in_stack_ffffffb8,
                     *(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar8,bVar9);
        FUN_00459640(*(int **)(param_1 + 0x300));
      }
      goto switchD_00471423_caseD_d0;
    }
    if (iVar8 != 0x68) goto switchD_00471423_caseD_d0;
  }
  if ((*(int *)(param_1 + 4000) == 100) &&
     ((iVar8 = *(int *)(*(int *)(param_1 + 0x364) + 8), iVar8 == *(int *)(param_1 + 0x368) ||
      (*(int *)(iVar8 + 0x30) == 0x13)))) {
    *(undefined4 *)(param_1 + 4000) = 0x65;
    (**(code **)(**(int **)(param_1 + 0x328) + 0x34))
              (*(int **)(param_1 + 0x328),"Spieler gestorben.");
  }
  if ((*(int *)(param_1 + 4000) == 100) &&
     (*(int *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x18) <
      *(int *)(*(int *)(param_1 + 0x370) + 0x708c))) {
    if (*(int *)(param_1 + 0xf4c) <= *(int *)(param_1 + 0xf48)) {
      uVar20 = 0x2c;
      FUN_0040ed94(0,0,0x240,(int *)((int)register0x00000010 + -0x4c),0x6000);
      iVar8 = FUN_0046aab4(*(int *)(param_1 + 0x358),*(int *)(param_1 + 0x35c),0x2c,
                           (int *)((int)register0x00000010 + -0x4c),uVar20);
      if (iVar8 == 0) {
        *(undefined4 *)(param_1 + 4000) = 0x66;
        (**(code **)(**(int **)(param_1 + 0x328) + 0x34))(*(int **)(param_1 + 0x328),"Gewonnen!");
        FUN_004096f8();
        FUN_0040a2dc((int *)((int)register0x00000010 + -0xa4),extraout_EDX_03,extraout_ECX_04);
        FUN_00403ecc((int *)((int)register0x00000010 + -0xa0),3);
        (**(code **)(**(int **)(param_1 + 0x328) + 0x34))
                  (*(int **)(param_1 + 0x328),in_stack_ffffff60);
        FUN_004084dc(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x2c),
                     (int *)((int)register0x00000010 + -0xac));
        FUN_00403e58((int *)((int)register0x00000010 + -0xa8),(undefined4 *)&DAT_0047a014/*"Übrige Lebensenergie (je Punkt 5 Punkte):              "*/,
                     in_stack_ffffff54);
        (**(code **)(**(int **)(param_1 + 0x328) + 0x34))
                  (*(int **)(param_1 + 0x328),in_stack_ffffff58);
        *(int *)(param_1 + 0xf58) =
             *(int *)(param_1 + 0xf58) +
             *(int *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x2c) * 5;
        FUN_004084dc(*(undefined4 *)(param_1 + 0xf44),(int *)((int)register0x00000010 + -0xb4));
        FUN_00403e58((int *)((int)register0x00000010 + -0xb0),(undefined4 *)&DAT_0047a054/*"Übrige Schlüssel (je Schlüssel 25 Punkte):             "*/,
                     in_stack_ffffff4c);
        (**(code **)(**(int **)(param_1 + 0x328) + 0x34))
                  (*(int **)(param_1 + 0x328),in_stack_ffffff50);
        *(int *)(param_1 + 0xf58) = *(int *)(param_1 + 0xf58) + *(int *)(param_1 + 0xf44) * 0x19;
        FUN_004084dc(*(int *)(param_1 + 0xf48) - *(int *)(param_1 + 0xf4c),
                     (int *)((int)register0x00000010 + -0xbc));
        FUN_00403e58((int *)((int)register0x00000010 + -0xb8),(undefined4 *)&DAT_0047a2ac/*"Übrige Sterne (je Sterne 3 Punkte):                    "*/,
                     in_stack_ffffff44);
        (**(code **)(**(int **)(param_1 + 0x328) + 0x34))
                  (*(int **)(param_1 + 0x328),in_stack_ffffff48);
        *(int *)(param_1 + 0xf58) =
             *(int *)(param_1 + 0xf58) + (*(int *)(param_1 + 0xf48) - *(int *)(param_1 + 0xf4c)) * 3
        ;
        FUN_004084dc(*(undefined4 *)(param_1 + 0xf50),(int *)((int)register0x00000010 + -0xc4));
        FUN_00403e58((int *)((int)register0x00000010 + -0xc0),(undefined4 *)&DAT_0047a0d4/*"Übrige Munition (je Schuss 2 Punkte):                  "*/,
                     in_stack_ffffff3c);
        (**(code **)(**(int **)(param_1 + 0x328) + 0x34))
                  (*(int **)(param_1 + 0x328),in_stack_ffffff40);
        *(int *)(param_1 + 0xf58) = *(int *)(param_1 + 0xf58) + *(int *)(param_1 + 0xf50) * 2;
        FUN_004084dc(*(undefined4 *)(param_1 + 0xf54),(int *)((int)register0x00000010 + -0xcc));
        FUN_00403e58((int *)((int)register0x00000010 + -200),(undefined4 *)&DAT_0047a114/*"Übrige Bomben (je Bombe 5 Punkte):                     "*/,
                     in_stack_ffffff34);
        (**(code **)(**(int **)(param_1 + 0x328) + 0x34))
                  (*(int **)(param_1 + 0x328),in_stack_ffffff38);
        *(int *)(param_1 + 0xf58) = *(int *)(param_1 + 0xf58) + *(int *)(param_1 + 0xf54) * 5;
        if (*(int *)(*(int *)(param_1 + 0x370) + 0x707c) == 1) {
          FUN_004084dc(*(undefined4 *)(*(int *)(param_1 + 0x370) + 0x7078),
                       (int *)((int)register0x00000010 + -0xd4));
          FUN_00403ecc((int *)((int)register0x00000010 + -0xd0),3);
          (**(code **)(**(int **)(param_1 + 0x328) + 0x34))
                    (*(int **)(param_1 + 0x328),in_stack_ffffff30);
          *(int *)(param_1 + 0xf58) =
               *(int *)(param_1 + 0xf58) + *(int *)(*(int *)(param_1 + 0x370) + 0x7078);
          FUN_004084dc(*(int *)(*(int *)(param_1 + 0x370) + 0x7070) -
                       *(int *)(*(int *)(param_1 + 0x370) + 0x708c),
                       (int *)((int)register0x00000010 + -0xdc));
          FUN_00403ecc((int *)((int)register0x00000010 + -0xd8),3);
          (**(code **)(**(int **)(param_1 + 0x328) + 0x34))
                    (*(int **)(param_1 + 0x328),in_stack_ffffff28);
          *(int *)(param_1 + 0xf58) =
               *(int *)(param_1 + 0xf58) +
               (*(int *)(*(int *)(param_1 + 0x370) + 0x7070) -
               *(int *)(*(int *)(param_1 + 0x370) + 0x708c)) / 10;
        }
        FUN_004084dc(*(undefined4 *)(param_1 + 0xf58),(int *)((int)register0x00000010 + -0xe4));
        FUN_00403ecc((int *)((int)register0x00000010 + -0xe0),3);
        (**(code **)(**(int **)(param_1 + 0x328) + 0x34))
                  (*(int **)(param_1 + 0x328),in_stack_ffffff20);
        goto LAB_00475c9f;
      }
    }
    *(undefined4 *)(param_1 + 4000) = 0x65;
    (**(code **)(**(int **)(param_1 + 0x328) + 0x34))(*(int **)(param_1 + 0x328),&DAT_0047a32c/*"Zu wenig Sterne oder Geiseln übrig - verloren."*/);
  }
LAB_00475c9f:
  if (*(int *)(param_1 + 4000) == 100) {
    *(int *)(param_1 + 0xf28) = *(int *)(param_1 + 0xf28) + 1;
    if (*(int *)(param_1 + 0xf28) == 0x960) {
      *(undefined4 *)(param_1 + 0xf28) = 0;
    }
    if (0 < *(int *)(param_1 + 0x340)) {
      *(int *)(param_1 + 0x340) = *(int *)(param_1 + 0x340) + -3;
    }
    iVar8 = *(int *)(*(int *)(param_1 + 0x370) + 0x7070) / 0x18;
    if (iVar8 < *(int *)(param_1 + 0x334)) {
      *(int *)(param_1 + 0x334) = iVar8;
      FUN_0047c92c(param_1,*(int *)(*(int *)(param_1 + 0x370) + 0x6004 + iVar8 * 4),0x47a364);
    }
    iVar8 = *(int *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x18) / 0x18;
    if (iVar8 < *(int *)(param_1 + 0x330)) {
      *(int *)(param_1 + 0x330) = iVar8;
      FUN_0047c92c(param_1,*(int *)(*(int *)(param_1 + 0x370) + 0x6004 + iVar8 * 4),0x47a374);
    }
    FUN_0047c92c(param_1,*(int *)(*(int *)(param_1 + 0x370) + 0x7004 +
                                 (*(int *)(param_1 + 0xf28) % 10) * 4),0x47a384);
    FUN_0047c92c(param_1,*(int *)(*(int *)(param_1 + 0x370) + 0x702c),0x47a384);
    iVar8 = *(int *)(param_1 + 0x370);
    if (*(int *)(iVar8 + 0x7078) == 0) {
      if (*(int *)(iVar8 + 0x7084) != 0) {
        if ((*(int *)(*(int *)(param_1 + 0x370) + 0x7088) == 0) &&
           (*(int *)(param_1 + 0xf28) % *(int *)(*(int *)(param_1 + 0x370) + 0x7084) == 0)) {
          piVar15 = (int *)(*(int *)(param_1 + 0x370) + 0x7070);
          *piVar15 = *piVar15 + -1;
        }
        if (*(int *)(*(int *)(param_1 + 0x370) + 0x7088) == 1) {
          piVar15 = (int *)(*(int *)(param_1 + 0x370) + 0x7070);
          *piVar15 = *piVar15 - *(int *)(*(int *)(param_1 + 0x370) + 0x7084);
        }
        piVar15 = (int *)(*(int *)(param_1 + 0x370) + 0x7074);
        *piVar15 = *piVar15 + 1;
        if (*(int *)(*(int *)(param_1 + 0x370) + 0x7074) == 0x78) {
          *(undefined4 *)(*(int *)(param_1 + 0x370) + 0x7074) = 0;
        }
        if ((*(int *)(param_1 + 0xf28) % 10 == 0) && (iVar8 = FUN_00402b64(10), iVar8 == 0)) {
          FUN_0046a880(*(int *)(*(int *)(param_1 + 0x370) + 0x7070),0x1b,(int *)(param_1 + 0x344));
        }
      }
    }
    else {
      *(int *)(iVar8 + 0x7078) = *(int *)(iVar8 + 0x7078) + -1;
    }
    if ((0 < *(int *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x10)) &&
       (*(int *)(param_1 + 0xf30) = *(int *)(param_1 + 0xf30) + -1, *(int *)(param_1 + 0xf30) == 0))
    {
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x10) = 0;
      FUN_00469e60();
    }
    if (0 < *(int *)(param_1 + 0xf34)) {
      *(int *)(param_1 + 0xf34) = *(int *)(param_1 + 0xf34) + -1;
    }
    iVar8 = FUN_00445cb8(*(int *)(*(int *)(param_1 + 0x370) + 0x7070) + -0x1b0,
                         *(int *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x18) + -0xf0);
    iVar8 = FUN_00445cb8(iVar8,0x5e20);
    iVar8 = FUN_00445cb0(iVar8,*(int *)(*(int *)(param_1 + 0x370) + 0x708c));
    *(int *)(param_1 + 0xf24) = iVar8;
  }
  if (*(int *)(param_1 + 4000) == 100) {
    FUN_0045f20c(*(int *)(param_1 + 0x308));
    if ((*(int *)(param_1 + 0xf40) == 0) &&
       (uVar6 = FUN_00464c10(*(int *)(*(int *)(param_1 + 0x364) + 8)), (char)uVar6 == '\0')) {
      bVar2 = FUN_0045d840(*(int *)(*(int *)(param_1 + 0x308) + 0x38),0x25);
      if (bVar2) {
        iVar8 = *(int *)(*(int *)(param_1 + 0x364) + 8);
        uVar6 = FUN_00467e10(iVar8);
        if ((char)uVar6 == '\0') {
          iVar3 = FUN_00402990();
          iVar19 = -(extraout_EDX_04 + (uint)(iVar3 != 0));
          iVar4 = (int)*(uint *)(iVar8 + 0x1c) >> 0x1f;
          if (iVar4 == iVar19) {
            if ((uint)-iVar3 < *(uint *)(iVar8 + 0x1c)) {
LAB_00475fe4:
              *(int *)(iVar8 + 0x1c) =
                   *(int *)(iVar8 + 0x1c) -
                   (*(int *)(*(int *)(iVar8 + 4) + 0x48 + *(int *)(iVar8 + 0x10) * 0x24) +
                   (uint)(0 < *(int *)(*(int *)(iVar8 + 4) + 0xbf4)) * 6);
            }
          }
          else if (iVar19 < iVar4) goto LAB_00475fe4;
        }
        if (*(int *)(*(int *)(iVar8 + 4) + 0xbcc) == 1) {
          if ((((*(int *)(iVar8 + 0x30) == 5) || (*(int *)(iVar8 + 0x30) == 6)) ||
              (*(int *)(iVar8 + 0x30) == 0x11)) || (*(int *)(iVar8 + 0x30) == 0x12)) {
            uVar6 = FUN_004648c4(iVar8,0);
            if ((char)uVar6 == '\0') {
              *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + -1;
            }
            uVar6 = FUN_004648c4(iVar8,0);
            if ((char)uVar6 == '\0') {
              *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + -1;
            }
            uVar6 = FUN_004648c4(iVar8,0);
            if (((char)uVar6 == '\0') && (*(int *)(iVar8 + 0x30) == 6)) {
              *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + -1;
            }
            uVar6 = FUN_004648c4(iVar8,0);
            if (((char)uVar6 == '\0') && (*(int *)(iVar8 + 0x30) == 6)) {
              *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + -1;
            }
          }
        }
        else {
          if (((*(int *)(iVar8 + 0x30) == 5) || (*(int *)(iVar8 + 0x30) - 0x11U < 2)) &&
             (-2 - *(int *)(*(int *)(iVar8 + 4) + 0x4c + *(int *)(iVar8 + 0x10) * 0x24) <
              *(int *)(iVar8 + 0x1c))) {
            *(int *)(iVar8 + 0x1c) = *(int *)(iVar8 + 0x1c) + -1;
          }
          if ((*(int *)(iVar8 + 0x30) == 6) &&
             (-3 - *(int *)(*(int *)(iVar8 + 4) + 0x4c + *(int *)(iVar8 + 0x10) * 0x24) <
              *(int *)(iVar8 + 0x1c))) {
            *(int *)(iVar8 + 0x1c) = *(int *)(iVar8 + 0x1c) + -1;
          }
        }
      }
      else if (((*(int *)(param_1 + 0xf10) == 0) && (*(int *)(param_1 + 0xf28) % 3 == 0)) &&
              ((*(int *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x30) - 5U < 2 &&
               (*(int *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x1c) < -1)))) {
        piVar15 = (int *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x1c);
        *piVar15 = *piVar15 + 1;
      }
      bVar2 = FUN_0045d840(*(int *)(*(int *)(param_1 + 0x308) + 0x38),0x27);
      if (bVar2) {
        iVar8 = *(int *)(*(int *)(param_1 + 0x364) + 8);
        uVar6 = FUN_00467e10(iVar8);
        if ((char)uVar6 == '\0') {
          uVar20 = FUN_00402990();
          iVar3 = (int)*(uint *)(iVar8 + 0x1c) >> 0x1f;
          if (iVar3 == extraout_EDX_05) {
            if (*(uint *)(iVar8 + 0x1c) < uVar20) {
LAB_00476182:
              *(int *)(iVar8 + 0x1c) =
                   *(int *)(iVar8 + 0x1c) +
                   *(int *)(*(int *)(iVar8 + 4) + 0x48 + *(int *)(iVar8 + 0x10) * 0x24) +
                   (uint)(0 < *(int *)(*(int *)(iVar8 + 4) + 0xbf4)) * 6;
            }
          }
          else if (iVar3 < extraout_EDX_05) goto LAB_00476182;
        }
        if (*(int *)(*(int *)(iVar8 + 4) + 0xbcc) == 1) {
          if ((((*(int *)(iVar8 + 0x30) == 5) || (*(int *)(iVar8 + 0x30) == 6)) ||
              (*(int *)(iVar8 + 0x30) == 0x11)) || (*(int *)(iVar8 + 0x30) == 0x12)) {
            uVar6 = FUN_004648c4(iVar8,1);
            if ((char)uVar6 == '\0') {
              *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + 1;
            }
            uVar6 = FUN_004648c4(iVar8,1);
            if ((char)uVar6 == '\0') {
              *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + 1;
            }
            uVar6 = FUN_004648c4(iVar8,1);
            if (((char)uVar6 == '\0') && (*(int *)(iVar8 + 0x30) == 6)) {
              *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + 1;
            }
            uVar6 = FUN_004648c4(iVar8,1);
            if (((char)uVar6 == '\0') && (*(int *)(iVar8 + 0x30) == 6)) {
              *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + 1;
            }
          }
        }
        else {
          if (((*(int *)(iVar8 + 0x30) == 5) || (*(int *)(iVar8 + 0x30) - 0x11U < 2)) &&
             (*(int *)(iVar8 + 0x1c) <
              *(int *)(*(int *)(iVar8 + 4) + 0x4c + *(int *)(iVar8 + 0x10) * 0x24) + 2)) {
            *(int *)(iVar8 + 0x1c) = *(int *)(iVar8 + 0x1c) + 1;
          }
          if ((*(int *)(iVar8 + 0x30) == 6) &&
             (*(int *)(iVar8 + 0x1c) <
              *(int *)(*(int *)(iVar8 + 4) + 0x4c + *(int *)(iVar8 + 0x10) * 0x24) + 3)) {
            *(int *)(iVar8 + 0x1c) = *(int *)(iVar8 + 0x1c) + 1;
          }
        }
      }
      else if ((((*(int *)(param_1 + 0xf10) == 0) && (*(int *)(param_1 + 0xf28) % 3 == 0)) &&
               (*(int *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x30) - 5U < 2)) &&
              (1 < *(int *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x1c))) {
        piVar15 = (int *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x1c);
        *piVar15 = *piVar15 + -1;
      }
    }
    else {
      iVar8 = *(int *)(*(int *)(param_1 + 0x364) + 8);
      bVar2 = FUN_0045d840(*(int *)(*(int *)(param_1 + 0x308) + 0x38),0x26);
      if ((bVar2) && (-5 < *(int *)(iVar8 + 0x20))) {
        *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + -1;
      }
      bVar2 = FUN_0045d840(*(int *)(*(int *)(param_1 + 0x308) + 0x38),0x26);
      if ((bVar2) && (-5 < *(int *)(iVar8 + 0x20))) {
        *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + -1;
      }
      bVar2 = FUN_0045d840(*(int *)(*(int *)(param_1 + 0x308) + 0x38),0x28);
      if ((bVar2) && (*(int *)(iVar8 + 0x20) < 5)) {
        *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + 1;
      }
      bVar2 = FUN_0045d840(*(int *)(*(int *)(param_1 + 0x308) + 0x38),0x28);
      if ((bVar2) && (*(int *)(iVar8 + 0x20) < 5)) {
        *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + 1;
      }
      bVar2 = FUN_0045d840(*(int *)(*(int *)(param_1 + 0x308) + 0x38),0x25);
      if ((bVar2) && (-4 < *(int *)(iVar8 + 0x1c))) {
        *(int *)(iVar8 + 0x1c) = *(int *)(iVar8 + 0x1c) + -1;
      }
      bVar2 = FUN_0045d840(*(int *)(*(int *)(param_1 + 0x308) + 0x38),0x27);
      if ((bVar2) && (*(int *)(iVar8 + 0x1c) < 4)) {
        *(int *)(iVar8 + 0x1c) = *(int *)(iVar8 + 0x1c) + 1;
      }
      bVar2 = FUN_0045d840(*(int *)(*(int *)(param_1 + 0x308) + 0x38),0x25);
      if ((bVar2) && (-4 < *(int *)(iVar8 + 0x1c))) {
        *(int *)(iVar8 + 0x1c) = *(int *)(iVar8 + 0x1c) + -1;
      }
      bVar2 = FUN_0045d840(*(int *)(*(int *)(param_1 + 0x308) + 0x38),0x27);
      if ((bVar2) && (*(int *)(iVar8 + 0x1c) < 4)) {
        *(int *)(iVar8 + 0x1c) = *(int *)(iVar8 + 0x1c) + 1;
      }
      uVar6 = FUN_00464c10(iVar8);
      if ((char)uVar6 == '\0') {
        if (*(int *)(iVar8 + 0x20) < 0) {
          *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + 1;
        }
        if (0 < *(int *)(iVar8 + 0x20)) {
          *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + -1;
        }
        if (*(int *)(iVar8 + 0x1c) < 0) {
          *(int *)(iVar8 + 0x1c) = *(int *)(iVar8 + 0x1c) + 1;
        }
        if (0 < *(int *)(iVar8 + 0x1c)) {
          *(int *)(iVar8 + 0x1c) = *(int *)(iVar8 + 0x1c) + -1;
        }
      }
      uVar6 = FUN_00464c10(iVar8);
      if (((((char)uVar6 != '\0') && (1 < *(int *)(iVar8 + 0x1c) + *(int *)(iVar8 + 0x20))) &&
          (*(int *)(*(int *)(iVar8 + 4) + 0xbe4) % 3 == 0)) && (iVar3 = FUN_00402b64(5), iVar3 == 0)
         ) {
        iVar3 = FUN_00402b64(2);
        iVar3 = FUN_00462274(*(int *)(*(int *)(iVar8 + 4) + 8),iVar3 + 0x19);
        FUN_00461fac(iVar3,'\0');
      }
      if (*(int *)(iVar8 + 0x1c) < 0) {
        *(undefined4 *)(iVar8 + 0x34) = 0;
      }
      if (0 < *(int *)(iVar8 + 0x1c)) {
        *(undefined4 *)(iVar8 + 0x34) = 1;
      }
    }
    if (0 < *(int *)(param_1 + 0xf38)) {
      *(int *)(param_1 + 0xf38) = *(int *)(param_1 + 0xf38) + -1;
      iVar4 = 0;
      iVar8 = *(int *)(param_1 + 0xf00);
      iVar19 = 1;
      FUN_00464af4(*(int *)(*(int *)(param_1 + 0x364) + 8),1,1,
                   (int *)((int)register0x00000010 + -0x4c));
      piVar15 = (int *)((int)register0x00000010 + -0x4c);
      iVar3 = *(int *)(param_1 + 0x368);
      uVar6 = FUN_00402b64(2);
      FUN_0046a118(0x42,uVar6,0,iVar3,piVar15,iVar8,iVar19,iVar4);
    }
    if (0 < *(int *)(param_1 + 0xf3c)) {
      *(int *)(param_1 + 0xf3c) = *(int *)(param_1 + 0xf3c) + -1;
    }
    if (0 < *(int *)(param_1 + 0xf40)) {
      *(int *)(param_1 + 0xf40) = *(int *)(param_1 + 0xf40) + -1;
    }
    bVar2 = FUN_0045d840(*(int *)(*(int *)(param_1 + 0x308) + 0x38),0x26);
    if ((bVar2) && (*(int *)(param_1 + 0xf40) == 0)) {
      FUN_00466fa8(*(int *)(*(int *)(param_1 + 0x364) + 8));
    }
    bVar2 = FUN_0045d840(*(int *)(*(int *)(param_1 + 0x308) + 0x38),0x28);
    if ((bVar2) && (*(int *)(param_1 + 0xf40) == 0)) {
      FUN_004675f4(*(int *)(*(int *)(param_1 + 0x364) + 8));
    }
    bVar2 = FUN_0045d840(*(int *)(*(int *)(param_1 + 0x308) + 0x38),0x20);
    if (bVar2) {
      FUN_00467bd4(*(int *)(*(int *)(param_1 + 0x364) + 8));
    }
    for (piVar15 = *(int **)(*(int *)(param_1 + 0x358) + 8); piVar15 != *(int **)(param_1 + 0x36c);
        piVar15 = (int *)piVar15[2]) {
      (**(code **)(*piVar15 + 4))();
    }
    for (iVar8 = *(int *)(*(int *)(param_1 + 0x358) + 8); iVar8 != 0; iVar8 = *(int *)(iVar8 + 8)) {
      if (*(char *)((int)*(int **)(iVar8 + 0xc) + 0x29) != '\0') {
        FUN_00463dc4(*(int **)(iVar8 + 0xc));
      }
    }
    if (*(int *)(*(int *)(param_1 + 0x370) + 0x7078) == 0) {
      FUN_00402b64(2);
      FUN_00402b64(2);
      FUN_00469e60();
      if ((0 < *(int *)(param_1 + 0xf00)) &&
         (iVar8 = FUN_00402b64(0xfa - *(int *)(param_1 + 0xf00)), iVar8 / 10 == 0)) {
        puVar22 = (undefined4 *)0x0;
        iVar4 = 0x43;
        iVar8 = FUN_00402b64(0x240);
        iVar3 = *(int *)(*(int *)(param_1 + 0x370) + 0x7070) + -0xc;
        iVar19 = FUN_00402b64(3);
        FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(param_1 + 0x368),0,1 - iVar19,iVar3,
                     iVar8,iVar4,puVar22);
      }
      if ((0 < *(int *)(param_1 + 0xf00)) &&
         (iVar8 = FUN_00402b64(0xfa - *(int *)(param_1 + 0xf00)), iVar8 / 10 == 0)) {
        puVar22 = (undefined4 *)0x0;
        iVar4 = 0x43;
        iVar8 = FUN_00402b64(0x240);
        iVar3 = *(int *)(*(int *)(param_1 + 0x370) + 0x7070) + -0xc;
        iVar19 = FUN_00402b64(3);
        FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(param_1 + 0x368),0,1 - iVar19,iVar3,
                     iVar8,iVar4,puVar22);
      }
      if ((0 < *(int *)(param_1 + 0xf00)) &&
         (iVar8 = FUN_00402b64(0xfa - *(int *)(param_1 + 0xf00)), iVar8 / 10 == 0)) {
        puVar22 = (undefined4 *)0x0;
        iVar4 = 0x43;
        iVar8 = FUN_00402b64(0x240);
        iVar3 = *(int *)(*(int *)(param_1 + 0x370) + 0x7070) + -0xc;
        iVar19 = FUN_00402b64(3);
        FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(param_1 + 0x368),0,1 - iVar19,iVar3,
                     iVar8,iVar4,puVar22);
      }
    }
  }
  cVar1 = FUN_00459670(*(int **)(param_1 + 0x300));
  if ((cVar1 != '\0') && (*(char *)(*(int *)PTR_DAT_0047e058/*"È÷G"*/ + 0x8d) != '\0')) {
    if (*(int *)(*(int *)(param_1 + 0x370) + 0x7080) == 0) {
      iVar8 = 0;
      do {
        iVar3 = 0;
        do {
          iVar4 = iVar8 * 0x78;
          iVar19 = *(int *)(*(int *)(param_1 + 0x370) + 0x7080);
          iVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),0);
          FUN_0045a648(iVar5,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar3 * 0x90,iVar19,iVar4)
          ;
          iVar3 = iVar3 + 1;
        } while (iVar3 != 4);
        iVar8 = iVar8 + 1;
      } while (iVar8 != 4);
    }
    else {
      iVar8 = 0;
      do {
        iVar3 = 0;
        do {
          iVar4 = iVar8 * 0x78 - *(int *)(param_1 + 0xf24) % 0x78;
          iVar19 = *(int *)(*(int *)(param_1 + 0x370) + 0x7080);
          iVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),0);
          FUN_0045a648(iVar5,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar3 * 0x90,iVar19,iVar4)
          ;
          iVar3 = iVar3 + 1;
        } while (iVar3 != 4);
        iVar8 = iVar8 + 1;
      } while (iVar8 != 5);
    }
    iVar3 = *(int *)(param_1 + 0xf24) % 0x18;
    iVar8 = *(int *)(param_1 + 0xf24) / 0x18;
    iVar19 = 0;
    do {
      iVar4 = 0;
      do {
        if (*(char *)(*(int *)(param_1 + 0x370) + iVar4 * 0x400 + 4 + iVar8 + iVar19) != '\0') {
          iVar5 = iVar19 * 0x18 - iVar3;
          uVar20 = (uint)*(byte *)(*(int *)(param_1 + 0x370) + iVar4 * 0x400 + 4 + iVar8 + iVar19);
          iVar7 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),6);
          FUN_0045a648(iVar7,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar4 * 0x18,uVar20,iVar5)
          ;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 0x18);
      iVar19 = iVar19 + 1;
    } while (iVar19 != 0x15);
    for (puVar22 = *(undefined4 **)(*(int *)(param_1 + 0x358) + 8);
        puVar22 != *(undefined4 **)(param_1 + 0x36c); puVar22 = (undefined4 *)puVar22[2]) {
      (**(code **)*puVar22)();
    }
    iVar8 = -1;
    do {
      iVar3 = *(int *)(param_1 + 0x370);
      uVar20 = (int)*(uint *)(param_1 + 0xf28) >> 1;
      if ((int)uVar20 < 0) {
        uVar20 = uVar20 + ((*(uint *)(param_1 + 0xf28) & 1) != 0);
      }
      uVar20 = uVar20 & 0x80000001;
      if ((int)uVar20 < 0) {
        uVar20 = (uVar20 - 1 | 0xfffffffe) + 1;
      }
      iVar19 = (*(int *)(iVar3 + 0x7078) == 0) * uVar20 +
               (*(int *)(iVar3 + 0x7070) - *(int *)(param_1 + 0xf24));
      iVar4 = FUN_00445cb8(1,*(int *)(*(int *)(param_1 + 0x370) + 0x7078));
      iVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),5);
      FUN_0045a648(iVar5,*(int **)(*(int *)(param_1 + 0x300) + 0x270),
                   iVar8 * 0x78 + *(int *)(iVar3 + 0x7074),iVar4,iVar19);
      iVar8 = iVar8 + 1;
    } while (iVar8 != 5);
    if (*(int *)(*(int *)(param_1 + 0x370) + 0x7070) <
        *(int *)(*(int *)(param_1 + 0x370) + 0x708c) + 0x1b0) {
      iVar8 = -1;
      do {
        iVar3 = ((*(int *)(*(int *)(param_1 + 0x370) + 0x708c) + 0x1b0) -
                *(int *)(*(int *)(param_1 + 0x370) + 0x7070)) / 0x30;
        if (-1 < iVar3 + 1) {
          iVar3 = iVar3 + 2;
          iVar19 = 0;
          do {
            uVar20 = (int)*(uint *)(param_1 + 0xf28) >> 1;
            if ((int)uVar20 < 0) {
              uVar20 = uVar20 + ((*(uint *)(param_1 + 0xf28) & 1) != 0);
            }
            uVar20 = uVar20 & 0x80000001;
            if ((int)uVar20 < 0) {
              uVar20 = (uVar20 - 1 | 0xfffffffe) + 1;
            }
            iVar4 = (*(int *)(*(int *)(param_1 + 0x370) + 0x7078) == 0) * uVar20 +
                    (*(int *)(*(int *)(param_1 + 0x370) + 0x7070) - *(int *)(param_1 + 0xf24)) +
                    0x30 + iVar19 * 0x30;
            iVar5 = FUN_00445cb8(1,*(int *)(*(int *)(param_1 + 0x370) + 0x7078));
            iVar5 = iVar5 + 2;
            iVar7 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),5);
            FUN_0045a648(iVar7,*(int **)(*(int *)(param_1 + 0x300) + 0x270),
                         iVar8 * 0x78 + *(int *)(*(int *)(param_1 + 0x370) + 0x7074),iVar5,iVar4);
            iVar19 = iVar19 + 1;
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 != 5);
    }
    iVar19 = 0;
    iVar3 = 0;
    iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x240,iVar3,iVar19);
    iVar19 = 0;
    iVar3 = 1;
    iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x250,iVar3,iVar19);
    iVar19 = 0;
    iVar3 = 2;
    iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x260,iVar3,iVar19);
    iVar19 = 0;
    iVar3 = 3;
    iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x270,iVar3,iVar19);
    iVar19 = 0x30;
    iVar3 = 4;
    iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x240,iVar3,iVar19);
    iVar19 = 0x30;
    iVar3 = 5;
    iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x250,iVar3,iVar19);
    iVar19 = 0x30;
    iVar3 = 6;
    iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x260,iVar3,iVar19);
    iVar19 = 0x30;
    iVar3 = 7;
    iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x270,iVar3,iVar19);
    if (*(int *)(*(int *)(param_1 + 0x364) + 8) == *(int *)(param_1 + 0x368)) {
      iVar19 = 0x60;
      iVar3 = 8;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x240,iVar3,iVar19);
      iVar19 = 0x60;
      iVar3 = 9;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x250,iVar3,iVar19);
      iVar19 = 0x60;
      iVar3 = 0x14;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x260,iVar3,iVar19);
      iVar19 = 0x60;
      iVar3 = 0x15;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x270,iVar3,iVar19);
    }
    else {
      iVar19 = 0x60;
      iVar3 = 8;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x240,iVar3,iVar19);
      iVar19 = 0x60;
      iVar3 = 9;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x250,iVar3,iVar19);
      iVar19 = 0x60;
      iVar8 = FUN_00445cb8(*(int *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x2c),99);
      iVar8 = (iVar8 / 10) * 2 + 0x14;
      iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x260,iVar8,iVar19);
      iVar19 = 0x60;
      iVar8 = FUN_00445cb8(*(int *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x2c),99);
      iVar8 = (iVar8 % 10) * 2 + 0x15;
      iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x270,iVar8,iVar19);
    }
    iVar19 = 0x90;
    iVar3 = 10;
    iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x240,iVar3,iVar19);
    iVar19 = 0x90;
    iVar3 = 0xb;
    iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x250,iVar3,iVar19);
    iVar19 = 0x90;
    iVar8 = FUN_00445cb8(*(int *)(param_1 + 0xf44),99);
    iVar8 = (iVar8 / 10) * 2 + 0x14;
    iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x260,iVar8,iVar19);
    iVar19 = 0x90;
    iVar8 = FUN_00445cb8(*(int *)(param_1 + 0xf44),99);
    iVar8 = (iVar8 % 10) * 2 + 0x15;
    iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x270,iVar8,iVar19);
    iVar19 = 0xc0;
    iVar3 = 0xc;
    iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x240,iVar3,iVar19);
    iVar19 = 0xc0;
    iVar3 = 0xd;
    iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x250,iVar3,iVar19);
    iVar19 = 0xc0;
    iVar8 = FUN_00445cb8(*(int *)(param_1 + 0xf48),99);
    iVar8 = (iVar8 / 10) * 2 + 0x14;
    iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x260,iVar8,iVar19);
    iVar19 = 0xc0;
    iVar8 = FUN_00445cb8(*(int *)(param_1 + 0xf48),99);
    iVar8 = (iVar8 % 10) * 2 + 0x15;
    iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x270,iVar8,iVar19);
    if (*(int *)(param_1 + 0xf4c) <= *(int *)(param_1 + 0xf48)) {
      iVar19 = 0xc0;
      iVar3 = 0x2a;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x260,iVar3,iVar19);
      iVar19 = 0xc0;
      iVar3 = 0x2b;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x270,iVar3,iVar19);
    }
    if (*(int *)(param_1 + 0xf4c) == 0) {
      iVar19 = 0xc0;
      iVar3 = 4;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x240,iVar3,iVar19);
      iVar19 = 0xc0;
      iVar3 = 5;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x250,iVar3,iVar19);
      iVar19 = 0xc0;
      iVar3 = 6;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x260,iVar3,iVar19);
      iVar19 = 0xc0;
      iVar3 = 7;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x270,iVar3,iVar19);
    }
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x10) < 1) {
      iVar19 = 0xf0;
      iVar3 = 4;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x240,iVar3,iVar19);
      iVar19 = 0xf0;
      iVar3 = 5;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x250,iVar3,iVar19);
      iVar19 = 0xf0;
      iVar3 = 6;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x260,iVar3,iVar19);
      iVar19 = 0xf0;
      iVar3 = 7;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x270,iVar3,iVar19);
    }
    else {
      iVar19 = 0xf0;
      iVar3 = 0xe;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x240,iVar3,iVar19);
      iVar19 = 0xf0;
      iVar3 = 0xf;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x250,iVar3,iVar19);
      iVar19 = 0xf0;
      iVar8 = (*(int *)(param_1 + 0xf30) / 200) * 2 + 0x14;
      iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x260,iVar8,iVar19);
      iVar19 = 0xf0;
      iVar8 = ((*(int *)(param_1 + 0xf30) / 0x14) % 10) * 2 + 0x15;
      iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x270,iVar8,iVar19);
    }
    iVar19 = 0x120;
    iVar3 = 0x10;
    iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x240,iVar3,iVar19);
    iVar19 = 0x120;
    iVar3 = 0x11;
    iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x250,iVar3,iVar19);
    iVar19 = 0x120;
    iVar8 = FUN_00445cb8(*(int *)(param_1 + 0xf50),99);
    iVar8 = (iVar8 / 10) * 2 + 0x14;
    iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x260,iVar8,iVar19);
    iVar19 = 0x120;
    iVar8 = FUN_00445cb8(*(int *)(param_1 + 0xf50),99);
    iVar8 = (iVar8 % 10) * 2 + 0x15;
    iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x270,iVar8,iVar19);
    iVar19 = 0x150;
    iVar3 = 0x12;
    iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x240,iVar3,iVar19);
    iVar19 = 0x150;
    iVar3 = 0x13;
    iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x250,iVar3,iVar19);
    iVar19 = 0x150;
    iVar8 = FUN_00445cb8(*(int *)(param_1 + 0xf54),99);
    iVar8 = (iVar8 / 10) * 2 + 0x14;
    iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x260,iVar8,iVar19);
    iVar19 = 0x150;
    iVar8 = FUN_00445cb8(*(int *)(param_1 + 0xf54),99);
    iVar8 = (iVar8 % 10) * 2 + 0x15;
    iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x270,iVar8,iVar19);
    if (*(int *)(*(int *)(param_1 + 0x370) + 0x7078) == 0) {
      iVar19 = 0x180;
      iVar3 = 4;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x240,iVar3,iVar19);
      iVar19 = 0x180;
      iVar3 = 5;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x250,iVar3,iVar19);
      iVar19 = 0x180;
      iVar3 = 6;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x260,iVar3,iVar19);
      iVar19 = 0x180;
      iVar3 = 7;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x270,iVar3,iVar19);
    }
    else {
      iVar19 = 0x180;
      iVar3 = 0x28;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x240,iVar3,iVar19);
      iVar19 = 0x180;
      iVar3 = 0x29;
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x250,iVar3,iVar19);
      iVar19 = 0x180;
      iVar8 = FUN_00445cb8(*(int *)(*(int *)(param_1 + 0x370) + 0x7078) / 0x14,99);
      iVar8 = (iVar8 / 10) * 2 + 0x14;
      iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x260,iVar8,iVar19);
      iVar19 = 0x180;
      iVar8 = FUN_00445cb8(*(int *)(*(int *)(param_1 + 0x370) + 0x7078) / 0x14,99);
      iVar8 = (iVar8 % 10) * 2 + 0x15;
      iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x270,iVar8,iVar19);
    }
    iVar19 = 0x1b0;
    iVar3 = 4;
    iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x240,iVar3,iVar19);
    iVar19 = 0x1b0;
    iVar3 = 5;
    iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x250,iVar3,iVar19);
    iVar19 = 0x1b0;
    iVar3 = 6;
    iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x260,iVar3,iVar19);
    iVar19 = 0x1b0;
    iVar3 = 7;
    iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x270,iVar3,iVar19);
    if (*(int *)(param_1 + 0xf18) == 1) {
      bVar9 = 0x40;
      FUN_0040ed94(2,0x26,8,(int *)((int)register0x00000010 + -0x4c),0x194);
      FUN_0045549c(*(int *)(*(int *)(param_1 + 0x300) + 0x270),
                   (int *)((int)register0x00000010 + -0x4c),0x808080,bVar9);
      if (-1 < *(int *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x10)) {
        bVar9 = 0xc0;
        iVar3 = 4;
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        iVar8 = FUN_00402990();
        FUN_0040ed94(0,iVar8 + 0x26,0xc,piVar15,iVar3);
        FUN_0045549c(*(int *)(*(int *)(param_1 + 0x300) + 0x270),
                     (int *)((int)register0x00000010 + -0x4c),0x800000,bVar9);
      }
      if ((*(int *)(*(int *)(param_1 + 0x370) + 0x7070) < 0x6001) &&
         (*(int *)(*(int *)(param_1 + 0x370) + 0x7078) == 0)) {
        bVar9 = 0x80;
        iVar3 = 4;
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        iVar8 = FUN_00402990();
        FUN_0040ed94(0,iVar8 + 0x26,0xc,piVar15,iVar3);
        FUN_0045549c(*(int *)(*(int *)(param_1 + 0x300) + 0x270),
                     (int *)((int)register0x00000010 + -0x4c),0xffff,bVar9);
      }
      if ((*(int *)(*(int *)(param_1 + 0x370) + 0x7070) < 0x6001) &&
         (0 < *(int *)(*(int *)(param_1 + 0x370) + 0x7078))) {
        bVar9 = 0x80;
        iVar3 = 4;
        piVar15 = (int *)((int)register0x00000010 + -0x4c);
        iVar8 = FUN_00402990();
        FUN_0040ed94(0,iVar8 + 0x26,0xc,piVar15,iVar3);
        FUN_0045549c(*(int *)(*(int *)(param_1 + 0x300) + 0x270),
                     (int *)((int)register0x00000010 + -0x4c),0xffff00,bVar9);
      }
    }
    if (((*(int *)(param_1 + 4000) == 100) || (*(int *)(param_1 + 4000) == 0x68)) &&
       (0 < *(int *)(param_1 + 0x340))) {
      bVar9 = *(byte *)(param_1 + 0x340);
      iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      piVar15 = *(int **)(*(int *)(param_1 + 0x300) + 0x270);
      iVar8 = *(int *)(param_1 + 0xf08);
      iVar19 = FUN_00403e0c(*(int *)(param_1 + 0x33c));
      uVar20 = iVar19 * -9 + 0x280;
      iVar19 = (int)uVar20 >> 1;
      if (iVar19 < 0) {
        iVar19 = iVar19 + (uint)((uVar20 & 1) != 0);
      }
      FUN_00469d18(*(int *)(param_1 + 0x33c),iVar19,0xe6,iVar8,piVar15,iVar3,bVar9);
    }
    if ((*(int *)(param_1 + 4000) == 0x65) || (*(int *)(param_1 + 4000) == 0x66)) {
      *(int *)(param_1 + 0xf2c) = *(int *)(param_1 + 0xf2c) + 1;
      if (*(int *)(param_1 + 0xf2c) == 0x21) {
        *(undefined4 *)(param_1 + 0xf2c) = 1;
      }
      iVar8 = *(int *)(param_1 + 4000) + -0x65;
      uVar20 = 0x10 - *(int *)(param_1 + 0xf2c);
      uVar10 = (int)uVar20 >> 0x1f;
      iVar3 = ((uVar20 ^ uVar10) - uVar10) * 0x10;
      FUN_0040ed94(200,0xa0,0xf0,(int *)((int)register0x00000010 + -0x4c),0x78);
      piVar15 = (int *)((int)register0x00000010 + -0x4c);
      iVar19 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),3);
      FUN_0045a6ec(iVar19,*(int *)(*(int *)(param_1 + 0x300) + 0x270),piVar15,iVar3,iVar8);
      if (*(int *)(param_1 + 4000) == 0x66) {
        if (*(int *)(param_1 + 0xfc0) < *(int *)(param_1 + 0xf58)) {
          uVar20 = 0x10 - *(int *)(param_1 + 0xf2c);
          uVar10 = (int)uVar20 >> 0x1f;
          FUN_00445cb8(((uVar20 ^ uVar10) - uVar10) * 0x10,0xff);
          FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
          bVar9 = (byte)*(undefined4 *)(param_1 + 0xf08);
          FUN_004084dc(*(undefined4 *)(param_1 + 0xf58),(int *)((int)register0x00000010 + -0xe8));
          FUN_00403e0c(in_stack_ffffff18);
          iVar8 = FUN_00402990();
          iVar8 = 0x140 - iVar8;
          pcVar14 = "Punkte: ";
          FUN_004084dc(*(undefined4 *)(param_1 + 0xf58),(int *)((int)register0x00000010 + -0xf0));
          pcVar17 = " (neuer Hiscore)";
          FUN_00403ecc((int *)((int)register0x00000010 + -0xec),3);
          FUN_00469d18(in_stack_ffffff14,(int)pcVar17,0xdc,in_stack_ffffff10,(int *)pcVar14,iVar8,
                       bVar9);
        }
        else {
          uVar20 = 0x10 - *(int *)(param_1 + 0xf2c);
          uVar10 = (int)uVar20 >> 0x1f;
          iVar8 = FUN_00445cb8(((uVar20 ^ uVar10) - uVar10) * 0x10,0xff);
          bVar9 = -(char)iVar8 - 1;
          iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
          piVar15 = *(int **)(*(int *)(param_1 + 0x300) + 0x270);
          iVar8 = *(int *)(param_1 + 0xf08);
          FUN_004084dc(*(undefined4 *)(param_1 + 0xf58),(int *)((int)register0x00000010 + -0xf4));
          FUN_00403e0c(in_stack_ffffff0c);
          iVar19 = FUN_00402990();
          iVar19 = 0x140 - iVar19;
          FUN_004084dc(*(undefined4 *)(param_1 + 0xf58),(int *)((int)register0x00000010 + -0xfc));
          FUN_00403e58((int *)((int)register0x00000010 + -0xf8),(undefined4 *)"Punkte: ",
                       in_stack_ffffff04);
          FUN_00469d18(in_stack_ffffff08,iVar19,0xdc,iVar8,piVar15,iVar3,bVar9);
        }
      }
    }
    if (*(int *)(param_1 + 4000) == 0x68) {
      iVar19 = 2;
      iVar3 = 0xff;
      FUN_0040ed94(200,0x78,0xf0,(int *)((int)register0x00000010 + -0x4c),0x78);
      piVar15 = (int *)((int)register0x00000010 + -0x4c);
      iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),3);
      FUN_0045a6ec(iVar8,*(int *)(*(int *)(param_1 + 0x300) + 0x270),piVar15,iVar3,iVar19);
    }
    bVar9 = 0xa0;
    iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
    piVar15 = *(int **)(*(int *)(param_1 + 0x300) + 0x270);
    in_stack_ffffffb8 = *(undefined **)(param_1 + 0xf08);
    FUN_004084dc(*(undefined4 *)(param_1 + 0xf58),(int *)((int)register0x00000010 + -0x100));
    FUN_00403e0c(in_stack_ffffff00);
    iVar3 = FUN_00402990();
    iVar3 = 0x140 - iVar3;
    FUN_004084dc(*(undefined4 *)(param_1 + 0xf58),(int *)((int)register0x00000010 + -0x108));
    FUN_00403e58((int *)((int)register0x00000010 + -0x104),(undefined4 *)"Punkte: ",
                 in_stack_fffffef8);
    FUN_00469d18(in_stack_fffffefc,iVar3,0x19,(int)in_stack_ffffffb8,piVar15,iVar8,bVar9);
    FUN_00459640(*(int **)(param_1 + 0x300));
  }
switchD_00471423_caseD_d0:
  *in_FS_OFFSET = in_stack_ffffffb8;
  FUN_00403bb0((int *)((int)register0x00000010 + -0x108),0x2b);
  FUN_00403bb0((int *)((int)register0x00000010 + -0x58),3);
  FUN_00403bb0((int *)((int)register0x00000010 + -0x3c),9);
  return;
}


// ===== FUN_00477db8 @ 00477db8
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x00477f59
// ===== FUN_00478044 @ 00478044
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x004780d8
// ===== FUN_0047a3c8 @ 0047a3c8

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


// ===== FUN_0047a4a0 @ 0047a4a0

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


// ===== FUN_0047a558 @ 0047a558

void FUN_0047a558(uint *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined *puVar2;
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
      puVar2 = (undefined *)
               FUN_00402df0(*(undefined4 **)(*(int *)(param_4 + -4) + 0xf5c + iVar1 * 4));
      uVar3 = puVar2 == PTR_PTR_004634d0;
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


// ===== FUN_0047ac54 @ 0047ac54

void FUN_0047ac54(uint *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined *puVar3;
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
      puVar3 = (undefined *)FUN_00402df0(puVar2);
      uVar5 = puVar3 == PTR_PTR_004634d0;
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


// ===== FUN_0047b25c @ 0047b25c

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


// ===== FUN_0047b4dc @ 0047b4dc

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


// ===== FUN_0047b694 @ 0047b694

void FUN_0047b694(uint **param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined *puVar6;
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
  undefined **ppuVar15;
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
                      puVar6 = (undefined *)FUN_00402df0(puVar5);
                      if (puVar6 == PTR_PTR_004634d0) {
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
                        puVar6 = (undefined *)FUN_00402df0(puVar5);
                        if (puVar6 == PTR_PTR_004634d0) {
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
                                ppuVar15 = &local_e8;
                                iVar2 = FUN_00403e0c((int)local_8);
                                in_stack_ffffffd4 = (uint **)0x47c25c;
                                FUN_00404014((int)local_8,iVar11 + 6,(iVar2 - iVar11) - 5,
                                             (int *)ppuVar15);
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


// ===== FUN_0047c92c @ 0047c92c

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
  local_18 = (int *)FUN_00402e78((int *)PTR_PTR_0040e3b0/*"üã@"*/,'\x01',extraout_ECX);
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


// ===== FUN_0047ca44 @ 0047ca44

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


// ===== FUN_0047cb18 @ 0047cb18

void FUN_0047cb18(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_EDX;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int local_14;
  undefined4 *local_10;
  int local_c;
  undefined4 local_8;
  
  puStack_24 = (undefined1 *)((int)register0x00000010 + -4);
  local_c = 0;
  local_10 = (undefined4 *)0x0;
  local_14 = 0;
  puStack_28 = &LAB_0047cbb6;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_8 = param_1;
  FUN_004084dc(param_1,&local_c);
  iVar2 = FUN_00403e0c(local_c);
  if (0 < iVar2) {
    uVar4 = 1;
    do {
      FUN_004084dc(local_8,&local_14);
      iVar1 = CONCAT31((int3)((uint)extraout_EDX >> 8),*(undefined1 *)(local_14 + -1 + uVar4)) * 2;
      uVar3 = uVar4 & 0x80000001;
      if ((int)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
      }
      FUN_00403d34((int *)&local_10,
                   CONCAT31((int3)((uint)iVar1 >> 8),
                            (char)iVar1 + '0' + (char)uVar4 * '\x02' + (char)uVar3 * -5));
      FUN_00403e14(param_2,local_10);
      uVar4 = uVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *in_FS_OFFSET = uStack_2c;
  puStack_24 = &LAB_0047cbbd;
  puStack_28 = (undefined1 *)0x47cbb5;
  FUN_00403bb0(&local_14,3);
  return;
}


// ===== FUN_0047cbc4 @ 0047cbc4

void FUN_0047cbc4(int param_1)

{
  int iVar1;
  int extraout_ECX;
  uint uVar2;
  int extraout_ECX_00;
  int iVar3;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  undefined4 *local_10;
  byte *local_c;
  undefined4 local_8;
  
  local_c = (byte *)0x0;
  local_10 = (undefined4 *)0x0;
  puStack_1c = (undefined1 *)0x47cbda;
  local_8 = param_1;
  FUN_00403fc0(param_1);
  puStack_20 = &LAB_0047cc66;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_1c = (undefined1 *)((int)register0x00000010 + -4);
  iVar1 = FUN_00403e0c(local_8);
  iVar3 = extraout_ECX;
  if (0 < iVar1) {
    uVar4 = 1;
    do {
      uVar2 = uVar4 & 0x80000001;
      if ((int)uVar2 < 0) {
        uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
      }
      uVar2 = ((uint)*(byte *)(local_8 + -1 + uVar4) + uVar2 * 5 + uVar4 * -2) - 0x30;
      iVar3 = (int)uVar2 >> 1;
      if (iVar3 < 0) {
        iVar3 = iVar3 + (uint)((uVar2 & 1) != 0);
      }
      FUN_00403d34((int *)&local_10,iVar3);
      FUN_00403e14((int *)&local_c,local_10);
      uVar4 = uVar4 + 1;
      iVar1 = iVar1 + -1;
      iVar3 = extraout_ECX_00;
    } while (iVar1 != 0);
  }
  FUN_004085b8(local_c,0xffffffff,iVar3);
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &LAB_0047cc6d;
  puStack_20 = (undefined1 *)0x47cc65;
  FUN_00403bb0((int *)&local_10,3);
  return;
}


// ===== FUN_0047cc78 @ 0047cc78

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0047cc78(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_004814a0 = _DAT_004814a0 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


// ===== FUN_0047ccb0 @ 0047ccb0

void FUN_0047ccb0(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  *in_FS_OFFSET = uVar1;
  return;
}


// ===== entry @ 0047ce90

void entry(void)

{
  FUN_0040675c(&LAB_0047ccd8);
  FUN_004436a8();
  FUN_004432c4(*(int *)PTR_DAT_0047e058/*"È÷G"*/,(uint *)"Peter Morphose");
  FUN_004436c0(*(int *)PTR_DAT_0047e058/*"È÷G"*/,(int)PTR_LAB_0046da38,(undefined4 *)PTR_DAT_0047e0cc);
  FUN_00402900();
  FUN_00443740(*(int *)PTR_DAT_0047e058/*"È÷G"*/);
                    /* WARNING: Subroutine does not return */
  FUN_00403a38();
}



