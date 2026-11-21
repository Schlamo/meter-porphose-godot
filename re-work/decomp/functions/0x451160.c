// rea decompile_all
// name: FUN_00451160
// address: 0x451160
// body: available
// range: 0x451160-0x4514e4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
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

