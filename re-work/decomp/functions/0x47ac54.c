// rea decompile_all
// name: FUN_0047ac54
// address: 0x47ac54
// body: available
// range: 0x47ac54-0x47b11b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x47ac84 (push 0x47b11c followed by fs-segment stack chaining); handler 0x47b11c lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047ac54(uint *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined **ppuVar3;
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
  FUN_00403f1c(local_c,(uint *)&DAT_0047b134);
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
    FUN_00403f1c(local_20,(uint *)&DAT_0047b144);
    if ((bool)uVar5) {
      local_30 = (uint *)0x47ad78;
      FUN_00404014((int)local_8,1,2,(int *)&local_24);
      iVar1 = FUN_0047a3c8(local_24);
      *(undefined4 *)(iVar1 + 0x14) = param_2;
    }
    puVar6 = (uint *)((int)register0x00000010 + -0x28);
    FUN_00404014((int)local_8,3,2,(int *)puVar6);
    FUN_00403f1c(puVar6,(uint *)&DAT_0047b150);
    if ((bool)uVar5) {
      puVar6 = (uint *)((int)register0x00000010 + -0x2c);
      local_30 = (uint *)0x47adc3;
      FUN_00404014((int)local_8,1,2,(int *)puVar6);
      iVar1 = FUN_0047a3c8(puVar6);
      *(undefined4 *)(iVar1 + 0x18) = param_2;
    }
    FUN_00404014((int)local_8,3,2,(int *)&local_30);
    FUN_00403f1c(local_30,(uint *)&DAT_0047b15c);
    if ((bool)uVar5) {
      local_30 = (uint *)0x47ae0e;
      FUN_00404014((int)local_8,1,2,(int *)&local_34);
      iVar1 = FUN_0047a3c8(local_34);
      *(undefined4 *)(iVar1 + 0x1c) = param_2;
    }
    FUN_00404014((int)local_8,3,2,(int *)&local_38);
    FUN_00403f1c(local_38,(uint *)&DAT_0047b168);
    if ((bool)uVar5) {
      local_30 = (uint *)0x47ae59;
      FUN_00404014((int)local_8,1,2,(int *)&local_3c);
      iVar1 = FUN_0047a3c8(local_3c);
      *(undefined4 *)(iVar1 + 0x20) = param_2;
    }
    FUN_00404014((int)local_8,3,2,(int *)&local_40);
    FUN_00403f1c(local_40,(uint *)&DAT_0047b174);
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
      ppuVar3 = (undefined **)FUN_00402df0(puVar2);
      uVar5 = ppuVar3 == &PTR_LAB_0046351c;
      if (!(bool)uVar5) goto LAB_0047b0f4;
    }
    FUN_00404014((int)local_8,3,2,(int *)&local_4c);
    FUN_00403f1c(local_4c,(uint *)&DAT_0047b180);
    if ((bool)uVar5) {
      local_30 = (uint *)0x47af2c;
      FUN_00404014((int)local_8,1,2,(int *)&local_50);
      iVar1 = FUN_0047a3c8(local_50);
      *(undefined4 *)(iVar1 + 0x2c) = param_2;
    }
    FUN_00404014((int)local_8,3,2,(int *)&local_54);
    FUN_00403f1c(local_54,(uint *)&DAT_0047b18c);
    if ((bool)uVar5) {
      local_30 = (uint *)0x47af77;
      FUN_00404014((int)local_8,1,2,(int *)&local_58);
      iVar1 = FUN_0047a3c8(local_58);
      *(undefined4 *)(iVar1 + 0x30) = param_2;
    }
    FUN_00404014((int)local_8,3,2,(int *)&local_5c);
    FUN_00403f1c(local_5c,(uint *)&DAT_0047b198);
    if ((bool)uVar5) {
      local_30 = (uint *)0x47afc2;
      FUN_00404014((int)local_8,1,2,(int *)&local_60);
      iVar1 = FUN_0047a3c8(local_60);
      *(undefined4 *)(iVar1 + 0x34) = param_2;
    }
  }
  FUN_00403f1c(local_8,(uint *)&DAT_0047b1a4);
  if ((bool)uVar5) {
    *(undefined4 *)(*piVar4 + 0xf44) = param_2;
  }
  FUN_00403f1c(local_8,(uint *)&DAT_0047b1b4);
  if ((bool)uVar5) {
    *(undefined4 *)(*piVar4 + 0xf50) = param_2;
  }
  FUN_00403f1c(local_8,(uint *)&DAT_0047b1c4);
  if ((bool)uVar5) {
    *(undefined4 *)(*piVar4 + 0xf54) = param_2;
  }
  FUN_00403f1c(local_8,(uint *)&DAT_0047b1d4);
  if ((bool)uVar5) {
    *(undefined4 *)(*piVar4 + 0xf48) = param_2;
  }
  FUN_00403f1c(local_8,(uint *)&DAT_0047b1e4);
  if ((bool)uVar5) {
    *(undefined4 *)(*piVar4 + 0xf58) = param_2;
  }
  FUN_00403f1c(local_8,(uint *)&DAT_0047b1f4);
  if ((bool)uVar5) {
    *(undefined4 *)(*piVar4 + 0xf30) = param_2;
  }
  FUN_00403f1c(local_8,(uint *)&DAT_0047b204);
  if ((bool)uVar5) {
    *(undefined4 *)(*piVar4 + 0xf38) = param_2;
  }
  FUN_00403f1c(local_8,(uint *)&DAT_0047b214);
  if ((bool)uVar5) {
    *(undefined4 *)(*piVar4 + 0xf3c) = param_2;
  }
  FUN_00403f1c(local_8,(uint *)&DAT_0047b224);
  if ((bool)uVar5) {
    *(undefined4 *)(*piVar4 + 0xf40) = param_2;
  }
  FUN_00403f1c(local_8,(uint *)&DAT_0047b234);
  if ((bool)uVar5) {
    *(undefined4 *)(*(int *)(*piVar4 + 0x370) + 0x7070) = param_2;
  }
  FUN_00403f1c(local_8,(uint *)&DAT_0047b244);
  if ((bool)uVar5) {
    *(undefined4 *)(*(int *)(*piVar4 + 0x370) + 0x7084) = param_2;
  }
  FUN_00403f1c(local_8,(uint *)&DAT_0047b254);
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

