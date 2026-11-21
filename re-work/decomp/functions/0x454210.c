// rea decompile_all
// name: FUN_00454210
// address: 0x454210
// body: available
// range: 0x454210-0x4542ff inclusive
// range: 0x454327-0x45433e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x45422c (push 0x45433f followed by fs-segment stack chaining); handler 0x45433f lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x45426d (push 0x454300 followed by fs-segment stack chaining); handler 0x454300 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00454210(int *param_1,uint param_2)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  undefined4 uStack_30;
  undefined1 *puStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  int local_14;
  undefined4 local_10;
  int *local_c;
  undefined4 local_8;
  
  puStack_1c = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0;
  puStack_20 = &LAB_0045433f;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_28 = (undefined1 *)0x45423a;
  local_8 = param_1;
  FUN_00453b24((int)param_1,&local_14);
  if (local_14 == 0) {
    *in_FS_OFFSET = uStack_24;
    puStack_1c = &LAB_00454346;
    puStack_20 = (undefined1 *)0x45433e;
    FUN_004059ec(&local_14);
    return;
  }
  puStack_28 = (undefined1 *)0x454250;
  local_10 = FUN_00455600(local_8,0,0);
  puStack_28 = (undefined1 *)0x45425f;
  local_c = FUN_00447c1c((int *)&LAB_00446764,'\x01',extraout_ECX);
  puStack_2c = &LAB_00454300;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_28 = (undefined1 *)((int)register0x00000010 + -4);
  uVar2 = FUN_00418acc(param_2);
  FUN_00448a2c((int)local_c,1,1,8);
  uVar3 = FUN_00407164(uVar2);
  uVar5 = (undefined1)uVar3;
  uVar2 = FUN_00407160(uVar2);
  uVar1 = FUN_0040715c();
  uVar2 = FUN_00446924(uVar1,(char)uVar2,uVar5);
  local_c[0x23] = uVar2;
  FUN_00448b04((int)local_c);
  FUN_004482f0((int)local_c,0,0,0);
  piVar4 = (int *)FUN_004555b8((int)local_8);
  FUN_00419d38(piVar4,0,0,local_c);
  FUN_00453a0c(piVar4);
  *in_FS_OFFSET = uStack_30;
  puStack_28 = &DAT_00454307;
  puStack_2c = (undefined1 *)0x4542ff;
  FUN_00402ea8(local_c);
  return;
}

