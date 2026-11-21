// rea decompile_all
// name: FUN_00428a14
// address: 0x428a14
// body: available
// range: 0x428a14-0x428afa inclusive
// range: 0x428b4c-0x428b52 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x428a55 (push 0x428afb followed by fs-segment stack chaining); handler 0x428afb lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00428a14(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar5;
  undefined4 extraout_ECX_03;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar6;
  undefined4 extraout_EDX_02;
  undefined3 uVar7;
  int iVar8;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  
  puStack_20 = (undefined1 *)0x428a2b;
  iVar1 = FUN_00428da8((int)param_1);
  if (iVar1 == 0) {
    return;
  }
  puStack_20 = (undefined1 *)0x428a3f;
  piVar2 = (int *)FUN_00402e78((int *)&PTR_LAB_0040df80,'\x01',extraout_ECX);
  puStack_20 = (undefined1 *)0x428a4a;
  FUN_00428910((int)param_1);
  puStack_24 = &LAB_00428afb;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  iVar1 = FUN_00428da8((int)param_1);
  uVar5 = extraout_ECX_00;
  uVar6 = extraout_EDX;
  if (-1 < iVar1 + -1) {
    iVar8 = 0;
    do {
      iVar3 = FUN_00428d6c((int)param_1,iVar8);
      uVar5 = extraout_ECX_01;
      uVar6 = extraout_EDX_00;
      if ((byte)(*(char *)(iVar3 + 0x4b) - 3U) < 2) {
        iVar3 = FUN_00428d6c((int)param_1,iVar8);
        FUN_0040f884(piVar2,iVar3);
        uVar5 = extraout_ECX_02;
        uVar6 = extraout_EDX_01;
      }
      iVar8 = iVar8 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  FUN_00403084(param_1,uVar6,uVar5);
  *in_FS_OFFSET = uStack_28;
  puStack_20 = &DAT_00428b02;
  while (0 < piVar2[2]) {
    puStack_24 = (undefined1 *)0x428abb;
    piVar4 = (int *)FUN_0040f9e0(piVar2,piVar2[2] + -1);
    uVar7 = (undefined3)((uint)extraout_EDX_02 >> 8);
    if (*(char *)((int)piVar4 + 0x4b) == '\x03') {
      puStack_24 = (undefined1 *)0x428ac8;
      FUN_004253f8(piVar4,CONCAT31(uVar7,4),extraout_ECX_03);
    }
    else {
      puStack_24 = (undefined1 *)0x428ad1;
      FUN_004253f8(piVar4,CONCAT31(uVar7,3),extraout_ECX_03);
    }
    puStack_24 = (undefined1 *)0x428ae0;
    FUN_0040f8d0(piVar2,piVar2[2] + -1);
  }
  puStack_24 = (undefined1 *)0x428af2;
  FUN_00402ea8(piVar2);
  puStack_24 = (undefined1 *)0x428afa;
  FUN_00428918(param_1);
  return;
}

