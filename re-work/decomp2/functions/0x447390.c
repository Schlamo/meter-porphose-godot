// rea decompile_all
// name: FUN_00447390
// address: 0x447390
// body: available
// range: 0x447390-0x4474ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00447390(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int in_stack_00000004;
  uint local_14;
  int local_10;
  byte local_5;
  
  pbVar7 = *(byte **)(*(int *)(in_stack_00000004 + -4) + 0x440);
  uVar6 = 0;
  bVar3 = false;
  local_10 = 0;
  do {
    bVar5 = pbVar7[1];
    pbVar8 = pbVar7 + 2;
    if (*pbVar7 == 0) {
      if (bVar5 == 0) {
        uVar6 = 0;
        bVar3 = false;
        local_10 = local_10 + 1;
      }
      else {
        if (bVar5 == 1) {
          return;
        }
        if (bVar5 == 2) {
          local_10 = local_10 + 2;
          pbVar8 = pbVar7 + 4;
        }
        else {
          iVar1 = *(int *)(*(int *)(in_stack_00000004 + -8) + 0x440);
          iVar2 = *(int *)(*(int *)(in_stack_00000004 + -8) + 0x480);
          local_5 = 0;
          local_14 = (uint)bVar5;
          if (-1 < (int)(local_14 - 1)) {
            bVar4 = false;
            do {
              if (bVar4) {
                local_5 = local_5 << 4;
              }
              else {
                local_5 = *pbVar8;
                pbVar8 = pbVar8 + 1;
              }
              pbVar7 = (byte *)((uVar6 >> 1) + iVar1 + iVar2 * local_10);
              if (bVar3) {
                *pbVar7 = *pbVar7 & 0xf0 | local_5 >> 4;
              }
              else {
                *pbVar7 = *pbVar7 & 0xf | local_5 & 0xf0;
              }
              uVar6 = uVar6 + 1;
              bVar3 = (bool)(bVar3 ^ 1);
              bVar4 = (bool)(bVar4 ^ 1);
              local_14 = local_14 - 1;
            } while (local_14 != 0);
          }
        }
      }
    }
    else {
      iVar1 = *(int *)(*(int *)(in_stack_00000004 + -8) + 0x440);
      iVar2 = *(int *)(*(int *)(in_stack_00000004 + -8) + 0x480);
      local_14 = (uint)*pbVar7;
      if (-1 < (int)(local_14 - 1)) {
        do {
          pbVar7 = (byte *)((uVar6 >> 1) + iVar1 + iVar2 * local_10);
          if (bVar3) {
            *pbVar7 = *pbVar7 & 0xf0 | bVar5 >> 4;
          }
          else {
            *pbVar7 = *pbVar7 & 0xf | bVar5 & 0xf0;
          }
          uVar6 = uVar6 + 1;
          bVar3 = (bool)(bVar3 ^ 1);
          bVar5 = bVar5 >> 4 | bVar5 << 4;
          local_14 = local_14 - 1;
        } while (local_14 != 0);
      }
    }
    pbVar7 = pbVar8 + ((uint)pbVar8 & 1);
  } while( true );
}

