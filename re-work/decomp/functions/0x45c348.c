// rea decompile_all
// name: FUN_0045c348
// address: 0x45c348
// body: available
// range: 0x45c348-0x45c520 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045c348(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  FUN_0045beb0(*(int *)(param_1 + 0x4c));
  FUN_0045beb0(*(int *)(param_1 + 0x50));
  iVar2 = *(int *)(param_1 + 0x20);
  iVar3 = -iVar2;
  iVar5 = *(int *)(param_1 + 0x24);
  iVar6 = -iVar5;
  cVar1 = *(char *)(param_1 + 0x28);
  if (cVar1 == '\x01') {
    iVar2 = *(int *)(param_1 + 0x4c);
    *(int *)(iVar2 + 0x48) = iVar3;
    *(int *)(iVar2 + 0x4c) = iVar6;
    *(undefined4 *)(iVar2 + 0xc) = 2;
    *(undefined4 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 8) = 4;
    uVar4 = FUN_0040299c();
    *(undefined4 *)(iVar2 + 100) = uVar4;
    FUN_0045bec0(iVar2,param_1);
    *(undefined4 *)(iVar2 + 0x3c) = 4;
    *(int *)(iVar2 + 0x40) = iVar2 + 100;
  }
  else if (cVar1 == '\x02') {
    iVar2 = *(int *)(param_1 + 0x4c);
    *(int *)(iVar2 + 0x48) = iVar3;
    *(int *)(iVar2 + 0x4c) = iVar6;
    *(undefined4 *)(iVar2 + 0xc) = 2;
    *(undefined4 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 8) = 4;
    uVar4 = FUN_0040299c();
    *(undefined4 *)(iVar2 + 0x80) = uVar4;
    *(undefined4 *)(iVar2 + 0x84) = 0;
    *(undefined4 *)(iVar2 + 0x88) = 0;
    iVar5 = FUN_0045bea0(*(int *)(param_1 + 0x38));
    *(int *)(iVar2 + 0x8c) = iVar5;
    FUN_0045bec0(iVar2,param_1);
    *(undefined4 *)(iVar2 + 0x3c) = 0x10;
    *(int *)(iVar2 + 0x40) = iVar2 + 0x80;
  }
  else if (cVar1 == '\x03') {
    iVar3 = *(int *)(param_1 + 0x4c);
    FUN_00402b44((undefined4 *)(iVar3 + 0x48),8,0);
    *(undefined4 *)(iVar3 + 0xc) = 1;
    *(undefined4 *)(iVar3 + 4) = 0;
    *(int *)(iVar3 + 0x68) = iVar2;
    *(undefined4 *)(iVar3 + 0x6c) = *(undefined4 *)(param_1 + 0x18);
    *(int *)(iVar3 + 0x70) = -*(int *)(param_1 + 0x18);
    *(undefined4 *)(iVar3 + 0x74) = 0;
    *(undefined4 *)(iVar3 + 0x78) = 0;
    *(undefined4 *)(iVar3 + 0x7c) = 0;
    FUN_0045bec0(iVar3,param_1);
    *(undefined4 *)(iVar3 + 0x3c) = 0x18;
    *(int *)(iVar3 + 0x40) = iVar3 + 0x68;
    iVar2 = *(int *)(param_1 + 0x50);
    FUN_00402b44((undefined4 *)(iVar2 + 0x48),8,0);
    *(undefined4 *)(iVar2 + 0xc) = 1;
    *(undefined4 *)(iVar2 + 4) = 4;
    *(int *)(iVar2 + 0x68) = iVar5;
    *(undefined4 *)(iVar2 + 0x6c) = *(undefined4 *)(param_1 + 0x1c);
    *(int *)(iVar2 + 0x70) = -*(int *)(param_1 + 0x1c);
    *(undefined4 *)(iVar2 + 0x74) = 0;
    *(undefined4 *)(iVar2 + 0x78) = 0;
    *(undefined4 *)(iVar2 + 0x7c) = 0;
    FUN_0045bec0(iVar2,param_1);
    *(undefined4 *)(iVar2 + 0x3c) = 0x18;
    *(int *)(iVar2 + 0x40) = iVar2 + 0x68;
  }
  return;
}

