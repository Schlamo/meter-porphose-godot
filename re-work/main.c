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

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
  undefined4 *puVar8;
  uint *puVar9;
  char *pcVar10;
  undefined4 **ppuVar11;
  uint *puVar12;
  int *piVar13;
  undefined4 uVar14;
  char *pcVar15;
  undefined4 uStack_38;
  uint *puStack_34;
  undefined1 *puStack_30;
  uint *in_stack_ffffffd4;
  undefined4 *in_stack_ffffffd8;
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  int iStack_10;
  undefined4 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 9;
  do {
    puStack_c = (undefined4 *)0x0;
    uStack_8 = uStack_8 + -1;
  } while (uStack_8 != 0);
  LOCK();
  puVar8 = (undefined4 *)0x0;
  UNLOCK();
  uVar6 = 0;
  if (param_2 != '\0') {
    puStack_30 = (undefined1 *)0x46dcea;
    param_1 = FUN_004031e8(param_1,param_2,0,in_stack_ffffffd4,in_stack_ffffffd8);
    puVar8 = extraout_ECX;
    uVar6 = extraout_DL;
  }
  uStack_8 = CONCAT13(uVar6,(undefined3)uStack_8);
  puStack_30 = (undefined1 *)0x46dcfa;
  puStack_c = puVar8;
  FUN_00403fc0((int)puVar8);
  puStack_34 = (uint *)&UNK_0046df8c;
  uStack_38 = (uint *)*in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_30 = (undefined1 *)((int)register0x00000010 + -4);
  piVar1 = (int *)func_0x00462780(_DAT_00462704/*"P'F"*/,1,puStack_c);
  pcVar15 = "Unbenannte Karte";
  piVar7 = (int *)((int)register0x00000010 + -0x18);
  FUN_00462be0((int)piVar1,&UNK_0046dfe8,(uint *)"Title",piVar7,(undefined4 *)"Unbenannte Karte");
  FUN_00403be0((int *)(param_1 + 4),unaff_ESI);
  uVar14 = 0;
  piVar13 = (int *)((int)register0x00000010 + -0x1c);
  FUN_00462be0((int)piVar1,&UNK_0046dfe8,(uint *)"Skill",piVar13,(undefined4 *)0x0);
  FUN_00403be0((int *)(param_1 + 8),unaff_EDI);
  puVar12 = (uint *)0x0;
  ppuVar11 = &puStack_20;
  FUN_00462be0((int)piVar1,&UNK_0046dfe8,(uint *)&UNK_0046e008,(int *)ppuVar11,(undefined4 *)0x0);
  FUN_00403be0((int *)(param_1 + 0xc),puStack_20);
  FUN_00462be0((int)piVar1,&UNK_0046dfe8,(uint *)"Theme",(int *)&puStack_24,(undefined4 *)"Ritter");
  FUN_00403be0((int *)(param_1 + 0x10),puStack_24);
  puVar9 = (uint *)((int)register0x00000010 + -0x28);
  FUN_00462be0((int)piVar1,&UNK_0046dfe8,(uint *)"Author",(int *)puVar9,
               (undefined4 *)"Anonym, email@adresse");
  FUN_00403be0((int *)(param_1 + 0x28),in_stack_ffffffd8);
  uVar2 = FUN_00462d04((int)piVar1,&UNK_0046e07c,(uint *)"StarsGoal",100);
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  iVar5 = 0;
  iStack_10 = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  while( true ) {
    puVar8 = (undefined4 *)0x0;
    piVar4 = (int *)((int)register0x00000010 + -0x14);
    FUN_004084dc(iVar5,(int *)((int)register0x00000010 + -0x2c));
    FUN_00462be0((int)piVar1,"Objects",in_stack_ffffffd4,piVar4,puVar8);
    uVar6 = unaff_EBX == 0;
    if ((bool)uVar6) break;
    FUN_00404014(unaff_EBX,1,2,(int *)&puStack_30);
    func_0x00408540(0x2c,2,&puStack_34,puStack_30);
    pcVar10 = (char *)0x46de4b;
    FUN_00403f1c(puVar9,puStack_34);
    if ((bool)uVar6) {
      *(undefined1 *)(param_1 + 0x20) = 1;
      pcVar10 = "0|Carolin";
      piVar4 = (int *)((int)register0x00000010 + -0x14);
      FUN_004084dc(iVar5,&uStack_38);
      FUN_00403e14(&uStack_38,(undefined4 *)&UNK_0046e0ac);
      FUN_00462be0((int)piVar1,"Objects",uStack_38,piVar4,(undefined4 *)pcVar10);
      iVar3 = FUN_00403e0c(unaff_EBX);
      if (iVar3 < 3) {
        FUN_00403be0((int *)(param_1 + 0x24),(undefined4 *)"Carolin");
      }
      else {
        piVar4 = (int *)(param_1 + 0x24);
        iVar3 = FUN_00403e0c(unaff_EBX);
        FUN_00404014(unaff_EBX,3,iVar3 - 2,piVar4);
      }
      iStack_10 = iStack_10 + 1;
    }
    iVar5 = iVar5 + 1;
    puVar9 = (uint *)pcVar10;
  }
  if (1 < iStack_10) {
    FUN_004084dc(iStack_10,(int *)((int)register0x00000010 + -0x3c));
    FUN_00403e58((int *)(param_1 + 0x24),(undefined4 *)pcVar15,(undefined4 *)" Gefangene");
  }
  FUN_00403be0((int *)(param_1 + 0x14),puStack_c);
  func_0x004028a8(0,(int)register0x00000010 + -0x44);
  func_0x004088a4(uVar14,(int)register0x00000010 + -0x40);
  FUN_00403e14((int *)((int)register0x00000010 + -0x40),(undefined4 *)"\\PeterM.ini");
  piVar4 = (int *)func_0x00462780(_DAT_00462704/*"P'F"*/,1,piVar7);
  puVar8 = (undefined4 *)&UNK_0046e0f0;
  piVar7 = (int *)((int)register0x00000010 + -0x48);
  func_0x00408980(*(undefined4 *)(param_1 + 0x14),(int)register0x00000010 + -0x50);
  FUN_00408900((undefined *)ppuVar11,(int *)((int)register0x00000010 + -0x4c));
  FUN_00462be0((int)piVar4,"Hiscore",puVar12,piVar7,puVar8);
  uVar2 = func_0x0047cbc4(piVar13);
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  FUN_00402ea8(piVar4);
  FUN_00402ea8(piVar1);
  *in_FS_OFFSET = piVar7;
  FUN_00403bb0((int *)((int)register0x00000010 + -0x50),0x10);
  FUN_00403b8c((int *)&puStack_c);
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
  undefined1 *puVar4;
  int *piVar5;
  char *pcVar6;
  char *pcVar7;
  byte bVar8;
  byte bVar9;
  undefined *puVar10;
  int iVar11;
  undefined *puVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iStack_2c;
  undefined *puStack_28;
  undefined1 *puStack_24;
  undefined1 auStack_12 [2];
  int aiStack_10 [3];
  
  puStack_24 = (undefined1 *)(aiStack_10 + 3);
  iVar3 = 7;
  do {
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  LOCK();
  UNLOCK();
  puStack_28 = &UNK_0046e432;
  iStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_2c;
  FUN_0040ed94(0,param_2,0x277,(int *)(auStack_12 + -6),1);
  puVar4 = auStack_12 + -6;
  uVar1 = FUN_00454210(param_5,0x3000);
  func_0x00455324(param_5,puVar4,uVar1);
  iVar3 = param_6;
  if (*(int *)(param_1 + 0x1c) < 0) {
    piVar15 = (int *)0xff;
    iVar14 = 0;
    piVar5 = param_5;
    FUN_00403e58((int *)&puStack_24,*(undefined4 **)(param_1 + 4),
                 (undefined4 *)" (noch nicht geschafft)");
    FUN_00469d18((int)puStack_24,5,param_2 + 7,iVar14,piVar5,iVar3,(byte)piVar15);
    bVar8 = (byte)piVar5;
  }
  else {
    piVar15 = (int *)0xff;
    iVar14 = 0;
    uVar1 = *(undefined4 *)(param_1 + 4);
    puVar12 = &UNK_0046e44c;
    piVar5 = param_5;
    FUN_004084dc(*(undefined4 *)(param_1 + 0x1c),(int *)(auStack_12 + -0xe));
    bVar8 = (byte)piVar5;
    puVar10 = &UNK_0046e458;
    FUN_00403ecc((int *)(auStack_12 + -10),4);
    FUN_00469d18(unaff_ESI,5,param_2 + 7,(int)puVar10,unaff_EDI,(int)puVar12,(byte)uVar1);
  }
  iVar11 = 0;
  piVar5 = param_5;
  iVar13 = param_6;
  iVar2 = FUN_00403e0c(*(int *)(param_1 + 8));
  FUN_00469d18(*(int *)(param_1 + 8),iVar2 * -9 + 0x272,param_2 + 7,iVar11,piVar5,iVar13,0xff);
  FUN_00469d18(*(int *)(param_1 + 0xc),5,param_2 + 0x1e,param_4,param_5,param_6,0xc0);
  if ((*(int *)(param_1 + 0x18) == 0) && (*(char *)(param_1 + 0x20) == '\0')) {
    FUN_00469d18(0x46e48c,5,param_2 + 0x35,param_4,param_5,param_6,0x80);
  }
  if ((*(int *)(param_1 + 0x18) == 0) && (*(char *)(param_1 + 0x20) != '\0')) {
    puVar10 = &UNK_0046e4a8;
    piVar5 = *(int **)(param_1 + 0x24);
    pcVar6 = " retten";
    iVar2 = param_4;
    FUN_00403ecc((int *)&puStack_28,3);
    FUN_00469d18((int)puStack_28,5,param_2 + 0x35,(int)pcVar6,piVar5,(int)puVar10,(byte)iVar2);
  }
  if ((*(int *)(param_1 + 0x18) != 0) && (*(char *)(param_1 + 0x20) == '\0')) {
    puVar10 = &UNK_0046e4a8;
    iVar2 = param_4;
    FUN_004084dc(*(undefined4 *)(param_1 + 0x18),(int *)(auStack_12 + -0x1e));
    bVar9 = (byte)iVar2;
    pcVar6 = " Sterne einsammeln";
    FUN_00403ecc(&iStack_2c,3);
    FUN_00469d18(iStack_2c,5,param_2 + 0x35,(int)pcVar6,piVar15,(int)puVar10,bVar9);
  }
  if ((*(int *)(param_1 + 0x18) != 0) && (*(char *)(param_1 + 0x20) != '\0')) {
    FUN_004084dc(*(undefined4 *)(param_1 + 0x18),(int *)(auStack_12 + -0x26));
    pcVar7 = " Sterne einsammeln und ";
    piVar5 = *(int **)(param_1 + 0x24);
    pcVar6 = " retten";
    FUN_00403ecc((int *)(auStack_12 + -0x22),5);
    FUN_00469d18(iVar3,5,param_2 + 0x35,(int)pcVar6,piVar5,(int)pcVar7,bVar8);
  }
  bVar8 = 0x80;
  iVar3 = param_4;
  piVar5 = param_5;
  iVar2 = param_6;
  FUN_00403e58((int *)(auStack_12 + -0x2a),(undefined4 *)&UNK_0046e504,
               *(undefined4 **)(param_1 + 0x10));
  iVar14 = FUN_00403e0c(iVar14);
  iVar14 = iVar14 * -9 + 0x272;
  FUN_00403e58((int *)(auStack_12 + -0x2e),(undefined4 *)&UNK_0046e504,
               *(undefined4 **)(param_1 + 0x10));
  FUN_00469d18(0xff,iVar14,param_2 + 0x35,iVar3,piVar5,iVar2,bVar8);
  bVar8 = 0x50;
  piVar5 = param_5;
  FUN_00403e58((int *)(auStack_12 + -0x32),(undefined4 *)&UNK_0046e514,
               *(undefined4 **)(param_1 + 0x28));
  FUN_00469d18(iVar13,5,param_2 + 0x4c,param_4,piVar5,param_6,bVar8);
  FUN_0040ed94(0,param_2 + 99,0x277,(int *)(auStack_12 + -6),1);
  puVar4 = auStack_12 + -6;
  uVar1 = FUN_00454210(param_5,0x6000);
  func_0x00455324(param_5,puVar4,uVar1);
  *in_FS_OFFSET = param_4;
  FUN_00403bb0((int *)(auStack_12 + -0x32),0xb);
  return;
}


// ===== FUN_0046e51c @ 0046e51c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046e51c(int param_1)

{
  char *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  DWORD DVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 *in_FS_OFFSET;
  int iStackY_1b4;
  undefined4 *puStackY_1b0;
  undefined4 uStackY_1ac;
  undefined4 uStackY_1a8;
  int iStackY_1a4;
  undefined4 uStackY_1a0;
  undefined4 uStackY_19c;
  int iStackY_198;
  undefined4 uStackY_194;
  undefined *puStackY_190;
  undefined4 *puStackY_18c;
  int iStackY_188;
  undefined4 uStackY_184;
  undefined1 auStackY_180 [4];
  undefined4 uStackY_17c;
  int iStackY_178;
  undefined4 uStackY_174;
  int iStackY_170;
  undefined4 *puStackY_16c;
  int iStackY_168;
  undefined1 auStackY_164 [4];
  int iStackY_160;
  WORD aWStackY_15c [6];
  undefined4 uStackY_150;
  undefined4 uStackY_10c;
  undefined4 uStackY_108;
  undefined *puStackY_104;
  undefined4 uStackY_100;
  undefined *puVar6;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  
  iVar5 = 0x36;
  do {
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  puStack_1c = (undefined1 *)0x46e541;
  FUN_0040435c((int)aWStackY_15c,_DAT_00407618);
  puStack_20 = &UNK_0046ebf1;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_1c = (undefined1 *)((int)register0x00000010 + -4);
  ShowCursor(0);
  pcVar1 = (char *)FUN_004026d8(0x81);
  func_0x004068d8();
  FUN_00403d44((int *)(param_1 + 0x324),pcVar1);
  FUN_004026f0((int)pcVar1);
  piVar2 = (int *)FUN_00402e78((int *)PTR_PTR_0040e3b0/*"üã@"*/,'\x01',extraout_ECX);
  *(int **)(param_1 + 0x328) = piVar2;
  func_0x004096cc();
  func_0x0040a2c4(auStackY_164);
  FUN_00403ecc(&iStackY_160,3);
  (**(code **)(*piVar2 + 0x34))(piVar2,iStackY_160);
  FUN_00403d44((int *)&puStackY_16c,*(char **)PTR_DAT_0047e030/*",ðG"*/);
  FUN_00403e58(&iStackY_168,(undefined4 *)"Kommandozeile: ",puStackY_16c);
  (**(code **)(**(int **)(param_1 + 0x328) + 0x34))(*(int **)(param_1 + 0x328),iStackY_168);
  (**(code **)(**(int **)(param_1 + 0x328) + 0x34))(*(int **)(param_1 + 0x328),0);
  (**(code **)(**(int **)(param_1 + 0x328) + 0x34))(*(int **)(param_1 + 0x328),0);
  (**(code **)(**(int **)(param_1 + 0x328) + 0x34))
            (*(int **)(param_1 + 0x328),"Spiel gestartet. Version: Final.");
  func_0x004028a8(0,&uStackY_174);
  func_0x004088a4(uStackY_174,&iStackY_170);
  FUN_00403e14(&iStackY_170,(undefined4 *)"\\PeterM.ini");
  piVar2 = (int *)func_0x00462780(_DAT_00462704/*"P'F"*/,1,iStackY_170);
  iVar5 = FUN_00462d04((int)piVar2,"Options",(uint *)"RefreshInterval",0x2d);
  FUN_00446318(*(int *)(param_1 + 0x304),iVar5);
  uVar3 = FUN_00462d04((int)piVar2,"Options",(uint *)"Music",1);
  *(undefined4 *)(param_1 + 0xefc) = uVar3;
  *(undefined4 *)(param_1 + 0xfbc) = *(undefined4 *)(param_1 + 0xefc);
  uVar3 = FUN_00462d04((int)piVar2,"Options",(uint *)"Effects",100);
  *(undefined4 *)(param_1 + 0xf00) = uVar3;
  iVar5 = FUN_00445cb0(*(int *)(param_1 + 0xf00),0);
  iVar5 = FUN_00445cb8(iVar5,0xfa);
  *(int *)(param_1 + 0xf00) = iVar5;
  uVar3 = FUN_00462d04((int)piVar2,"Options",(uint *)"Quality",1);
  *(undefined4 *)(param_1 + 0xf08) = uVar3;
  uVar3 = FUN_00462d04((int)piVar2,"Options",(uint *)"EffectsDistance",800);
  *(undefined4 *)(param_1 + 0xf04) = uVar3;
  uVar3 = FUN_00462d04((int)piVar2,"Options",(uint *)"Blood",0);
  *(undefined4 *)(param_1 + 0xf0c) = uVar3;
  uVar3 = FUN_00462d04((int)piVar2,"Options",(uint *)"OldJumping",0);
  *(undefined4 *)(param_1 + 0xf10) = uVar3;
  uVar3 = FUN_00462d04((int)piVar2,"Options",(uint *)"IHateFuchsia",0);
  *(undefined4 *)(param_1 + 0xf14) = uVar3;
  uVar3 = FUN_00462d04((int)piVar2,"Options",(uint *)"ShowStatus",0);
  *(undefined4 *)(param_1 + 0xf18) = uVar3;
  uVar3 = FUN_00462d04((int)piVar2,"Options",(uint *)"ShowTexts",1);
  *(undefined4 *)(param_1 + 0xf1c) = uVar3;
  uVar3 = FUN_00462d04((int)piVar2,"Options",(uint *)&UNK_0046ed64,0);
  *(undefined4 *)(param_1 + 0xf20) = uVar3;
  FUN_00402ea8(piVar2);
  *(undefined4 *)(param_1 + 0x348) = *(undefined4 *)(*(int *)(param_1 + 0x310) + 0x28);
  *(undefined4 *)(param_1 + 0x34c) = *(undefined4 *)(*(int *)(param_1 + 0x318) + 0x28);
  uVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
  *(undefined4 *)(param_1 + 0x350) = uVar3;
  *(undefined4 *)(param_1 + 0x344) = *(undefined4 *)(param_1 + 0x300);
  *(undefined4 *)(param_1 + 0x354) = *(undefined4 *)(param_1 + 0x308);
  uVar3 = FUN_00402e78(_DAT_00463108/*"T1F"*/,'\x01',extraout_ECX_00);
  *(undefined4 *)(param_1 + 0x370) = uVar3;
  uVar3 = FUN_004635f4(_DAT_00463470/*"¼4F"*/,'\x01',0,0,0,0,0,-1,(undefined4 *)"Einsammelbare Objekte");
  *(undefined4 *)(param_1 + 0x358) = uVar3;
  uVar3 = FUN_004635f4(_DAT_00463470/*"¼4F"*/,'\x01',0,0,0,0,0,-1,(undefined4 *)"Objektlistenende");
  *(undefined4 *)(param_1 + 0x36c) = uVar3;
  iVar5 = *(int *)(param_1 + 0x358);
  *(int *)(iVar5 + 4) = param_1 + 0x344;
  *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(param_1 + 0x36c);
  *(int *)(*(int *)(param_1 + 0x36c) + 0xc) = iVar5;
  iVar5 = FUN_004635f4(_DAT_00463470/*"¼4F"*/,'\x01',*(int *)(param_1 + 0x358),0,0,0,0,-1,
                       (undefined4 *)"Andere Objekte");
  *(int *)(param_1 + 0x35c) = iVar5;
  iVar5 = FUN_004635f4(_DAT_00463470/*"¼4F"*/,'\x01',iVar5,0,0,0,0,-1,(undefined4 *)"Gegner");
  *(int *)(param_1 + 0x360) = iVar5;
  iVar5 = FUN_004635f4(_DAT_00463470/*"¼4F"*/,'\x01',iVar5,0,0,0,0,-1,(undefined4 *)"Spieler");
  *(int *)(param_1 + 0x364) = iVar5;
  puVar6 = (undefined *)0x0;
  uStackY_100 = 0x46e927;
  uVar3 = FUN_004635f4(_DAT_00463470/*"¼4F"*/,'\x01',iVar5,0,0,0,0,-1,(undefined4 *)&UNK_0046ede4);
  *(undefined4 *)(param_1 + 0x368) = uVar3;
  *(code **)(param_1 + 0xf9c) = FUN_0047ca44;
  uStackY_100 = 0x46e947;
  func_0x004028a8(1,&iStackY_178);
  if (iStackY_178 == 0) {
    *(undefined4 *)(param_1 + 4000) = 0;
    uStackY_100 = 0x46ea30;
    uVar3 = FUN_00402e78((int *)PTR_PTR_0040df34,'\x01',extraout_ECX_01);
    *(undefined4 *)(param_1 + 0xfa8) = uVar3;
    uStackY_100 = 0x46ea43;
    func_0x004028a8(0,&uStackY_194);
    uStackY_100 = 0x46ea54;
    func_0x004088a4(uStackY_194,&puStackY_190);
    uStackY_100 = 0x46ea64;
    FUN_00403e14((int *)&puStackY_190,(undefined4 *)&UNK_0046ee2c);
    uStackY_100 = 0x46ea7a;
    DVar4 = FUN_0040877c(puStackY_190,0x3f,aWStackY_15c);
    if (DVar4 == 0) {
      uStackY_100 = 0x46ea8f;
      func_0x004028a8(0,&uStackY_1a0);
      uStackY_100 = 0x46eaa0;
      func_0x004088a4(uStackY_1a0,&uStackY_19c);
      uStackY_100 = uStackY_19c;
      puStackY_104 = &UNK_0046edf4;
      uStackY_108 = uStackY_150;
      uStackY_10c = 0x46eac1;
      FUN_00403ecc(&iStackY_198,3);
      uStackY_10c = 0x46ead3;
      iVar5 = FUN_0046dcc8(_DAT_0046d99c/*"èÙF"*/,1,iStackY_198);
      uStackY_10c = 0x46eae0;
      FUN_0040f884(*(int **)(param_1 + 0xfa8),iVar5);
      while( true ) {
        uStackY_10c = 0x46eb4b;
        iVar5 = func_0x004087cc(aWStackY_15c);
        if (iVar5 != 0) break;
        uStackY_100 = 0x46eaef;
        func_0x004028a8(0,&uStackY_1ac);
        uStackY_100 = 0x46eb00;
        func_0x004088a4(uStackY_1ac,&uStackY_1a8);
        uStackY_100 = uStackY_1a8;
        puStackY_104 = &UNK_0046edf4;
        uStackY_108 = uStackY_150;
        uStackY_10c = 0x46eb21;
        FUN_00403ecc(&iStackY_1a4,3);
        uStackY_10c = 0x46eb33;
        iVar5 = FUN_0046dcc8(_DAT_0046d99c/*"èÙF"*/,1,iStackY_1a4);
        uStackY_10c = 0x46eb40;
        FUN_0040f884(*(int **)(param_1 + 0xfa8),iVar5);
      }
      uStackY_100 = 0x46eb5a;
      FUN_004087f0((int)aWStackY_15c);
    }
    uStackY_100 = 0x46eb6a;
    FUN_0040fcc8(*(int *)(param_1 + 0xfa8),&UNK_0047caa4);
    if (*(int *)(param_1 + 0xefc) == 1) {
      uStackY_100 = 0x46eb80;
      func_0x004028a8(0,&iStackY_1b4);
      uStackY_100 = 0x46eb91;
      func_0x004088a4(iStackY_1b4,&puStackY_1b0);
      uStackY_100 = 0x46ebac;
      FUN_00403e58((int *)(*(int *)(param_1 + 0x31c) + 0x300),puStackY_1b0,
                   (undefined4 *)"\\Menu.mid");
      uStackY_100 = 0x46ebb7;
      FUN_0046c71c(*(int **)(param_1 + 0x31c));
      uStackY_100 = 0x46ebc2;
      FUN_0046ca44(*(int **)(param_1 + 0x31c));
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x32c) = 1;
    uStackY_100 = 0x46e96b;
    func_0x004028a8(1,&uStackY_17c);
    uStackY_100 = 0x46e978;
    FUN_0046efb4(param_1,uStackY_17c);
    if (*(int *)(param_1 + 0xefc) == 1) {
      uStackY_100 = 0x46e98e;
      func_0x004028a8(0,&uStackY_184);
      uStackY_100 = 0x46e99f;
      func_0x004088a4(uStackY_184,auStackY_180);
      puVar6 = &UNK_0046ee00;
      uStackY_100 = 0x46e9ca;
      FUN_00403ecc((int *)(*(int *)(param_1 + 0x31c) + 0x300),4);
      uStackY_100 = 0x46e9d5;
      FUN_0046c71c(*(int **)(param_1 + 0x31c));
      uStackY_100 = 0x46e9e0;
      FUN_0046ca44(*(int **)(param_1 + 0x31c));
    }
    uStackY_100 = 0x46e9f0;
    func_0x004028a8(1,&puStackY_18c);
    uStackY_100 = 0x46ea06;
    FUN_00403e58(&iStackY_188,(undefined4 *)"Schnellstart von ",puStackY_18c);
    uStackY_100 = 0x46ea17;
    (**(code **)(**(int **)(param_1 + 0x328) + 0x34))(*(int **)(param_1 + 0x328),iStackY_188);
  }
  *in_FS_OFFSET = puVar6;
  FUN_00403bb0(&iStackY_1b4,0x16);
  FUN_00404428((int)aWStackY_15c,_DAT_00407618);
  return;
}


// ===== FUN_0046ee48 @ 0046ee48

void FUN_0046ee48(int param_1)

{
  undefined1 *puVar1;
  int *piVar2;
  int extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  int iStack_c;
  undefined4 uStack_8;
  
  puStack_18 = (undefined1 *)((int)register0x00000010 + -4);
  uStack_8 = 0;
  iStack_c = 0;
  puStack_1c = &UNK_0046ef7b;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puVar1 = (undefined1 *)((int)register0x00000010 + -4);
  if (*(int *)(param_1 + 0xefc) == 1) {
    func_0x0046cc2c(*(undefined4 *)(param_1 + 0x31c));
    FUN_0046c97c(*(int **)(param_1 + 0x31c),extraout_EDX,extraout_ECX);
    puVar1 = puStack_18;
  }
  while (puStack_18 = puVar1, *(int *)(*(int *)(param_1 + 0x358) + 8) != *(int *)(param_1 + 0x36c))
  {
    func_0x00463dc4();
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
    func_0x004028a8(0,&iStack_c);
    func_0x004088a4(iStack_c,&uStack_8);
    FUN_00403e14(&uStack_8,(undefined4 *)"\\PeterM.log");
    (**(code **)(**(int **)(param_1 + 0x328) + 100))(*(int **)(param_1 + 0x328),uStack_8);
  }
  FUN_00402ea8(*(int **)(param_1 + 0x328));
  ShowCursor(-1);
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &UNK_0046ef82;
  puStack_1c = (undefined *)0x46ef7a;
  FUN_00403bb0(&iStack_c,2);
  return;
}


// ===== FUN_0046efb4 @ 0046efb4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046efb4(int param_1,uint param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int extraout_ECX_05;
  undefined1 *extraout_ECX_06;
  int extraout_ECX_07;
  int extraout_ECX_08;
  int extraout_ECX_09;
  int extraout_ECX_10;
  int extraout_ECX_11;
  uint uVar10;
  uint uVar11;
  undefined4 extraout_EDX;
  int unaff_ESI;
  int unaff_EDI;
  int *piVar12;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar13;
  byte bVar14;
  float10 in_ST0;
  uint *puStackY_184;
  undefined4 *puStackY_180;
  undefined4 *puStackY_17c;
  byte *pbStackY_178;
  undefined4 *puStackY_174;
  byte *pbStackY_170;
  undefined4 *puStackY_16c;
  byte *pbStackY_168;
  undefined4 *puStackY_164;
  byte *pbStackY_160;
  undefined4 *puStackY_15c;
  byte *pbStackY_158;
  uint *puStackY_154;
  int iStackY_150;
  int iStackY_14c;
  int iStackY_148;
  uint *puStackY_144;
  undefined4 uStackY_140;
  uint *in_stack_fffffec4;
  undefined4 **ppuVar15;
  uint *in_stack_fffffec8;
  uint *in_stack_fffffecc;
  uint *in_stack_fffffed0;
  int in_stack_fffffed4;
  undefined4 *in_stack_fffffed8;
  byte *in_stack_fffffedc;
  uint *in_stack_fffffee0;
  int in_stack_fffffee4;
  undefined8 uStack_118;
  uint *puStack_110;
  char *pcStack_10c;
  undefined4 *puStack_108;
  byte *pbStack_104;
  uint *puStack_100;
  undefined *puStack_fc;
  undefined4 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 *puVar16;
  int iVar17;
  uint *in_stack_ffffff20;
  uint *in_stack_ffffff24;
  undefined4 *puVar18;
  int iVar19;
  undefined8 *in_stack_ffffff28;
  undefined4 in_stack_ffffff2c;
  char **ppcVar20;
  int iVar21;
  int in_stack_ffffff34;
  undefined4 uStack_c8;
  uint *in_stack_ffffff3c;
  undefined **ppuVar22;
  undefined4 *in_stack_ffffff40;
  uint *in_stack_ffffff44;
  undefined4 *in_stack_ffffff48;
  undefined4 *in_stack_ffffff4c;
  byte *in_stack_ffffff50;
  uint *in_stack_ffffff54;
  undefined *puVar23;
  uint *puStack_a8;
  undefined *puStack_a4;
  undefined4 uStack_a0;
  int in_stack_ffffff70;
  uint *puVar24;
  int iVar25;
  undefined4 *in_stack_ffffff88;
  undefined4 in_stack_ffffff8c;
  char *pcVar26;
  undefined4 uStack_68;
  int iStack_64;
  undefined *puStack_60;
  int iStack_5c;
  int in_stack_ffffffa8;
  uint *in_stack_ffffffac;
  undefined *puStack_50;
  undefined4 uStack_4c;
  undefined *in_stack_ffffffb8;
  uint *in_stack_ffffffbc;
  int in_stack_ffffffc0;
  undefined4 in_stack_ffffffc4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint *in_stack_ffffffd0;
  uint *in_stack_ffffffd4;
  undefined4 *puVar27;
  int *piVar28;
  int *piStack_24;
  int *piStack_20;
  uint *puStack_1c;
  uint uVar29;
  uint uStack_8;
  
  bVar14 = 0;
  iVar9 = 0x30;
  do {
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  puStack_1c = (uint *)0x46efd3;
  uStack_8 = param_2;
  FUN_00403fc0(param_2);
  piStack_20 = (int *)&UNK_0046ff99;
  piStack_24 = (int *)*in_FS_OFFSET;
  *in_FS_OFFSET = &piStack_24;
  *(undefined4 *)(param_1 + 0x330) = 0x400;
  *(undefined4 *)(param_1 + 0x334) = 0x400;
  puStack_1c = (uint *)((int)register0x00000010 + -4);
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
  iVar9 = *(int *)(param_1 + 0x370);
  *(undefined4 *)(iVar9 + 0x7074) = 0;
  *(undefined4 *)(iVar9 + 0x7078) = 0;
  iVar9 = 0;
  do {
    *(undefined4 *)(param_1 + 0xf5c + iVar9 * 4) = 0;
    iVar9 = iVar9 + 1;
  } while (iVar9 != 0x10);
  func_0x004088a4(uStack_8,(int)register0x00000010 + -0x2c);
  uVar13 = 1;
  func_0x004028a8(0,&uStack_34);
  func_0x004088a4(uStack_34,(int)register0x00000010 + -0x30);
  FUN_00403f1c(in_stack_ffffffd4,in_stack_ffffffd0);
  if ((bool)uVar13) {
    func_0x004028a8(0,(int)register0x00000010 + -0x3c);
    func_0x004088a4(in_stack_ffffffc4,&uStack_38);
    FUN_00403e14(&uStack_38,(undefined4 *)"\\PeterM.ini");
    piVar1 = (int *)func_0x00462780(_DAT_00462704/*"P'F"*/,1,uStack_38);
    puVar27 = (undefined4 *)&UNK_0046ffc4;
    piVar3 = (int *)((int)register0x00000010 + -0x40);
    func_0x00408980(uStack_8,(int)register0x00000010 + -0x48);
    FUN_00408900(in_stack_ffffffb8,(int *)((int)register0x00000010 + -0x44));
    FUN_00462be0((int)piVar1,"Hiscore",in_stack_ffffffbc,piVar3,puVar27);
    uVar2 = func_0x0047cbc4(in_stack_ffffffc0);
    *(undefined4 *)(param_1 + 0xfc0) = uVar2;
    FUN_00402ea8(piVar1);
  }
  else {
    *(undefined4 *)(param_1 + 0xfc0) = 0x7fffffff;
  }
  func_0x00463178(*(undefined4 *)(param_1 + 0x370));
  piVar3 = (int *)func_0x00462780(_DAT_00462704/*"P'F"*/,1,uStack_8);
  uVar13 = 1;
  (**(code **)(**(int **)(param_1 + 0x328) + 0x34))();
  uStack_34 = (undefined *)0x46f186;
  FUN_00462be0((int)piVar3,&UNK_00470020,(uint *)"Title",(int *)&puStack_50,
               (undefined4 *)"<Kein Titel>");
  uStack_34 = puStack_50;
  uStack_38 = "\" geladen.";
  FUN_00403ecc(&uStack_4c,3);
  (**(code **)(**(int **)(param_1 + 0x328) + 0x34))(*(int **)(param_1 + 0x328),uStack_4c);
  FUN_00462be0((int)piVar3,&UNK_00470020,(uint *)"Version",(int *)((int)register0x00000010 + -0x54),
               (undefined4 *)&UNK_00470044);
  FUN_00403f1c(in_stack_ffffffac,(uint *)"Final");
  if (!(bool)uVar13) {
    (**(code **)(**(int **)(param_1 + 0x328) + 0x34))
              (*(int **)(param_1 + 0x328),
               "Warnung: Level ist nicht auf diese Version von Peter Morphose ausgelegt.");
  }
  uStack_4c = (undefined *)0x46f1fe;
  FUN_00462be0((int)piVar3,&UNK_00470020,(uint *)"Theme",(int *)&puStack_1c,(undefined4 *)"Ritter");
  uStack_4c = (undefined *)0x46f20e;
  FUN_00403e58((int *)((int)register0x00000010 + -0x58),(undefined4 *)"Thema des Levels: ",
               puStack_1c);
  uStack_4c = (undefined *)0x46f21c;
  (**(code **)(**(int **)(param_1 + 0x328) + 0x34))(*(int **)(param_1 + 0x328),in_stack_ffffffa8);
  uStack_4c = (undefined *)0x46f226;
  func_0x004028a8(0,&iStack_64);
  uStack_4c = (undefined *)0x46f231;
  func_0x004088a4(iStack_64,&puStack_60);
  uStack_4c = puStack_60;
  puStack_50 = &UNK_00470110;
  iStack_5c = 0x46f254;
  FUN_00462be0((int)piVar3,&UNK_00470020,(uint *)"Theme",&uStack_68,(undefined4 *)"Ritter");
  iStack_5c = (int)uStack_68;
  puStack_60 = &UNK_0047011c;
  iStack_64 = 0x46f269;
  FUN_00403ecc(&iStack_5c,4);
  iStack_64 = 0x46f27a;
  func_0x0045b1d0(*(undefined4 *)(*(int *)(param_1 + 0x310) + 0x28),iStack_5c);
  iStack_64 = 0x46f284;
  func_0x004028a8(0,(int)register0x00000010 + -0x74);
  iStack_64 = 0x46f28f;
  func_0x004088a4(in_stack_ffffff8c,(int)register0x00000010 + -0x70);
  uStack_68 = &UNK_00470110;
  pcVar26 = "Ritter";
  FUN_00462be0((int)piVar3,&UNK_00470020,(uint *)"Theme",(int *)((int)register0x00000010 + -0x78),
               (undefined4 *)"Ritter");
  piVar1 = (int *)&UNK_0047012c;
  FUN_00403ecc((int *)((int)register0x00000010 + -0x6c),4);
  func_0x004624bc(*(undefined4 *)(*(int *)(param_1 + 0x318) + 0x28),pcVar26);
  piStack_20 = (int *)FUN_00402e78((int *)PTR_PTR_0040e3b0/*"üã@"*/,'\x01',extraout_ECX);
  func_0x00462a84(piVar3,"Tiles",piStack_20);
  iVar9 = (**(code **)(*piStack_20 + 0x14))();
  if (0 < iVar9) {
    iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),6);
    iVar9 = *(int *)(iVar9 + 0x20);
    iVar25 = 0x46f331;
    FUN_00403e58((int *)((int)register0x00000010 + -0x7c),*(undefined4 **)(param_1 + 0x324),
                 (undefined4 *)"\\PMTempOV.bmp");
    func_0x0041c32c(iVar9,iVar9);
    piStack_24 = FUN_0041e190((int *)PTR_PTR_004180d0,'\x01',extraout_ECX_00);
    FUN_00403e58((int *)((int)register0x00000010 + -0x80),*(undefined4 **)(param_1 + 0x324),
                 (undefined4 *)"\\PMTempOV.bmp");
    (**(code **)(*piStack_24 + 0x48))(piStack_24,iVar25);
    uVar29 = 0;
    do {
      puVar24 = (uint *)0x46f382;
      func_0x00408540(uVar29,2,(int)register0x00000010 + -0x84);
      FUN_00462be0((int)piVar3,"Tiles",puVar24,piVar1,in_stack_ffffff88);
      iVar9 = FUN_00403e0c(unaff_ESI);
      if (iVar9 == 0xd80) {
        func_0x00408540(uVar29,2,(int)register0x00000010 + -0x8c);
        iVar9 = 0x46f3d8;
        FUN_00403ecc((int *)((int)register0x00000010 + -0x88),3);
        (**(code **)(**(int **)(param_1 + 0x328) + 0x34))(*(int **)(param_1 + 0x328),iVar9);
        iVar9 = 0;
        do {
          iVar25 = 0;
          do {
            FUN_00404014(unaff_ESI,(iVar25 * 0x18 + iVar9) * 6 + 5,2,
                         (int *)((int)register0x00000010 + -0x94));
            FUN_00404014(unaff_ESI,(iVar25 * 0x18 + iVar9) * 6 + 3,2,
                         (int *)((int)register0x00000010 + -0x98));
            FUN_00404014(unaff_ESI,(iVar25 * 0x18 + iVar9) * 6 + 1,2,
                         (int *)((int)register0x00000010 + -0x9c));
            FUN_00403ecc((int *)((int)register0x00000010 + -0x90),4);
            uVar4 = func_0x00418adc(in_stack_ffffff70);
            piVar5 = (int *)FUN_0041e6fc(piStack_24);
            uVar10 = uVar29;
            if ((int)uVar29 < 0) {
              uVar10 = uVar29 + 0xf;
            }
            uVar11 = uVar29 & 0x8000000f;
            if ((int)uVar11 < 0) {
              uVar11 = (uVar11 - 1 | 0xfffffff0) + 1;
            }
            FUN_0041a184(piVar5,uVar11 * 0x18 + iVar25,((int)uVar10 >> 4) * 0x18 + iVar9,uVar4);
            iVar25 = iVar25 + 1;
          } while (iVar25 != 0x18);
          iVar9 = iVar9 + 1;
        } while (iVar9 != 0x18);
      }
      uVar29 = uVar29 + 1;
    } while (uVar29 != 0x100);
    FUN_00403e58(&uStack_a0,*(undefined4 **)(param_1 + 0x324),(undefined4 *)"\\PMTempOV.bmp");
    (**(code **)(*piStack_24 + 0x4c))(piStack_24,uStack_a0);
    iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),6);
    iVar9 = *(int *)(iVar9 + 0x20);
    FUN_00403e58((int *)&puStack_a4,*(undefined4 **)(param_1 + 0x324),(undefined4 *)"\\PMTempOV.bmp"
                );
    func_0x0041c1f8(iVar9,puStack_a4);
    iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),6);
    FUN_0045a970(iVar9);
    FUN_00402ea8(piStack_24);
    FUN_00403e58((int *)&puStack_a8,*(undefined4 **)(param_1 + 0x324),(undefined4 *)"\\PMTempOV.bmp"
                );
    func_0x0040880c(puStack_a8);
  }
  FUN_00402ea8(piStack_20);
  iVar9 = 0;
  do {
    pcVar26 = "000000000000000000000000000000000000000000000000";
    piVar1 = (int *)((int)register0x00000010 + -0x14);
    FUN_004084dc(iVar9,(int *)((int)register0x00000010 + -0xac));
    FUN_00462be0((int)piVar3,&UNK_004701d0,in_stack_ffffff54,piVar1,(undefined4 *)pcVar26);
    iVar25 = 0;
    do {
      FUN_00404014(unaff_ESI,iVar25 * 2 + 1,2,(int *)((int)register0x00000010 + -0xb4));
      FUN_00403e58((int *)((int)register0x00000010 + -0xb0),(undefined4 *)&UNK_004701dc,
                   in_stack_ffffff4c);
      uVar2 = FUN_004085b8(in_stack_ffffff50,0,extraout_ECX_01);
      *(char *)(*(int *)(param_1 + 0x370) + iVar25 * 0x400 + 4 + iVar9) = (char)uVar2;
      iVar25 = iVar25 + 1;
    } while (iVar25 != 0x18);
    puVar27 = (undefined4 *)0x0;
    piVar1 = (int *)((int)register0x00000010 + -0xb8);
    FUN_004084dc(iVar9,(int *)((int)register0x00000010 + -0xbc));
    FUN_00462be0((int)piVar3,"Scripts",in_stack_ffffff44,piVar1,puVar27);
    FUN_00403be0((int *)(*(int *)(param_1 + 0x370) + 0x6004 + iVar9 * 4),in_stack_ffffff48);
    iVar9 = iVar9 + 1;
  } while (iVar9 != 0x400);
  iVar9 = 0;
  do {
    puVar27 = (undefined4 *)0x0;
    piVar1 = (int *)((int)register0x00000010 + -0xc0);
    FUN_004084dc(iVar9,&uStack_c8);
    FUN_00403e58((int *)((int)register0x00000010 + -0xc4),(undefined4 *)"Timer",uStack_c8);
    FUN_00462be0((int)piVar3,"Scripts",in_stack_ffffff3c,piVar1,puVar27);
    FUN_00403be0((int *)(*(int *)(param_1 + 0x370) + 0x7004 + iVar9 * 4),in_stack_ffffff40);
    iVar9 = iVar9 + 1;
  } while (iVar9 != 0xb);
  uVar2 = FUN_00462d04((int)piVar3,&UNK_004701d0,(uint *)"StarsGoal",100);
  *(undefined4 *)(param_1 + 0xf4c) = uVar2;
  uVar2 = FUN_00462d04((int)piVar3,&UNK_004701d0,(uint *)&UNK_0047021c,0);
  *(undefined4 *)(*(int *)(param_1 + 0x370) + 0x7080) = uVar2;
  uVar2 = FUN_00462d04((int)piVar3,&UNK_004701d0,(uint *)"LavaSpeed",1);
  *(undefined4 *)(*(int *)(param_1 + 0x370) + 0x7084) = uVar2;
  uVar2 = FUN_00462d04((int)piVar3,&UNK_004701d0,(uint *)"LavaMode",0);
  *(undefined4 *)(*(int *)(param_1 + 0x370) + 0x7088) = uVar2;
  iVar9 = FUN_00462d04((int)piVar3,&UNK_004701d0,(uint *)"LavaPos",0x400);
  *(int *)(*(int *)(param_1 + 0x370) + 0x7070) = iVar9 * 0x18;
  uVar2 = FUN_00462d04((int)piVar3,&UNK_004701d0,(uint *)"LavaScore",1);
  *(undefined4 *)(*(int *)(param_1 + 0x370) + 0x707c) = uVar2;
  uStack_a0 = 0x46f7a1;
  iVar25 = FUN_00462d04((int)piVar3,&UNK_004701d0,(uint *)"LevelTop",0);
  iVar9 = *(int *)(param_1 + 0x370);
  *(int *)(iVar9 + 0x708c) = iVar25 * 0x18;
  uStack_a0 = 0x46f7cd;
  iVar9 = FUN_00445cb8(0x400,*(int *)(iVar9 + 0x7070) / 0x18);
  *(int *)(param_1 + 0x338) = iVar9;
  while (*(int *)(*(int *)(param_1 + 0x358) + 8) != *(int *)(param_1 + 0x35c)) {
    uStack_a0 = 0x46f7da;
    func_0x00463dc4();
  }
  while (*(int *)(*(int *)(param_1 + 0x35c) + 8) != *(int *)(param_1 + 0x360)) {
    uStack_a0 = 0x46f7f2;
    func_0x00463dc4();
  }
  while (*(int *)(*(int *)(param_1 + 0x360) + 8) != *(int *)(param_1 + 0x364)) {
    uStack_a0 = 0x46f80a;
    func_0x00463dc4();
  }
  while (*(int *)(*(int *)(param_1 + 0x364) + 8) != *(int *)(param_1 + 0x368)) {
    uStack_a0 = 0x46f822;
    func_0x00463dc4();
  }
  while (*(int *)(*(int *)(param_1 + 0x368) + 8) != *(int *)(param_1 + 0x36c)) {
    uStack_a0 = 0x46f83a;
    func_0x00463dc4();
  }
  uVar13 = 1;
  uStack_a0 = 0x46f858;
  func_0x004028a8(0,(int)register0x00000010 + -0xd4);
  uStack_a0 = 0x46f869;
  func_0x004088a4(in_stack_ffffff2c,(int)register0x00000010 + -0xd0);
  puStack_a4 = &UNK_00470110;
  puStack_a8 = puStack_1c;
  puVar23 = &UNK_00470288;
  FUN_00403ecc((int *)((int)register0x00000010 + -0xcc),4);
  piVar1 = (int *)func_0x00462780(_DAT_00462704/*"P'F"*/,1,in_stack_ffffff34);
  FUN_00403f1c(*(uint **)(param_1 + 0xfa4),puStack_1c);
  if (!(bool)uVar13) {
    iVar9 = 0;
    do {
      piVar28 = (int *)(param_1 + 0x374 + iVar9 * 0x24);
      pcVar26 = "<Kein Name>";
      piVar5 = (int *)((int)register0x00000010 + -0xd8);
      func_0x00408540(iVar9,2,(int)register0x00000010 + -0xdc);
      FUN_00462be0((int)piVar1,"ObjName",in_stack_ffffff24,piVar5,(undefined4 *)pcVar26);
      FUN_00403be0(piVar28,(undefined4 *)in_stack_ffffff28);
      iVar25 = 3;
      func_0x00408540(iVar9,2,(int)register0x00000010 + -0xe0);
      iVar25 = FUN_00462d04((int)piVar1,&UNK_004702bc,in_stack_ffffff20,iVar25);
      piVar28[1] = iVar25;
      puVar27 = (undefined4 *)&UNK_004702cc;
      ppuVar22 = &puStack_fc;
      uStack_c8 = (undefined4 *)0x46f952;
      func_0x00408540(iVar9,2,&puStack_100);
      uStack_c8 = (undefined4 *)0x46f964;
      FUN_00462be0((int)piVar1,"ObjRect",puStack_100,(int *)ppuVar22,puVar27);
      uStack_c8 = (undefined4 *)0x46f979;
      FUN_00404014((int)puStack_fc,7,2,(int *)ppuVar22);
      FUN_00403e58(&uStack_f4,(undefined4 *)&UNK_004701dc,puStack_f8);
      FUN_004085b8((byte *)uStack_f4,0x10,extraout_ECX_02);
      uStack_c8 = (undefined4 *)((int)register0x00000010 + -0xf0);
      puVar27 = (undefined4 *)&UNK_004702cc;
      ppcVar20 = &pcStack_10c;
      func_0x00408540(iVar9,2,&puStack_110);
      FUN_00462be0((int)piVar1,"ObjRect",puStack_110,(int *)ppcVar20,puVar27);
      FUN_00404014((int)pcStack_10c,5,2,(int *)ppcVar20);
      FUN_00403e58((int *)&pbStack_104,(undefined4 *)&UNK_004701dc,puStack_108);
      FUN_004085b8(pbStack_104,0x10,extraout_ECX_03);
      in_stack_ffffff28 = &uStack_118;
      puVar18 = (undefined4 *)&UNK_004702cc;
      piVar5 = (int *)((int)register0x00000010 + -0x11c);
      func_0x00408540(iVar9,2,(int)register0x00000010 + -0x120);
      FUN_00462be0((int)piVar1,"ObjRect",in_stack_fffffee0,piVar5,puVar18);
      FUN_00404014(in_stack_fffffee4,3,2,piVar5);
      FUN_00403e58((int *)((int)&uStack_118 + 4),(undefined4 *)&UNK_004701dc,
                   (undefined4 *)uStack_118);
      iVar25 = FUN_004085b8(uStack_118._4_4_,0x10,extraout_ECX_04);
      puVar27 = (undefined4 *)-iVar25;
      iVar25 = (int)register0x00000010 + -0x128;
      puVar16 = (undefined4 *)&UNK_004702cc;
      piVar5 = (int *)((int)register0x00000010 + -300);
      func_0x00408540(iVar9,2,(int)register0x00000010 + -0x130);
      FUN_00462be0((int)piVar1,"ObjRect",in_stack_fffffed0,piVar5,puVar16);
      FUN_00404014(in_stack_fffffed4,1,2,piVar5);
      FUN_00403e58((int *)((int)register0x00000010 + -0x124),(undefined4 *)&UNK_004701dc,
                   in_stack_fffffed8);
      iVar6 = FUN_004085b8(in_stack_fffffedc,0x10,extraout_ECX_05);
      FUN_0040ed78(-iVar6,puVar16,iVar25,puVar27,puVar18);
      piVar5 = (int *)((int)register0x00000010 + -0xf0);
      piVar12 = piVar28 + 2;
      for (iVar25 = 4; iVar25 != 0; iVar25 = iVar25 + -1) {
        *piVar12 = *piVar5;
        piVar5 = piVar5 + (uint)bVar14 * -2 + 1;
        piVar12 = piVar12 + (uint)bVar14 * -2 + 1;
      }
      in_stack_ffffff24 = (uint *)0x3;
      func_0x00408540(iVar9,2,(int)register0x00000010 + -0x134);
      iVar25 = FUN_00462d04((int)piVar1,"ObjSpeed",in_stack_fffffecc,in_stack_ffffff24);
      piVar28[6] = iVar25;
      in_stack_ffffff20 = (uint *)0x0;
      func_0x00408540(iVar9,2,(int)register0x00000010 + -0x138);
      FUN_00403e14((int *)((int)register0x00000010 + -0x138),(undefined4 *)&UNK_00470304);
      iVar25 = FUN_00462d04((int)piVar1,&UNK_00470310,in_stack_fffffec8,in_stack_ffffff20);
      piVar28[7] = iVar25;
      func_0x00408540(iVar9,2,(int)register0x00000010 + -0x13c);
      FUN_00403e14((int *)((int)register0x00000010 + -0x13c),(undefined4 *)&UNK_00470320);
      iVar25 = FUN_00462d04((int)piVar1,&UNK_00470310,in_stack_fffffec4,puVar23);
      piVar28[8] = iVar25;
      iVar9 = iVar9 + 1;
    } while (iVar9 != 0x52);
  }
  FUN_00462d04((int)piVar3,"Objects",(uint *)"PlayerID",0);
  FUN_00462d04((int)piVar3,"Objects",(uint *)&UNK_00470350,0x120);
  uStack_c8 = (undefined4 *)0x46fc15;
  uStack_c8 = (undefined4 *)FUN_00462d04((int)piVar3,"Objects",(uint *)"PlayerY",0x5fc3);
  puVar27 = (undefined4 *)FUN_00462d04((int)piVar3,"Objects",(uint *)"PlayerVX",0);
  iVar21 = 0;
  iVar9 = FUN_00462d04((int)piVar3,"Objects",(uint *)"PlayerVY",0);
  iVar19 = 8;
  iVar25 = FUN_00462d04((int)piVar1,&UNK_004702bc,(uint *)&UNK_00470398,8);
  iVar6 = FUN_00462d04((int)piVar3,"Objects",(uint *)"PlayerLife",iVar25);
  iVar17 = 0;
  iVar7 = FUN_00402b64(2);
  iVar8 = FUN_00462d04((int)piVar3,"Objects",(uint *)"PlayerDirection",iVar7);
  uStack_f4 = (char *)0x46fc99;
  iVar9 = FUN_00464c40((int *)PTR_PTR_004634d0,'\x01',*(int *)(param_1 + 0x364),iVar8,iVar7,iVar17,
                       iVar6,iVar25,iVar19,iVar9,iVar21,puVar27);
  uStack_f4 = "Spieler als ";
  puStack_f8 = *(undefined4 **)(*(int *)(iVar9 + 4) + 0x30 + *(int *)(iVar9 + 0x10) * 0x24);
  puStack_fc = &UNK_004703e8;
  puStack_100 = (uint *)0x46fcc0;
  FUN_004084dc(*(undefined4 *)(iVar9 + 0x14),(int *)&puStackY_144);
  puStack_100 = puStackY_144;
  pbStack_104 = &UNK_004703f8;
  puStack_108 = (undefined4 *)0x46fcd9;
  FUN_004084dc(*(undefined4 *)(iVar9 + 0x18),&iStackY_148);
  puStack_108 = (undefined4 *)iStackY_148;
  pcStack_10c = " platziert.";
  puStack_110 = (uint *)0x46fcf4;
  FUN_00403ecc(&uStackY_140,7);
  puStack_110 = (uint *)0x46fd05;
  (**(code **)(**(int **)(param_1 + 0x328) + 0x34))(*(int **)(param_1 + 0x328),uStackY_140);
  puStack_110 = (uint *)0x470418;
  uStack_118 = (double)CONCAT44(0x46fd0f,(undefined4 *)uStack_118);
  func_0x004096f8();
  uStack_118 = (double)in_ST0;
  FUN_0040a2dc(&iStackY_150,extraout_EDX,extraout_ECX_06);
  uStack_118 = (double)CONCAT44(iStackY_150,&UNK_00470428);
  FUN_00403ecc(&iStackY_14c,3);
  (**(code **)(**(int **)(param_1 + 0x328) + 0x34))(*(int **)(param_1 + 0x328),iStackY_14c);
  iVar9 = *(int *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x10);
  if (iVar9 == 0) {
    *(undefined4 *)(param_1 + 0xf30) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0xf30) = *(undefined4 *)(param_1 + 0x378 + iVar9 * 0x24);
  }
  iVar9 = -1;
  while( true ) {
    iVar9 = iVar9 + 1;
    puVar27 = (undefined4 *)0x0;
    piVar5 = (int *)((int)register0x00000010 + -0x18);
    FUN_004084dc(iVar9,(int *)&puStackY_154);
    FUN_00462be0((int)piVar3,"Objects",puStackY_154,piVar5,puVar27);
    if (unaff_EDI == 0) break;
    FUN_00404014(unaff_EDI,4,3,(int *)&puStackY_15c);
    FUN_00403e58((int *)&pbStackY_158,(undefined4 *)&UNK_004701dc,puStackY_15c);
    FUN_004085b8(pbStackY_158,0x120,extraout_ECX_07);
    FUN_00404014(unaff_EDI,8,4,(int *)&puStackY_164);
    FUN_00403e58((int *)&pbStackY_160,(undefined4 *)&UNK_004701dc,puStackY_164);
    FUN_004085b8(pbStackY_160,0,extraout_ECX_08);
    FUN_00404014(unaff_EDI,0xd,5,(int *)&puStackY_16c);
    FUN_00403e58((int *)&pbStackY_168,(undefined4 *)&UNK_004701dc,puStackY_16c);
    iVar25 = FUN_004085b8(pbStackY_168,0,extraout_ECX_09);
    FUN_00404014(unaff_EDI,0x13,5,(int *)&puStackY_174);
    FUN_00403e58((int *)&pbStackY_170,(undefined4 *)&UNK_004701dc,puStackY_174);
    iVar6 = FUN_004085b8(pbStackY_170,0,extraout_ECX_10);
    FUN_00404014(unaff_EDI,1,2,(int *)&puStackY_17c);
    FUN_00403e58((int *)&pbStackY_178,(undefined4 *)&UNK_004701dc,puStackY_17c);
    iVar7 = FUN_004085b8(pbStackY_178,0,extraout_ECX_11);
    puVar27 = (undefined4 *)0x0;
    ppuVar15 = &puStackY_180;
    uStackY_140 = 0x46fef5;
    FUN_004084dc(iVar9,(int *)&puStackY_184);
    uStackY_140 = 0x46ff05;
    FUN_00403e14((int *)&puStackY_184,(undefined4 *)&UNK_00470320);
    uStackY_140 = 0x46ff18;
    FUN_00462be0((int)piVar3,"Objects",puStackY_184,(int *)ppuVar15,puVar27);
    FUN_0046a944((undefined4 *)(param_1 + 0x344),puStackY_180,(uint)ppuVar15,(int)puVar27,iVar7,
                 iVar6,iVar25);
  }
  FUN_00402ea8(piVar1);
  FUN_00403be0((int *)(param_1 + 0xfa4),puStack_1c);
  FUN_00402ea8(piVar3);
  *(undefined4 *)(param_1 + 4000) = 100;
  *in_FS_OFFSET = piVar5;
  uStack_118 = (double)CONCAT44(uStack_118._4_4_,&UNK_0046ffa0);
  FUN_00403bb0((int *)&puStackY_184,0x25);
  FUN_00403bb0((int *)((int)register0x00000010 + -0xe0),0x2e);
  FUN_00403bb0((int *)&puStack_1c,3);
  FUN_00403b8c((int *)&uStack_8);
  return;
}


// ===== FUN_0047042c @ 0047042c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0047042c(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int iVar6;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int *in_FS_OFFSET;
  int aiStackY_23c [128];
  undefined *in_stack_ffffffc4;
  undefined4 in_stack_ffffffc8;
  byte bVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined4 in_stack_fffffff0;
  undefined4 uStack_c;
  int iStack_8;
  
  piVar2 = aiStackY_23c + 0x8e;
  iVar5 = 6;
  do {
    uStack_c = 0;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  LOCK();
  iVar3 = 0;
  UNLOCK();
  puVar9 = &UNK_00471077;
  puVar8 = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)(aiStackY_23c + 0x84);
  iStack_8 = iVar5;
  if (uRam00000000 == 0x1b) {
    iVar1 = param_1[1000];
    if (((iVar1 == 10) || (iVar1 - 200U < 8)) || (iVar1 == 0xdc)) {
      iVar5 = FUN_00462274(*(int *)(param_1[200] + 0x28),1);
      FUN_00461fac(iVar5,'\0');
      param_1[1000] = 1;
      goto LAB_0047105c;
    }
    iVar1 = param_1[1000];
    iVar6 = iVar1 + -0x66;
    if ((iVar1 - 100U < 2) || (iVar6 = 0, iVar1 == 0x68)) {
      if ((iVar1 == 100) || (iVar1 == 0x68)) {
        (**(code **)(*(int *)param_1[0xca] + 0x34))((int *)param_1[0xca],"Level abgebrochen.");
        iVar3 = extraout_ECX;
        iVar6 = extraout_EDX;
      }
      if ((char)param_1[0xcb] == '\0') {
        iVar5 = FUN_00462274(*(int *)(param_1[200] + 0x28),1);
        FUN_00461fac(iVar5,'\0');
      }
      else {
        FUN_004404cc(param_1,iVar6,iVar3);
      }
      param_1[1000] = 10;
      goto LAB_0047105c;
    }
    if (param_1[1000] - 5U < 2) {
      iVar5 = FUN_00462274(*(int *)(param_1[200] + 0x28),1);
      FUN_00461fac(iVar5,'\0');
      param_1[1000] = 1;
      func_0x004028a8(0,&uStack_c);
      func_0x004088a4(uStack_c,&iStack_8);
      FUN_00403e14(&iStack_8,(undefined4 *)"\\PeterM.ini");
      piVar2 = (int *)func_0x00462780(_DAT_00462704/*"P'F"*/,1,iStack_8);
      FUN_00462fe4((int)piVar2,"Options","Music",param_1[0x3ef]);
      FUN_00462fe4((int)piVar2,"Options","ShowStatus",param_1[0x3c6]);
      FUN_00462fe4((int)piVar2,"Options","ShowTexts",param_1[0x3c7]);
      FUN_00462fe4((int)piVar2,"Options","Effects",param_1[0x3c0]);
      FUN_00462fe4((int)piVar2,"Options","Quality",param_1[0x3c2]);
      FUN_00462fe4((int)piVar2,"Options","Blood",param_1[0x3c3]);
      FUN_00462fe4((int)piVar2,"Options","OldJumping",param_1[0x3c4]);
      puVar8 = (undefined *)param_1[0x3c5];
      FUN_00462fe4((int)piVar2,"Options","IHateFuchsia",puVar8);
      FUN_00402ea8(piVar2);
      goto LAB_0047105c;
    }
  }
  if (((param_4 & 2) != 0) && (uRam00000000 == 0xd)) {
    FUN_004594bc((int *)param_1[0xc0]);
    if ((*(byte *)(param_1[0xc0] + 0x20e) & 1) == 0) {
      func_0x00445ff8(param_1);
      ShowCursor(0);
      FUN_0043dd2c((int)param_1,'\0');
      FUN_00459fbc(param_1[0xc0],*(ushort *)(param_1[0xc0] + 0x20e) | _DAT_0047115c);
    }
    else {
      FUN_00445fcc(param_1);
      ShowCursor(-1);
      FUN_0043dd2c((int)param_1,'\x01');
      FUN_0043d50c(param_1,0x280);
      func_0x0043d53c(param_1,0x1e0);
      FUN_00459fbc(param_1[0xc0],~_DAT_0047115c & *(ushort *)(param_1[0xc0] + 0x20e));
    }
    FUN_004597fc((int *)param_1[0xc0]);
    goto LAB_0047105c;
  }
  if (uRam00000000 == 0x50) {
    if (param_1[1000] == 0x68) {
      param_1[1000] = 100;
      goto LAB_0047105c;
    }
    if (param_1[1000] == 100) {
      param_1[1000] = 0x68;
      goto LAB_0047105c;
    }
  }
  iVar3 = param_1[1000];
  if (iVar3 < 0x65) {
    if (iVar3 == 100) {
      if (uRam00000000 < 0x27) {
        if (uRam00000000 == 0x26) {
          if (param_1[0x3d0] == 0) {
            func_0x00466fa8(*(undefined4 *)(param_1[0xd9] + 8));
          }
          goto LAB_0047105c;
        }
        if (uRam00000000 != 0xd) {
          if (uRam00000000 == 0x20) {
            func_0x00467bd4(*(undefined4 *)(param_1[0xd9] + 8));
          }
          goto LAB_0047105c;
        }
      }
      else {
        if (uRam00000000 == 0x28) {
          if (param_1[0x3d0] == 0) {
            func_0x004675f4(*(undefined4 *)(param_1[0xd9] + 8));
          }
          goto LAB_0047105c;
        }
        if (uRam00000000 != 0x2e) goto LAB_0047105c;
      }
      if ((param_1[0x3ca] != -1) && (*(int *)(*(int *)(param_1[0xd9] + 8) + 0x10) != 0)) {
        iVar5 = *(int *)(param_1[0xd9] + 8);
        *(undefined4 *)(iVar5 + 0x10) = 0;
        if (*(int *)(iVar5 + 0x30) < 0x13) {
          *(undefined4 *)(iVar5 + 0x30) = 5;
        }
        FUN_00469e60();
      }
    }
    else {
      switch(iVar3) {
      case 0:
        if ((param_4 & 2) == 0) {
          param_1[1000] = 1;
          iVar5 = FUN_00462274(*(int *)(param_1[200] + 0x28),0);
          FUN_00461fac(iVar5,'\0');
        }
        break;
      case 1:
        if ((uRam00000000 == 0xd) || (uRam00000000 == 0x20)) {
          if ((param_4 & 2) == 0) {
            switch(param_1[0x3ed]) {
            case 0:
              param_1[1000] = 10;
              iVar5 = FUN_00462274(*(int *)(param_1[200] + 0x28),0);
              FUN_00461fac(iVar5,'\0');
              break;
            case 1:
              iVar3 = FUN_00462274(*(int *)(param_1[200] + 0x28),0);
              FUN_00461fac(iVar3,'\0');
              FUN_004552f8(*(int **)(param_1[0xc0] + 0x270));
              bVar7 = 0xff;
              iVar3 = FUN_0045af0c(*(int *)(param_1[0xc3] + 0x28),0);
              FUN_00469d18(0x471168,0xe1,0xe6,param_1[0x3c2],*(int **)(param_1[0xc0] + 0x270),iVar3,
                           bVar7);
              FUN_00459640((int *)param_1[0xc0]);
              func_0x004028a8(0,aiStackY_23c + 0x8a);
              func_0x004088a4(iVar5,aiStackY_23c + 0x8b);
              FUN_00403e14(aiStackY_23c + 0x8b,(undefined4 *)"\\Ritter.pmt");
              func_0x0045b1d0(*(undefined4 *)(param_1[0xc4] + 0x28),in_stack_fffffff0);
              param_1[1000] = 200;
              break;
            case 2:
              param_1[1000] = 5;
              iVar5 = FUN_00462274(*(int *)(param_1[200] + 0x28),0);
              FUN_00461fac(iVar5,'\0');
              break;
            case 3:
              param_1[1000] = 0xdc;
              iVar5 = FUN_00462274(*(int *)(param_1[200] + 0x28),0);
              FUN_00461fac(iVar5,'\0');
              break;
            case 4:
              iVar5 = FUN_00462274(*(int *)(param_1[200] + 0x28),1);
              FUN_00461fac(iVar5,'\x01');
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
          iVar5 = param_1[0x3ee];
          if (iVar5 == 0) {
            param_1[0x3ef] = 0;
          }
          else if (iVar5 == 1) {
            param_1[0x3c3] = 0;
          }
          else if (iVar5 == 2) {
            param_1[0x3c6] = 0;
          }
          else if (iVar5 == 3) {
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
          iVar5 = param_1[0x3ee];
          if (iVar5 == 0) {
            if (param_1[0x3c2] < 2) {
              param_1[0x3c2] = param_1[0x3c2] + 1;
            }
          }
          else if (iVar5 == 1) {
            if (param_1[0x3c0] < 0xf6) {
              param_1[0x3c0] = param_1[0x3c0] + 5;
            }
          }
          else if (iVar5 == 2) {
            param_1[0x3c4] = 0;
          }
          else if (iVar5 == 3) {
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
            iVar5 = FUN_00462274(*(int *)(param_1[200] + 0x28),0);
            FUN_00461fac(iVar5,'\0');
            FUN_004552f8(*(int **)(param_1[0xc0] + 0x270));
            bVar7 = 0xff;
            iVar5 = FUN_0045af0c(*(int *)(param_1[0xc3] + 0x28),0);
            FUN_00469d18(0x47119c,0xe1,0xe6,param_1[0x3c2],*(int **)(param_1[0xc0] + 0x270),iVar5,
                         bVar7);
            FUN_00459640((int *)param_1[0xc0]);
            iVar5 = FUN_0040f9e0((undefined4 *)param_1[0x3ea],param_1[0x3eb]);
            FUN_0046efb4(param_1,*(undefined4 *)(iVar5 + 0x14));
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
  else if (iVar3 == 0x65) {
    if (uRam00000000 == 0xd) {
      if ((char)param_1[0xcb] == '\0') {
        iVar5 = FUN_0040f9e0((undefined4 *)param_1[0x3ea],param_1[0x3eb]);
        FUN_0046efb4(param_1,*(undefined4 *)(iVar5 + 0x14));
      }
      else {
        func_0x004028a8(1,aiStackY_23c + 0x89);
        FUN_0046efb4(param_1,unaff_EBX);
      }
      iVar5 = FUN_00462274(*(int *)(param_1[200] + 0x28),0);
      FUN_00461fac(iVar5,'\0');
    }
  }
  else if (iVar3 == 0x66) {
    if (uRam00000000 == 0xd) {
      param_1[1000] = 0x67;
      if (param_1[0x3f0] < param_1[0x3d6]) {
        func_0x004028a8(0,aiStackY_23c + 0x87);
        func_0x004088a4(unaff_EDI,aiStackY_23c + 0x88);
        FUN_00403e14(aiStackY_23c + 0x88,(undefined4 *)"\\PeterM.ini");
        piVar4 = (int *)func_0x00462780(_DAT_00462704/*"P'F"*/,1,unaff_ESI);
        if ((char)param_1[0xcb] == '\0') {
          func_0x0047cb18(param_1[0x3d6],aiStackY_23c + 0x82);
          iVar5 = FUN_0040f9e0((undefined4 *)param_1[0x3ea],param_1[0x3eb]);
          func_0x00408980(*(undefined4 *)(iVar5 + 0x14),aiStackY_23c + 0x80);
          FUN_00408900(in_stack_ffffffc4,aiStackY_23c + 0x81);
          FUN_00462dc4((int)piVar4,"Hiscore",in_stack_ffffffc8,puVar8);
        }
        else {
          func_0x0047cb18(param_1[0x3d6],aiStackY_23c + 0x86);
          func_0x004028a8(1,aiStackY_23c + 0x83);
          func_0x00408980(piVar2,aiStackY_23c + 0x84);
          FUN_00408900(puVar8,aiStackY_23c + 0x85);
          FUN_00462dc4((int)piVar4,"Hiscore",puVar9,puVar8);
        }
        FUN_00402ea8(piVar4);
        if ((char)param_1[0xcb] == '\0') {
          iVar5 = FUN_0040f9e0((undefined4 *)param_1[0x3ea],param_1[0x3eb]);
          *(int *)(iVar5 + 0x1c) = param_1[0x3d6];
        }
      }
      (**(code **)(*(int *)param_1[0xca] + 0x34))((int *)param_1[0xca],"Level beendet.");
      if ((char)param_1[0xcb] == '\0') {
        iVar5 = FUN_00462274(*(int *)(param_1[200] + 0x28),0);
        FUN_00461fac(iVar5,'\0');
      }
      else {
        FUN_004404cc(param_1,extraout_EDX_01,extraout_ECX_01);
      }
    }
  }
  else if (iVar3 == 0x67) {
    if ((param_4 & 2) == 0) {
      param_1[1000] = 10;
      iVar5 = FUN_00462274(*(int *)(param_1[200] + 0x28),0);
      FUN_00461fac(iVar5,'\0');
    }
  }
  else if (iVar3 - 200U < 8) {
    if ((ushort)(uRam00000000 - 0x25) < 2) {
      if (200 < iVar3) {
        param_1[1000] = param_1[1000] + -1;
      }
    }
    else if (((ushort)(uRam00000000 - 0x27) < 2) && (iVar3 < 0xcf)) {
      param_1[1000] = param_1[1000] + 1;
    }
  }
LAB_0047105c:
  *in_FS_OFFSET = (int)puVar8;
  FUN_00403bb0(aiStackY_23c + 0x80,0xe);
  return;
}


// ===== FUN_004711dc @ 004711dc

void FUN_004711dc(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined1 *extraout_ECX_01;
  byte bVar10;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  int extraout_EDX_02;
  int extraout_EDX_03;
  uint uVar11;
  undefined1 *puVar12;
  int *piVar13;
  uint *unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar14;
  int aiStack_348 [128];
  undefined4 *in_stack_fffffef8;
  int in_stack_fffffefc;
  int in_stack_ffffff00;
  undefined4 *in_stack_ffffff04;
  int in_stack_ffffff08;
  int in_stack_ffffff0c;
  int in_stack_ffffff10;
  int in_stack_ffffff14;
  int in_stack_ffffff18;
  undefined4 in_stack_ffffff20;
  undefined4 in_stack_ffffff28;
  undefined4 in_stack_ffffff30;
  undefined4 *in_stack_ffffff34;
  undefined4 in_stack_ffffff38;
  undefined4 *in_stack_ffffff3c;
  int in_stack_ffffff40;
  undefined4 *in_stack_ffffff44;
  int in_stack_ffffff48;
  undefined4 *in_stack_ffffff4c;
  int in_stack_ffffff50;
  undefined4 *in_stack_ffffff54;
  int in_stack_ffffff58;
  char *pcVar15;
  int in_stack_ffffff60;
  int *in_stack_ffffff64;
  int in_stack_ffffff68;
  char *pcVar16;
  int *piVar17;
  undefined4 *in_stack_ffffff7c;
  int in_stack_ffffff80;
  undefined4 *in_stack_ffffff84;
  int in_stack_ffffff88;
  undefined4 *in_stack_ffffff8c;
  int in_stack_ffffff90;
  undefined4 *in_stack_ffffff94;
  int in_stack_ffffff98;
  undefined4 *in_stack_ffffff9c;
  int in_stack_ffffffa0;
  int in_stack_ffffffa8;
  int *in_stack_ffffffac;
  int in_stack_ffffffb0;
  int in_stack_ffffffc4;
  char *pcVar18;
  undefined4 in_stack_ffffffcc;
  uint *puVar19;
  int iVar20;
  uint uVar21;
  undefined *puVar22;
  undefined4 *puVar23;
  int iVar24;
  
  puVar12 = (undefined1 *)((int)register0x00000010 + -4);
  iVar9 = 0x20;
  do {
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  LOCK();
  UNLOCK();
  puVar23 = (undefined4 *)&UNK_00477d38;
  puVar22 = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)register0x00000010 + -0x28;
  if (*(int *)(param_1 + 0xefc) == 1) {
    if ((*(uint *)(param_1 + 4000) < 100) || (*(uint *)(param_1 + 4000) - 200 < 0x38)) {
      uVar14 = 1;
      func_0x004028a8(0,(int)register0x00000010 + -0x20);
      func_0x004088a4(puVar12,(int)register0x00000010 + -0x1c);
      FUN_00403e14((int *)((int)register0x00000010 + -0x1c),(undefined4 *)"\\Menu.mid");
      FUN_00403f1c(*(uint **)(*(int *)(param_1 + 0x31c) + 0x300),unaff_EDI);
      if (!(bool)uVar14) {
        func_0x0046cc2c(*(undefined4 *)(param_1 + 0x31c));
        FUN_0046c97c(*(int **)(param_1 + 0x31c),extraout_EDX,extraout_ECX);
        func_0x004028a8(0,(int)register0x00000010 + -0x28);
        func_0x004088a4(puVar22,(int)register0x00000010 + -0x24);
        FUN_00403e58((int *)(*(int *)(param_1 + 0x31c) + 0x300),puVar23,(undefined4 *)"\\Menu.mid");
        FUN_0046c71c(*(int **)(param_1 + 0x31c));
        FUN_0046ca44(*(int **)(param_1 + 0x31c));
      }
    }
    if (*(int *)(param_1 + 4000) - 100U < 100) {
      uVar14 = 1;
      func_0x004028a8(0,(int)register0x00000010 + -0x34);
      func_0x004088a4(in_stack_ffffffcc,(int)register0x00000010 + -0x30);
      puVar22 = &UNK_00477d70;
      puVar19 = (uint *)0x471304;
      FUN_00403ecc((int *)((int)register0x00000010 + -0x2c),4);
      FUN_00403f1c(*(uint **)(*(int *)(param_1 + 0x31c) + 0x300),puVar19);
      if (!(bool)uVar14) {
        func_0x0046cc2c(*(undefined4 *)(param_1 + 0x31c));
        FUN_0046c97c(*(int **)(param_1 + 0x31c),extraout_EDX_00,extraout_ECX_00);
        func_0x004028a8(0,(int)register0x00000010 + -0x3c);
        func_0x004088a4(in_stack_ffffffc4,(int)register0x00000010 + -0x38);
        puVar22 = &UNK_00477d70;
        FUN_00403ecc((int *)(*(int *)(param_1 + 0x31c) + 0x300),4);
        FUN_0046c71c(*(int **)(param_1 + 0x31c));
        FUN_0046ca44(*(int **)(param_1 + 0x31c));
      }
    }
    iVar9 = FUN_0046d88c(*(int *)(param_1 + 0x31c));
    iVar3 = FUN_0046d7b8(*(int *)(param_1 + 0x31c));
    if (iVar9 == iVar3) {
      FUN_0046d3ec(*(int *)(param_1 + 0x31c));
      FUN_0046ca44(*(int **)(param_1 + 0x31c));
    }
  }
  iVar9 = *(int *)(param_1 + 4000);
  if (200 < iVar9) {
    switch(iVar9) {
    case 0xc9:
      cVar1 = func_0x00459670(*(undefined4 *)(param_1 + 0x300));
      if ((cVar1 != '\0') && (*(char *)(*(int *)PTR_DAT_0047e058/*"È÷G"*/ + 0x8d) != '\0')) {
        iVar20 = 0;
        iVar3 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),2);
        FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0,iVar3,iVar20);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47870c,0x14,0x14,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478734,0x14,0x3c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478780,0x14,0x50,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4787cc,0x14,100,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10);
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4787fc,0x14,0x78,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478848,0x14,0x8c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478860,0x14,0xa0,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4788b0,0x14,0xb4,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478900,0x14,0xdc,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47894c,0x14,0xf0,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478998,0x14,0x104,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10
                    );
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4789e4,0x14,0x118,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10
                    );
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478a30,0x14,300,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478a7c,0x14,0x140,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10
                    );
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478ac8,0x14,0x154,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10
                    );
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478b14,0x14,0x168,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10
                    );
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478b54,0xe,0x1a8,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4786d8,0x83,0x1be,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10
                    );
        FUN_00459640(*(int **)(param_1 + 0x300));
      }
      break;
    case 0xca:
      cVar1 = func_0x00459670(*(undefined4 *)(param_1 + 0x300));
      if ((cVar1 != '\0') && (*(char *)(*(int *)PTR_DAT_0047e058/*"È÷G"*/ + 0x8d) != '\0')) {
        iVar20 = 0;
        iVar3 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),2);
        FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0,iVar3,iVar20);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478ba4,0x14,0x14,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        FUN_0040ed94(0x14,0x32,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),1);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0x14);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478bc8,0x50,0x3c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478c08,0x50,0x50,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        FUN_0040ed94(0x14,100,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),1);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0x36);
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478c28,0x50,0x6e,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478c70,0x50,0x82,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        FUN_0040ed94(0x14,0x96,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),1);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,100);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478ca0,0x50,0xa0,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478ce8,0x50,0xb4,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        FUN_0040ed94(0x14,200,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),1);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0xb4);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478d10,0x50,0xd2,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478d58,0x50,0xe6,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        iVar20 = 8;
        iVar3 = 0xc0;
        FUN_0040ed94(0x14,0xfa,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar13 = (int *)((int)register0x00000010 + -0x4c);
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),4);
        FUN_0045a6ec(iVar9,*(int *)(*(int *)(param_1 + 0x300) + 0x270),piVar13,iVar3,iVar20);
        FUN_0040ed94(0x14,0xfa,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),1);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0x8c);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478d9c,0x50,0x104,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10
                    );
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478dd8,0x50,0x118,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10
                    );
        FUN_0040ed94(10,300,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0x2f);
        FUN_0040ed94(0x14,0x136,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        iVar9 = (int)register0x00000010 + -0x4c;
        uVar5 = *(undefined4 *)(param_1 + 0xf14);
        uVar6 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar6,0x2d,uVar5,iVar9);
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478e14,0x50,0x136,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478e58,0x50,0x14a,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478e74,0xe,0x1a8,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        puVar22 = (undefined *)0x0;
        FUN_00469d18(0x4786d8,0x83,0x1be,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10
                    );
        FUN_00459640(*(int **)(param_1 + 0x300));
      }
      break;
    case 0xcb:
      cVar1 = func_0x00459670(*(undefined4 *)(param_1 + 0x300));
      if ((cVar1 != '\0') && (*(char *)(*(int *)PTR_DAT_0047e058/*"È÷G"*/ + 0x8d) != '\0')) {
        iVar20 = 0;
        iVar3 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),2);
        FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0,iVar3,iVar20);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478ec4,0x14,0x14,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        FUN_0040ed94(0x244,0x32,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),2);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478ee8,0x14,0x3c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478f2c,0x14,0x50,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        FUN_0040ed94(0x244,100,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),2);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0x4b);
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478f48,0x14,0x6e,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478f90,0x14,0x82,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        FUN_0040ed94(0x244,0x96,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),2);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0xa0);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478fac,0x14,0xa0,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478ff4,0x14,0xb4,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        FUN_0040ed94(0x244,200,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),2);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0x50);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479028,0x14,0xd2,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479070,0x14,0xe6,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        iVar20 = 7;
        iVar3 = 0xc0;
        FUN_0040ed94(0x244,0xff,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        piVar13 = (int *)((int)register0x00000010 + -0x4c);
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),4);
        FUN_0045a6ec(iVar9,*(int *)(*(int *)(param_1 + 0x300) + 0x270),piVar13,iVar3,iVar20);
        FUN_0040ed94(0x244,0xfa,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),2);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0x8c);
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4790a4,0x14,0x104,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4790ec,0x14,0x118,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479110,0xe,0x1a8,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        puVar22 = (undefined *)0x0;
        FUN_00469d18(0x4786d8,0x83,0x1be,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10
                    );
        FUN_00459640(*(int **)(param_1 + 0x300));
      }
      break;
    case 0xcc:
      cVar1 = func_0x00459670(*(undefined4 *)(param_1 + 0x300));
      if ((cVar1 != '\0') && (*(char *)(*(int *)PTR_DAT_0047e058/*"È÷G"*/ + 0x8d) != '\0')) {
        iVar20 = 0;
        iVar3 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),2);
        FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0,iVar3,iVar20);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479160,0x14,0x14,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        FUN_0040ed94(0x14,0x32,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0x1c);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479184,0x50,0x3c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4791c8,0x50,0x50,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        FUN_0040ed94(0x14,100,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0x10);
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4791fc,0x50,0x6e,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47923c,0x50,0x82,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        FUN_0040ed94(0xf,0x8c,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0x13);
        FUN_0040ed94(0x14,0x96,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0x14);
        FUN_0040ed94(0x19,0xa0,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0x15);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47925c,0x50,0xa0,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47929c,0x50,0xb4,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        FUN_0040ed94(0x19,0xc3,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0x11);
        FUN_0040ed94(0x14,0xd2,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0x22);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4792dc,0x50,0xd2,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47931c,0x50,0xe6,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        FUN_0040ed94(0x14,0xfa,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0x28);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47934c,0x50,0x104,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10
                    );
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479388,0x50,0x118,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10
                    );
        FUN_0040ed94(0x19,0x127,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        iVar9 = (int)register0x00000010 + -0x4c;
        uVar5 = *(undefined4 *)(param_1 + 0xf14);
        uVar6 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar6,0x23,uVar5,iVar9);
        FUN_0040ed94(0xf,0x136,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        iVar9 = (int)register0x00000010 + -0x4c;
        uVar5 = *(undefined4 *)(param_1 + 0xf14);
        uVar6 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar6,0x20,uVar5,iVar9);
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4793b4,0x50,0x136,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4793f0,0x50,0x14a,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47940c,0xe,0x1a8,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        puVar22 = (undefined *)0x0;
        FUN_00469d18(0x4786d8,0x83,0x1be,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10
                    );
        FUN_00459640(*(int **)(param_1 + 0x300));
      }
      break;
    case 0xcd:
      cVar1 = func_0x00459670(*(undefined4 *)(param_1 + 0x300));
      if ((cVar1 != '\0') && (*(char *)(*(int *)PTR_DAT_0047e058/*"È÷G"*/ + 0x8d) != '\0')) {
        iVar20 = 0;
        iVar3 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),2);
        FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0,iVar3,iVar20);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47945c,0x14,0x14,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        FUN_0040ed94(0x19,0x28,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0xd);
        FUN_0040ed94(0x19,0x5a,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0xf);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479480,0x50,0x3c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4794c0,0x50,0x50,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479500,0x50,100,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479540,0x50,0x78,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        FUN_0040ed94(0x19,0x91,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0x26);
        FUN_0040ed94(0xf,0xa5,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0x27);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47956c,0x50,0xa0,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4795b0,0x50,0xb4,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        FUN_0040ed94(0x14,200,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0x1f);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4795e0,0x50,0xd2,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479624,0x50,0xe6,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        FUN_0040ed94(0x1b,0xf2,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0x1e);
        FUN_0040ed94(0xd,0x102,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0x1d);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47963c,0x50,0x104,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10
                    );
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47967c,0x50,0x118,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10
                    );
        FUN_0040ed94(0x1c,0x13e,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        iVar9 = (int)register0x00000010 + -0x4c;
        uVar5 = *(undefined4 *)(param_1 + 0xf14);
        uVar6 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar6,0x1b);
        FUN_0040ed94(5,0x122,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        iVar3 = (int)register0x00000010 + -0x4c;
        uVar6 = *(undefined4 *)(param_1 + 0xf14);
        uVar4 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar4,0x16,uVar6,iVar3,
                        uVar5,iVar9);
        FUN_0040ed94(5,0x13b,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        iVar9 = (int)register0x00000010 + -0x4c;
        uVar5 = *(undefined4 *)(param_1 + 0xf14);
        uVar4 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar4,0x1a,uVar5,iVar9,
                        uVar6,iVar3);
        FUN_0040ed94(0x19,0x122,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        iVar3 = (int)register0x00000010 + -0x4c;
        uVar6 = *(undefined4 *)(param_1 + 0xf14);
        uVar4 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar4,0x17,uVar6,iVar3,
                        uVar5,iVar9);
        FUN_0040ed94(0xf,300,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        iVar9 = (int)register0x00000010 + -0x4c;
        uVar5 = *(undefined4 *)(param_1 + 0xf14);
        uVar4 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar4,0x19,uVar5,iVar9,
                        uVar6,iVar3);
        FUN_0040ed94(0x14,0x136,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        iVar3 = (int)register0x00000010 + -0x4c;
        uVar6 = *(undefined4 *)(param_1 + 0xf14);
        uVar4 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),3);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar4,0x18,uVar6,iVar3,
                        uVar5,iVar9);
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4796ac,0x50,0x136,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4796f0,0x50,0x14a,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479724,0xe,0x1a8,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        puVar22 = (undefined *)0x0;
        FUN_00469d18(0x4786d8,0x83,0x1be,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10
                    );
        FUN_00459640(*(int **)(param_1 + 0x300));
      }
      break;
    case 0xce:
      cVar1 = func_0x00459670(*(undefined4 *)(param_1 + 0x300));
      if ((cVar1 != '\0') && (*(char *)(*(int *)PTR_DAT_0047e058/*"È÷G"*/ + 0x8d) != '\0')) {
        iVar20 = 0;
        iVar3 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),2);
        FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0,iVar3,iVar20);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479774,0x14,0x14,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        FUN_0040ed94(0x14,0x37,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),6);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0xc4);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4797a0,0x50,0x3c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4797e4,0x50,0x50,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        FUN_0040ed94(0x14,0x69,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),6);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0xca);
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479818,0x50,0x6e,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47985c,0x50,0x82,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        FUN_0040ed94(0x14,0x9b,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),6);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0xce);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47988c,0x50,0xa0,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4798d4,0x50,0xb4,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        FUN_0040ed94(0x14,0xcd,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),6);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0xd0);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4798e8,0x50,0xd2,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479930,0x50,0xe6,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        FUN_0040ed94(0x14,0xff,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),6);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0xd3);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47994c,0x50,0x104,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10
                    );
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479990,0x50,0x118,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10
                    );
        FUN_0040ed94(0x14,0x131,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),6);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0xdd);
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x4799d4,0x50,0x136,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479a18,0x50,0x14a,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479a4c,0xe,0x1a8,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        puVar22 = (undefined *)0x0;
        FUN_00469d18(0x4786d8,0x83,0x1be,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10
                    );
        FUN_00459640(*(int **)(param_1 + 0x300));
      }
      break;
    case 0xcf:
      cVar1 = func_0x00459670(*(undefined4 *)(param_1 + 0x300));
      if ((cVar1 != '\0') && (*(char *)(*(int *)PTR_DAT_0047e058/*"È÷G"*/ + 0x8d) != '\0')) {
        iVar20 = 0;
        iVar3 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),2);
        FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0,iVar3,iVar20);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479a9c,0x14,0x14,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        FUN_0040ed94(0x14,0x37,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),6);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0xcf);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479ac0,0x50,0x3c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479afc,0x50,0x50,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        FUN_0040ed94(0x14,0x69,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),6);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0xda);
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479b30,0x50,0x6e,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479b6c,0x50,0x82,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        FUN_0040ed94(0x14,0x9b,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),6);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0xf9);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479b9c,0x50,0xa0,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479bdc,0x50,0xb4,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        FUN_0040ed94(0x14,0xcd,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),6);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0xf4);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479c20,0x50,0xd2,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479c60,0x50,0xe6,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        FUN_0040ed94(0x14,0xff,0x30,(int *)((int)register0x00000010 + -0x4c),0x30);
        uVar5 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),6);
        func_0x00469e00(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),uVar5,0xef);
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479c90,0x50,0x104,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479cd0,0x50,0x118,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479d00,0x50,0x14f,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479d40,0xe6,0x168,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479d58,0xe,0x1a8,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        puVar22 = (undefined *)0x0;
        FUN_00469d18(0x4786d8,0x83,0x1be,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10
                    );
        FUN_00459640(*(int **)(param_1 + 0x300));
      }
      break;
    case 0xdc:
      cVar1 = func_0x00459670(*(undefined4 *)(param_1 + 0x300));
      if ((cVar1 != '\0') && (*(char *)(*(int *)PTR_DAT_0047e058/*"È÷G"*/ + 0x8d) != '\0')) {
        iVar20 = 0;
        iVar3 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),2);
        FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0,iVar3,iVar20);
        bVar10 = 0xc0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479da8,100,0x28,1,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10);
        bVar10 = 0xff;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479ddc,200,0x50,1,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10);
        bVar10 = 0xff;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479e08,200,100,1,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10);
        bVar10 = 0xc0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479e30,100,0x8c,1,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10);
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479e58,200,0xa0,1,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0xff);
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479e80,200,0xb4,1,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0xff);
        bVar10 = 0xff;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479eb0,200,200,1,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10);
        bVar10 = 0xff;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479ee0,200,0xdc,1,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10);
        bVar10 = 0xff;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479f0c,200,0xf0,1,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10);
        bVar10 = 0xff;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479f30,200,0x104,1,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0xc0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x477e24,100,300,1,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10);
        bVar10 = 0xff;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479f60,200,0x154,1,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479f8c,0x71,0x1b3,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10
                    );
        FUN_00459640(*(int **)(param_1 + 0x300));
      }
    }
    goto LAB_00477d00;
  }
  if (iVar9 == 200) {
    cVar1 = func_0x00459670(*(undefined4 *)(param_1 + 0x300));
    if ((cVar1 != '\0') && (*(char *)(*(int *)PTR_DAT_0047e058/*"È÷G"*/ + 0x8d) != '\0')) {
      iVar20 = 0;
      iVar3 = 0;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),2);
      FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0,iVar3,iVar20);
      bVar10 = 0;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x47835c,0x14,0x14,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10);
      bVar10 = 0;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x478384,0x14,0x3c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10);
      bVar10 = 0;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x4783d0,0x14,0x50,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10);
      bVar10 = 0;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x47841c,0x14,100,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10);
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x478468,0x14,0x78,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x47849c,0x14,0xb4,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
      bVar10 = 0;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x4784b4,0x14,0xdc,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10);
      bVar10 = 0;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x4784e0,0x14,0xf0,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10);
      bVar10 = 0;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x47850c,0x14,0x104,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10);
      bVar10 = 0;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x47855c,0x14,0x118,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10);
      bVar10 = 0;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x4785a4,0x14,300,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10);
      bVar10 = 0;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x4785e8,0x14,0x140,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10);
      bVar10 = 0;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x478618,0x14,0x154,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10);
      bVar10 = 0;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x478650,0x14,0x168,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10);
      bVar10 = 0;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x478688,0xe,0x1a8,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10);
      bVar10 = 0;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x4786d8,0x83,0x1be,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10);
      FUN_00459640(*(int **)(param_1 + 0x300));
    }
    goto LAB_00477d00;
  }
  if (iVar9 < 0xb) {
    if (iVar9 == 10) {
      cVar1 = func_0x00459670(*(undefined4 *)(param_1 + 0x300));
      if ((cVar1 != '\0') && (*(char *)(*(int *)PTR_DAT_0047e058/*"È÷G"*/ + 0x8d) != '\0')) {
        iVar20 = 0;
        iVar3 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),2);
        FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0,iVar3,iVar20);
        iVar9 = FUN_00445cb8(4,*(int *)(*(int *)(param_1 + 0xfa8) + 8));
        if (-1 < iVar9 + -1) {
          iVar3 = 0;
          do {
            FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
            uVar5 = FUN_0040f9e0(*(undefined4 **)(param_1 + 0xfa8),*(int *)(param_1 + 0xfb0) + iVar3
                                );
            FUN_0046e10c(uVar5,iVar3 * 100,
                         *(int *)(param_1 + 0xfb0) + iVar3 == *(int *)(param_1 + 0xfac));
            iVar3 = iVar3 + 1;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        FUN_0040ed94(0x277,0,1,(int *)((int)register0x00000010 + -0x4c),400);
        iVar9 = (int)register0x00000010 + -0x4c;
        uVar5 = FUN_00454210(*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x3010);
        func_0x00455324(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),iVar9,uVar5);
        FUN_0040ed94(0x278,0,0x10,(int *)((int)register0x00000010 + -0x4c),400);
        iVar9 = (int)register0x00000010 + -0x4c;
        uVar5 = FUN_00454210(*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x4020);
        func_0x00455324(*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x270),iVar9,uVar5);
        if (4 < *(int *)(*(int *)(param_1 + 0xfa8) + 8)) {
          iVar24 = 0x5f;
          iVar20 = 0x80;
          iVar3 = 0x10;
          piVar13 = (int *)((int)register0x00000010 + -0x4c);
          iVar9 = FUN_00402990();
          FUN_0040ed94(0x278,iVar9,8,piVar13,iVar3);
          piVar13 = (int *)((int)register0x00000010 + -0x4c);
          iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
          FUN_0045a6ec(iVar9,*(int *)(*(int *)(param_1 + 0x300) + 0x270),piVar13,iVar20,iVar24);
        }
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x479fc8,0x20,0x1a8,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10
                    );
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        puVar22 = (undefined *)0x0;
        FUN_00469d18(0x479f8c,0x71,0x1be,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10
                    );
        FUN_00459640(*(int **)(param_1 + 0x300));
      }
    }
    else if (iVar9 == 0) {
      cVar1 = func_0x00459670(*(undefined4 *)(param_1 + 0x300));
      if ((cVar1 != '\0') && (*(char *)(*(int *)PTR_DAT_0047e058/*"È÷G"*/ + 0x8d) != '\0')) {
        iVar20 = 0;
        iVar3 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),1);
        FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0,iVar3,iVar20);
        bVar10 = 0xff;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x477d80,0x6d,0x1b8,1,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10
                    );
        FUN_00459640(*(int **)(param_1 + 0x300));
      }
    }
    else if (iVar9 == 1) {
      cVar1 = func_0x00459670(*(undefined4 *)(param_1 + 0x300));
      if ((cVar1 != '\0') && (*(char *)(*(int *)PTR_DAT_0047e058/*"È÷G"*/ + 0x8d) != '\0')) {
        iVar20 = 0;
        iVar3 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),2);
        FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0,iVar3,iVar20);
        iVar3 = 0x14;
        uVar21 = (uint)(*(int *)(param_1 + 0xfb4) == 0);
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),5);
        FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x78,uVar21,iVar3);
        iVar20 = 0x5a;
        iVar9 = (*(int *)(param_1 + 0xfb4) == 1) + 2;
        iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),5);
        FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x78,iVar9,iVar20);
        iVar20 = 0xa0;
        iVar9 = (*(int *)(param_1 + 0xfb4) == 2) + 4;
        iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),5);
        FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x78,iVar9,iVar20);
        iVar20 = 0xe6;
        iVar9 = (*(int *)(param_1 + 0xfb4) == 3) + 6;
        iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),5);
        FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x78,iVar9,iVar20);
        iVar20 = 300;
        iVar9 = (*(int *)(param_1 + 0xfb4) == 4) + 8;
        iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),5);
        FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x78,iVar9,iVar20);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x477db8,0x17,0x1b3,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10
                    );
        FUN_00459640(*(int **)(param_1 + 0x300));
      }
    }
    else if (iVar9 == 5) {
      cVar1 = func_0x00459670(*(undefined4 *)(param_1 + 0x300));
      if ((cVar1 != '\0') && (*(char *)(*(int *)PTR_DAT_0047e058/*"È÷G"*/ + 0x8d) != '\0')) {
        iVar20 = 0;
        iVar3 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),2);
        FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0,iVar3,iVar20);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x477e04,0x14,0x14,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x477e24,0x14,0x3c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        if (*(int *)(param_1 + 0xfbc) == 0) {
          bVar10 = 0;
          iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
          FUN_00469d18(0x477e34,0x23f,0x3c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,
                       bVar10);
        }
        if (*(int *)(param_1 + 0xfbc) == 1) {
          iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
          FUN_00469d18(0x477e44,0x23f,0x3c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        }
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x477e54,0x14,0x50,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        if (*(int *)(param_1 + 0xfb8) == 0) {
          FUN_0040ed94(0,0x3c,0x280,(int *)((int)register0x00000010 + -0x4c),0x10);
          FUN_00455388(*(int *)(*(int *)(param_1 + 0x300) + 0x270),
                       (int *)((int)register0x00000010 + -0x4c),0x4896);
        }
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x477e98,0x14,0x78,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        if (*(int *)(param_1 + 0xf0c) == 0) {
          iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
          FUN_00469d18(0x477e34,0x23f,0x78,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        }
        else {
          iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
          FUN_00469d18(0x477e44,0x23f,0x78,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        }
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x477eb4,0x14,0x8c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x477efc,0x14,0xa0,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        if (*(int *)(param_1 + 0xfb8) == 1) {
          FUN_0040ed94(0,0x78,0x280,(int *)((int)register0x00000010 + -0x4c),0x10);
          FUN_00455388(*(int *)(*(int *)(param_1 + 0x300) + 0x270),
                       (int *)((int)register0x00000010 + -0x4c),0x4896);
        }
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x477f3c,0x14,200,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        if (*(int *)(param_1 + 0xf18) == 0) {
          iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
          FUN_00469d18(0x477e34,0x23f,200,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        }
        else {
          iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
          FUN_00469d18(0x477e44,0x23f,200,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        }
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x477f60,0x14,0xdc,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        if (*(int *)(param_1 + 0xfb8) == 2) {
          FUN_0040ed94(0,200,0x280,(int *)((int)register0x00000010 + -0x4c),0x10);
          FUN_00455388(*(int *)(*(int *)(param_1 + 0x300) + 0x270),
                       (int *)((int)register0x00000010 + -0x4c),0x4896);
        }
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x477fac,0x14,0x104,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        if (*(int *)(param_1 + 0xf14) == 0) {
          iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
          FUN_00469d18(0x477e34,0x23f,0x104,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        }
        else {
          iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
          FUN_00469d18(0x477e44,0x23f,0x104,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        }
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x477fd8,0x14,0x118,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        if (*(int *)(param_1 + 0xfb8) == 3) {
          FUN_0040ed94(0,0x104,0x280,(int *)((int)register0x00000010 + -0x4c),0x10);
          FUN_00455388(*(int *)(*(int *)(param_1 + 0x300) + 0x270),
                       (int *)((int)register0x00000010 + -0x4c),0x4896);
        }
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478024,0xe6,0x154,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
        if (*(int *)(param_1 + 0xfb8) == 4) {
          FUN_0040ed94(0xdc,0x154,0x53,(int *)((int)register0x00000010 + -0x4c),0x10);
          FUN_00455388(*(int *)(*(int *)(param_1 + 0x300) + 0x270),
                       (int *)((int)register0x00000010 + -0x4c),0x4896);
        }
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478044,3,0x1a8,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10);
        bVar10 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        puVar22 = (undefined *)0x0;
        FUN_00469d18(0x478094,0xc,0x1be,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10)
        ;
        FUN_00459640(*(int **)(param_1 + 0x300));
      }
    }
    else if (((iVar9 == 6) &&
             (cVar1 = func_0x00459670(*(undefined4 *)(param_1 + 0x300)), cVar1 != '\0')) &&
            (*(char *)(*(int *)PTR_DAT_0047e058/*"È÷G"*/ + 0x8d) != '\0')) {
      iVar20 = 0;
      iVar3 = 0;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),2);
      FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0,iVar3,iVar20);
      bVar10 = 0;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x4780e0,0x14,0x14,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10);
      bVar10 = 0;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x478100,0x14,0x3c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10);
      if (*(int *)(param_1 + 0xf08) == 0) {
        bVar10 = 0;
        in_stack_ffffffb0 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        in_stack_ffffffac = *(int **)(*(int *)(param_1 + 0x300) + 0x270);
        in_stack_ffffffa8 = 0;
        FUN_00469d18(0x478118,0x212,0x3c,0,in_stack_ffffffac,in_stack_ffffffb0,bVar10);
      }
      if (*(int *)(param_1 + 0xf08) == 1) {
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47812c,0x212,0x3c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
      }
      if (*(int *)(param_1 + 0xf08) == 2) {
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x478140,0x212,0x3c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
      }
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x478154,0x14,0x50,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x4781a0,0x14,100,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
      if (*(int *)(param_1 + 0xfb8) == 0) {
        FUN_0040ed94(0,0x3c,0x280,(int *)((int)register0x00000010 + -0x4c),0x10);
        FUN_00455388(*(int *)(*(int *)(param_1 + 0x300) + 0x270),
                     (int *)((int)register0x00000010 + -0x4c),0x4896);
      }
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x4781e4,0x14,0x8c,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
      FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_004084dc(*(undefined4 *)(param_1 + 0xf00),(int *)((int)register0x00000010 + -0x50));
      iVar9 = FUN_00403e0c(in_stack_ffffffb0);
      FUN_004084dc(*(undefined4 *)(param_1 + 0xf00),(int *)((int)register0x00000010 + -0x58));
      FUN_00403ecc((int *)((int)register0x00000010 + -0x54),3);
      FUN_00469d18((int)in_stack_ffffffac,0x478200,0x8c,in_stack_ffffffa8,(int *)&UNK_004781f4,
                   (iVar9 + 3) * -9 + 0x26c,0);
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x47820c,0x14,0xa0,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
      if (*(int *)(param_1 + 0xfb8) == 1) {
        FUN_0040ed94(0,0x8c,0x280,(int *)((int)register0x00000010 + -0x4c),0x10);
        FUN_00455388(*(int *)(*(int *)(param_1 + 0x300) + 0x270),
                     (int *)((int)register0x00000010 + -0x4c),0x4896);
      }
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x478254,0x14,200,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
      if (*(int *)(param_1 + 0xf10) == 1) {
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47826c,0x23f,200,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
      }
      else {
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x47827c,0x23f,200,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
      }
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x47828c,0x14,0xdc,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x4782d8,0x14,0xf0,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
      if (*(int *)(param_1 + 0xfb8) == 2) {
        FUN_0040ed94(0,200,0x280,(int *)((int)register0x00000010 + -0x4c),0x10);
        FUN_00455388(*(int *)(*(int *)(param_1 + 0x300) + 0x270),
                     (int *)((int)register0x00000010 + -0x4c),0x4896);
      }
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x478308,0x14,0x118,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
      if (*(int *)(param_1 + 0xf1c) == 1) {
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x477e44,0x23f,0x118,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
      }
      else {
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        FUN_00469d18(0x477e34,0x23f,0x118,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
      }
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x478318,0x14,300,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
      if (*(int *)(param_1 + 0xfb8) == 3) {
        FUN_0040ed94(0,0x118,0x280,(int *)((int)register0x00000010 + -0x4c),0x10);
        FUN_00455388(*(int *)(*(int *)(param_1 + 0x300) + 0x270),
                     (int *)((int)register0x00000010 + -0x4c),0x4896);
      }
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x478024,0xe6,0x154,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,0);
      if (*(int *)(param_1 + 0xfb8) == 4) {
        FUN_0040ed94(0x151,0x154,0x53,(int *)((int)register0x00000010 + -0x4c),0x10);
        FUN_00455388(*(int *)(*(int *)(param_1 + 0x300) + 0x270),
                     (int *)((int)register0x00000010 + -0x4c),0x4896);
      }
      bVar10 = 0;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      FUN_00469d18(0x478044,3,0x1a8,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10);
      bVar10 = 0;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      puVar22 = (undefined *)0x0;
      FUN_00469d18(0x478094,0xc,0x1be,0,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar9,bVar10);
      FUN_00459640(*(int **)(param_1 + 0x300));
    }
    goto LAB_00477d00;
  }
  if (2 < iVar9 - 100U) {
    if (iVar9 == 0x67) {
      cVar1 = func_0x00459670(*(undefined4 *)(param_1 + 0x300));
      if ((cVar1 != '\0') && (*(char *)(*(int *)PTR_DAT_0047e058/*"È÷G"*/ + 0x8d) != '\0')) {
        FUN_004552f8(*(int **)(*(int *)(param_1 + 0x300) + 0x270));
        iVar20 = 0;
        iVar3 = 0;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),4);
        FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0,iVar3,iVar20);
        bVar10 = 0xff;
        iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        piVar13 = *(int **)(*(int *)(param_1 + 0x300) + 0x270);
        iVar9 = *(int *)(param_1 + 0xf08);
        FUN_004084dc(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x2c),
                     (int *)((int)register0x00000010 + -100));
        FUN_00403e58((int *)((int)register0x00000010 + -0x60),(undefined4 *)&UNK_0047a014,
                     in_stack_ffffff9c);
        FUN_00469d18(in_stack_ffffffa0,0x28,0x96,iVar9,piVar13,iVar3,bVar10);
        bVar10 = 0xf5;
        iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        piVar13 = *(int **)(*(int *)(param_1 + 0x300) + 0x270);
        iVar9 = *(int *)(param_1 + 0xf08);
        FUN_004084dc(*(undefined4 *)(param_1 + 0xf44),(int *)((int)register0x00000010 + -0x6c));
        FUN_00403e58((int *)((int)register0x00000010 + -0x68),(undefined4 *)&UNK_0047a054,
                     in_stack_ffffff94);
        FUN_00469d18(in_stack_ffffff98,0x28,0xb4,iVar9,piVar13,iVar3,bVar10);
        bVar10 = 0xeb;
        iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        piVar13 = *(int **)(*(int *)(param_1 + 0x300) + 0x270);
        iVar9 = *(int *)(param_1 + 0xf08);
        FUN_004084dc(*(int *)(param_1 + 0xf48) - *(int *)(param_1 + 0xf4c),
                     (int *)((int)register0x00000010 + -0x74));
        FUN_00403e58((int *)((int)register0x00000010 + -0x70),(undefined4 *)&UNK_0047a094,
                     in_stack_ffffff8c);
        FUN_00469d18(in_stack_ffffff90,0x28,0xd2,iVar9,piVar13,iVar3,bVar10);
        bVar10 = 0xe1;
        iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        piVar13 = *(int **)(*(int *)(param_1 + 0x300) + 0x270);
        iVar9 = *(int *)(param_1 + 0xf08);
        FUN_004084dc(*(undefined4 *)(param_1 + 0xf50),(int *)((int)register0x00000010 + -0x7c));
        FUN_00403e58((int *)((int)register0x00000010 + -0x78),(undefined4 *)&UNK_0047a0d4,
                     in_stack_ffffff84);
        FUN_00469d18(in_stack_ffffff88,0x28,0xf0,iVar9,piVar13,iVar3,bVar10);
        iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        piVar13 = *(int **)(*(int *)(param_1 + 0x300) + 0x270);
        iVar9 = *(int *)(param_1 + 0xf08);
        FUN_004084dc(*(undefined4 *)(param_1 + 0xf54),(int *)((int)register0x00000010 + -0x84));
        FUN_00403e58((int *)((int)register0x00000010 + -0x80),(undefined4 *)&UNK_0047a114,
                     in_stack_ffffff7c);
        FUN_00469d18(in_stack_ffffff80,0x28,0x10e,iVar9,piVar13,iVar3,0xd7);
        iVar9 = *(int *)(param_1 + 0x370);
        if (*(int *)(iVar9 + 0x707c) == 1) {
          FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
          iVar3 = *(int *)(param_1 + 0xf08);
          piVar17 = (int *)&UNK_0047a154;
          FUN_004084dc(*(undefined4 *)(iVar9 + 0x7078),(int *)((int)register0x00000010 + -0x8c));
          pcVar16 = " Bilder";
          piVar13 = piVar17;
          FUN_00403ecc((int *)((int)register0x00000010 + -0x88),3);
          FUN_00469d18(iVar3,0x28,300,(int)pcVar16,piVar17,(int)piVar13,(byte)iVar3);
          in_stack_ffffff68 = 0xc3;
          in_stack_ffffff64 = (int *)FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
          bVar10 = (byte)*(undefined4 *)(param_1 + 0xf08);
          pcVar15 = "Abstand zur Lava bei Spielende (pro Pixel 0.1 Punkte): ";
          FUN_004084dc(*(int *)(*(int *)(param_1 + 0x370) + 0x7070) -
                       *(int *)(*(int *)(param_1 + 0x370) + 0x708c),
                       (int *)((int)register0x00000010 + -0x94));
          pcVar18 = " Pixel";
          FUN_00403ecc((int *)((int)register0x00000010 + -0x90),3);
          FUN_00469d18((int)piVar17,0x28,0x14a,(int)pcVar18,(int *)pcVar16,(int)pcVar15,bVar10);
        }
        FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        bVar10 = (byte)*(undefined4 *)(param_1 + 0xf08);
        pcVar18 = "Gesamtpunktestand:                                    ";
        FUN_004084dc(*(undefined4 *)(param_1 + 0xf58),(int *)((int)register0x00000010 + -0x9c));
        puVar22 = &UNK_0047a234;
        FUN_00403ecc((int *)((int)register0x00000010 + -0x98),3);
        FUN_00469d18(in_stack_ffffff68,0x28,0x17c,(int)puVar22,in_stack_ffffff64,(int)pcVar18,bVar10
                    );
        bVar10 = 0x80;
        iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
        puVar22 = *(undefined **)(param_1 + 0xf08);
        FUN_00469d18(0x47a248,0xfc,0x1b8,(int)puVar22,*(int **)(*(int *)(param_1 + 0x300) + 0x270),
                     iVar9,bVar10);
        FUN_00459640(*(int **)(param_1 + 0x300));
      }
      goto LAB_00477d00;
    }
    if (iVar9 != 0x68) goto LAB_00477d00;
  }
  if ((*(int *)(param_1 + 4000) == 100) &&
     ((iVar9 = *(int *)(*(int *)(param_1 + 0x364) + 8), iVar9 == *(int *)(param_1 + 0x368) ||
      (*(int *)(iVar9 + 0x30) == 0x13)))) {
    *(undefined4 *)(param_1 + 4000) = 0x65;
    (**(code **)(**(int **)(param_1 + 0x328) + 0x34))
              (*(int **)(param_1 + 0x328),"Spieler gestorben.");
  }
  if ((*(int *)(param_1 + 4000) == 100) &&
     (*(int *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x18) <
      *(int *)(*(int *)(param_1 + 0x370) + 0x708c))) {
    if (*(int *)(param_1 + 0xf4c) <= *(int *)(param_1 + 0xf48)) {
      uVar21 = 0x2c;
      FUN_0040ed94(0,0,0x240,(int *)((int)register0x00000010 + -0x4c),0x6000);
      iVar9 = FUN_0046aab4(*(int *)(param_1 + 0x358),*(int *)(param_1 + 0x35c),0x2c,
                           (int *)((int)register0x00000010 + -0x4c),uVar21);
      if (iVar9 == 0) {
        *(undefined4 *)(param_1 + 4000) = 0x66;
        (**(code **)(**(int **)(param_1 + 0x328) + 0x34))(*(int **)(param_1 + 0x328),"Gewonnen!");
        func_0x004096f8();
        FUN_0040a2dc((int *)((int)register0x00000010 + -0xa4),extraout_EDX_01,extraout_ECX_01);
        FUN_00403ecc((int *)((int)register0x00000010 + -0xa0),3);
        (**(code **)(**(int **)(param_1 + 0x328) + 0x34))
                  (*(int **)(param_1 + 0x328),in_stack_ffffff60);
        FUN_004084dc(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x2c),
                     (int *)((int)register0x00000010 + -0xac));
        FUN_00403e58((int *)((int)register0x00000010 + -0xa8),(undefined4 *)&UNK_0047a014,
                     in_stack_ffffff54);
        (**(code **)(**(int **)(param_1 + 0x328) + 0x34))
                  (*(int **)(param_1 + 0x328),in_stack_ffffff58);
        *(int *)(param_1 + 0xf58) =
             *(int *)(param_1 + 0xf58) +
             *(int *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x2c) * 5;
        FUN_004084dc(*(undefined4 *)(param_1 + 0xf44),(int *)((int)register0x00000010 + -0xb4));
        FUN_00403e58((int *)((int)register0x00000010 + -0xb0),(undefined4 *)&UNK_0047a054,
                     in_stack_ffffff4c);
        (**(code **)(**(int **)(param_1 + 0x328) + 0x34))
                  (*(int **)(param_1 + 0x328),in_stack_ffffff50);
        *(int *)(param_1 + 0xf58) = *(int *)(param_1 + 0xf58) + *(int *)(param_1 + 0xf44) * 0x19;
        FUN_004084dc(*(int *)(param_1 + 0xf48) - *(int *)(param_1 + 0xf4c),
                     (int *)((int)register0x00000010 + -0xbc));
        FUN_00403e58((int *)((int)register0x00000010 + -0xb8),(undefined4 *)&UNK_0047a2ac,
                     in_stack_ffffff44);
        (**(code **)(**(int **)(param_1 + 0x328) + 0x34))
                  (*(int **)(param_1 + 0x328),in_stack_ffffff48);
        *(int *)(param_1 + 0xf58) =
             *(int *)(param_1 + 0xf58) + (*(int *)(param_1 + 0xf48) - *(int *)(param_1 + 0xf4c)) * 3
        ;
        FUN_004084dc(*(undefined4 *)(param_1 + 0xf50),(int *)((int)register0x00000010 + -0xc4));
        FUN_00403e58((int *)((int)register0x00000010 + -0xc0),(undefined4 *)&UNK_0047a0d4,
                     in_stack_ffffff3c);
        (**(code **)(**(int **)(param_1 + 0x328) + 0x34))
                  (*(int **)(param_1 + 0x328),in_stack_ffffff40);
        *(int *)(param_1 + 0xf58) = *(int *)(param_1 + 0xf58) + *(int *)(param_1 + 0xf50) * 2;
        FUN_004084dc(*(undefined4 *)(param_1 + 0xf54),aiStack_348 + 0x9f);
        FUN_00403e58(aiStack_348 + 0xa0,(undefined4 *)&UNK_0047a114,in_stack_ffffff34);
        (**(code **)(**(int **)(param_1 + 0x328) + 0x34))
                  (*(int **)(param_1 + 0x328),in_stack_ffffff38);
        *(int *)(param_1 + 0xf58) = *(int *)(param_1 + 0xf58) + *(int *)(param_1 + 0xf54) * 5;
        if (*(int *)(*(int *)(param_1 + 0x370) + 0x707c) == 1) {
          FUN_004084dc(*(undefined4 *)(*(int *)(param_1 + 0x370) + 0x7078),aiStack_348 + 0x9d);
          FUN_00403ecc(aiStack_348 + 0x9e,3);
          (**(code **)(**(int **)(param_1 + 0x328) + 0x34))
                    (*(int **)(param_1 + 0x328),in_stack_ffffff30);
          *(int *)(param_1 + 0xf58) =
               *(int *)(param_1 + 0xf58) + *(int *)(*(int *)(param_1 + 0x370) + 0x7078);
          FUN_004084dc(*(int *)(*(int *)(param_1 + 0x370) + 0x7070) -
                       *(int *)(*(int *)(param_1 + 0x370) + 0x708c),aiStack_348 + 0x9b);
          FUN_00403ecc(aiStack_348 + 0x9c,3);
          (**(code **)(**(int **)(param_1 + 0x328) + 0x34))
                    (*(int **)(param_1 + 0x328),in_stack_ffffff28);
          *(int *)(param_1 + 0xf58) =
               *(int *)(param_1 + 0xf58) +
               (*(int *)(*(int *)(param_1 + 0x370) + 0x7070) -
               *(int *)(*(int *)(param_1 + 0x370) + 0x708c)) / 10;
        }
        FUN_004084dc(*(undefined4 *)(param_1 + 0xf58),aiStack_348 + 0x99);
        FUN_00403ecc(aiStack_348 + 0x9a,3);
        (**(code **)(**(int **)(param_1 + 0x328) + 0x34))
                  (*(int **)(param_1 + 0x328),in_stack_ffffff20);
        goto LAB_00475c9f;
      }
    }
    *(undefined4 *)(param_1 + 4000) = 0x65;
    (**(code **)(**(int **)(param_1 + 0x328) + 0x34))(*(int **)(param_1 + 0x328),&UNK_0047a32c);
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
    iVar9 = *(int *)(*(int *)(param_1 + 0x370) + 0x7070) / 0x18;
    if (iVar9 < *(int *)(param_1 + 0x334)) {
      *(int *)(param_1 + 0x334) = iVar9;
      FUN_0047c92c(param_1,*(int *)(*(int *)(param_1 + 0x370) + 0x6004 + iVar9 * 4),0x47a364);
    }
    iVar9 = *(int *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x18) / 0x18;
    if (iVar9 < *(int *)(param_1 + 0x330)) {
      *(int *)(param_1 + 0x330) = iVar9;
      FUN_0047c92c(param_1,*(int *)(*(int *)(param_1 + 0x370) + 0x6004 + iVar9 * 4),0x47a374);
    }
    FUN_0047c92c(param_1,*(int *)(*(int *)(param_1 + 0x370) + 0x7004 +
                                 (*(int *)(param_1 + 0xf28) % 10) * 4),0x47a384);
    FUN_0047c92c(param_1,*(int *)(*(int *)(param_1 + 0x370) + 0x702c),0x47a384);
    iVar9 = *(int *)(param_1 + 0x370);
    if (*(int *)(iVar9 + 0x7078) == 0) {
      if (*(int *)(iVar9 + 0x7084) != 0) {
        if ((*(int *)(*(int *)(param_1 + 0x370) + 0x7088) == 0) &&
           (*(int *)(param_1 + 0xf28) % *(int *)(*(int *)(param_1 + 0x370) + 0x7084) == 0)) {
          piVar13 = (int *)(*(int *)(param_1 + 0x370) + 0x7070);
          *piVar13 = *piVar13 + -1;
        }
        if (*(int *)(*(int *)(param_1 + 0x370) + 0x7088) == 1) {
          piVar13 = (int *)(*(int *)(param_1 + 0x370) + 0x7070);
          *piVar13 = *piVar13 - *(int *)(*(int *)(param_1 + 0x370) + 0x7084);
        }
        piVar13 = (int *)(*(int *)(param_1 + 0x370) + 0x7074);
        *piVar13 = *piVar13 + 1;
        if (*(int *)(*(int *)(param_1 + 0x370) + 0x7074) == 0x78) {
          *(undefined4 *)(*(int *)(param_1 + 0x370) + 0x7074) = 0;
        }
        if ((*(int *)(param_1 + 0xf28) % 10 == 0) && (iVar9 = FUN_00402b64(10), iVar9 == 0)) {
          FUN_0046a880(*(int *)(*(int *)(param_1 + 0x370) + 0x7070),0x1b,(int *)(param_1 + 0x344));
        }
      }
    }
    else {
      *(int *)(iVar9 + 0x7078) = *(int *)(iVar9 + 0x7078) + -1;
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
    iVar9 = FUN_00445cb8(*(int *)(*(int *)(param_1 + 0x370) + 0x7070) + -0x1b0,
                         *(int *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x18) + -0xf0);
    iVar9 = FUN_00445cb8(iVar9,0x5e20);
    iVar9 = FUN_00445cb0(iVar9,*(int *)(*(int *)(param_1 + 0x370) + 0x708c));
    *(int *)(param_1 + 0xf24) = iVar9;
  }
  if (*(int *)(param_1 + 4000) == 100) {
    FUN_0045f20c(*(int *)(param_1 + 0x308));
    if ((*(int *)(param_1 + 0xf40) == 0) &&
       (uVar5 = FUN_00464c10(*(int *)(*(int *)(param_1 + 0x364) + 8)), (char)uVar5 == '\0')) {
      bVar2 = FUN_0045d840(*(int *)(*(int *)(param_1 + 0x308) + 0x38),0x25);
      if (bVar2) {
        iVar9 = *(int *)(*(int *)(param_1 + 0x364) + 8);
        uVar5 = FUN_00467e10(iVar9);
        if ((char)uVar5 == '\0') {
          iVar3 = FUN_00402990();
          iVar20 = -(extraout_EDX_02 + (uint)(iVar3 != 0));
          iVar24 = (int)*(uint *)(iVar9 + 0x1c) >> 0x1f;
          if (iVar24 == iVar20) {
            if ((uint)-iVar3 < *(uint *)(iVar9 + 0x1c)) {
LAB_00475fe4:
              *(int *)(iVar9 + 0x1c) =
                   *(int *)(iVar9 + 0x1c) -
                   (*(int *)(*(int *)(iVar9 + 4) + 0x48 + *(int *)(iVar9 + 0x10) * 0x24) +
                   (uint)(0 < *(int *)(*(int *)(iVar9 + 4) + 0xbf4)) * 6);
            }
          }
          else if (iVar20 < iVar24) goto LAB_00475fe4;
        }
        if (*(int *)(*(int *)(iVar9 + 4) + 0xbcc) == 1) {
          if ((((*(int *)(iVar9 + 0x30) == 5) || (*(int *)(iVar9 + 0x30) == 6)) ||
              (*(int *)(iVar9 + 0x30) == 0x11)) || (*(int *)(iVar9 + 0x30) == 0x12)) {
            uVar5 = FUN_004648c4(iVar9,0);
            if ((char)uVar5 == '\0') {
              *(int *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + -1;
            }
            uVar5 = FUN_004648c4(iVar9,0);
            if ((char)uVar5 == '\0') {
              *(int *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + -1;
            }
            uVar5 = FUN_004648c4(iVar9,0);
            if (((char)uVar5 == '\0') && (*(int *)(iVar9 + 0x30) == 6)) {
              *(int *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + -1;
            }
            uVar5 = FUN_004648c4(iVar9,0);
            if (((char)uVar5 == '\0') && (*(int *)(iVar9 + 0x30) == 6)) {
              *(int *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + -1;
            }
          }
        }
        else {
          if (((*(int *)(iVar9 + 0x30) == 5) || (*(int *)(iVar9 + 0x30) - 0x11U < 2)) &&
             (-2 - *(int *)(*(int *)(iVar9 + 4) + 0x4c + *(int *)(iVar9 + 0x10) * 0x24) <
              *(int *)(iVar9 + 0x1c))) {
            *(int *)(iVar9 + 0x1c) = *(int *)(iVar9 + 0x1c) + -1;
          }
          if ((*(int *)(iVar9 + 0x30) == 6) &&
             (-3 - *(int *)(*(int *)(iVar9 + 4) + 0x4c + *(int *)(iVar9 + 0x10) * 0x24) <
              *(int *)(iVar9 + 0x1c))) {
            *(int *)(iVar9 + 0x1c) = *(int *)(iVar9 + 0x1c) + -1;
          }
        }
      }
      else if (((*(int *)(param_1 + 0xf10) == 0) && (*(int *)(param_1 + 0xf28) % 3 == 0)) &&
              ((*(int *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x30) - 5U < 2 &&
               (*(int *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x1c) < -1)))) {
        piVar13 = (int *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x1c);
        *piVar13 = *piVar13 + 1;
      }
      bVar2 = FUN_0045d840(*(int *)(*(int *)(param_1 + 0x308) + 0x38),0x27);
      if (bVar2) {
        iVar9 = *(int *)(*(int *)(param_1 + 0x364) + 8);
        uVar5 = FUN_00467e10(iVar9);
        if ((char)uVar5 == '\0') {
          uVar21 = FUN_00402990();
          iVar3 = (int)*(uint *)(iVar9 + 0x1c) >> 0x1f;
          if (iVar3 == extraout_EDX_03) {
            if (*(uint *)(iVar9 + 0x1c) < uVar21) {
LAB_00476182:
              *(int *)(iVar9 + 0x1c) =
                   *(int *)(iVar9 + 0x1c) +
                   *(int *)(*(int *)(iVar9 + 4) + 0x48 + *(int *)(iVar9 + 0x10) * 0x24) +
                   (uint)(0 < *(int *)(*(int *)(iVar9 + 4) + 0xbf4)) * 6;
            }
          }
          else if (iVar3 < extraout_EDX_03) goto LAB_00476182;
        }
        if (*(int *)(*(int *)(iVar9 + 4) + 0xbcc) == 1) {
          if ((((*(int *)(iVar9 + 0x30) == 5) || (*(int *)(iVar9 + 0x30) == 6)) ||
              (*(int *)(iVar9 + 0x30) == 0x11)) || (*(int *)(iVar9 + 0x30) == 0x12)) {
            uVar5 = FUN_004648c4(iVar9,1);
            if ((char)uVar5 == '\0') {
              *(int *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + 1;
            }
            uVar5 = FUN_004648c4(iVar9,1);
            if ((char)uVar5 == '\0') {
              *(int *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + 1;
            }
            uVar5 = FUN_004648c4(iVar9,1);
            if (((char)uVar5 == '\0') && (*(int *)(iVar9 + 0x30) == 6)) {
              *(int *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + 1;
            }
            uVar5 = FUN_004648c4(iVar9,1);
            if (((char)uVar5 == '\0') && (*(int *)(iVar9 + 0x30) == 6)) {
              *(int *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + 1;
            }
          }
        }
        else {
          if (((*(int *)(iVar9 + 0x30) == 5) || (*(int *)(iVar9 + 0x30) - 0x11U < 2)) &&
             (*(int *)(iVar9 + 0x1c) <
              *(int *)(*(int *)(iVar9 + 4) + 0x4c + *(int *)(iVar9 + 0x10) * 0x24) + 2)) {
            *(int *)(iVar9 + 0x1c) = *(int *)(iVar9 + 0x1c) + 1;
          }
          if ((*(int *)(iVar9 + 0x30) == 6) &&
             (*(int *)(iVar9 + 0x1c) <
              *(int *)(*(int *)(iVar9 + 4) + 0x4c + *(int *)(iVar9 + 0x10) * 0x24) + 3)) {
            *(int *)(iVar9 + 0x1c) = *(int *)(iVar9 + 0x1c) + 1;
          }
        }
      }
      else if ((((*(int *)(param_1 + 0xf10) == 0) && (*(int *)(param_1 + 0xf28) % 3 == 0)) &&
               (*(int *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x30) - 5U < 2)) &&
              (1 < *(int *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x1c))) {
        piVar13 = (int *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x1c);
        *piVar13 = *piVar13 + -1;
      }
    }
    else {
      iVar9 = *(int *)(*(int *)(param_1 + 0x364) + 8);
      bVar2 = FUN_0045d840(*(int *)(*(int *)(param_1 + 0x308) + 0x38),0x26);
      if ((bVar2) && (-5 < *(int *)(iVar9 + 0x20))) {
        *(int *)(iVar9 + 0x20) = *(int *)(iVar9 + 0x20) + -1;
      }
      bVar2 = FUN_0045d840(*(int *)(*(int *)(param_1 + 0x308) + 0x38),0x26);
      if ((bVar2) && (-5 < *(int *)(iVar9 + 0x20))) {
        *(int *)(iVar9 + 0x20) = *(int *)(iVar9 + 0x20) + -1;
      }
      bVar2 = FUN_0045d840(*(int *)(*(int *)(param_1 + 0x308) + 0x38),0x28);
      if ((bVar2) && (*(int *)(iVar9 + 0x20) < 5)) {
        *(int *)(iVar9 + 0x20) = *(int *)(iVar9 + 0x20) + 1;
      }
      bVar2 = FUN_0045d840(*(int *)(*(int *)(param_1 + 0x308) + 0x38),0x28);
      if ((bVar2) && (*(int *)(iVar9 + 0x20) < 5)) {
        *(int *)(iVar9 + 0x20) = *(int *)(iVar9 + 0x20) + 1;
      }
      bVar2 = FUN_0045d840(*(int *)(*(int *)(param_1 + 0x308) + 0x38),0x25);
      if ((bVar2) && (-4 < *(int *)(iVar9 + 0x1c))) {
        *(int *)(iVar9 + 0x1c) = *(int *)(iVar9 + 0x1c) + -1;
      }
      bVar2 = FUN_0045d840(*(int *)(*(int *)(param_1 + 0x308) + 0x38),0x27);
      if ((bVar2) && (*(int *)(iVar9 + 0x1c) < 4)) {
        *(int *)(iVar9 + 0x1c) = *(int *)(iVar9 + 0x1c) + 1;
      }
      bVar2 = FUN_0045d840(*(int *)(*(int *)(param_1 + 0x308) + 0x38),0x25);
      if ((bVar2) && (-4 < *(int *)(iVar9 + 0x1c))) {
        *(int *)(iVar9 + 0x1c) = *(int *)(iVar9 + 0x1c) + -1;
      }
      bVar2 = FUN_0045d840(*(int *)(*(int *)(param_1 + 0x308) + 0x38),0x27);
      if ((bVar2) && (*(int *)(iVar9 + 0x1c) < 4)) {
        *(int *)(iVar9 + 0x1c) = *(int *)(iVar9 + 0x1c) + 1;
      }
      uVar5 = FUN_00464c10(iVar9);
      if ((char)uVar5 == '\0') {
        if (*(int *)(iVar9 + 0x20) < 0) {
          *(int *)(iVar9 + 0x20) = *(int *)(iVar9 + 0x20) + 1;
        }
        if (0 < *(int *)(iVar9 + 0x20)) {
          *(int *)(iVar9 + 0x20) = *(int *)(iVar9 + 0x20) + -1;
        }
        if (*(int *)(iVar9 + 0x1c) < 0) {
          *(int *)(iVar9 + 0x1c) = *(int *)(iVar9 + 0x1c) + 1;
        }
        if (0 < *(int *)(iVar9 + 0x1c)) {
          *(int *)(iVar9 + 0x1c) = *(int *)(iVar9 + 0x1c) + -1;
        }
      }
      uVar5 = FUN_00464c10(iVar9);
      if (((((char)uVar5 != '\0') && (1 < *(int *)(iVar9 + 0x1c) + *(int *)(iVar9 + 0x20))) &&
          (*(int *)(*(int *)(iVar9 + 4) + 0xbe4) % 3 == 0)) && (iVar3 = FUN_00402b64(5), iVar3 == 0)
         ) {
        iVar3 = FUN_00402b64(2);
        iVar3 = FUN_00462274(*(int *)(*(int *)(iVar9 + 4) + 8),iVar3 + 0x19);
        FUN_00461fac(iVar3,'\0');
      }
      if (*(int *)(iVar9 + 0x1c) < 0) {
        *(undefined4 *)(iVar9 + 0x34) = 0;
      }
      if (0 < *(int *)(iVar9 + 0x1c)) {
        *(undefined4 *)(iVar9 + 0x34) = 1;
      }
    }
    if (0 < *(int *)(param_1 + 0xf38)) {
      *(int *)(param_1 + 0xf38) = *(int *)(param_1 + 0xf38) + -1;
      iVar20 = 0;
      uVar5 = *(undefined4 *)(param_1 + 0xf00);
      iVar3 = 1;
      FUN_00464af4(*(int *)(*(int *)(param_1 + 0x364) + 8),1,1,
                   (int *)((int)register0x00000010 + -0x4c));
      piVar13 = (int *)((int)register0x00000010 + -0x4c);
      iVar9 = *(int *)(param_1 + 0x368);
      uVar6 = FUN_00402b64(2);
      FUN_0046a118(0x42,uVar6,0,iVar9,piVar13,uVar5,iVar3,iVar20);
    }
    if (0 < *(int *)(param_1 + 0xf3c)) {
      *(int *)(param_1 + 0xf3c) = *(int *)(param_1 + 0xf3c) + -1;
    }
    if (0 < *(int *)(param_1 + 0xf40)) {
      *(int *)(param_1 + 0xf40) = *(int *)(param_1 + 0xf40) + -1;
    }
    bVar2 = FUN_0045d840(*(int *)(*(int *)(param_1 + 0x308) + 0x38),0x26);
    if ((bVar2) && (*(int *)(param_1 + 0xf40) == 0)) {
      func_0x00466fa8(*(undefined4 *)(*(int *)(param_1 + 0x364) + 8));
    }
    bVar2 = FUN_0045d840(*(int *)(*(int *)(param_1 + 0x308) + 0x38),0x28);
    if ((bVar2) && (*(int *)(param_1 + 0xf40) == 0)) {
      func_0x004675f4(*(undefined4 *)(*(int *)(param_1 + 0x364) + 8));
    }
    bVar2 = FUN_0045d840(*(int *)(*(int *)(param_1 + 0x308) + 0x38),0x20);
    if (bVar2) {
      func_0x00467bd4(*(undefined4 *)(*(int *)(param_1 + 0x364) + 8));
    }
    for (piVar13 = *(int **)(*(int *)(param_1 + 0x358) + 8); piVar13 != *(int **)(param_1 + 0x36c);
        piVar13 = (int *)piVar13[2]) {
      (**(code **)(*piVar13 + 4))();
    }
    for (iVar9 = *(int *)(*(int *)(param_1 + 0x358) + 8); iVar9 != 0; iVar9 = *(int *)(iVar9 + 8)) {
      if (*(char *)(*(int *)(iVar9 + 0xc) + 0x29) != '\0') {
        func_0x00463dc4();
      }
    }
    if (*(int *)(*(int *)(param_1 + 0x370) + 0x7078) == 0) {
      FUN_00402b64(2);
      FUN_00402b64(2);
      FUN_00469e60();
      if ((0 < *(int *)(param_1 + 0xf00)) &&
         (iVar9 = FUN_00402b64(0xfa - *(int *)(param_1 + 0xf00)), iVar9 / 10 == 0)) {
        puVar23 = (undefined4 *)0x0;
        iVar24 = 0x43;
        iVar9 = FUN_00402b64(0x240);
        iVar3 = *(int *)(*(int *)(param_1 + 0x370) + 0x7070) + -0xc;
        iVar20 = FUN_00402b64(3);
        FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(param_1 + 0x368),0,1 - iVar20,iVar3,
                     iVar9,iVar24,puVar23);
      }
      if ((0 < *(int *)(param_1 + 0xf00)) &&
         (iVar9 = FUN_00402b64(0xfa - *(int *)(param_1 + 0xf00)), iVar9 / 10 == 0)) {
        puVar23 = (undefined4 *)0x0;
        iVar24 = 0x43;
        iVar9 = FUN_00402b64(0x240);
        iVar3 = *(int *)(*(int *)(param_1 + 0x370) + 0x7070) + -0xc;
        iVar20 = FUN_00402b64(3);
        FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(param_1 + 0x368),0,1 - iVar20,iVar3,
                     iVar9,iVar24,puVar23);
      }
      if ((0 < *(int *)(param_1 + 0xf00)) &&
         (iVar9 = FUN_00402b64(0xfa - *(int *)(param_1 + 0xf00)), iVar9 / 10 == 0)) {
        puVar23 = (undefined4 *)0x0;
        iVar24 = 0x43;
        iVar9 = FUN_00402b64(0x240);
        iVar3 = *(int *)(*(int *)(param_1 + 0x370) + 0x7070) + -0xc;
        iVar20 = FUN_00402b64(3);
        FUN_004635f4((int *)PTR_LAB_00463594/*"à5F"*/,'\x01',*(int *)(param_1 + 0x368),0,1 - iVar20,iVar3,
                     iVar9,iVar24,puVar23);
      }
    }
  }
  cVar1 = func_0x00459670(*(undefined4 *)(param_1 + 0x300));
  if ((cVar1 != '\0') && (*(char *)(*(int *)PTR_DAT_0047e058/*"È÷G"*/ + 0x8d) != '\0')) {
    if (*(int *)(*(int *)(param_1 + 0x370) + 0x7080) == 0) {
      iVar9 = 0;
      do {
        iVar3 = 0;
        do {
          iVar24 = iVar9 * 0x78;
          iVar20 = *(int *)(*(int *)(param_1 + 0x370) + 0x7080);
          iVar7 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),0);
          FUN_0045a648(iVar7,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar3 * 0x90,iVar20,iVar24
                      );
          iVar3 = iVar3 + 1;
        } while (iVar3 != 4);
        iVar9 = iVar9 + 1;
      } while (iVar9 != 4);
    }
    else {
      iVar9 = 0;
      do {
        iVar3 = 0;
        do {
          iVar24 = iVar9 * 0x78 - *(int *)(param_1 + 0xf24) % 0x78;
          iVar20 = *(int *)(*(int *)(param_1 + 0x370) + 0x7080);
          iVar7 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),0);
          FUN_0045a648(iVar7,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar3 * 0x90,iVar20,iVar24
                      );
          iVar3 = iVar3 + 1;
        } while (iVar3 != 4);
        iVar9 = iVar9 + 1;
      } while (iVar9 != 5);
    }
    iVar3 = *(int *)(param_1 + 0xf24) % 0x18;
    iVar9 = *(int *)(param_1 + 0xf24) / 0x18;
    iVar20 = 0;
    do {
      iVar24 = 0;
      do {
        if (*(char *)(*(int *)(param_1 + 0x370) + iVar24 * 0x400 + 4 + iVar9 + iVar20) != '\0') {
          iVar7 = iVar20 * 0x18 - iVar3;
          uVar21 = (uint)*(byte *)(*(int *)(param_1 + 0x370) + iVar24 * 0x400 + 4 + iVar9 + iVar20);
          iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),6);
          FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),iVar24 * 0x18,uVar21,iVar7
                      );
        }
        iVar24 = iVar24 + 1;
      } while (iVar24 != 0x18);
      iVar20 = iVar20 + 1;
    } while (iVar20 != 0x15);
    for (puVar23 = *(undefined4 **)(*(int *)(param_1 + 0x358) + 8);
        puVar23 != *(undefined4 **)(param_1 + 0x36c); puVar23 = (undefined4 *)puVar23[2]) {
      (**(code **)*puVar23)();
    }
    iVar9 = -1;
    do {
      iVar3 = *(int *)(param_1 + 0x370);
      uVar21 = (int)*(uint *)(param_1 + 0xf28) >> 1;
      if ((int)uVar21 < 0) {
        uVar21 = uVar21 + ((*(uint *)(param_1 + 0xf28) & 1) != 0);
      }
      uVar21 = uVar21 & 0x80000001;
      if ((int)uVar21 < 0) {
        uVar21 = (uVar21 - 1 | 0xfffffffe) + 1;
      }
      iVar20 = (*(int *)(iVar3 + 0x7078) == 0) * uVar21 +
               (*(int *)(iVar3 + 0x7070) - *(int *)(param_1 + 0xf24));
      iVar24 = FUN_00445cb8(1,*(int *)(*(int *)(param_1 + 0x370) + 0x7078));
      iVar7 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),5);
      FUN_0045a648(iVar7,*(int **)(*(int *)(param_1 + 0x300) + 0x270),
                   iVar9 * 0x78 + *(int *)(iVar3 + 0x7074),iVar24,iVar20);
      iVar9 = iVar9 + 1;
    } while (iVar9 != 5);
    if (*(int *)(*(int *)(param_1 + 0x370) + 0x7070) <
        *(int *)(*(int *)(param_1 + 0x370) + 0x708c) + 0x1b0) {
      iVar9 = -1;
      do {
        iVar3 = ((*(int *)(*(int *)(param_1 + 0x370) + 0x708c) + 0x1b0) -
                *(int *)(*(int *)(param_1 + 0x370) + 0x7070)) / 0x30;
        if (-1 < iVar3 + 1) {
          iVar3 = iVar3 + 2;
          iVar20 = 0;
          do {
            uVar21 = (int)*(uint *)(param_1 + 0xf28) >> 1;
            if ((int)uVar21 < 0) {
              uVar21 = uVar21 + ((*(uint *)(param_1 + 0xf28) & 1) != 0);
            }
            uVar21 = uVar21 & 0x80000001;
            if ((int)uVar21 < 0) {
              uVar21 = (uVar21 - 1 | 0xfffffffe) + 1;
            }
            iVar24 = (*(int *)(*(int *)(param_1 + 0x370) + 0x7078) == 0) * uVar21 +
                     (*(int *)(*(int *)(param_1 + 0x370) + 0x7070) - *(int *)(param_1 + 0xf24)) +
                     0x30 + iVar20 * 0x30;
            iVar7 = FUN_00445cb8(1,*(int *)(*(int *)(param_1 + 0x370) + 0x7078));
            iVar7 = iVar7 + 2;
            iVar8 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),5);
            FUN_0045a648(iVar8,*(int **)(*(int *)(param_1 + 0x300) + 0x270),
                         iVar9 * 0x78 + *(int *)(*(int *)(param_1 + 0x370) + 0x7074),iVar7,iVar24);
            iVar20 = iVar20 + 1;
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 != 5);
    }
    iVar20 = 0;
    iVar3 = 0;
    iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x240,iVar3,iVar20);
    iVar20 = 0;
    iVar3 = 1;
    iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x250,iVar3,iVar20);
    iVar20 = 0;
    iVar3 = 2;
    iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x260,iVar3,iVar20);
    iVar20 = 0;
    iVar3 = 3;
    iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x270,iVar3,iVar20);
    iVar20 = 0x30;
    iVar3 = 4;
    iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x240,iVar3,iVar20);
    iVar20 = 0x30;
    iVar3 = 5;
    iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x250,iVar3,iVar20);
    iVar20 = 0x30;
    iVar3 = 6;
    iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x260,iVar3,iVar20);
    iVar20 = 0x30;
    iVar3 = 7;
    iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x270,iVar3,iVar20);
    if (*(int *)(*(int *)(param_1 + 0x364) + 8) == *(int *)(param_1 + 0x368)) {
      iVar20 = 0x60;
      iVar3 = 8;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x240,iVar3,iVar20);
      iVar20 = 0x60;
      iVar3 = 9;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x250,iVar3,iVar20);
      iVar20 = 0x60;
      iVar3 = 0x14;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x260,iVar3,iVar20);
      iVar20 = 0x60;
      iVar3 = 0x15;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x270,iVar3,iVar20);
    }
    else {
      iVar20 = 0x60;
      iVar3 = 8;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x240,iVar3,iVar20);
      iVar20 = 0x60;
      iVar3 = 9;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x250,iVar3,iVar20);
      iVar20 = 0x60;
      iVar9 = FUN_00445cb8(*(int *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x2c),99);
      iVar9 = (iVar9 / 10) * 2 + 0x14;
      iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x260,iVar9,iVar20);
      iVar20 = 0x60;
      iVar9 = FUN_00445cb8(*(int *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x2c),99);
      iVar9 = (iVar9 % 10) * 2 + 0x15;
      iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x270,iVar9,iVar20);
    }
    iVar20 = 0x90;
    iVar3 = 10;
    iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x240,iVar3,iVar20);
    iVar20 = 0x90;
    iVar3 = 0xb;
    iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x250,iVar3,iVar20);
    iVar20 = 0x90;
    iVar9 = FUN_00445cb8(*(int *)(param_1 + 0xf44),99);
    iVar9 = (iVar9 / 10) * 2 + 0x14;
    iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x260,iVar9,iVar20);
    iVar20 = 0x90;
    iVar9 = FUN_00445cb8(*(int *)(param_1 + 0xf44),99);
    iVar9 = (iVar9 % 10) * 2 + 0x15;
    iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x270,iVar9,iVar20);
    iVar20 = 0xc0;
    iVar3 = 0xc;
    iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x240,iVar3,iVar20);
    iVar20 = 0xc0;
    iVar3 = 0xd;
    iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x250,iVar3,iVar20);
    iVar20 = 0xc0;
    iVar9 = FUN_00445cb8(*(int *)(param_1 + 0xf48),99);
    iVar9 = (iVar9 / 10) * 2 + 0x14;
    iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x260,iVar9,iVar20);
    iVar20 = 0xc0;
    iVar9 = FUN_00445cb8(*(int *)(param_1 + 0xf48),99);
    iVar9 = (iVar9 % 10) * 2 + 0x15;
    iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x270,iVar9,iVar20);
    if (*(int *)(param_1 + 0xf4c) <= *(int *)(param_1 + 0xf48)) {
      iVar20 = 0xc0;
      iVar3 = 0x2a;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x260,iVar3,iVar20);
      iVar20 = 0xc0;
      iVar3 = 0x2b;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x270,iVar3,iVar20);
    }
    if (*(int *)(param_1 + 0xf4c) == 0) {
      iVar20 = 0xc0;
      iVar3 = 4;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x240,iVar3,iVar20);
      iVar20 = 0xc0;
      iVar3 = 5;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x250,iVar3,iVar20);
      iVar20 = 0xc0;
      iVar3 = 6;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x260,iVar3,iVar20);
      iVar20 = 0xc0;
      iVar3 = 7;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x270,iVar3,iVar20);
    }
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x10) < 1) {
      iVar20 = 0xf0;
      iVar3 = 4;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x240,iVar3,iVar20);
      iVar20 = 0xf0;
      iVar3 = 5;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x250,iVar3,iVar20);
      iVar20 = 0xf0;
      iVar3 = 6;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x260,iVar3,iVar20);
      iVar20 = 0xf0;
      iVar3 = 7;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x270,iVar3,iVar20);
    }
    else {
      iVar20 = 0xf0;
      iVar3 = 0xe;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x240,iVar3,iVar20);
      iVar20 = 0xf0;
      iVar3 = 0xf;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x250,iVar3,iVar20);
      iVar20 = 0xf0;
      iVar9 = (*(int *)(param_1 + 0xf30) / 200) * 2 + 0x14;
      iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x260,iVar9,iVar20);
      iVar20 = 0xf0;
      iVar9 = ((*(int *)(param_1 + 0xf30) / 0x14) % 10) * 2 + 0x15;
      iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x270,iVar9,iVar20);
    }
    iVar20 = 0x120;
    iVar3 = 0x10;
    iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x240,iVar3,iVar20);
    iVar20 = 0x120;
    iVar3 = 0x11;
    iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x250,iVar3,iVar20);
    iVar20 = 0x120;
    iVar9 = FUN_00445cb8(*(int *)(param_1 + 0xf50),99);
    iVar9 = (iVar9 / 10) * 2 + 0x14;
    iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x260,iVar9,iVar20);
    iVar20 = 0x120;
    iVar9 = FUN_00445cb8(*(int *)(param_1 + 0xf50),99);
    iVar9 = (iVar9 % 10) * 2 + 0x15;
    iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x270,iVar9,iVar20);
    iVar20 = 0x150;
    iVar3 = 0x12;
    iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x240,iVar3,iVar20);
    iVar20 = 0x150;
    iVar3 = 0x13;
    iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x250,iVar3,iVar20);
    iVar20 = 0x150;
    iVar9 = FUN_00445cb8(*(int *)(param_1 + 0xf54),99);
    iVar9 = (iVar9 / 10) * 2 + 0x14;
    iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x260,iVar9,iVar20);
    iVar20 = 0x150;
    iVar9 = FUN_00445cb8(*(int *)(param_1 + 0xf54),99);
    iVar9 = (iVar9 % 10) * 2 + 0x15;
    iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x270,iVar9,iVar20);
    if (*(int *)(*(int *)(param_1 + 0x370) + 0x7078) == 0) {
      iVar20 = 0x180;
      iVar3 = 4;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x240,iVar3,iVar20);
      iVar20 = 0x180;
      iVar3 = 5;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x250,iVar3,iVar20);
      iVar20 = 0x180;
      iVar3 = 6;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x260,iVar3,iVar20);
      iVar20 = 0x180;
      iVar3 = 7;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x270,iVar3,iVar20);
    }
    else {
      iVar20 = 0x180;
      iVar3 = 0x28;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x240,iVar3,iVar20);
      iVar20 = 0x180;
      iVar3 = 0x29;
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x250,iVar3,iVar20);
      iVar20 = 0x180;
      iVar9 = FUN_00445cb8(*(int *)(*(int *)(param_1 + 0x370) + 0x7078) / 0x14,99);
      iVar9 = (iVar9 / 10) * 2 + 0x14;
      iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x260,iVar9,iVar20);
      iVar20 = 0x180;
      iVar9 = FUN_00445cb8(*(int *)(*(int *)(param_1 + 0x370) + 0x7078) / 0x14,99);
      iVar9 = (iVar9 % 10) * 2 + 0x15;
      iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
      FUN_0045a648(iVar3,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x270,iVar9,iVar20);
    }
    iVar20 = 0x1b0;
    iVar3 = 4;
    iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x240,iVar3,iVar20);
    iVar20 = 0x1b0;
    iVar3 = 5;
    iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x250,iVar3,iVar20);
    iVar20 = 0x1b0;
    iVar3 = 6;
    iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x260,iVar3,iVar20);
    iVar20 = 0x1b0;
    iVar3 = 7;
    iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x310) + 0x28),7);
    FUN_0045a648(iVar9,*(int **)(*(int *)(param_1 + 0x300) + 0x270),0x270,iVar3,iVar20);
    if (*(int *)(param_1 + 0xf18) == 1) {
      bVar10 = 0x40;
      FUN_0040ed94(2,0x26,8,(int *)((int)register0x00000010 + -0x4c),0x194);
      FUN_0045549c(*(int *)(*(int *)(param_1 + 0x300) + 0x270),
                   (int *)((int)register0x00000010 + -0x4c),0x808080,bVar10);
      if (-1 < *(int *)(*(int *)(*(int *)(param_1 + 0x364) + 8) + 0x10)) {
        bVar10 = 0xc0;
        iVar3 = 4;
        piVar13 = (int *)((int)register0x00000010 + -0x4c);
        iVar9 = FUN_00402990();
        FUN_0040ed94(0,iVar9 + 0x26,0xc,piVar13,iVar3);
        FUN_0045549c(*(int *)(*(int *)(param_1 + 0x300) + 0x270),
                     (int *)((int)register0x00000010 + -0x4c),0x800000,bVar10);
      }
      if ((*(int *)(*(int *)(param_1 + 0x370) + 0x7070) < 0x6001) &&
         (*(int *)(*(int *)(param_1 + 0x370) + 0x7078) == 0)) {
        bVar10 = 0x80;
        iVar3 = 4;
        piVar13 = (int *)((int)register0x00000010 + -0x4c);
        iVar9 = FUN_00402990();
        FUN_0040ed94(0,iVar9 + 0x26,0xc,piVar13,iVar3);
        FUN_0045549c(*(int *)(*(int *)(param_1 + 0x300) + 0x270),
                     (int *)((int)register0x00000010 + -0x4c),0xffff,bVar10);
      }
      if ((*(int *)(*(int *)(param_1 + 0x370) + 0x7070) < 0x6001) &&
         (0 < *(int *)(*(int *)(param_1 + 0x370) + 0x7078))) {
        bVar10 = 0x80;
        iVar3 = 4;
        piVar13 = (int *)((int)register0x00000010 + -0x4c);
        iVar9 = FUN_00402990();
        FUN_0040ed94(0,iVar9 + 0x26,0xc,piVar13,iVar3);
        FUN_0045549c(*(int *)(*(int *)(param_1 + 0x300) + 0x270),
                     (int *)((int)register0x00000010 + -0x4c),0xffff00,bVar10);
      }
    }
    if (((*(int *)(param_1 + 4000) == 100) || (*(int *)(param_1 + 4000) == 0x68)) &&
       (0 < *(int *)(param_1 + 0x340))) {
      bVar10 = *(byte *)(param_1 + 0x340);
      iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
      piVar13 = *(int **)(*(int *)(param_1 + 0x300) + 0x270);
      iVar9 = *(int *)(param_1 + 0xf08);
      iVar20 = FUN_00403e0c(*(int *)(param_1 + 0x33c));
      uVar21 = iVar20 * -9 + 0x280;
      iVar20 = (int)uVar21 >> 1;
      if (iVar20 < 0) {
        iVar20 = iVar20 + (uint)((uVar21 & 1) != 0);
      }
      FUN_00469d18(*(int *)(param_1 + 0x33c),iVar20,0xe6,iVar9,piVar13,iVar3,bVar10);
    }
    if ((*(int *)(param_1 + 4000) == 0x65) || (*(int *)(param_1 + 4000) == 0x66)) {
      *(int *)(param_1 + 0xf2c) = *(int *)(param_1 + 0xf2c) + 1;
      if (*(int *)(param_1 + 0xf2c) == 0x21) {
        *(undefined4 *)(param_1 + 0xf2c) = 1;
      }
      iVar9 = *(int *)(param_1 + 4000) + -0x65;
      uVar21 = 0x10 - *(int *)(param_1 + 0xf2c);
      uVar11 = (int)uVar21 >> 0x1f;
      iVar3 = ((uVar21 ^ uVar11) - uVar11) * 0x10;
      FUN_0040ed94(200,0xa0,0xf0,(int *)((int)register0x00000010 + -0x4c),0x78);
      piVar13 = (int *)((int)register0x00000010 + -0x4c);
      iVar20 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),3);
      FUN_0045a6ec(iVar20,*(int *)(*(int *)(param_1 + 0x300) + 0x270),piVar13,iVar3,iVar9);
      if (*(int *)(param_1 + 4000) == 0x66) {
        if (*(int *)(param_1 + 0xfc0) < *(int *)(param_1 + 0xf58)) {
          uVar21 = 0x10 - *(int *)(param_1 + 0xf2c);
          uVar11 = (int)uVar21 >> 0x1f;
          FUN_00445cb8(((uVar21 ^ uVar11) - uVar11) * 0x10,0xff);
          FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
          bVar10 = (byte)*(undefined4 *)(param_1 + 0xf08);
          FUN_004084dc(*(undefined4 *)(param_1 + 0xf58),aiStack_348 + 0x98);
          FUN_00403e0c(in_stack_ffffff18);
          iVar9 = FUN_00402990();
          iVar9 = 0x140 - iVar9;
          piVar13 = (int *)&UNK_0047a3a0;
          FUN_004084dc(*(undefined4 *)(param_1 + 0xf58),aiStack_348 + 0x96);
          pcVar18 = " (neuer Hiscore)";
          FUN_00403ecc(aiStack_348 + 0x97,3);
          FUN_00469d18(in_stack_ffffff14,(int)pcVar18,0xdc,in_stack_ffffff10,piVar13,iVar9,bVar10);
        }
        else {
          uVar21 = 0x10 - *(int *)(param_1 + 0xf2c);
          uVar11 = (int)uVar21 >> 0x1f;
          iVar9 = FUN_00445cb8(((uVar21 ^ uVar11) - uVar11) * 0x10,0xff);
          bVar10 = -(char)iVar9 - 1;
          iVar3 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
          piVar13 = *(int **)(*(int *)(param_1 + 0x300) + 0x270);
          iVar9 = *(int *)(param_1 + 0xf08);
          FUN_004084dc(*(undefined4 *)(param_1 + 0xf58),aiStack_348 + 0x95);
          FUN_00403e0c(in_stack_ffffff0c);
          iVar20 = FUN_00402990();
          iVar20 = 0x140 - iVar20;
          FUN_004084dc(*(undefined4 *)(param_1 + 0xf58),aiStack_348 + 0x93);
          FUN_00403e58(aiStack_348 + 0x94,(undefined4 *)&UNK_0047a3a0,in_stack_ffffff04);
          FUN_00469d18(in_stack_ffffff08,iVar20,0xdc,iVar9,piVar13,iVar3,bVar10);
        }
      }
    }
    if (*(int *)(param_1 + 4000) == 0x68) {
      iVar20 = 2;
      iVar3 = 0xff;
      FUN_0040ed94(200,0x78,0xf0,(int *)((int)register0x00000010 + -0x4c),0x78);
      piVar13 = (int *)((int)register0x00000010 + -0x4c);
      iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),3);
      FUN_0045a6ec(iVar9,*(int *)(*(int *)(param_1 + 0x300) + 0x270),piVar13,iVar3,iVar20);
    }
    bVar10 = 0xa0;
    iVar9 = FUN_0045af0c(*(int *)(*(int *)(param_1 + 0x30c) + 0x28),0);
    piVar13 = *(int **)(*(int *)(param_1 + 0x300) + 0x270);
    puVar22 = *(undefined **)(param_1 + 0xf08);
    FUN_004084dc(*(undefined4 *)(param_1 + 0xf58),aiStack_348 + 0x92);
    FUN_00403e0c(in_stack_ffffff00);
    iVar3 = FUN_00402990();
    iVar3 = 0x140 - iVar3;
    FUN_004084dc(*(undefined4 *)(param_1 + 0xf58),aiStack_348 + 0x90);
    FUN_00403e58(aiStack_348 + 0x91,(undefined4 *)&UNK_0047a3a0,in_stack_fffffef8);
    FUN_00469d18(in_stack_fffffefc,iVar3,0x19,(int)puVar22,piVar13,iVar9,bVar10);
    FUN_00459640(*(int **)(param_1 + 0x300));
  }
LAB_00477d00:
  *in_FS_OFFSET = puVar22;
  FUN_00403bb0(aiStack_348 + 0x90,0x2b);
  FUN_00403bb0((int *)((int)register0x00000010 + -0x58),3);
  FUN_00403bb0((int *)((int)register0x00000010 + -0x3c),9);
  return;
}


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



