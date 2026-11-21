// rea decompile_all
// name: FUN_0047b694
// address: 0x47b694
// body: available
// range: 0x47b694-0x47c799 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x47b6c2 (push 0x47c79a followed by fs-segment stack chaining); handler 0x47c79a lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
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
                   (undefined4 *)&DAT_0047c7b0);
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
      FUN_00403f1c(puVar14,(uint *)&DAT_0047c7bc);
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
        FUN_00403f1c(in_stack_ffffffcc,(uint *)&DAT_0047c7f8);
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
          FUN_00403f1c(local_44,(uint *)&DAT_0047c808);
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
            FUN_00403f1c(in_stack_ffffffac,(uint *)&DAT_0047c818);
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
                FUN_00403f1c(local_70,(uint *)&DAT_0047c83c);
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
                      if (ppuVar6 == &PTR_LAB_0046351c) {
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
                        if (ppuVar6 == &PTR_LAB_0046351c) {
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

