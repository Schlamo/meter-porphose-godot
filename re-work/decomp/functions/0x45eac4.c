// rea decompile_all
// name: FUN_0045eac4
// address: 0x45eac4
// body: available
// range: 0x45eac4-0x45ed59 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045eac4(int param_1)

{
  byte bVar1;
  HWND pHVar2;
  HWND pHVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  joyinfoex_tag local_48;
  undefined4 local_14;
  undefined1 auStack_10 [4];
  
  bVar6 = 0;
  FUN_00402b44((undefined4 *)(param_1 + 0x2040),0x110,0);
  *(undefined4 *)(param_1 + 0x2038) = 0;
  *(undefined1 *)(param_1 + 0x203c) = 0;
  if (*(char *)(param_1 + 0x2037) != '\0') {
    if (*(char *)(*(int *)(param_1 + 0x202c) + 0x24) != '\0') {
      pHVar2 = (HWND)FUN_0042bdd4(*(int **)(*(int *)(param_1 + 0x202c) + 0x30));
      pHVar3 = GetForegroundWindow();
      if (pHVar2 != pHVar3) {
        return;
      }
    }
    if (*(int *)(param_1 + 0x2024) == 0) {
      if (*(UINT *)(param_1 + 0x216c) != 0xffffffff) {
        local_48.dwSize = 0x34;
        local_48.dwFlags = 0x4c7;
        joyGetPosEx(*(UINT *)(param_1 + 0x216c),&local_48);
        iVar5 = FUN_0045ea58(local_48.dwXpos,*(int *)(param_1 + 0x2198),*(int *)(param_1 + 0x2194),
                             *(int *)(param_1 + 0x2744),*(int *)(param_1 + 0x2304));
        *(int *)(param_1 + 0x2040) = iVar5;
        iVar5 = FUN_0045ea58(local_48.dwYpos,*(int *)(param_1 + 0x21a0),*(int *)(param_1 + 0x219c),
                             *(int *)(param_1 + 0x2754),*(int *)(param_1 + 0x2314));
        *(int *)(param_1 + 0x2044) = iVar5;
        iVar5 = FUN_0045ea58(local_48.dwZpos,*(int *)(param_1 + 0x21a8),*(int *)(param_1 + 0x21a4),
                             *(int *)(param_1 + 0x2764),*(int *)(param_1 + 0x2324));
        *(int *)(param_1 + 0x2048) = iVar5;
        *(DWORD *)(param_1 + 0x2060) = local_48.dwPOV;
        iVar5 = *(int *)(param_1 + 0x21ac);
        if (-1 < iVar5 + -1) {
          iVar4 = 0;
          do {
            if ((1 << ((byte)iVar4 & 0x1f) & local_48.dwButtons) != 0) {
              *(undefined1 *)(param_1 + 0x2070 + iVar4) = 0x80;
            }
            iVar4 = iVar4 + 1;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
      }
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x2028) + 100))();
      FUN_0045d57c(param_1,0x110,(undefined4 *)(param_1 + 0x2040));
    }
    iVar5 = 0;
    do {
      if ((*(byte *)(param_1 + 0x2070 + iVar5) & 0x80) != 0) {
        local_14 = *(undefined4 *)(param_1 + 0x2038);
        auStack_10[(uint)bVar6 * -8] = *(undefined1 *)(param_1 + 0x203c + (uint)bVar6 * -8);
        bVar1 = (char)iVar5 + 4;
        if (bVar1 < 0x28) {
          auStack_10[((int)(bVar1 & 0x7f) >> 3) + -4] =
               auStack_10[((int)(bVar1 & 0x7f) >> 3) + -4] | '\x01' << (bVar1 & 7);
        }
        *(undefined4 *)(param_1 + 0x2038) = local_14;
        *(undefined1 *)(param_1 + 0x203c) = auStack_10[0];
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x20);
    if (*(int *)(param_1 + 0x2040) < 0) {
      local_14 = *(undefined4 *)(param_1 + 0x2038);
      auStack_10[(uint)bVar6 * -8] = *(undefined1 *)(param_1 + 0x203c + (uint)bVar6 * -8);
      FUN_00402cdc((byte *)&local_14,&DAT_0045ed64,'\x05');
      *(undefined4 *)(param_1 + 0x2038) = local_14;
      *(undefined1 *)(param_1 + 0x203c) = auStack_10[0];
    }
    if (0 < *(int *)(param_1 + 0x2040)) {
      local_14 = *(undefined4 *)(param_1 + 0x2038);
      auStack_10[(uint)bVar6 * -8] = *(undefined1 *)(param_1 + 0x203c + (uint)bVar6 * -8);
      FUN_00402cdc((byte *)&local_14,&DAT_0045ed6c,'\x05');
      *(undefined4 *)(param_1 + 0x2038) = local_14;
      *(undefined1 *)(param_1 + 0x203c) = auStack_10[0];
    }
    if (*(int *)(param_1 + 0x2044) < 0) {
      local_14 = *(undefined4 *)(param_1 + 0x2038);
      auStack_10[(uint)bVar6 * -8] = *(undefined1 *)(param_1 + 0x203c + (uint)bVar6 * -8);
      FUN_00402cdc((byte *)&local_14,&DAT_0045ed74,'\x05');
      *(undefined4 *)(param_1 + 0x2038) = local_14;
      *(undefined1 *)(param_1 + 0x203c) = auStack_10[0];
    }
    if (0 < *(int *)(param_1 + 0x2044)) {
      local_14 = *(undefined4 *)(param_1 + 0x2038);
      auStack_10[(uint)bVar6 * -8] = *(undefined1 *)(param_1 + 0x203c + (uint)bVar6 * -8);
      FUN_00402cdc((byte *)&local_14,&LAB_0045ed7c,'\x05');
      *(undefined4 *)(param_1 + 0x2038) = local_14;
      *(undefined1 *)(param_1 + 0x203c) = auStack_10[0];
    }
  }
  return;
}

