// rea decompile_all
// name: FUN_00413d98
// address: 0x413d98
// body: available
// range: 0x413d98-0x413df4 inclusive
// range: 0x413e39-0x414023 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x413dc4 (push 0x414024 followed by fs-segment stack chaining); handler 0x414024 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00413d98(int *param_1,int *param_2,undefined4 *param_3)

{
  byte *pbVar1;
  undefined1 *puVar2;
  byte bVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined4 *extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  undefined4 extraout_ECX_03;
  int *extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined1 *puVar7;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined1 *puStack_34;
  int local_2c;
  undefined4 *local_28;
  LPCSTR local_24;
  byte *local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 *local_10;
  int *local_c;
  undefined4 local_8;
  
  puStack_34 = (undefined1 *)((int)register0x00000010 + -4);
  puVar7 = (undefined1 *)((int)register0x00000010 + -4);
  local_2c = 0;
  local_28 = (undefined4 *)0x0;
  local_24 = (LPCSTR)0x0;
  local_20 = (byte *)0x0;
  local_1c = 0;
  puStack_38 = &LAB_00414024;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  puVar2 = (undefined1 *)((int)register0x00000010 + -4);
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  if (param_3[2] == 0) {
    FUN_004128e0((undefined4 *)PTR_PTR_0047e0a4);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
    puVar2 = puStack_34;
  }
  puStack_34 = puVar2;
  pbVar1 = *(byte **)*local_10;
  switch((uint)*pbVar1) {
  case 1:
    cVar4 = FUN_00412d48((int)local_8,param_2,(uint)param_3);
    if (cVar4 == '\a') {
      FUN_00413628((int)local_8,&local_1c,extraout_ECX_00);
      FUN_00413b18(local_c,local_10,local_1c);
    }
    else {
      iVar6 = FUN_00413728((int)local_8,extraout_EDX_00,extraout_ECX_00);
      FUN_0040d278(local_c,local_10,iVar6);
    }
    break;
  case 2:
    bVar3 = FUN_00412e00((int)local_8,param_2,(uint)param_3);
    FUN_0040d278(local_c,local_10,(uint)bVar3);
    break;
  case 3:
    FUN_00413628((int)local_8,(int *)&local_20,(uint)param_3);
    iVar6 = FUN_00412910((char *)pbVar1,local_20);
    FUN_0040d278(local_c,local_10,iVar6);
    break;
  case 4:
    FUN_0041351c((int)local_8,param_2,(uint)param_3);
    FUN_0040d678(local_c,local_10);
    break;
  case 5:
  case 10:
  case 0xb:
    FUN_00414460((int)local_8,(int *)&local_24,(uint)param_3);
    FUN_0040d5d4(local_c,local_10,local_24);
    break;
  case 6:
    iVar6 = FUN_00414344((int)local_8,(int)pbVar1);
    FUN_0040d278(local_c,local_10,iVar6);
    break;
  case 7:
    cVar4 = FUN_00412d48((int)local_8,param_2,(uint)param_3);
    if (cVar4 == '\r') {
      FUN_00414508((int)local_8,extraout_EDX_01,extraout_ECX_01);
      FUN_0040d278(local_c,local_10,0);
    }
    else if (cVar4 == '\x0e') {
      FUN_00414508((int)local_8,extraout_EDX_01,extraout_ECX_01);
      piVar5 = (int *)FUN_0040d204(local_c,local_10);
      FUN_00412e84((int)local_8,piVar5);
    }
    else {
      FUN_00413628((int)local_8,(int *)&local_28,extraout_ECX_01);
      FUN_00413b60((int)local_c,(int)local_10,local_28,(int)puVar7);
    }
    break;
  case 8:
    cVar4 = FUN_00412d48((int)local_8,param_2,(uint)param_3);
    if (cVar4 == '\r') {
      FUN_00414508((int)local_8,extraout_EDX_02,extraout_ECX_02);
      FUN_0040d7e4(local_c,(int)local_10,(undefined4 *)&DAT_0047d358);
    }
    else {
      FUN_00413628((int)local_8,&local_2c,extraout_ECX_02);
      local_18 = (**(code **)(*local_8 + 0x18))(local_8,local_8[6],local_2c);
      local_14 = local_8[6];
      if (local_18 != 0) {
        FUN_0040d7e4(local_c,(int)local_10,&local_18);
      }
    }
    break;
  case 0xc:
    FUN_00413ba0((uint)*pbVar1,param_2,param_3,(int)register0x00000010 + -4);
    break;
  case 0x10:
    iVar6 = FUN_00413794((int)local_8,param_2,(uint)param_3);
    FUN_0040d844(local_c,(int)local_10,extraout_ECX_03,iVar6,extraout_EDX_03);
  }
  *in_FS_OFFSET = uStack_3c;
  puStack_34 = &LAB_0041402b;
  puStack_38 = (undefined1 *)0x414023;
  FUN_00403bb0(&local_2c,5);
  return;
}

