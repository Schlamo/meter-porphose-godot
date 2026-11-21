// rea decompile_all
// name: FUN_00462dc4
// address: 0x462dc4
// body: available
// range: 0x462dc4-0x462fd2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x462df5 (push 0x462fd3 followed by fs-segment stack chaining); handler 0x462fd3 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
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

