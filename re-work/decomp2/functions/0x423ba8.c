// rea decompile_all
// name: FUN_00423ba8
// address: 0x423ba8
// body: available
// range: 0x423ba8-0x423cf1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00423ba8(LONG *param_1,int *param_2)

{
  POINT pt;
  char cVar1;
  bool bVar2;
  ushort uVar3;
  HWND hWnd;
  BOOL BVar4;
  int iVar5;
  undefined1 *extraout_ECX;
  undefined1 *extraout_ECX_00;
  undefined1 *extraout_ECX_01;
  undefined1 *extraout_ECX_02;
  undefined1 *extraout_ECX_03;
  undefined1 *extraout_ECX_04;
  undefined1 *extraout_ECX_05;
  undefined1 *extraout_ECX_06;
  undefined1 *puVar6;
  undefined1 *extraout_ECX_07;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 uVar7;
  undefined4 extraout_EDX_08;
  int iVar8;
  int iVar9;
  RECT local_2c;
  int *local_1c;
  int *local_18;
  int *local_14;
  LONG local_10;
  LONG local_c;
  char local_5;
  
  local_10 = *param_1;
  local_c = param_1[1];
  local_1c = (int *)0x0;
  local_14 = param_2;
  uVar3 = GetKeyState(0x11);
  if ((uVar3 & 0x8000) == 0 && DAT_0047f778 != (undefined4 *)0x0) {
    (**(code **)(*DAT_0047f77c + 8))();
    iVar8 = DAT_0047f778[2];
    puVar6 = extraout_ECX;
    uVar7 = extraout_EDX;
    if (-1 < iVar8 + -1) {
      iVar9 = 0;
      do {
        local_18 = (int *)FUN_0040f9e0(DAT_0047f778,iVar9);
        puVar6 = extraout_ECX_00;
        uVar7 = extraout_EDX_00;
        if ((local_18 != local_14) && ((char)local_18[0x5a] != '\0')) {
          cVar1 = (**(code **)(*local_18 + 0x4c))();
          puVar6 = extraout_ECX_01;
          uVar7 = extraout_EDX_01;
          if (cVar1 != '\0') {
            hWnd = (HWND)FUN_0042bdd4(local_18);
            BVar4 = IsWindowVisible(hWnd);
            puVar6 = extraout_ECX_02;
            uVar7 = extraout_EDX_02;
            if (BVar4 != 0) {
              puVar6 = (undefined1 *)((int)register0x00000010 + -4);
              bVar2 = FUN_00423b64();
              uVar7 = extraout_EDX_03;
              if (!bVar2) {
                if ((int *)local_14[0x24] == local_18) {
                  iVar5 = FUN_0042a760((int)local_18);
                  puVar6 = extraout_ECX_03;
                  uVar7 = extraout_EDX_04;
                  if (iVar5 < 2) goto LAB_00423caf;
                }
                local_5 = '\x01';
                FUN_00403084(local_18,local_14,&local_2c);
                puVar6 = extraout_ECX_04;
                uVar7 = extraout_EDX_05;
                if (local_5 != '\0') {
                  pt.y = local_c;
                  pt.x = local_10;
                  BVar4 = PtInRect(&local_2c,pt);
                  puVar6 = extraout_ECX_05;
                  uVar7 = extraout_EDX_06;
                  if (BVar4 != 0) {
                    FUN_004233b0(DAT_0047f77c,local_18);
                    puVar6 = extraout_ECX_06;
                    uVar7 = extraout_EDX_07;
                  }
                }
              }
            }
          }
        }
LAB_00423caf:
        iVar9 = iVar9 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    if (0 < DAT_0047f77c[2]) {
      local_1c = (int *)FUN_00423440(DAT_0047f77c,uVar7,(int)puVar6);
      puVar6 = extraout_ECX_07;
      uVar7 = extraout_EDX_08;
    }
    if (local_1c != (int *)0x0) {
      cVar1 = FUN_004239cc(local_1c,uVar7,puVar6,(int)register0x00000010 + -4);
      if (cVar1 == '\0') {
        local_1c = (int *)0x0;
      }
    }
  }
  return local_1c;
}

