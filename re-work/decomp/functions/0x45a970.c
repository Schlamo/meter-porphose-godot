// rea decompile_all
// name: FUN_0045a970
// address: 0x45a970
// body: available
// range: 0x45a970-0x45adfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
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

