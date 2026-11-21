// rea decompile_all
// name: FUN_0043e0bc
// address: 0x43e0bc
// body: available
// range: 0x43e0bc-0x43e26f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x43e0d9 (push 0x43e270 followed by fs-segment stack chaining); handler 0x43e270 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043e0bc(int *param_1,int *param_2)

{
  undefined1 *puVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  HMENU pHVar5;
  HWND pHVar6;
  HMENU pHVar7;
  undefined4 uVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  int iVar9;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  byte *local_14;
  int local_10;
  undefined1 local_c;
  undefined4 local_8;
  
  puStack_24 = (undefined1 *)((int)register0x00000010 + -4);
  uVar8 = 0;
  local_14 = (byte *)0x0;
  puStack_28 = &LAB_0043e270;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puVar1 = (undefined1 *)((int)register0x00000010 + -4);
  if ((param_2 != (int *)0x0) &&
     (iVar3 = FUN_004415b4(DAT_0047f7cc), uVar8 = extraout_ECX, puVar1 = puStack_24, -1 < iVar3 + -1
     )) {
    iVar9 = 0;
    local_8 = iVar3;
    do {
      iVar3 = FUN_004415a0(DAT_0047f7cc,iVar9);
      uVar8 = extraout_ECX_00;
      if ((param_2 == *(int **)(iVar3 + 0x230)) &&
         (piVar4 = (int *)FUN_004415a0(DAT_0047f7cc,iVar9), uVar8 = extraout_ECX_01,
         param_1 != piVar4)) {
        local_10 = param_2[2];
        local_c = 0xb;
        piVar4 = &local_10;
        uVar8 = 0;
        FUN_00405994((undefined4 *)PTR_PTR_0047deb8,(int *)&local_14);
        uVar8 = FUN_0040ab1c((int)&DAT_0040df20,'\x01',local_14,uVar8,piVar4);
        FUN_00403640(uVar8);
        uVar8 = extraout_ECX_02;
      }
      iVar9 = iVar9 + 1;
      local_8 = local_8 + -1;
      puVar1 = puStack_24;
    } while (local_8 != 0);
  }
  puStack_24 = puVar1;
  if ((int *)param_1[0x8c] != (int *)0x0) {
    FUN_0043765c((int *)param_1[0x8c],0);
    uVar8 = extraout_ECX_03;
  }
  param_1[0x8c] = (int)param_2;
  if ((param_2 == (int *)0x0) ||
     ((FUN_00416510((int)param_2,(int)param_1,uVar8), (*(byte *)(param_1 + 8) & 0x10) == 0 &&
      (*(char *)((int)param_1 + 0x211) == '\x03')))) {
    bVar2 = FUN_0042c0d0((int)param_1);
    if (bVar2) {
      pHVar5 = (HMENU)0x0;
      pHVar6 = (HWND)FUN_0042bdd4(param_1);
      SetMenu(pHVar6,pHVar5);
    }
  }
  else if (((*(char *)(param_1[0x8c] + 0x4c) == '\0') && (*(char *)((int)param_1 + 0x217) != '\x01')
           ) || ((*(byte *)(param_1 + 8) & 0x10) != 0)) {
    bVar2 = FUN_0042c0d0((int)param_1);
    if (bVar2) {
      pHVar5 = (HMENU)(**(code **)(*(int *)param_1[0x8c] + 0x34))();
      pHVar6 = (HWND)FUN_0042bdd4(param_1);
      pHVar7 = GetMenu(pHVar6);
      if (pHVar5 != pHVar7) {
        pHVar5 = (HMENU)(**(code **)(*(int *)param_1[0x8c] + 0x34))();
        pHVar6 = (HWND)FUN_0042bdd4(param_1);
        SetMenu(pHVar6,pHVar5);
      }
      iVar3 = FUN_0042bdd4(param_1);
      FUN_0043765c(param_2,iVar3);
    }
  }
  else if ((*(char *)((int)param_1 + 0x217) != '\x01') &&
          (bVar2 = FUN_0042c0d0((int)param_1), bVar2)) {
    pHVar5 = (HMENU)0x0;
    pHVar6 = (HWND)FUN_0042bdd4(param_1);
    SetMenu(pHVar6,pHVar5);
  }
  if (*(char *)((int)param_1 + 0x216) != '\0') {
    FUN_0043f124((int)param_1,'\x01');
  }
  FUN_0043dff4(param_1);
  *in_FS_OFFSET = uStack_2c;
  puStack_24 = &LAB_0043e277;
  puStack_28 = (undefined1 *)0x43e26f;
  FUN_00403b8c((int *)&local_14);
  return;
}

