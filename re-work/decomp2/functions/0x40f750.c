// rea decompile_all
// name: FUN_0040f750
// address: 0x40f750
// body: available
// range: 0x40f750-0x40f832 inclusive
// range: 0x40f857-0x40f860 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x40f7ab (push 0x40f850 followed by fs-segment stack chaining); handler 0x40f850 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x40f7d2 (push 0x40f833 followed by fs-segment stack chaining); handler 0x40f833 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0040f750(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  
  puStack_20 = (undefined1 *)0x40f768;
  uVar1 = FUN_00402df0(param_1);
  puStack_20 = (undefined1 *)0x40f771;
  uVar2 = FUN_00402df0(param_2);
  if (uVar1 == uVar2) {
    puStack_20 = (undefined1 *)0x40f780;
    uVar1 = FUN_004105e4((int)param_1);
    puStack_20 = (undefined1 *)0x40f789;
    uVar2 = FUN_004105e4((int)param_2);
    if (uVar1 == uVar2) {
      puStack_20 = (undefined1 *)0x40f79d;
      piVar3 = (int *)FUN_00402e78((int *)&LAB_0040e6a8,'\x01',extraout_ECX);
      puStack_24 = &LAB_0040f850;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      puStack_2c = (undefined1 *)0x40f7b8;
      puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
      FUN_0040f6f8((int)piVar3,(int)param_1);
      puStack_2c = (undefined1 *)0x40f7c4;
      piVar4 = (int *)FUN_00402e78((int *)&LAB_0040e6a8,'\x01',extraout_ECX_00);
      puStack_30 = &LAB_0040f833;
      uStack_34 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_34;
      puStack_2c = (undefined1 *)((int)register0x00000010 + -4);
      FUN_0040f6f8((int)piVar4,(int)param_2);
      iVar5 = FUN_00411b1c(piVar3);
      iVar6 = FUN_00411b1c(piVar4);
      if (iVar5 == iVar6) {
        uVar1 = FUN_00411b1c(piVar3);
        FUN_004082c8((int *)piVar3[1],(int *)piVar4[1],uVar1);
      }
      *in_FS_OFFSET = uStack_34;
      puStack_2c = &LAB_0040f83a;
      puStack_30 = (undefined1 *)0x40f832;
      uVar7 = FUN_00402ea8(piVar4);
      return uVar7;
    }
  }
  return uVar2 & 0xffffff00;
}

