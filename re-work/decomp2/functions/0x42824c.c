// rea decompile_all
// name: FUN_0042824c
// address: 0x42824c
// body: available
// range: 0x42824c-0x428416 inclusive
// range: 0x42841e-0x42852a inclusive
// range: 0x4285e0-0x4285e6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x4283eb (push 0x428417 followed by fs-segment stack chaining); handler 0x428417 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x4284ff (push 0x42852b followed by fs-segment stack chaining); handler 0x42852b lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042824c(int *param_1,byte param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint *in_FS_OFFSET;
  undefined1 auStackY_cc [128];
  undefined1 local_2c [8];
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  byte local_9;
  int *local_8;
  
  local_9 = param_2;
  local_8 = param_1;
  if ((param_2 == 0) || ((&DAT_0047d670)[param_2] != *(char *)((int)param_1 + 0x51))) {
    if ((param_1[0x20] != 0) && (param_1[0x21] != 0)) {
      iVar4 = param_1[0xc];
      iVar6 = param_1[0xd];
      local_10 = param_1[0xe];
      local_14 = param_1[0xf];
      bVar2 = FUN_0042c0d0(param_1[9]);
      if (bVar2) {
        (**(code **)(*(int *)local_8[9] + 0x40))((int *)local_8[9],local_2c);
        local_1c = local_24;
        local_18 = local_20;
      }
      else {
        FUN_0040ed60(*(undefined4 *)(local_8[9] + 0x38),*(undefined4 *)(local_8[9] + 0x3c),&local_1c
                    );
      }
      if ((*(byte *)((int)local_8 + 0x51) & 4) == 0) {
        if ((*(byte *)((int)local_8 + 0x51) & 1) == 0) {
          iVar4 = MulDiv(local_8[0x1e],local_1c,local_8[0x20]);
          iVar3 = (int)local_10 >> 1;
          if (iVar3 < 0) {
            iVar3 = iVar3 + (uint)((local_10 & 1) != 0);
          }
          iVar4 = iVar4 - iVar3;
        }
      }
      else if ((*(byte *)((int)local_8 + 0x51) & 1) == 0) {
        iVar4 = local_1c - (local_8[0x20] - local_8[0x1e]);
      }
      else {
        local_10 = local_1c - (local_8[0x20] - local_8[0x1e]);
      }
      if ((*(byte *)((int)local_8 + 0x51) & 8) == 0) {
        if ((*(byte *)((int)local_8 + 0x51) & 2) == 0) {
          iVar6 = MulDiv(local_8[0x1f],local_18,local_8[0x21]);
          iVar3 = (int)local_14 >> 1;
          if (iVar3 < 0) {
            iVar3 = iVar3 + (uint)((local_14 & 1) != 0);
          }
          iVar6 = iVar6 - iVar3;
        }
      }
      else if ((*(byte *)((int)local_8 + 0x51) & 2) == 0) {
        iVar6 = local_18 - (local_8[0x21] - local_8[0x1f]);
      }
      else {
        local_14 = local_18 - (local_8[0x21] - local_8[0x1f]);
      }
      *(undefined1 *)((int)local_8 + 0x52) = 1;
      *in_FS_OFFSET = (uint)(auStackY_cc + 0x88);
      (**(code **)(*local_8 + 0x7c))(local_8,iVar4,iVar6,local_14,local_10);
      *in_FS_OFFSET = local_14;
      *(undefined1 *)((int)local_8 + 0x52) = 0;
      return;
    }
    if (param_2 == 0) {
      return;
    }
  }
  local_10 = *(int *)(*(int *)(param_4 + -4) + 8) - **(int **)(param_4 + -4);
  if (((int)local_10 < 0) || ((byte)(param_2 - 3) < 2)) {
    local_10 = param_1[0xe];
  }
  local_14 = *(int *)(*(int *)(param_4 + -4) + 0xc) - *(int *)(*(int *)(param_4 + -4) + 4);
  if (((int)local_14 < 0) || ((byte)(param_2 - 1) < 2)) {
    local_14 = param_1[0xf];
  }
  uVar5 = **(undefined4 **)(param_4 + -4);
  uVar7 = *(undefined4 *)(*(int *)(param_4 + -4) + 4);
  if (param_2 == 1) {
    piVar1 = (int *)(*(int *)(param_4 + -4) + 4);
    *piVar1 = *piVar1 + local_14;
  }
  else if (param_2 == 2) {
    piVar1 = (int *)(*(int *)(param_4 + -4) + 0xc);
    *piVar1 = *piVar1 - local_14;
    uVar7 = *(undefined4 *)(*(int *)(param_4 + -4) + 0xc);
  }
  else if (param_2 == 3) {
    **(int **)(param_4 + -4) = **(int **)(param_4 + -4) + local_10;
  }
  else if (param_2 == 4) {
    piVar1 = (int *)(*(int *)(param_4 + -4) + 8);
    *piVar1 = *piVar1 - local_10;
    uVar5 = *(undefined4 *)(*(int *)(param_4 + -4) + 8);
  }
  *(undefined1 *)((int)param_1 + 0x52) = 1;
  *in_FS_OFFSET = (uint)(auStackY_cc + 0x88);
  (**(code **)(*param_1 + 0x7c))(param_1,uVar5,uVar7,local_14,local_10);
  *in_FS_OFFSET = local_14;
  *(undefined1 *)((int)local_8 + 0x52) = 0;
  return;
}

