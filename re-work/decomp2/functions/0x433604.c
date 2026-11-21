// rea decompile_all
// name: FUN_00433604
// address: 0x433604
// body: available
// range: 0x433604-0x4337ec inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x433620 (push 0x4337ed followed by fs-segment stack chaining); handler 0x4337ed lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00433604(ushort param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 uStack_8;
  
  puStack_1c = (undefined1 *)((int)register0x00000010 + -4);
  local_c = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  uVar1 = (uint)param_1;
  uStack_8 = uVar1 << 0x10;
  uVar2 = uStack_8;
  puStack_20 = &LAB_004337ed;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  uStack_8._2_1_ = (byte)param_1;
  uVar3 = uVar1 & 0xff;
  uStack_8 = uVar2;
  if (uStack_8._2_1_ < 0x2d) {
    if (uVar3 - 8 < 2) {
      puStack_1c = (undefined1 *)((int)register0x00000010 + -4);
      FUN_00403c24((int *)&local_c,*(int *)(&DAT_0047d7a8 + (uVar1 & 0xff) * 4));
      goto LAB_00433779;
    }
    if (uVar3 == 0xd) {
      puStack_1c = (undefined1 *)((int)register0x00000010 + -4);
      FUN_00403c24((int *)&local_c,DAT_0047d7d4);
      goto LAB_00433779;
    }
    if (uVar3 == 0x1b) {
      puStack_1c = (undefined1 *)((int)register0x00000010 + -4);
      FUN_00403c24((int *)&local_c,DAT_0047d7d0);
      goto LAB_00433779;
    }
    if (uVar3 - 0x20 < 9) {
      bVar4 = uStack_8._2_1_ + 4;
      puStack_1c = (undefined1 *)((int)register0x00000010 + -4);
      FUN_00403c24((int *)&local_c,*(int *)(&DAT_0047d748 + (uint)bVar4 * 4));
      goto LAB_00433779;
    }
  }
  else if (uStack_8._2_1_ < 0x41) {
    if (uVar3 - 0x2d < 2) {
      bVar4 = uStack_8._2_1_ + 0xd;
      puStack_1c = (undefined1 *)((int)register0x00000010 + -4);
      FUN_00403c24((int *)&local_c,(int)(&PTR_s_crHandPoint_0047d714)[bVar4]);
      goto LAB_00433779;
    }
    if (uVar3 - 0x30 < 10) {
      puStack_1c = (undefined1 *)((int)register0x00000010 + -4);
      FUN_00403d34((int *)&local_c,uVar1 & 0xff);
      goto LAB_00433779;
    }
  }
  else {
    if (uVar3 - 0x41 < 0x1a) {
      FUN_00403d34((int *)&local_c,uVar1 & 0xff);
      goto LAB_00433779;
    }
    if (uVar3 - 0x60 < 10) {
      puStack_1c = (undefined1 *)((int)register0x00000010 + -4);
      FUN_00403d34((int *)&local_c,(uVar1 & 0xff) - 0x30);
      goto LAB_00433779;
    }
    if (uVar3 - 0x70 < 0x18) {
      puStack_1c = (undefined1 *)((int)register0x00000010 + -4);
      FUN_004084dc((uVar1 & 0xff) - 0x6f,(int *)&local_10);
      FUN_00403e58((int *)&local_c,(undefined4 *)&DAT_00433804,local_10);
      goto LAB_00433779;
    }
  }
  puStack_1c = (undefined1 *)((int)register0x00000010 + -4);
  FUN_004335b0(param_1,(int *)&local_c);
LAB_00433779:
  if (local_c == (undefined4 *)0x0) {
    FUN_00403b8c(param_2);
  }
  else {
    FUN_00403b8c(param_2);
    if ((uStack_8 & 0x20000000) != 0) {
      FUN_00403e14(param_2,DAT_0047d804);
    }
    if ((uStack_8 & 0x40000000) != 0) {
      FUN_00403e14(param_2,DAT_0047d808);
    }
    if ((uStack_8 & 0x80000000) != 0) {
      FUN_00403e14(param_2,DAT_0047d80c);
    }
    FUN_00403e14(param_2,local_c);
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &LAB_004337f4;
  puStack_20 = (undefined1 *)0x4337ec;
  FUN_00403bb0((int *)&local_10,2);
  return;
}

