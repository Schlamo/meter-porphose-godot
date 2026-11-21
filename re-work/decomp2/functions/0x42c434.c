// rea decompile_all
// name: FUN_0042c434
// address: 0x42c434
// body: available
// range: 0x42c434-0x42c7f5 inclusive
// range: 0x42c7fd-0x42c805 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x42c4f8 (push 0x42c7f6 followed by fs-segment stack chaining); handler 0x42c7f6 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042c434(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  BOOL BVar4;
  int *piVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_7c;
  undefined1 *puStack_78;
  RECT local_64;
  char local_51;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int *local_c;
  int *local_8;
  
  local_c = param_3;
  local_8 = param_2;
  bVar1 = FUN_0042c0d0((int)param_1);
  if ((bVar1) && (iVar3 = FUN_00428da8((int)param_1), iVar3 != 0)) {
    (**(code **)(*param_1 + 0x40))(param_1,&local_64);
    (**(code **)(*param_1 + 0x84))(param_1,&local_64);
    puStack_78 = (undefined1 *)0x42c483;
    BVar4 = IsRectEmpty(&local_64);
    if (BVar4 == 0) {
      local_18 = param_1[0xe] - (local_64.right - local_64.left);
      local_1c = param_1[0xf] - (local_64.bottom - local_64.top);
      if (0 < *local_8) {
        *local_8 = *local_8 - local_18;
      }
      if (0 < *local_c) {
        *local_c = *local_c - local_1c;
      }
      if (0 < *param_5) {
        *param_5 = *param_5 - local_18;
      }
      if (0 < *param_4) {
        *param_4 = *param_4 - local_1c;
      }
      puStack_78 = &LAB_0042c7f6;
      uStack_7c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_7c;
      local_24 = 0;
      local_34 = 0;
      local_28 = 0;
      local_38 = 0;
      local_2c = 0;
      local_3c = 0;
      local_30 = 0;
      local_40 = 0;
      local_14 = local_1c;
      local_10 = local_18;
      iVar3 = FUN_00428da8((int)param_1);
      if (-1 < iVar3 + -1) {
        local_20 = 0;
        do {
          piVar5 = (int *)FUN_00428d6c((int)param_1,local_20);
          if ((*(char *)((int)piVar5 + 0x47) != '\0') ||
             (((*(byte *)(piVar5 + 8) & 0x10) != 0 && ((*(byte *)((int)piVar5 + 0x41) & 4) == 0))))
          {
            FUN_0042c3b4(piVar5,&local_44,&local_4c,&local_50,&local_48);
            cVar2 = *(char *)((int)piVar5 + 0x4b);
            if (cVar2 == '\0') {
              if ((*(byte *)((int)piVar5 + 0x51) & 5) == 5) {
                local_51 = '\x01';
                if (0 < local_44) {
                  local_44 = ((local_64.right - local_64.left) - piVar5[0xe]) - local_44;
                }
                if (0 < local_48) {
                  local_48 = ((local_64.right - local_64.left) + local_48) - piVar5[0xe];
                }
              }
              else {
                local_51 = '\0';
              }
            }
            else if ((byte)(cVar2 - 1U) < 2) {
              local_51 = '\x01';
            }
            else if (cVar2 == '\x05') {
              local_51 = '\x02';
            }
            else {
              local_51 = '\x03';
            }
            cVar2 = *(char *)((int)piVar5 + 0x4b);
            if (cVar2 == '\0') {
              if ((*(byte *)((int)piVar5 + 0x51) & 10) == 10) {
                cVar2 = '\x01';
                if (0 < local_4c) {
                  local_4c = ((local_64.bottom - local_64.top) - piVar5[0xf]) - local_4c;
                }
                if (0 < local_50) {
                  local_50 = ((local_64.bottom - local_64.top) + local_50) - piVar5[0xf];
                }
              }
              else {
                cVar2 = '\0';
              }
            }
            else if ((byte)(cVar2 - 3U) < 2) {
              cVar2 = '\x01';
            }
            else if (cVar2 == '\x05') {
              cVar2 = '\x02';
            }
            else {
              cVar2 = '\x03';
            }
            if ((byte)(local_51 - 1U) < 2) {
              if (((0 < local_44) && (*local_8 < local_44)) &&
                 (*local_8 = local_44, local_24 < *local_8)) {
                local_24 = *local_8;
              }
              if (((0 < local_48) && (local_48 < *param_5)) &&
                 (*param_5 = local_48, local_28 < *param_5)) {
                local_28 = *param_5;
              }
            }
            else if (local_51 == '\x03') {
              local_34 = local_34 + piVar5[0xe];
              local_38 = local_38 + piVar5[0xe];
            }
            if ((byte)(cVar2 - 1U) < 2) {
              if (((0 < local_4c) && (*local_c < local_4c)) &&
                 (*local_c = local_4c, local_2c < *local_c)) {
                local_2c = *local_c;
              }
              if (((0 < local_50) && (local_50 < *param_4)) &&
                 (*param_4 = local_50, local_30 < *param_4)) {
                local_30 = *param_4;
              }
            }
            else if ((byte)(cVar2 - 1U) == 2) {
              local_3c = local_3c + piVar5[0xf];
              local_40 = local_40 + piVar5[0xf];
            }
          }
          local_20 = local_20 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      if ((0 < local_24) && (*local_8 < local_24 + local_34)) {
        *local_8 = local_24 + local_34;
      }
      if ((0 < local_28) && ((*param_5 == 0 || (*param_5 < local_28 + local_38)))) {
        *param_5 = local_28 + local_38;
      }
      if ((0 < local_2c) && (*local_c < local_2c + local_3c)) {
        *local_c = local_2c + local_3c;
      }
      if ((0 < local_30) && ((*param_4 == 0 || (*param_4 < local_30 + local_40)))) {
        *param_4 = local_30 + local_40;
      }
      *in_FS_OFFSET = uStack_7c;
      if (0 < *local_8) {
        *local_8 = *local_8 + local_10;
      }
      if (0 < *local_c) {
        *local_c = *local_c + local_14;
      }
      if (0 < *param_5) {
        *param_5 = *param_5 + local_18;
      }
      if (0 < *param_4) {
        *param_4 = *param_4 + local_1c;
      }
      return;
    }
  }
  return;
}

