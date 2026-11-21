// rea decompile_all
// name: FUN_004562bc
// address: 0x4562bc
// body: available
// range: 0x4562bc-0x456386 inclusive
// range: 0x45638e-0x456427 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x4562da (push 0x456450 followed by fs-segment stack chaining); handler 0x456450 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x456348 (push 0x456387 followed by fs-segment stack chaining); handler 0x456387 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x4563a8 (push 0x456428 followed by fs-segment stack chaining); handler 0x456428 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004562bc(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  int *piStack_4c;
  undefined1 *puStack_48;
  undefined1 *puStack_44;
  int *piStack_40;
  code *pcStack_3c;
  undefined4 uStack_38;
  undefined1 *puStack_34;
  code *pcStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  undefined4 local_8;
  
  puStack_24 = (undefined1 *)((int)register0x00000010 + -4);
  local_18 = (int *)0x0;
  local_14 = (int *)0x0;
  puStack_28 = &LAB_00456450;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_30 = (code *)0x4562e8;
  local_8 = param_1;
  FUN_00410540(*(int **)(param_1 + 0x10));
  piVar3 = *(int **)(*(int *)(local_8 + 8) + 0x25c);
  if (piVar3 == (int *)0x0) {
    pcStack_30 = (code *)0x45633a;
    local_c = FUN_00452ce4((int *)&PTR_FUN_0045171c,'\x01',
                           *(undefined4 *)(*(int *)(local_8 + 8) + 0x248));
    puStack_34 = &LAB_00456387;
    uStack_38 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_38;
    pcStack_3c = FUN_0045621c;
    piStack_40 = *(int **)(local_8 + 0x10);
    puStack_44 = (undefined1 *)0x0;
    puStack_48 = (undefined1 *)0x0;
    piStack_4c = (int *)0x456368;
    pcStack_30 = (code *)((int)register0x00000010 + -4);
    FUN_0045310c((int)local_c,(int *)&local_18);
    piStack_4c = local_18;
    (**(code **)(*local_18 + 0x20))();
    *in_FS_OFFSET = piStack_4c;
    puStack_44 = (undefined1 *)0x45638e;
    puStack_48 = (undefined1 *)0x456386;
    FUN_00402ea8(local_c);
    return;
  }
  pcStack_30 = FUN_0045621c;
  puStack_34 = *(undefined1 **)(local_8 + 0x10);
  uStack_38 = 0;
  pcStack_3c = (code *)0x0;
  piStack_40 = (int *)0x456314;
  FUN_0045310c((int)piVar3,(int *)&local_14);
  piStack_40 = local_14;
  puStack_44 = (undefined1 *)0x45631d;
  iVar1 = (**(code **)(*local_14 + 0x20))();
  puStack_44 = (undefined1 *)0x456326;
  FUN_00445edc(piVar3,iVar1);
  puStack_44 = (undefined1 *)0x45639a;
  local_10 = (int *)FUN_00402e78((int *)&PTR_LAB_0040df80,'\x01',extraout_ECX);
  puStack_48 = &LAB_00456428;
  piStack_4c = (int *)*in_FS_OFFSET;
  *in_FS_OFFSET = &piStack_4c;
  puStack_44 = (undefined1 *)((int)register0x00000010 + -4);
  iVar1 = FUN_004105e4(*(int *)(local_8 + 0x10));
  if (-1 < iVar1 + -1) {
    iVar4 = 0;
    do {
      iVar2 = FUN_004105ec(*(int *)(local_8 + 0x10),iVar4);
      FUN_0040f884(local_10,iVar2);
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  FUN_0040fcc8((int)local_10,&LAB_0045624c);
  iVar1 = FUN_004105e4(*(int *)(local_8 + 0x10));
  iVar1 = iVar1 + -1;
  if (-1 < iVar1) {
    do {
      piVar3 = (int *)FUN_0040f9e0(local_10,iVar1);
      (**(code **)(*piVar3 + 0x10))(piVar3,iVar1);
      iVar1 = iVar1 + -1;
    } while (iVar1 != -1);
  }
  *in_FS_OFFSET = piStack_4c;
  puStack_44 = &LAB_0045642f;
  puStack_48 = (undefined1 *)0x456427;
  FUN_00402ea8(local_10);
  return;
}

