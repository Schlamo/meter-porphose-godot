// rea decompile_all
// name: FUN_00449e8c
// address: 0x449e8c
// body: available
// range: 0x449e8c-0x449eb6 inclusive
// range: 0x449f40-0x449fea inclusive
// range: 0x44a031-0x44a0db inclusive
// range: 0x44a121-0x44a1e8 inclusive
// range: 0x44a20f-0x44a2dc inclusive
// range: 0x44a305-0x44a3c0 inclusive
// range: 0x44a3ed-0x44a4b4 inclusive
// range: 0x44a4db-0x44a5a8 inclusive
// range: 0x44a5d1-0x44a68c inclusive
// range: 0x44a6b9-0x44a763 inclusive
// range: 0x44a79b-0x44a862 inclusive
// range: 0x44a888-0x44a955 inclusive
// range: 0x44a97d-0x44aa38 inclusive
// range: 0x44aa64-0x44ab0d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00449e8c(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  switch(*(undefined4 *)(param_2 + 0x24)) {
  case 1:
    FUN_004027f0((undefined4 *)&DAT_00449efa,(undefined4 *)*param_1,0x46);
    iVar1 = *param_1;
    *param_1 = *param_1 + 0x46;
    *(int *)(iVar1 + 0x17) = param_3;
    *(int *)(iVar1 + 2) = param_3 + 4;
    *(undefined4 *)(iVar1 + 0xb) = *(undefined4 *)(param_2 + 0x20);
    *(undefined4 *)(iVar1 + 0x11) = *(undefined4 *)(param_2 + 0x2c);
    *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(param_2 + 0x28);
    break;
  case 2:
    FUN_004027f0((undefined4 *)&DAT_00449feb,(undefined4 *)*param_1,0x46);
    iVar1 = *param_1;
    *param_1 = *param_1 + 0x46;
    *(int *)(iVar1 + 0x17) = param_3;
    *(int *)(iVar1 + 2) = param_3 + 4;
    *(undefined4 *)(iVar1 + 0xb) = *(undefined4 *)(param_2 + 0x20);
    *(undefined4 *)(iVar1 + 0x11) = *(undefined4 *)(param_2 + 0x2c);
    *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(param_2 + 0x28);
    break;
  case 4:
    FUN_004027f0((undefined4 *)&DAT_0044a0dc,(undefined4 *)*param_1,0x45);
    iVar1 = *param_1;
    *param_1 = *param_1 + 0x45;
    *(int *)(iVar1 + 0x17) = param_3;
    *(int *)(iVar1 + 2) = param_3 + 4;
    *(undefined4 *)(iVar1 + 0xb) = *(undefined4 *)(param_2 + 0x20);
    *(undefined4 *)(iVar1 + 0x11) = *(undefined4 *)(param_2 + 0x2c);
    *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(iVar1 + 0x2f) = *(undefined4 *)(param_2 + 0x28);
    break;
  case 8:
    iVar1 = 1 << ((byte)*(undefined4 *)(param_2 + 0x30) & 0x1f);
    if (iVar1 == *(int *)(param_2 + 0x2c)) {
      FUN_004027f0((undefined4 *)&DAT_0044a1e9,(undefined4 *)*param_1,0x26);
      iVar1 = *param_1;
      *param_1 = *param_1 + 0x26;
      *(int *)(iVar1 + 8) = param_3;
      *(int *)(iVar1 + 2) = param_3 + 4;
      *(char *)(iVar1 + 0xe) = '\x10' - (char)*(undefined4 *)(param_2 + 0x30);
      *(int *)(iVar1 + 0x14) =
           *(int *)(param_2 + 0x20) << ((byte)*(undefined4 *)(param_2 + 0x30) & 0x1f);
      *(undefined4 *)(iVar1 + 0x1a) = *(undefined4 *)(param_2 + 0x1c);
      *(undefined4 *)(iVar1 + 0x22) = *(undefined4 *)(param_2 + 0x28);
    }
    else if (iVar1 == -*(int *)(param_2 + 0x2c)) {
      FUN_004027f0((undefined4 *)&DAT_0044a2dd,(undefined4 *)*param_1,0x28);
      iVar1 = *param_1;
      *param_1 = *param_1 + 0x28;
      *(int *)(iVar1 + 8) = param_3;
      *(int *)(iVar1 + 2) = param_3 + 4;
      *(char *)(iVar1 + 0xe) = '\x10' - (char)*(undefined4 *)(param_2 + 0x30);
      *(int *)(iVar1 + 0x14) =
           *(int *)(param_2 + 0x20) << ((byte)*(undefined4 *)(param_2 + 0x30) & 0x1f);
      *(undefined4 *)(iVar1 + 0x1a) = *(undefined4 *)(param_2 + 0x1c);
      *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(param_2 + 0x28);
    }
    else {
      FUN_004027f0((undefined4 *)&DAT_0044a3c1,(undefined4 *)*param_1,0x2c);
      iVar1 = *param_1;
      *param_1 = *param_1 + 0x2c;
      *(int *)(iVar1 + 8) = param_3;
      *(int *)(iVar1 + 2) = param_3 + 4;
      *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_2 + 0x20);
      *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_2 + 0x2c);
      *(undefined4 *)(iVar1 + 0x1a) = *(undefined4 *)(param_2 + 0x1c);
      *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
    }
    break;
  case 0x10:
    iVar1 = 1 << ((byte)*(undefined4 *)(param_2 + 0x30) & 0x1f);
    if (iVar1 == *(int *)(param_2 + 0x2c)) {
      FUN_004027f0((undefined4 *)&DAT_0044a4b5,(undefined4 *)*param_1,0x26);
      iVar1 = *param_1;
      *param_1 = *param_1 + 0x26;
      *(int *)(iVar1 + 8) = param_3;
      *(int *)(iVar1 + 2) = param_3 + 4;
      *(char *)(iVar1 + 0xe) = '\x10' - (char)*(undefined4 *)(param_2 + 0x30);
      *(int *)(iVar1 + 0x14) =
           *(int *)(param_2 + 0x20) << ((byte)*(undefined4 *)(param_2 + 0x30) & 0x1f);
      *(undefined4 *)(iVar1 + 0x1a) = *(undefined4 *)(param_2 + 0x1c);
      *(undefined4 *)(iVar1 + 0x22) = *(undefined4 *)(param_2 + 0x28);
    }
    else if (iVar1 == -*(int *)(param_2 + 0x2c)) {
      FUN_004027f0((undefined4 *)&DAT_0044a5a9,(undefined4 *)*param_1,0x28);
      iVar1 = *param_1;
      *param_1 = *param_1 + 0x28;
      *(int *)(iVar1 + 8) = param_3;
      *(int *)(iVar1 + 2) = param_3 + 4;
      *(char *)(iVar1 + 0xe) = '\x10' - (char)*(undefined4 *)(param_2 + 0x30);
      *(int *)(iVar1 + 0x14) =
           *(int *)(param_2 + 0x20) << ((byte)*(undefined4 *)(param_2 + 0x30) & 0x1f);
      *(undefined4 *)(iVar1 + 0x1a) = *(undefined4 *)(param_2 + 0x1c);
      *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(param_2 + 0x28);
    }
    else {
      FUN_004027f0((undefined4 *)&DAT_0044a68d,(undefined4 *)*param_1,0x2c);
      iVar1 = *param_1;
      *param_1 = *param_1 + 0x2c;
      *(int *)(iVar1 + 8) = param_3;
      *(int *)(iVar1 + 2) = param_3 + 4;
      *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_2 + 0x20);
      *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_2 + 0x2c);
      *(undefined4 *)(iVar1 + 0x1a) = *(undefined4 *)(param_2 + 0x1c);
      *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
    }
    break;
  case 0x18:
    FUN_004027f0((undefined4 *)&DAT_0044a764,(undefined4 *)*param_1,0x37);
    iVar1 = *param_1;
    *param_1 = *param_1 + 0x37;
    *(int *)(iVar1 + 8) = param_3;
    *(int *)(iVar1 + 2) = param_3 + 4;
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_2 + 0x20);
    *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_2 + 0x2c);
    *(undefined4 *)(iVar1 + 0x1a) = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(iVar1 + 0x27) = *(undefined4 *)(param_2 + 0x28);
    break;
  case 0x20:
    iVar1 = 1 << ((byte)*(undefined4 *)(param_2 + 0x30) & 0x1f);
    if (iVar1 == *(int *)(param_2 + 0x2c)) {
      FUN_004027f0((undefined4 *)&DAT_0044a863,(undefined4 *)*param_1,0x25);
      iVar1 = *param_1;
      *param_1 = *param_1 + 0x25;
      *(int *)(iVar1 + 8) = param_3;
      *(int *)(iVar1 + 2) = param_3 + 4;
      *(char *)(iVar1 + 0xe) = '\x10' - (char)*(undefined4 *)(param_2 + 0x30);
      *(int *)(iVar1 + 0x14) =
           *(int *)(param_2 + 0x20) << ((byte)*(undefined4 *)(param_2 + 0x30) & 0x1f);
      *(undefined4 *)(iVar1 + 0x1a) = *(undefined4 *)(param_2 + 0x1c);
      *(undefined4 *)(iVar1 + 0x21) = *(undefined4 *)(param_2 + 0x28);
    }
    else if (iVar1 == -*(int *)(param_2 + 0x2c)) {
      FUN_004027f0((undefined4 *)&DAT_0044a956,(undefined4 *)*param_1,0x27);
      iVar1 = *param_1;
      *param_1 = *param_1 + 0x27;
      *(int *)(iVar1 + 8) = param_3;
      *(int *)(iVar1 + 2) = param_3 + 4;
      *(char *)(iVar1 + 0xe) = '\x10' - (char)*(undefined4 *)(param_2 + 0x30);
      *(int *)(iVar1 + 0x14) =
           *(int *)(param_2 + 0x20) << ((byte)*(undefined4 *)(param_2 + 0x30) & 0x1f);
      *(undefined4 *)(iVar1 + 0x1a) = *(undefined4 *)(param_2 + 0x1c);
      *(undefined4 *)(iVar1 + 0x23) = *(undefined4 *)(param_2 + 0x28);
    }
    else {
      FUN_004027f0((undefined4 *)&DAT_0044aa39,(undefined4 *)*param_1,0x2b);
      iVar1 = *param_1;
      *param_1 = *param_1 + 0x2b;
      *(int *)(iVar1 + 8) = param_3;
      *(int *)(iVar1 + 2) = param_3 + 4;
      *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_2 + 0x20);
      *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_2 + 0x2c);
      *(undefined4 *)(iVar1 + 0x1a) = *(undefined4 *)(param_2 + 0x1c);
      *(undefined4 *)(iVar1 + 0x27) = *(undefined4 *)(param_2 + 0x28);
    }
  }
  return;
}

