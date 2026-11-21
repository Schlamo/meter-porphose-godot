// rea decompile_all
// name: FUN_0045f20c
// address: 0x45f20c
// body: available
// range: 0x45f20c-0x45f338 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045f20c(int param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  byte bVar8;
  undefined4 local_20;
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 auStack_14 [4];
  
  bVar8 = 0;
  local_20 = 0;
  local_1c[0] = 0;
  iVar6 = *(int *)(*(int *)(param_1 + 0x28) + 8);
  if (-1 < iVar6 + -1) {
    iVar4 = 0;
    do {
      piVar2 = (int *)FUN_0040f9e0(*(undefined4 **)(param_1 + 0x28),iVar4);
      (**(code **)(*piVar2 + 0x1c))();
      iVar3 = FUN_0040f9e0(*(undefined4 **)(param_1 + 0x28),iVar4);
      if (*(char *)(iVar3 + 4) != '\0') {
        local_18 = local_20;
        auStack_14[(uint)bVar8 * -8] = local_1c[(uint)bVar8 * -8];
        iVar3 = FUN_0040f9e0(*(undefined4 **)(param_1 + 0x28),iVar4);
        FUN_00402cdc((byte *)&local_18,(byte *)(iVar3 + 0x2038),'\x05');
        local_20 = local_18;
        local_1c[0] = auStack_14[0];
      }
      iVar4 = iVar4 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  uVar5 = 0;
  do {
    bVar1 = (byte)uVar5;
    bVar7 = bVar1 < 0x27;
    if (bVar1 < 0x28) {
      bVar7 = ((byte)local_1c[((int)(uVar5 & 0x7f) >> 3) + -4] >> (uVar5 & 7) & 1) != 0;
    }
    if (bVar7) {
      bVar7 = bVar1 < 0x27;
      if (bVar1 < 0x28) {
        bVar7 = (*(byte *)(param_1 + 0x40 + ((int)(uVar5 & 0x7f) >> 3)) >> (uVar5 & 7) & 1) != 0;
      }
      if (!bVar7) {
        local_18 = *(undefined4 *)(param_1 + 0x45);
        auStack_14[(uint)bVar8 * -8] = *(undefined1 *)(param_1 + 0x49 + (uint)bVar8 * -8);
        if (bVar1 < 0x28) {
          local_1c[((int)(uVar5 & 0x7f) >> 3) + 4] =
               local_1c[((int)(uVar5 & 0x7f) >> 3) + 4] | '\x01' << (uVar5 & 7);
        }
        *(undefined4 *)(param_1 + 0x45) = local_18;
        *(undefined1 *)(param_1 + 0x49) = auStack_14[0];
      }
    }
    bVar7 = bVar1 < 0x27;
    if (bVar1 < 0x28) {
      bVar7 = ((byte)local_1c[((int)(uVar5 & 0x7f) >> 3) + -4] >> (uVar5 & 7) & 1) != 0;
    }
    if (!bVar7) {
      bVar7 = bVar1 < 0x27;
      if (bVar1 < 0x28) {
        bVar7 = (*(byte *)(param_1 + 0x40 + ((int)(uVar5 & 0x7f) >> 3)) >> (uVar5 & 7) & 1) != 0;
      }
      if (bVar7) {
        local_18 = *(undefined4 *)(param_1 + 0x45);
        auStack_14[(uint)bVar8 * -8] = *(undefined1 *)(param_1 + 0x49 + (uint)bVar8 * -8);
        if (bVar1 < 0x28) {
          local_1c[((int)(uVar5 & 0x7f) >> 3) + 4] =
               local_1c[((int)(uVar5 & 0x7f) >> 3) + 4] & ~('\x01' << (uVar5 & 7));
        }
        *(undefined4 *)(param_1 + 0x45) = local_18;
        *(undefined1 *)(param_1 + 0x49) = auStack_14[0];
      }
    }
    uVar5 = uVar5 + 1;
  } while ((char)uVar5 != '$');
  *(undefined4 *)(param_1 + 0x40) = local_20;
  *(undefined1 *)(param_1 + 0x44) = local_1c[0];
  return;
}

