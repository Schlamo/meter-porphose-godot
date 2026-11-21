// rea decompile_all
// name: FUN_0040b814
// address: 0x40b814
// body: available
// range: 0x40b814-0x40bade inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x40b82f (push 0x40badf followed by fs-segment stack chaining); handler 0x40badf lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040b814(void)

{
  LCID LVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  int extraout_ECX_06;
  int extraout_ECX_07;
  int extraout_ECX_08;
  undefined4 extraout_ECX_09;
  byte *unaff_EBX;
  undefined4 *in_FS_OFFSET;
  byte *local_44;
  byte *local_40;
  byte *local_3c;
  char *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  byte *pbVar5;
  byte *local_1c;
  byte *local_18;
  undefined4 *local_14;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_14 = (undefined4 *)((int)register0x00000010 + -4);
  iVar4 = 8;
  do {
    local_8 = (undefined4 *)0x0;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  local_18 = &LAB_0040badf;
  local_1c = (byte *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_1c;
  FUN_0040b75c();
  FUN_0040a3f0();
  if (DAT_0047f5b8 != '\0') {
    FUN_0040a5c8();
  }
  LVar1 = GetThreadLocale();
  local_24 = (undefined4 *)0x40b863;
  FUN_0040a340(LVar1,0x14,(undefined4 *)0x0,(int *)&local_14);
  FUN_00403be0((int *)&DAT_0047f4f0,local_14);
  local_24 = (undefined4 *)0x40b885;
  FUN_0040a340(LVar1,0x1b,(undefined4 *)&DAT_0040baf4,(int *)&local_18);
  uVar2 = FUN_004085b8(local_18,0,extraout_ECX);
  DAT_0047f4f4 = (undefined1)uVar2;
  local_24 = (undefined4 *)0x40b8a9;
  FUN_0040a340(LVar1,0x1c,(undefined4 *)&DAT_0040baf4,(int *)&local_1c);
  uVar2 = FUN_004085b8(local_1c,0,extraout_ECX_00);
  DAT_0047f4f5 = (undefined1)uVar2;
  uVar3 = FUN_0040a38c(LVar1,0xf,CONCAT31((int3)((uint)extraout_ECX_01 >> 8),0x2c));
  DAT_0047f4f6 = (undefined1)uVar3;
  uVar3 = FUN_0040a38c(LVar1,0xe,CONCAT31((int3)((uint)extraout_ECX_02 >> 8),0x2e));
  DAT_0047f4f7 = (undefined1)uVar3;
  pbVar5 = (byte *)((int)register0x00000010 + -0x20);
  local_24 = (undefined4 *)0x40b8f3;
  FUN_0040a340(LVar1,0x19,(undefined4 *)&DAT_0040baf4,(int *)pbVar5);
  uVar2 = FUN_004085b8(pbVar5,0,extraout_ECX_03);
  DAT_0047f4f8 = (undefined1)uVar2;
  uVar3 = FUN_0040a38c(LVar1,0x1d,CONCAT31((int3)((uint)extraout_ECX_04 >> 8),0x2f));
  DAT_0047f4f9 = (undefined1)uVar3;
  local_24 = (undefined4 *)0x40b92a;
  FUN_0040a340(LVar1,0x1f,(undefined4 *)"m/d/yy",(int *)&local_28);
  FUN_0040a678(local_28,&local_24);
  FUN_00403be0(&DAT_0047f4fc,local_24);
  local_24 = (undefined4 *)0x40b957;
  FUN_0040a340(LVar1,0x20,(undefined4 *)"mmmm d, yyyy",(int *)&local_30);
  FUN_0040a678(local_30,(int *)&local_2c);
  FUN_00403be0(&DAT_0047f500,local_2c);
  uVar3 = FUN_0040a38c(LVar1,0x1e,CONCAT31((int3)((uint)extraout_ECX_05 >> 8),0x3a));
  DAT_0047f504 = (undefined1)uVar3;
  local_24 = (undefined4 *)0x40b997;
  FUN_0040a340(LVar1,0x28,(undefined4 *)&DAT_0040bb28,(int *)&local_34);
  FUN_00403be0(&DAT_0047f508,local_34);
  local_24 = (undefined4 *)0x40b9b9;
  FUN_0040a340(LVar1,0x29,(undefined4 *)&DAT_0040bb34,(int *)&local_38);
  FUN_00403be0(&DAT_0047f50c,(undefined4 *)local_38);
  FUN_00403b8c((int *)&local_c);
  FUN_00403b8c((int *)((int)register0x00000010 + -0x10));
  local_24 = (undefined4 *)0x40b9eb;
  FUN_0040a340(LVar1,0x25,(undefined4 *)&DAT_0040baf4,(int *)&local_3c);
  iVar4 = FUN_004085b8(local_3c,0,extraout_ECX_06);
  if (iVar4 == 0) {
    FUN_00403c24((int *)&local_8,0x40bb40);
  }
  else {
    FUN_00403c24((int *)&local_8,0x40bb4c);
  }
  local_24 = (undefined4 *)0x40ba2a;
  FUN_0040a340(LVar1,0x23,(undefined4 *)&DAT_0040baf4,(int *)&local_40);
  iVar4 = FUN_004085b8(local_40,0,extraout_ECX_07);
  if (iVar4 == 0) {
    local_24 = (undefined4 *)0x40ba4d;
    FUN_0040a340(LVar1,0x1005,(undefined4 *)&DAT_0040baf4,(int *)&local_44);
    iVar4 = FUN_004085b8(local_44,0,extraout_ECX_08);
    if (iVar4 == 0) {
      FUN_00403c24((int *)((int)register0x00000010 + -0x10),0x40bb58);
    }
    else {
      FUN_00403c24((int *)&local_c,0x40bb68);
    }
  }
  local_24 = local_8;
  local_28 = (undefined4 *)&DAT_0040bb78;
  local_30 = (undefined4 *)0x40ba94;
  FUN_00403ecc(&DAT_0047f510,4);
  local_30 = local_c;
  local_34 = local_8;
  local_38 = ":mm:ss";
  local_40 = (byte *)0x40bab1;
  local_3c = unaff_EBX;
  FUN_00403ecc(&DAT_0047f514,4);
  local_40 = (byte *)0x40babf;
  uVar3 = FUN_0040a38c(LVar1,0xc,CONCAT31((int3)((uint)extraout_ECX_09 >> 8),0x2c));
  DAT_0047f5f4 = (undefined1)uVar3;
  *in_FS_OFFSET = local_3c;
  local_34 = (undefined4 *)&LAB_0040bae6;
  local_38 = (char *)0x40bade;
  FUN_00403bb0((int *)&local_44,0x10);
  return;
}

