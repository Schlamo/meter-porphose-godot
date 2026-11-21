// rea decompile_all
// name: FUN_00424598
// address: 0x424598
// body: available
// range: 0x424598-0x4247bd inclusive
// range: 0x4247f2-0x4247f6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x4245d4 (push 0x4247eb followed by fs-segment stack chaining); handler 0x4247eb lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x4245ea (push 0x4247be followed by fs-segment stack chaining); handler 0x4247be lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00424598(char param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined3 extraout_var;
  int *piVar5;
  undefined3 uVar7;
  uint uVar6;
  undefined4 extraout_ECX;
  int *piVar8;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  int local_18;
  int local_14;
  undefined1 auStack_10 [12];
  
  puStack_20 = auStack_10 + 0xc;
  puStack_2c = auStack_10 + 0xc;
  piVar8 = (int *)0x0;
  if ((DAT_0047f754 == (int *)0x0) || ((char)DAT_0047f754[0xc] != '\0')) {
    return;
  }
  puStack_24 = &LAB_004247eb;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  piVar1 = DAT_0047f754;
  puStack_30 = &LAB_004247be;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  *(undefined1 *)(DAT_0047f754 + 0xc) = 1;
  FUN_0042352c(DAT_0047f754,DAT_0047f75c);
  if (DAT_0047f770 == '\x02') {
    piVar8 = (int *)FUN_00403038(DAT_0047f754,(int)&PTR_FUN_004217bc);
    (**(code **)(*piVar8 + 0x30))();
    *(bool *)(piVar8 + 0x1b) = piVar8[1] == 0;
  }
  if (DAT_0047f754[1] == 0) {
LAB_00424667:
    local_18 = DAT_0047f754[3];
    local_14 = DAT_0047f754[4];
  }
  else {
    uVar4 = FUN_00403020((int *)DAT_0047f754[1],(int)&PTR_FUN_0042222c);
    if ((char)uVar4 == '\0') goto LAB_00424667;
    local_18 = DAT_0047f754[5];
    local_14 = DAT_0047f754[6];
  }
  cVar2 = FUN_00424528();
  if (cVar2 != '\0') {
    if ((DAT_0047f770 == '\x02') && ((char)piVar8[0x1b] != '\0')) {
LAB_004246a6:
      if (param_1 != '\0') {
        cVar2 = '\x01';
        goto LAB_004246b2;
      }
    }
    else if (DAT_0047f770 != '\0') {
      bVar3 = FUN_00423e4c(CONCAT31(extraout_var,1));
      if (bVar3) goto LAB_004246a6;
    }
  }
  cVar2 = '\0';
LAB_004246b2:
  if (DAT_0047f770 == '\x02') {
    if ((cVar2 != '\0') && ((char)piVar8[0x1b] != '\0')) {
      piVar5 = FUN_0043b270((int *)piVar8[0xe]);
      if ((piVar5 != (int *)0x0) && (piVar5[0x82] == piVar8[0xe])) {
        FUN_0043ec68(piVar5,(int *)0x0,extraout_ECX);
      }
      FUN_00426d6c(DAT_0047f750,0xb03a,0,DAT_0047f754);
    }
  }
  else if (DAT_0047f774 == 0) {
    SetCursor(DAT_0047f768);
  }
  else {
    FUN_0042d564(DAT_0047f774);
  }
  DAT_0047f750 = 0;
  DAT_0047f754 = (int *)0x0;
  if (piVar1[1] != 0) {
    uVar7 = (undefined3)((uint)piVar1 >> 8);
    uVar6 = CONCAT31(uVar7,3);
    if (cVar2 == '\0') {
      uVar6 = CONCAT31(uVar7,4);
      piVar1[3] = 0;
      piVar1[4] = 0;
      local_18 = 0;
      local_14 = 0;
    }
    FUN_00423d54((HWND)piVar1[2],uVar6,piVar1,piVar1 + 3,piVar1[1]);
  }
  *in_FS_OFFSET = uStack_34;
  puStack_2c = &LAB_004247c5;
  puStack_30 = (undefined1 *)0x424790;
  FUN_00402ea8(DAT_0047f77c);
  DAT_0047f77c = (int *)0x0;
  *(undefined1 *)(piVar1 + 0xc) = 0;
  puStack_30 = (undefined1 *)local_14;
  uStack_34 = CONCAT31((int3)((uint)local_14 >> 8),cVar2);
  (**(code **)*piVar1)(piVar1,piVar1[1],local_18);
  DAT_0047f754 = (int *)0x0;
  return;
}

