// rea decompile_all
// name: FUN_0045833c
// address: 0x45833c
// body: available
// range: 0x45833c-0x458509 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045833c(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  uint *in_stack_ffffffbc;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  uint *puVar17;
  uint local_8;
  
  local_8 = param_3 & 0xffffff00;
  iVar1 = *(int *)(param_1 + 4);
  if ((*(byte *)(iVar1 + 0x20f) & 0x10) != 0) {
    local_8 = CONCAT31((int3)(param_3 >> 8),4);
  }
  if ((*(byte *)(iVar1 + 0x20d) & 8) != 0) {
    local_8 = local_8 | 8;
  }
  if ((*(byte *)(iVar1 + 0x20f) & 0x20) != 0) {
    local_8 = local_8 | 1;
  }
  if ((*(byte *)(iVar1 + 0x20f) & 0x40) != 0) {
    local_8 = local_8 | 0x10;
  }
  if ((*(byte *)(iVar1 + 0x20f) & 4) == 0) {
    piVar4 = FUN_004059ec((int *)(iVar1 + 0x280));
    piVar5 = FUN_004059ec((int *)(iVar1 + 0x284));
    piVar6 = FUN_004059ec((int *)(iVar1 + 0x28c));
    piVar7 = FUN_004059ec((int *)(iVar1 + 0x290));
    piVar8 = FUN_004059ec((int *)(iVar1 + 0x294));
    piVar2 = (int *)(iVar1 + 0x29c);
    piVar3 = (int *)(iVar1 + 0x2a0);
    piVar16 = (int *)(iVar1 + 0x2a4);
    piVar9 = FUN_004059ec((int *)(iVar1 + 0x2a8));
    piVar10 = FUN_004059ec((int *)(iVar1 + 0x2ac));
    piVar11 = FUN_004059ec((int *)(iVar1 + 0x2b0));
    piVar12 = FUN_004059ec((int *)(iVar1 + 700));
    piVar15 = (int *)(iVar1 + 0x2b8);
    piVar14 = (int *)(iVar1 + 0x2b4);
    in_stack_ffffffbc = &local_8;
    piVar13 = FUN_004059ec((int *)(iVar1 + 0x27c));
    FUN_00457468(*(int *)(iVar1 + 0x270),iVar1 + 0x2c0,piVar13,(byte *)in_stack_ffffffbc,piVar14,
                 piVar15,piVar12,piVar11,piVar10,piVar9,piVar16,piVar3,piVar2,piVar8,piVar7,piVar6,
                 piVar5,piVar4);
  }
  else {
    piVar2 = FUN_004059ec((int *)(iVar1 + 0x298));
    puVar17 = &local_8;
    piVar3 = FUN_004059ec((int *)(iVar1 + 0x288));
    FUN_00457e50(*(int *)(iVar1 + 0x270),iVar1 + 0x2c0,piVar3,(byte *)puVar17,piVar2);
  }
  *(ushort *)(iVar1 + 0x20c) = *(ushort *)(iVar1 + 0x20c) & 0x87ff;
  if (((uint)in_stack_ffffffbc & 4) != 0) {
    *(ushort *)(iVar1 + 0x20c) = *(ushort *)(iVar1 + 0x20c) | 0x1000;
  }
  if (((uint)in_stack_ffffffbc & 8) != 0) {
    *(ushort *)(iVar1 + 0x20c) = *(ushort *)(iVar1 + 0x20c) | 0x800;
  }
  if (((uint)in_stack_ffffffbc & 1) != 0) {
    *(ushort *)(iVar1 + 0x20c) = *(ushort *)(iVar1 + 0x20c) | 0x2000;
  }
  if (((uint)in_stack_ffffffbc & 0x10) != 0) {
    *(ushort *)(iVar1 + 0x20c) = *(ushort *)(iVar1 + 0x20c) | 0x4000;
  }
  return;
}

