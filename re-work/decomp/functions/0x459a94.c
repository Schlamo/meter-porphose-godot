// rea decompile_all
// name: FUN_00459a94
// address: 0x459a94
// body: available
// range: 0x459a94-0x459cc2 inclusive
// range: 0x459cf7-0x459d0c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x459ab2 (push 0x459d0d followed by fs-segment stack chaining); handler 0x459d0d lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x459c7f (push 0x459cc3 followed by fs-segment stack chaining); handler 0x459cc3 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00459a94(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_138;
  undefined **ppuVar7;
  undefined4 uStack_12c;
  undefined1 *puStack_128;
  undefined1 *puStack_124;
  byte local_118 [256];
  byte *local_18;
  undefined1 local_14;
  undefined *local_10;
  undefined2 local_a;
  undefined4 local_8;
  
  puStack_124 = local_118 + 0x114;
  local_10 = (undefined *)0x0;
  puStack_128 = &LAB_00459d0d;
  uStack_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_12c;
  local_8 = param_1;
  FUN_0042d704();
  if ((*(byte *)(local_8 + 8) & 0x10) == 0) {
    local_a = (undefined2)local_8[0x83];
    uStackY_138 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStackY_138;
    *(ushort *)(local_8 + 0x83) = *(ushort *)(local_8 + 0x83) & 0xfff7;
    FUN_00459640(local_8);
    *in_FS_OFFSET = uStackY_138;
    *(undefined2 *)(local_8 + 0x83) = local_a;
    return;
  }
  FUN_0041989c(*(int **)(local_8[0x7c] + 0x14),'\x01');
  FUN_0041949c(*(int **)(local_8[0x7c] + 0x10),0);
  FUN_00419578(*(int **)(local_8[0x7c] + 0x10),1);
  uStackY_138 = 0x459b23;
  FUN_00419eac((int *)local_8[0x7c],0,0,local_8[0xf],local_8[0xe]);
  FUN_00419578(*(int **)(local_8[0x7c] + 0x10),0);
  FUN_0041949c(*(int **)(local_8[0x7c] + 0x10),0x808080);
  FUN_00419e80((int *)local_8[0x7c],0,0);
  FUN_00419e20((int *)local_8[0x7c],local_8[0xe],local_8[0xf]);
  FUN_00419e80((int *)local_8[0x7c],0,local_8[0xf]);
  FUN_00419e20((int *)local_8[0x7c],local_8[0xe],0);
  ppuVar7 = &local_10;
  FUN_00402df4(*local_8,local_118);
  local_18 = local_118;
  local_14 = 4;
  FUN_00409168(&DAT_00459d24,&local_18,0,(int *)ppuVar7);
  uVar1 = FUN_0041a02c((int *)local_8[0x7c],local_10);
  uVar2 = FUN_0041a048((int *)local_8[0x7c],local_10);
  FUN_0041989c(*(int **)(local_8[0x7c] + 0x14),'\0');
  FUN_00419780(*(int **)(local_8[0x7c] + 0x14),0x8000000f);
  iVar3 = local_8[0xf] >> 1;
  if (iVar3 < 0) {
    iVar3 = iVar3 + (uint)((local_8[0xf] & 1U) != 0);
  }
  iVar6 = (int)uVar2 >> 1;
  if (iVar6 < 0) {
    iVar6 = iVar6 + (uint)((uVar2 & 1) != 0);
  }
  iVar4 = local_8[0xe] >> 1;
  if (iVar4 < 0) {
    iVar4 = iVar4 + (uint)((local_8[0xe] & 1U) != 0);
  }
  iVar5 = (int)uVar1 >> 1;
  if (iVar5 < 0) {
    iVar5 = iVar5 + (uint)((uVar1 & 1) != 0);
  }
  FUN_00419f5c((int *)local_8[0x7c],iVar4 - iVar5,iVar3 - iVar6,local_10);
  *in_FS_OFFSET = uStack_12c;
  puStack_124 = &LAB_00459d14;
  puStack_128 = (undefined1 *)0x459d0c;
  FUN_00403b8c((int *)&local_10);
  return;
}

