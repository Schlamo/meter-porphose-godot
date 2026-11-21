// rea decompile_all
// name: FUN_00404fdc
// address: 0x404fdc
// body: available
// range: 0x404fdc-0x405065 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x405005 (push 0x405066 followed by fs-segment stack chaining); handler 0x405066 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00404fdc(short *param_1,_union_2683 *param_2)

{
  ushort uVar1;
  undefined4 unaff_ESI;
  undefined4 *in_FS_OFFSET;
  byte bVar2;
  byte bVar3;
  byte in_AF;
  byte bVar4;
  byte bVar5;
  byte in_TF;
  byte in_IF;
  byte bVar6;
  byte bVar7;
  byte in_NT;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  _union_2683 local_24;
  undefined4 local_10;
  _union_2683 *local_c;
  undefined4 local_8;
  
  bVar6 = 0;
  uStack_30 = (undefined1 *)((int)register0x00000010 + -4);
  uStack_2c = (undefined2)unaff_ESI;
  uStack_2a = (undefined2)((uint)unaff_ESI >> 0x10);
  local_24._0_4_ = 0;
  local_24.decVal.Hi32 = 0;
  local_24._8_4_ = 0;
  local_24._12_4_ = 0;
  uStack_34 = 0x5066;
  uStack_32 = 0x40;
  uStack_38 = (undefined2)*in_FS_OFFSET;
  uStack_36 = (undefined2)((uint)*in_FS_OFFSET >> 0x10);
  *in_FS_OFFSET = &uStack_38;
  local_c = (_union_2683 *)&param_2->n2;
  local_8 = param_1;
  if (*param_1 == 0x101) {
    uStack_30 = (undefined1 *)((int)register0x00000010 + -4);
    (*DAT_0047f3e8)(param_1);
  }
  uVar1 = (param_2->n2).vt;
  bVar2 = uVar1 < 0x101;
  bVar7 = SBORROW2(uVar1,0x101);
  uVar1 = uVar1 - 0x101;
  bVar5 = (short)uVar1 < 0;
  bVar4 = uVar1 == 0;
  bVar3 = (POPCOUNT(uVar1 & 0xff) & 1U) == 0;
  if ((bool)bVar4) {
    FUN_004049fc((VARIANT *)&local_24.n2,(VARIANTARG *)&param_2->n2);
    (*DAT_0047f3e8)(&local_24);
    local_c = &local_24;
  }
  FUN_00405078((VARIANTARG *)param_1,(VARIANTARG *)&local_c->n2);
  local_10 = CONCAT22(uStack_38,
                      (ushort)(in_NT & 1) * 0x4000 | (ushort)(bVar7 & 1) * 0x800 |
                      (ushort)(bVar6 & 1) * 0x400 | (ushort)(in_IF & 1) * 0x200 |
                      (ushort)(in_TF & 1) * 0x100 | (ushort)(bVar5 & 1) * 0x80 |
                      (ushort)(bVar4 & 1) * 0x40 | (ushort)(in_AF & 1) * 0x10 |
                      (ushort)(bVar3 & 1) * 4 | (ushort)(bVar2 & 1));
  *in_FS_OFFSET = CONCAT22(uStack_34,uStack_36);
  uStack_30._2_2_ = 0x506d;
  uStack_2c = 0x40;
  uStack_32 = 0x5065;
  uStack_30._0_2_ = 0x40;
  FUN_00405188((VARIANTARG *)&local_24.n2);
  return;
}

