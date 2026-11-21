// rea decompile_all
// name: FUN_004500a0
// address: 0x4500a0
// body: available
// range: 0x4500a0-0x4500cc inclusive
// range: 0x4500e5-0x4505f8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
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

