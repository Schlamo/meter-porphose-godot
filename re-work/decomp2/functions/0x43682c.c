// rea decompile_all
// name: FUN_0043682c
// address: 0x43682c
// body: available
// range: 0x43682c-0x436c5e inclusive
// range: 0x436c66-0x436c9d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x43684d (push 0x436c9e followed by fs-segment stack chaining); handler 0x436c9e lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x4368cb (push 0x436c5f followed by fs-segment stack chaining); handler 0x436c5f lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043682c(int param_1,char param_2)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  PCNZCH pCVar13;
  int iVar14;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int *in_FS_OFFSET;
  undefined1 uVar15;
  int local_44;
  byte *local_40;
  undefined4 *local_3c;
  byte *local_38;
  undefined1 *puVar16;
  int local_30;
  undefined4 *local_2c;
  undefined1 *local_28;
  int *local_24;
  undefined4 uStack_20;
  undefined1 *local_1c;
  undefined4 local_8;
  
  local_1c = (undefined1 *)((int)register0x00000010 + -4);
  iVar14 = 8;
  do {
    local_8 = 0;
    iVar14 = iVar14 + -1;
  } while (iVar14 != 0);
  local_24 = (int *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&local_24;
  uStack_20 = &LAB_00436c9e;
  puVar16 = (undefined1 *)((int)register0x00000010 + -4);
  if (param_2 == '\0') {
    if ((*(byte *)(param_1 + 0x20) & 0x10) == 0) {
      local_28 = (undefined1 *)0x436869;
      cVar1 = FUN_00436e48(param_1);
      puVar16 = local_1c;
      if (cVar1 != '\0') goto LAB_00436871;
    }
    *in_FS_OFFSET = (int)local_24;
    local_1c = &LAB_00436ca5;
    uStack_20 = (undefined1 *)0x436c80;
    FUN_00403bb0(&local_44,4);
    uStack_20 = (undefined1 *)0x436c8d;
    FUN_00403bb0(&local_30,3);
    uStack_20 = (undefined1 *)0x436c95;
    FUN_00403b8c((int *)&local_1c);
    uStack_20 = (undefined1 *)0x436c9d;
    FUN_00403b8c(&local_8);
    return;
  }
LAB_00436871:
  local_1c = puVar16;
  local_28 = (undefined1 *)0x43687f;
  FUN_00403c24(&local_8,(int)PTR_s_1234567890ABCDEFGHIJKLMNOPQRSTUV_0047d7b4);
  local_28 = (undefined1 *)0x43688b;
  piVar3 = (int *)FUN_00402e78((int *)&PTR_FUN_0040e3fc,'\x01',extraout_ECX);
  local_28 = (undefined1 *)0x43689a;
  piVar4 = (int *)FUN_00402e78((int *)&PTR_FUN_0040e3fc,'\x01',extraout_ECX_00);
  local_28 = (undefined1 *)0x4368a9;
  local_24 = (int *)FUN_00402e78((int *)&PTR_FUN_0040e3fc,'\x01',extraout_ECX_01);
  local_28 = (undefined1 *)0x4368b8;
  piVar5 = (int *)FUN_00402e78((int *)&PTR_FUN_0040e3fc,'\x01',extraout_ECX_02);
  local_2c = (undefined4 *)&LAB_00436c5f;
  local_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&local_30;
  local_28 = (undefined1 *)((int)register0x00000010 + -4);
  iVar14 = FUN_00435d10(param_1);
  if (-1 < iVar14 + -1) {
    iVar14 = 0;
    do {
      puVar16 = (undefined1 *)0x4368ed;
      iVar6 = FUN_00435d20(param_1,iVar14);
      uVar15 = *(char *)(iVar6 + 0x32) == '\0';
      if (!(bool)uVar15) {
        iVar6 = FUN_00435d20(param_1,iVar14);
        puVar16 = (undefined1 *)0x43690d;
        FUN_00403f1c(*(uint **)(iVar6 + 0x24),(uint *)&DAT_00436cb8);
        if (!(bool)uVar15) {
          puVar16 = (undefined1 *)0x43691c;
          iVar6 = FUN_00435d20(param_1,iVar14);
          if (*(int *)(iVar6 + 0x24) != 0) {
            iVar6 = FUN_00435d20(param_1,iVar14);
            FUN_0043863c(*(int *)(iVar6 + 0x24),(int *)&local_38);
            FUN_00408250(local_38,(int *)&local_28);
            if (local_28 == (undefined *)0x0) {
              puVar16 = (undefined1 *)FUN_00435d20(param_1,iVar14);
              local_38 = (byte *)0x43695e;
              iVar6 = FUN_00435d20(param_1,iVar14);
              local_38 = (byte *)0x43696b;
              FUN_00411000(local_24,0,*(undefined4 *)(iVar6 + 0x24),puVar16);
            }
            else {
              puVar16 = (undefined1 *)0x43697b;
              pCVar13 = FUN_0040b590(local_28,PTR_s_1234567890ABCDEFGHIJKLMNOPQRSTUV_0047d7b4);
              if (pCVar13 != (PCNZCH)0x0) {
                local_38 = (byte *)0x436988;
                puVar16 = (undefined1 *)((int)register0x00000010 + -4);
                bVar2 = FUN_00436618(local_28,extraout_EDX,extraout_ECX_03,
                                     (int)register0x00000010 + -4);
                if (!bVar2) {
                  iVar6 = FUN_00435d20(param_1,iVar14);
                  piVar7 = (int *)(iVar6 + 0x24);
                  local_38 = (byte *)0x4369a3;
                  iVar6 = FUN_00435d20(param_1,iVar14);
                  local_38 = (byte *)0x4369ae;
                  FUN_004385a4(*(undefined4 **)(iVar6 + 0x24),(int *)&local_3c);
                  FUN_00403be0(piVar7,local_3c);
                  puVar16 = (undefined1 *)FUN_00435d20(param_1,iVar14);
                  local_38 = (byte *)0x4369ca;
                  iVar6 = FUN_00435d20(param_1,iVar14);
                  local_38 = (byte *)0x4369d7;
                  FUN_00411000(local_24,0,*(undefined4 *)(iVar6 + 0x24),puVar16);
                }
              }
            }
          }
        }
      }
      iVar14 = iVar14 + 1;
    } while (puVar16 != (undefined1 *)0x1);
  }
  FUN_00403c24(&local_30,local_8);
  iVar14 = (**(code **)(*local_24 + 0x14))();
  if (-1 < iVar14 + -1) {
    do {
      FUN_00403c24(&local_8,local_30);
      (**(code **)(*piVar4 + 8))(piVar4,local_24);
      (**(code **)(*piVar3 + 0x40))();
      iVar14 = (**(code **)(*piVar4 + 0x14))();
      iVar14 = iVar14 + -1;
      if (-1 < iVar14) {
        do {
          (**(code **)(*piVar4 + 0xc))(piVar4,iVar14,&local_2c);
          for (iVar6 = 1; iVar10 = FUN_00403e0c((int)local_2c), iVar6 <= iVar10; iVar6 = iVar6 + 1)
          {
            uVar8 = (uint)*(byte *)((int)local_2c + iVar6 + -1);
            if (((byte)PTR_DAT_0047e1c4[(int)uVar8 >> 3] >> (uVar8 & 7) & 1) == 0) {
              local_38 = (byte *)0x436a77;
              FUN_00404014((int)local_2c,iVar6,1,(int *)&local_40);
              FUN_00408250(local_40,(int *)&local_28);
              local_38 = (byte *)0x436a8b;
              bVar2 = FUN_00436618(local_28,extraout_EDX_00,extraout_ECX_04,
                                   (int)register0x00000010 + -4);
              if (bVar2) {
                if (PTR_DAT_0047e1dc[8] == '\0') {
                  FUN_0040409c((undefined4 *)&LAB_00436cc4,(int *)&local_2c,iVar6);
                }
                else {
                  FUN_004366cc((int *)&local_2c,local_28,iVar6);
                }
                uVar9 = (**(code **)(*piVar4 + 0x18))(piVar4,iVar14);
                (**(code **)(*piVar3 + 0x38))(piVar3,local_2c,uVar9);
                (**(code **)(*piVar4 + 0x44))(piVar4,iVar14);
                break;
              }
            }
            else {
              iVar6 = iVar6 + 1;
            }
          }
          iVar14 = iVar14 + -1;
        } while (iVar14 != -1);
      }
      iVar14 = (**(code **)(*piVar3 + 0x14))();
      if (0 < iVar14) {
        local_38 = (byte *)0x436b0a;
        FUN_00436648();
      }
      iVar14 = (**(code **)(*piVar4 + 0x14))();
      if (iVar14 < 1) break;
      iVar6 = 0x436b1f;
      iVar14 = (**(code **)(*piVar4 + 0x14))();
      if (-1 < iVar14 + -1) {
        iVar10 = 0;
        do {
          iVar6 = (**(code **)(*piVar4 + 0x18))(piVar4,iVar10);
          iVar11 = FUN_00410fcc(local_24,iVar6);
          iVar12 = (**(code **)(*local_24 + 0x14))();
          iVar6 = 0x436b54;
          (**(code **)(*local_24 + 0x60))(local_24,iVar11,iVar12 + -1);
          iVar10 = iVar10 + 1;
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
      }
    } while (iVar6 != 1);
  }
  local_38 = (byte *)0x436b6d;
  FUN_00436648();
  iVar14 = (**(code **)(*piVar5 + 0x14))();
  uStack_20 = (undefined1 *)CONCAT13(0 < iVar14,(undefined3)uStack_20);
  iVar14 = (**(code **)(*piVar5 + 0x14))();
  if (-1 < iVar14 + -1) {
    iVar14 = 0;
    do {
      (**(code **)(*piVar5 + 0xc))(piVar5,iVar14,&local_2c);
      if ((((PTR_DAT_0047e1dc[8] != '\0') &&
           (pCVar13 = FUN_0040b590(&LAB_00436cc4,(undefined *)local_2c), pCVar13 == (PCNZCH)0x0)) &&
          (local_1c != (undefined1 *)0x0)) &&
         (pCVar13 = FUN_0040b590(&LAB_00436cc4,(undefined *)local_2c), pCVar13 == (PCNZCH)0x0)) {
        piVar7 = &local_44;
        local_38 = (byte *)0x436bdf;
        iVar6 = FUN_00403e0c((int)local_1c);
        local_38 = (byte *)0x436bee;
        FUN_00404014((int)local_1c,iVar6,1,piVar7);
        FUN_004366cc((int *)&local_2c,local_44,0);
        iVar6 = FUN_00403e0c((int)local_1c);
        FUN_00404054((int *)&local_1c,iVar6,1);
      }
      iVar6 = (**(code **)(*piVar5 + 0x18))(piVar5,iVar14);
      iVar10 = 0x436c27;
      FUN_00403be0((int *)(iVar6 + 0x24),local_2c);
      iVar14 = iVar14 + 1;
    } while (iVar10 != 1);
  }
  *in_FS_OFFSET = local_30;
  local_28 = (undefined1 *)0x436c66;
  local_2c = (undefined4 *)0x436c46;
  FUN_00402ea8(piVar5);
  local_2c = (undefined4 *)0x436c4e;
  FUN_00402ea8(local_24);
  local_2c = (undefined4 *)0x436c56;
  FUN_00402ea8(piVar4);
  local_2c = (undefined4 *)0x436c5e;
  FUN_00402ea8(piVar3);
  return;
}

