// rea decompile_all
// name: FUN_00402444
// address: 0x402444
// body: available
// range: 0x402444-0x402612 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00402444(int param_1,int param_2)

{
  uint uVar1;
  byte *pbVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint local_18;
  int local_14;
  
  uVar6 = param_2 + 7U & 0xfffffffc;
  if ((int)uVar6 < 0xc) {
    uVar6 = 0xc;
  }
  puVar5 = (uint *)(param_1 + -4);
  uVar7 = *puVar5 & 0x7ffffffc;
  pbVar2 = (byte *)((int)puVar5 + uVar7);
  if ((int)uVar7 < (int)uVar6) {
    do {
      local_14 = uVar6 - uVar7;
      if ((byte *)((int)puVar5 + uVar7) == DAT_0047f488) {
        if (local_14 <= DAT_0047f484) {
          DAT_0047f484 = DAT_0047f484 - local_14;
          DAT_0047f488 = DAT_0047f488 + local_14;
          if (DAT_0047f484 < 0xc) {
            DAT_0047f488 = DAT_0047f488 + DAT_0047f484;
            uVar6 = uVar6 + DAT_0047f484;
            DAT_0047f484 = 0;
          }
          _DAT_0047f424 = _DAT_0047f424 + (uVar6 - uVar7);
          uVar7 = *puVar5;
          *puVar5 = uVar6 | uVar7 & 0x80000003;
          return CONCAT31((int3)((uVar7 & 0x80000003) >> 8),1);
        }
        FUN_00401ec0();
      }
      puVar4 = (uint *)((int)puVar5 + uVar7);
      if ((*puVar4 & 2) == 0) {
        uVar1 = puVar4[2];
        if (local_14 <= (int)uVar1) {
          FUN_00401be8((int *)puVar4);
          uVar1 = uVar1 - local_14;
          if ((int)uVar1 < 0xc) {
            uVar6 = uVar6 + uVar1;
            *(uint *)((int)puVar5 + uVar6) = *(uint *)((int)puVar5 + uVar6) & 0xfffffffe;
          }
          else {
            FUN_00401e38((uint *)((int)puVar5 + uVar6),uVar1);
          }
          goto LAB_004025f3;
        }
        puVar4 = (uint *)((int)puVar4 + uVar1);
        local_14 = local_14 - uVar1;
      }
    } while (((*puVar4 & 0x80000000) != 0) &&
            (uVar3 = FUN_00401fc4((byte *)((*puVar4 & 0x7ffffffc) + (int)puVar4),local_14),
            (char)uVar3 != '\0'));
    uVar3 = 0;
  }
  else {
    local_18 = uVar7 - uVar6;
    if (pbVar2 == DAT_0047f488) {
      DAT_0047f488 = DAT_0047f488 + -local_18;
      DAT_0047f484 = DAT_0047f484 + local_18;
      if (DAT_0047f484 < 0xc) {
        DAT_0047f488 = DAT_0047f488 + local_18;
        DAT_0047f484 = DAT_0047f484 - local_18;
        uVar6 = uVar7;
      }
    }
    else {
      if ((*pbVar2 & 2) == 0) {
        local_18 = local_18 + *(int *)(pbVar2 + 8);
        FUN_00401be8((int *)pbVar2);
      }
      if ((int)local_18 < 0xc) {
        uVar6 = uVar7;
      }
      else {
        *(uint *)((int)puVar5 + uVar6) = local_18 | 2;
        FUN_00401cac((int)((uint *)((int)puVar5 + uVar6) + 1));
      }
    }
LAB_004025f3:
    _DAT_0047f424 = _DAT_0047f424 + (uVar6 - uVar7);
    uVar7 = *puVar5;
    *puVar5 = uVar6 | uVar7 & 0x80000003;
    uVar3 = CONCAT31((int3)((uVar7 & 0x80000003) >> 8),1);
  }
  return uVar3;
}

