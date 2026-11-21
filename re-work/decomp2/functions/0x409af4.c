// rea decompile_all
// name: FUN_00409af4
// address: 0x409af4
// body: available
// range: 0x409af4-0x409bbb inclusive
// range: 0x409c35-0x40a234 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x409b12 (push 0x40a235 followed by fs-segment stack chaining); handler 0x40a235 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00409af4(byte *param_1,undefined4 param_2,undefined1 *param_3,undefined1 *param_4)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined1 *extraout_ECX_01;
  undefined1 *extraout_ECX_02;
  undefined1 *extraout_ECX_03;
  undefined1 *puVar5;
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
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  undefined4 extraout_EDX_11;
  undefined4 extraout_EDX_12;
  byte bVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar9;
  undefined4 uStack_40;
  undefined1 *puStack_3c;
  undefined1 *puStack_38;
  undefined4 *local_2c;
  undefined4 *local_28;
  byte local_23;
  char local_22;
  undefined1 local_21;
  ushort local_20;
  ushort local_1e;
  ushort local_1c;
  ushort local_1a;
  undefined1 local_17;
  ushort local_16;
  ushort local_14;
  ushort local_12;
  int local_10;
  byte local_9;
  undefined4 local_8;
  
  puStack_38 = (undefined1 *)((int)register0x00000010 + -4);
  local_2c = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  puStack_3c = &LAB_0040a235;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  local_8 = param_1;
  if ((param_1 != (byte *)0x0) && (*(int *)(param_4 + -0x108) < 2)) {
    *(int *)(param_4 + -0x108) = *(int *)(param_4 + -0x108) + 1;
    bVar6 = 0x20;
    local_17 = 0;
    local_21 = 0;
    local_22 = '\0';
    while (bVar1 = *local_8, pbVar7 = local_8, bVar1 != 0) {
      pbVar7 = local_8 + 1;
      local_9 = bVar1;
      if (((byte)(&DAT_0047d160)[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0) {
        bVar2 = bVar1;
        if ((byte)(bVar1 + 0x9f) < 0x1a) {
          bVar2 = bVar1 - 0x20;
        }
        if ((byte)(bVar2 + 0xbf) < 0x1a) {
          if ((bVar2 == 0x4d) && (bVar6 == 0x48)) {
            bVar2 = 0x4e;
          }
          bVar6 = bVar2;
        }
        local_8 = pbVar7;
        switch(bVar2) {
        case 0x22:
        case 0x27:
          while( true ) {
            bVar2 = *local_8;
            if (((bVar2 == 0) || (bVar2 == bVar1)) ||
               ((((byte)(&DAT_0047d160)[(int)(uint)bVar2 >> 3] >> (bVar2 & 7) & 1) != 0 &&
                (local_8 = local_8 + 1, *local_8 == 0)))) break;
            local_8 = local_8 + 1;
          }
          puVar5 = param_4;
          FUN_0040972c((undefined4 *)pbVar7,(int)local_8 - (int)pbVar7,param_3,(int)param_4);
          param_3 = puVar5;
          if (*local_8 != 0) {
            local_8 = local_8 + 1;
          }
          break;
        default:
          puVar5 = param_4;
          FUN_0040972c((undefined4 *)&local_9,1,param_3,(int)param_4);
          param_3 = puVar5;
          break;
        case 0x2f:
          puVar5 = param_4;
          FUN_0040972c((undefined4 *)&DAT_0047f4f9,1,param_3,(int)param_4);
          param_3 = puVar5;
          break;
        case 0x3a:
          puVar5 = param_4;
          FUN_0040972c((undefined4 *)&DAT_0047f504,1,param_3,(int)param_4);
          param_3 = puVar5;
          break;
        case 0x41:
          FUN_00409840();
          pbVar7 = local_8;
          pbVar8 = local_8 + -1;
          iVar4 = FUN_00408b58((char *)pbVar8,"AM/PM",5);
          if (iVar4 == 0) {
            if (0xb < local_1a) {
              pbVar8 = pbVar7 + 2;
            }
            param_3 = param_4;
            FUN_0040972c((undefined4 *)pbVar8,2,extraout_ECX_04,(int)param_4);
            local_8 = local_8 + 4;
            local_22 = '\x01';
          }
          else {
            iVar4 = FUN_00408b58((char *)pbVar8,"A/P",3);
            if (iVar4 == 0) {
              if (0xb < local_1a) {
                pbVar8 = pbVar7 + 1;
              }
              param_3 = param_4;
              FUN_0040972c((undefined4 *)pbVar8,1,extraout_ECX_05,(int)param_4);
              local_8 = local_8 + 2;
              local_22 = '\x01';
            }
            else {
              iVar4 = FUN_00408b58((char *)pbVar8,"AMPM",4);
              if (iVar4 == 0) {
                if (local_1a < 0xc) {
                  param_3 = param_4;
                  FUN_00409770(DAT_0047f508,extraout_EDX_06,extraout_ECX_06,(int)param_4);
                }
                else {
                  param_3 = param_4;
                  FUN_00409770(DAT_0047f50c,extraout_EDX_06,extraout_ECX_06,(int)param_4);
                }
                local_8 = local_8 + 3;
                local_22 = '\x01';
              }
              else {
                iVar4 = FUN_00408b58((char *)pbVar8,"AAAA",4);
                if (iVar4 == 0) {
                  puVar5 = (undefined1 *)((int)register0x00000010 + -4);
                  FUN_00409808();
                  param_3 = param_4;
                  iVar4 = FUN_004096a4(param_4,extraout_EDX_07,puVar5,*(undefined4 *)(param_4 + 8),
                                       *(undefined4 *)(param_4 + 0xc));
                  FUN_00409770(*(undefined4 **)(&DAT_0047f590 + iVar4 * 4),extraout_EDX_08,
                               extraout_ECX_07,(int)param_3);
                  local_8 = local_8 + 3;
                }
                else {
                  iVar4 = FUN_00408b58((char *)pbVar8,"AAA",3);
                  if (iVar4 == 0) {
                    puVar5 = (undefined1 *)((int)register0x00000010 + -4);
                    FUN_00409808();
                    param_3 = param_4;
                    iVar4 = FUN_004096a4(param_4,extraout_EDX_09,puVar5,*(undefined4 *)(param_4 + 8)
                                         ,*(undefined4 *)(param_4 + 0xc));
                    FUN_00409770(*(undefined4 **)(&DAT_0047f574 + iVar4 * 4),extraout_EDX_10,
                                 extraout_ECX_09,(int)param_3);
                    local_8 = local_8 + 2;
                  }
                  else {
                    param_3 = param_4;
                    FUN_0040972c((undefined4 *)&local_9,1,extraout_ECX_08,(int)param_4);
                  }
                }
              }
            }
          }
          break;
        case 0x43:
          puVar5 = (undefined1 *)((int)register0x00000010 + -4);
          FUN_004097dc();
          FUN_00409af4(DAT_0047f4fc,extraout_EDX_11,puVar5,param_4);
          param_3 = (undefined1 *)((int)register0x00000010 + -4);
          FUN_00409840();
          if (((local_1a != 0) || (local_1c != 0)) || (local_1e != 0)) {
            puVar5 = param_4;
            FUN_0040972c((undefined4 *)&DAT_0040a264,1,param_3,(int)param_4);
            param_3 = param_4;
            FUN_00409af4(DAT_0047f514,extraout_EDX_12,puVar5,param_4);
          }
          break;
        case 0x44:
          puVar5 = (undefined1 *)((int)register0x00000010 + -4);
          FUN_004097dc();
          if (local_10 - 1U < 2) {
            puVar5 = (undefined1 *)((int)register0x00000010 + -4);
            FUN_00409808();
            param_3 = param_4;
            FUN_00409790((uint)local_16,local_10,puVar5,(int)param_4);
          }
          else if (local_10 == 3) {
            param_3 = param_4;
            iVar4 = FUN_004096a4(param_4,extraout_EDX_02,puVar5,*(undefined4 *)(param_4 + 8),
                                 *(undefined4 *)(param_4 + 0xc));
            FUN_00409770(*(undefined4 **)(&DAT_0047f574 + iVar4 * 4),extraout_EDX_03,extraout_ECX,
                         (int)param_3);
          }
          else if (local_10 == 4) {
            param_3 = param_4;
            iVar4 = FUN_004096a4(param_4,extraout_EDX_02,puVar5,*(undefined4 *)(param_4 + 8),
                                 *(undefined4 *)(param_4 + 0xc));
            FUN_00409770(*(undefined4 **)(&DAT_0047f590 + iVar4 * 4),extraout_EDX_04,extraout_ECX_00
                         ,(int)param_3);
          }
          else if (local_10 == 5) {
            param_3 = param_4;
            FUN_00409af4(DAT_0047f4fc,extraout_EDX_02,puVar5,param_4);
          }
          else {
            param_3 = param_4;
            FUN_00409af4(DAT_0047f500,extraout_EDX_02,puVar5,param_4);
          }
          break;
        case 0x45:
          FUN_004097dc();
          puVar9 = (undefined1 *)((int)register0x00000010 + -4);
          FUN_00409808();
          puVar5 = (undefined1 *)((int)register0x00000010 + -4);
          param_3 = param_4;
          FUN_004099ec(local_10,(int *)&local_2c,puVar9,(int)register0x00000010 + -4);
          FUN_00409770(local_2c,extraout_EDX_00,puVar5,(int)param_3);
          break;
        case 0x47:
          FUN_004097dc();
          puVar9 = (undefined1 *)((int)register0x00000010 + -4);
          FUN_00409808();
          puVar5 = (undefined1 *)((int)register0x00000010 + -4);
          param_3 = param_4;
          FUN_00409880(local_10,(int *)&local_28,puVar9,(int)register0x00000010 + -4);
          FUN_00409770(local_28,extraout_EDX,puVar5,(int)param_3);
          break;
        case 0x48:
          FUN_004097dc();
          puVar5 = (undefined1 *)((int)register0x00000010 + -4);
          FUN_00409840();
          local_23 = 0;
          pbVar7 = local_8;
          while (bVar1 = *pbVar7, bVar1 != 0) {
            if (((byte)(&DAT_0047d160)[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0) {
              bVar1 = *pbVar7;
              if (bVar1 < 0x49) {
                if (bVar1 == 0x48) break;
                if ((bVar1 == 0x22) || (bVar1 == 0x27)) {
                  local_23 = local_23 ^ 1;
                }
                else if (bVar1 == 0x41) goto LAB_00409e47;
              }
              else if (bVar1 == 0x61) {
LAB_00409e47:
                if (local_23 == 0) {
                  iVar4 = FUN_00408b58((char *)pbVar7,"AM/PM",5);
                  puVar5 = extraout_ECX_01;
                  if (((iVar4 == 0) ||
                      (iVar4 = FUN_00408b58((char *)pbVar7,"A/P",3), puVar5 = extraout_ECX_02,
                      iVar4 == 0)) ||
                     (iVar4 = FUN_00408b58((char *)pbVar7,"AMPM",4), puVar5 = extraout_ECX_03,
                     iVar4 == 0)) {
                    local_22 = '\x01';
                  }
                  break;
                }
              }
              else if (bVar1 == 0x68) break;
              pbVar7 = pbVar7 + 1;
            }
            else {
              if (pbVar7[1] == 0) break;
              pbVar7 = pbVar7 + 2;
            }
          }
          uVar3 = local_1a;
          if (local_22 != '\0') {
            if (local_1a == 0) {
              uVar3 = 0xc;
            }
            else if (0xc < local_1a) {
              uVar3 = local_1a - 0xc;
            }
          }
          if (2 < local_10) {
            local_10 = 2;
          }
          param_3 = param_4;
          FUN_00409790((uint)uVar3,local_10,puVar5,(int)param_4);
          break;
        case 0x4d:
          FUN_004097dc();
          puVar5 = (undefined1 *)((int)register0x00000010 + -4);
          FUN_00409808();
          if (local_10 - 1U < 2) {
            param_3 = param_4;
            FUN_00409790((uint)local_14,local_10,puVar5,(int)param_4);
          }
          else if (local_10 - 1U == 2) {
            param_3 = param_4;
            FUN_00409770((undefined4 *)(&DAT_0047f514)[local_14],extraout_EDX_01,puVar5,(int)param_4
                        );
          }
          else {
            param_3 = param_4;
            FUN_00409770(*(undefined4 **)(&DAT_0047f544 + (uint)local_14 * 4),extraout_EDX_01,puVar5
                         ,(int)param_4);
          }
          break;
        case 0x4e:
          FUN_004097dc();
          puVar5 = (undefined1 *)((int)register0x00000010 + -4);
          FUN_00409840();
          if (2 < local_10) {
            local_10 = 2;
          }
          param_3 = param_4;
          FUN_00409790((uint)local_1c,local_10,puVar5,(int)param_4);
          break;
        case 0x53:
          FUN_004097dc();
          puVar5 = (undefined1 *)((int)register0x00000010 + -4);
          FUN_00409840();
          if (2 < local_10) {
            local_10 = 2;
          }
          param_3 = param_4;
          FUN_00409790((uint)local_1e,local_10,puVar5,(int)param_4);
          break;
        case 0x54:
          puVar5 = (undefined1 *)((int)register0x00000010 + -4);
          FUN_004097dc();
          if (local_10 == 1) {
            param_3 = param_4;
            FUN_00409af4(DAT_0047f510,extraout_EDX_05,puVar5,param_4);
          }
          else {
            param_3 = param_4;
            FUN_00409af4(DAT_0047f514,extraout_EDX_05,puVar5,param_4);
          }
          break;
        case 0x59:
          FUN_004097dc();
          puVar5 = (undefined1 *)((int)register0x00000010 + -4);
          FUN_00409808();
          if (local_10 < 3) {
            param_3 = param_4;
            FUN_00409790((uint)local_12 % 100,2,100,(int)param_4);
          }
          else {
            param_3 = param_4;
            FUN_00409790((uint)local_12,4,puVar5,(int)param_4);
          }
          break;
        case 0x5a:
          FUN_004097dc();
          puVar5 = (undefined1 *)((int)register0x00000010 + -4);
          FUN_00409840();
          if (3 < local_10) {
            local_10 = 3;
          }
          param_3 = param_4;
          FUN_00409790((uint)local_20,local_10,puVar5,(int)param_4);
        }
      }
      else {
        if (*pbVar7 == 0) break;
        local_8 = local_8 + 2;
        bVar6 = 0x20;
      }
    }
    local_8 = pbVar7;
    *(int *)(param_4 + -0x108) = *(int *)(param_4 + -0x108) + -1;
  }
  *in_FS_OFFSET = uStack_40;
  puStack_38 = &LAB_0040a23c;
  puStack_3c = (undefined1 *)0x40a234;
  FUN_00403bb0((int *)&local_2c,2);
  return;
}

