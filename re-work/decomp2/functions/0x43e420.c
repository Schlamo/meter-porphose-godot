// rea decompile_all
// name: FUN_0043e420
// address: 0x43e420
// body: available
// range: 0x43e420-0x43e76a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043e420(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  int local_24;
  int local_1c;
  int local_18;
  int local_14;
  
  if ((*(char *)((int)param_1 + 0x219) != '\0') && (*(int *)(DAT_0047f7c8 + 0x38) != 0)) {
    local_24 = 0;
    if (*(char *)((int)param_1 + 0x219) == '\x02') {
      iVar1 = FUN_0043ded0(*(int **)(DAT_0047f7c8 + 0x38));
      local_24 = *(int *)(iVar1 + 4);
    }
    else if ((*(char *)((int)param_1 + 0x219) == '\x03') && (*(int *)(DAT_0047f7cc + 0x5c) != 0)) {
      iVar1 = FUN_0043ded0(*(int **)(DAT_0047f7cc + 0x5c));
      local_24 = *(int *)(iVar1 + 4);
    }
    else if (*(char *)((int)param_1 + 0x219) == '\x01') {
      iVar1 = FUN_00441570(DAT_0047f7cc,0);
      local_24 = *(int *)(iVar1 + 4);
    }
    iVar1 = FUN_0043ded0(param_1);
    iVar1 = *(int *)(iVar1 + 4);
    local_14 = FUN_00441584(DAT_0047f7cc);
    if (-1 < local_14 + -1) {
      iVar9 = 0;
      do {
        iVar2 = FUN_00441570(DAT_0047f7cc,iVar9);
        if ((*(int *)(iVar2 + 4) == local_24) && (local_24 != iVar1)) {
          iVar2 = FUN_00441584(DAT_0047f7cc);
          if (-1 < iVar2 + -1) {
            local_1c = 0;
            do {
              iVar3 = FUN_00441570(DAT_0047f7cc,local_1c);
              if (*(int *)(iVar3 + 4) == iVar1) {
                if ((char)param_1[0x86] == '\x04') {
                  iVar3 = param_1[0xf];
                  FUN_00441570(DAT_0047f7cc,iVar9);
                  iVar4 = FUN_004412e4();
                  FUN_00441570(DAT_0047f7cc,iVar9);
                  iVar5 = FUN_004412c0();
                  iVar6 = iVar5 - iVar3 >> 1;
                  if (iVar6 < 0) {
                    iVar6 = iVar6 + (uint)((iVar5 - iVar3 & 1U) != 0);
                  }
                  FUN_00441570(DAT_0047f7cc,iVar9);
                  puVar7 = FUN_004412a0();
                  FUN_00441570(DAT_0047f7cc,iVar9);
                  iVar3 = FUN_00441304();
                  iVar5 = iVar3 - param_1[0xe] >> 1;
                  if (iVar5 < 0) {
                    iVar5 = iVar5 + (uint)((iVar3 - param_1[0xe] & 1U) != 0);
                  }
                  (**(code **)(*param_1 + 0x7c))(param_1,puVar7 + iVar5,iVar4 + iVar6);
                }
                else if ((char)param_1[0x86] == '\x06') {
                  iVar3 = param_1[0xf];
                  FUN_00441570(DAT_0047f7cc,iVar9);
                  iVar4 = FUN_004412e4();
                  FUN_00441570(DAT_0047f7cc,iVar9);
                  iVar5 = FUN_004412c0();
                  iVar6 = iVar5 - iVar3 >> 1;
                  if (iVar6 < 0) {
                    iVar6 = iVar6 + (uint)((iVar5 - iVar3 & 1U) != 0);
                  }
                  FUN_00441570(DAT_0047f7cc,iVar9);
                  puVar7 = FUN_004412a0();
                  FUN_00441570(DAT_0047f7cc,iVar9);
                  iVar3 = FUN_00441304();
                  iVar5 = iVar3 - param_1[0xe] >> 1;
                  if (iVar5 < 0) {
                    iVar5 = iVar5 + (uint)((iVar3 - param_1[0xe] & 1U) != 0);
                  }
                  (**(code **)(*param_1 + 0x7c))(param_1,puVar7 + iVar5,iVar4 + iVar6);
                }
                else {
                  FUN_00441570(DAT_0047f7cc,iVar9);
                  puVar7 = FUN_004412a0();
                  iVar3 = param_1[0xc];
                  FUN_00441570(DAT_0047f7cc,local_1c);
                  puVar8 = FUN_004412a0();
                  puVar7 = puVar7 + (iVar3 - (int)puVar8);
                  FUN_00441570(DAT_0047f7cc,iVar9);
                  puVar8 = FUN_004412a0();
                  FUN_00441570(DAT_0047f7cc,iVar9);
                  iVar3 = FUN_00441304();
                  if ((int)(puVar8 + iVar3) < (int)(puVar7 + param_1[0xe])) {
                    FUN_00441570(DAT_0047f7cc,iVar9);
                    puVar7 = FUN_004412a0();
                    FUN_00441570(DAT_0047f7cc,iVar9);
                    iVar3 = FUN_00441304();
                    puVar7 = puVar7 + (iVar3 - param_1[0xe]);
                  }
                  FUN_00441570(DAT_0047f7cc,iVar9);
                  local_18 = FUN_004412e4();
                  local_18 = local_18 + param_1[0xd];
                  FUN_00441570(DAT_0047f7cc,local_1c);
                  iVar3 = FUN_004412e4();
                  local_18 = local_18 - iVar3;
                  FUN_00441570(DAT_0047f7cc,iVar9);
                  iVar3 = FUN_004412e4();
                  FUN_00441570(DAT_0047f7cc,iVar9);
                  iVar4 = FUN_004412c0();
                  if (iVar3 + iVar4 < local_18 + param_1[0xf]) {
                    FUN_00441570(DAT_0047f7cc,iVar9);
                    iVar3 = FUN_004412e4();
                    FUN_00441570(DAT_0047f7cc,iVar9);
                    iVar4 = FUN_004412c0();
                    local_18 = (iVar3 + iVar4) - param_1[0xf];
                  }
                  (**(code **)(*param_1 + 0x7c))(param_1,puVar7,local_18,param_1[0xf],param_1[0xe]);
                }
              }
              local_1c = local_1c + 1;
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
          }
        }
        iVar9 = iVar9 + 1;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
    }
  }
  return;
}

