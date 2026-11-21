// rea decompile_all
// name: FUN_0043b790
// address: 0x43b790
// body: available
// range: 0x43b790-0x43b960 inclusive
// range: 0x43b981-0x43ba84 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0043b790(uint param_1,int param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int local_14;
  uint local_10;
  
  if ((*(char *)(param_1 + 0x1f) == '\0') || (3 < *(ushort *)(param_2 + 4))) {
    uVar3 = (int)*(short *)(param_2 + 4);
    switch(*(short *)(param_2 + 4)) {
    case 0:
      uVar3 = FUN_0043bb00(param_1,*(int *)(param_1 + 0xc) - (uint)*(ushort *)(param_1 + 8));
      break;
    case 1:
      uVar3 = FUN_0043bb00(param_1,*(int *)(param_1 + 0xc) + (uint)*(ushort *)(param_1 + 8));
      break;
    case 2:
      iVar6 = FUN_0043b698(param_1);
      uVar3 = FUN_0043bb00(param_1,*(int *)(param_1 + 0xc) - iVar6);
      break;
    case 3:
      iVar6 = FUN_0043b698(param_1);
      uVar3 = FUN_0043bb00(param_1,iVar6 + *(int *)(param_1 + 0xc));
      break;
    case 4:
      if (*(int *)(param_1 + 0x14) < 0x8000) {
        uVar3 = FUN_0043bb00(param_1,(int)*(short *)(param_2 + 6));
      }
      else {
        iVar6 = FUN_0043b730();
        uVar3 = FUN_0043bb00(param_1,iVar6);
      }
      break;
    case 5:
      uVar3 = param_1;
      if (*(char *)(param_1 + 0x1d) != '\0') {
        if (*(int *)(param_1 + 0x14) < 0x8000) {
          uVar3 = FUN_0043bb00(param_1,(int)*(short *)(param_2 + 6));
        }
        else {
          iVar6 = FUN_0043b730();
          uVar3 = FUN_0043bb00(param_1,iVar6);
        }
      }
      break;
    case 6:
      uVar3 = FUN_0043bb00(param_1,0);
      break;
    case 7:
      uVar3 = FUN_0043bb00(param_1,*(int *)(param_1 + 0x14));
    }
  }
  else {
    if (*(ushort *)(param_2 + 4) < 2) {
      uVar5 = (uint)*(ushort *)(param_1 + 8);
      iVar6 = *(int *)(param_1 + 0x40);
      local_10 = (uint)((longlong)(ulonglong)uVar5 / (longlong)iVar6);
      uVar3 = (uint)((longlong)(ulonglong)uVar5 / (longlong)iVar6);
      local_14 = (int)((longlong)(ulonglong)uVar5 % (longlong)iVar6);
    }
    else if ((ushort)(*(ushort *)(param_2 + 4) - 2) < 2) {
      iVar6 = *(int *)(param_1 + 0x3c);
      local_14 = (int)(uint)*(ushort *)(param_1 + 10) % iVar6;
      uVar3 = (int)(uint)*(ushort *)(param_1 + 10) / iVar6;
      local_10 = uVar3;
    }
    else {
      iVar6 = 0;
      local_10 = 0;
      uVar3 = 0;
      local_14 = 0;
    }
    iVar2 = 0;
    for (; 0 < iVar6; iVar6 = iVar6 + -1) {
      iVar4 = FUN_004070e8();
      if (iVar4 - iVar2 < *(int *)(param_1 + 0x20)) {
        Sleep(*(int *)(param_1 + 0x20) - (iVar4 - iVar2));
      }
      sVar1 = *(short *)(param_2 + 4);
      if (sVar1 == 0) {
        FUN_0043bb00(param_1,*(int *)(param_1 + 0xc) - local_10);
      }
      else if (sVar1 == 1) {
        FUN_0043bb00(param_1,*(int *)(param_1 + 0xc) + local_10);
      }
      else if (sVar1 == 2) {
        FUN_0043bb00(param_1,*(int *)(param_1 + 0xc) - local_10);
      }
      else if (sVar1 == 3) {
        FUN_0043bb00(param_1,*(int *)(param_1 + 0xc) + local_10);
      }
      uVar3 = (**(code **)(**(int **)(param_1 + 4) + 0x80))();
      iVar2 = iVar4;
    }
    if (0 < local_14) {
      sVar1 = *(short *)(param_2 + 4);
      if (sVar1 == 0) {
        uVar3 = FUN_0043bb00(param_1,*(int *)(param_1 + 0xc) - local_14);
      }
      else if (sVar1 == 1) {
        uVar3 = FUN_0043bb00(param_1,*(int *)(param_1 + 0xc) + local_14);
      }
      else if (sVar1 == 2) {
        uVar3 = FUN_0043bb00(param_1,*(int *)(param_1 + 0xc) - local_14);
      }
      else {
        uVar3 = CONCAT22((short)((uint)param_2 >> 0x10),sVar1 + -3);
        if ((short)(sVar1 + -3) == 0) {
          uVar3 = FUN_0043bb00(param_1,*(int *)(param_1 + 0xc) + local_14);
        }
      }
    }
  }
  return uVar3;
}

