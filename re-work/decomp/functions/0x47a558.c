// rea decompile_all
// name: FUN_0047a558
// address: 0x47a558
// body: available
// range: 0x47a558-0x47aaf8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x47a587 (push 0x47aaf9 followed by fs-segment stack chaining); handler 0x47aaf9 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047a558(uint *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined **ppuVar2;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  byte *unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar3;
  uint *local_70;
  uint *local_6c;
  uint *local_68;
  uint *local_64;
  uint *local_60;
  uint *local_5c;
  byte *local_58;
  uint *local_54;
  uint *local_50;
  uint *local_4c;
  uint *local_48;
  uint *local_44;
  uint *local_40;
  uint *local_3c;
  uint *local_38;
  uint *local_34;
  uint *puVar4;
  byte *pbVar5;
  uint *local_28;
  uint *local_24;
  undefined4 local_20;
  undefined4 local_10;
  uint *local_c;
  uint *local_8;
  
  local_10 = (byte *)0xd;
  do {
    local_10 = local_10 + -1;
  } while (local_10 != (byte *)0x0);
  local_20 = (undefined4 *)0x47a576;
  local_8 = param_1;
  FUN_00403fc0((int)param_1);
  local_24 = (uint *)&LAB_0047aaf9;
  local_28 = (uint *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_28;
  uVar3 = 1;
  local_20 = (undefined4 *)((int)register0x00000010 + -4);
  FUN_00404014((int)local_8,1,3,(int *)&local_c);
  FUN_00403f1c(local_c,(uint *)&DAT_0047ab14);
  if ((bool)uVar3) {
    FUN_00402a04((byte *)((int)register0x00000010 + -0x14),&DAT_0047ab18);
    FUN_004029d4((byte *)((int)register0x00000010 + -0x14),(byte *)((int)register0x00000010 + -0x18)
                 ,2);
    FUN_00403db0(&local_10,(byte *)((int)register0x00000010 + -0x14));
    FUN_004085b8(local_10,0,extraout_ECX);
  }
  if ((char)*local_8 == '?') {
    FUN_00404014((int)local_8,2,3,&local_20);
    FUN_00403e58((int *)((int)register0x00000010 + -0x1c),(undefined4 *)&DAT_0047ab24,local_20);
    iVar1 = FUN_004085b8(unaff_EDI,0,extraout_ECX_00);
    FUN_00402b64(iVar1 + 1);
  }
  if ((char)*local_8 == '$') {
    uVar3 = 0;
    FUN_00404014((int)local_8,3,2,(int *)&local_24);
    FUN_00403f1c(local_24,(uint *)&DAT_0047ab30);
    if ((bool)uVar3) {
      local_34 = (uint *)0x47a68c;
      FUN_00404014((int)local_8,1,2,(int *)&local_28);
      FUN_0047a3c8(local_28);
    }
    uVar3 = *(char *)((int)local_8 + 1) == 'P';
    if (!(bool)uVar3) {
      FUN_00402a04((byte *)((int)register0x00000010 + -0x14),&DAT_0047ab18);
      FUN_004029d4((byte *)((int)register0x00000010 + -0x14),
                   (byte *)((int)register0x00000010 + -0x18),2);
      pbVar5 = (byte *)0x47a6da;
      FUN_00403db0((int *)((int)register0x00000010 + -0x2c),
                   (byte *)((int)register0x00000010 + -0x14));
      iVar1 = FUN_004085b8(pbVar5,0,extraout_ECX_01);
      uVar3 = false;
      if (*(int *)(*(int *)(param_4 + -4) + 0xf5c + iVar1 * 4) == 0) goto LAB_0047aad1;
    }
    puVar4 = (uint *)0x47a70a;
    FUN_00404014((int)local_8,3,2,(int *)((int)register0x00000010 + -0x30));
    FUN_00403f1c(puVar4,(uint *)&DAT_0047ab3c);
    if ((bool)uVar3) {
      local_34 = (uint *)0x47a733;
      FUN_00404014((int)local_8,1,2,(int *)&local_34);
      FUN_0047a3c8(local_34);
    }
    FUN_00404014((int)local_8,3,2,(int *)&local_38);
    FUN_00403f1c(local_38,(uint *)&DAT_0047ab48);
    if ((bool)uVar3) {
      local_34 = (uint *)0x47a77e;
      FUN_00404014((int)local_8,1,2,(int *)&local_3c);
      FUN_0047a3c8(local_3c);
    }
    FUN_00404014((int)local_8,3,2,(int *)&local_40);
    FUN_00403f1c(local_40,(uint *)&DAT_0047ab54);
    if ((bool)uVar3) {
      local_34 = (uint *)0x47a7c9;
      FUN_00404014((int)local_8,1,2,(int *)&local_44);
      FUN_0047a3c8(local_44);
    }
    FUN_00404014((int)local_8,3,2,(int *)&local_48);
    FUN_00403f1c(local_48,(uint *)&DAT_0047ab60);
    if ((bool)uVar3) {
      local_34 = (uint *)0x47a814;
      FUN_00404014((int)local_8,1,2,(int *)&local_4c);
      FUN_0047a3c8(local_4c);
    }
    FUN_00404014((int)local_8,3,2,(int *)&local_50);
    FUN_00403f1c(local_50,(uint *)&DAT_0047ab6c);
    if ((bool)uVar3) {
      local_34 = (uint *)0x47a85f;
      FUN_00404014((int)local_8,1,2,(int *)&local_54);
      FUN_0047a3c8(local_54);
    }
    uVar3 = *(char *)((int)local_8 + 1) == 'P';
    if (!(bool)uVar3) {
      FUN_00402a04((byte *)((int)register0x00000010 + -0x14),&DAT_0047ab18);
      FUN_004029d4((byte *)((int)register0x00000010 + -0x14),
                   (byte *)((int)register0x00000010 + -0x18),2);
      FUN_00403db0((int *)&local_58,(byte *)((int)register0x00000010 + -0x14));
      iVar1 = FUN_004085b8(local_58,0,extraout_ECX_02);
      ppuVar2 = (undefined **)
                FUN_00402df0(*(undefined4 **)(*(int *)(param_4 + -4) + 0xf5c + iVar1 * 4));
      uVar3 = ppuVar2 == &PTR_LAB_0046351c;
      if (!(bool)uVar3) goto LAB_0047aad1;
    }
    FUN_00404014((int)local_8,3,2,(int *)&local_5c);
    FUN_00403f1c(local_5c,(uint *)&DAT_0047ab78);
    if ((bool)uVar3) {
      local_34 = (uint *)0x47a909;
      FUN_00404014((int)local_8,1,2,(int *)&local_60);
      FUN_0047a3c8(local_60);
    }
    FUN_00404014((int)local_8,3,2,(int *)&local_64);
    FUN_00403f1c(local_64,(uint *)&DAT_0047ab84);
    if ((bool)uVar3) {
      local_34 = (uint *)0x47a954;
      FUN_00404014((int)local_8,1,2,(int *)&local_68);
      FUN_0047a3c8(local_68);
    }
    FUN_00404014((int)local_8,3,2,(int *)&local_6c);
    FUN_00403f1c(local_6c,(uint *)&DAT_0047ab90);
    if ((bool)uVar3) {
      local_34 = (uint *)0x47a99f;
      FUN_00404014((int)local_8,1,2,(int *)&local_70);
      FUN_0047a3c8(local_70);
    }
  }
  FUN_00403f1c(local_8,(uint *)&DAT_0047ab9c);
  FUN_00403f1c(local_8,(uint *)&DAT_0047abac);
  FUN_00403f1c(local_8,(uint *)&DAT_0047abbc);
  FUN_00403f1c(local_8,(uint *)&DAT_0047abcc);
  FUN_00403f1c(local_8,(uint *)&DAT_0047abdc);
  FUN_00403f1c(local_8,(uint *)&DAT_0047abec);
  FUN_00403f1c(local_8,(uint *)&DAT_0047abfc);
  FUN_00403f1c(local_8,(uint *)&DAT_0047ac0c);
  FUN_00403f1c(local_8,(uint *)&DAT_0047ac1c);
  FUN_00403f1c(local_8,(uint *)&DAT_0047ac2c);
  FUN_00403f1c(local_8,(uint *)&DAT_0047ac3c);
  FUN_00403f1c(local_8,(uint *)&DAT_0047ac4c);
LAB_0047aad1:
  *in_FS_OFFSET = local_28;
  local_20 = (undefined4 *)&LAB_0047ab00;
  local_24 = (uint *)0x47aaeb;
  FUN_00403bb0((int *)&local_70,0x16);
  local_24 = (uint *)0x47aaf8;
  FUN_00403bb0(&local_10,3);
  return;
}

