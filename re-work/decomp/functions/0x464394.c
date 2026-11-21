// rea decompile_all
// name: FUN_00464394
// address: 0x464394
// body: available
// range: 0x464394-0x4643c8 inclusive
// range: 0x464408-0x46484f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined ** FUN_00464394(undefined4 *param_1)

{
  byte bVar1;
  undefined **ppuVar2;
  undefined4 uVar3;
  int iVar4;
  
  bVar1 = FUN_00463278(*(int *)(param_1[1] + 0x2c),param_1[5],param_1[6]);
  ppuVar2 = (undefined **)(bVar1 - 0xe0);
  if (ppuVar2 < (undefined **)0x17) {
    ppuVar2 = (undefined **)CONCAT31((int3)((uint)ppuVar2 >> 8),*(undefined1 *)(bVar1 + 0x4642e9));
    switch(bVar1) {
    case 0xe0:
    case 0xf4:
    case 0xf5:
      FUN_0046a880(param_1[6],0x1e,(int *)param_1[1]);
      FUN_00464850((int)param_1,0,-0x14,'\0','\x01',0);
      uVar3 = FUN_004648c4((int)param_1,2);
      if ((char)uVar3 == '\0') {
        param_1[6] = param_1[6] + -1;
      }
      param_1[5] = ((int)param_1[5] / 0x18) * 0x18 + 0xb;
      if ((4 < (int)param_1[4]) && ((int)param_1[4] < 10)) {
        uVar3 = FUN_0046aef4(param_1[0xd]);
        param_1[7] = uVar3;
      }
      ppuVar2 = (undefined **)FUN_00469e60();
      return ppuVar2;
    case 0xe1:
      FUN_0046a880(param_1[6],0x1e,(int *)param_1[1]);
      uVar3 = FUN_004648c4((int)param_1,2);
      if ((char)uVar3 == '\0') {
        param_1[6] = param_1[6] + -1;
      }
      FUN_00464850((int)param_1,-10,-0xf,'\0','\x01',0);
      param_1[6] = ((int)param_1[6] / 0x18) * 0x18 + 0xb;
      iVar4 = 0x18;
      do {
        uVar3 = FUN_00464b50((int)param_1);
        if ((char)uVar3 != '\0') {
          param_1[6] = param_1[6] + -1;
        }
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      ppuVar2 = (undefined **)FUN_00469e60();
      return ppuVar2;
    case 0xe2:
      FUN_0046a880(param_1[6],0x1e,(int *)param_1[1]);
      uVar3 = FUN_004648c4((int)param_1,2);
      if ((char)uVar3 == '\0') {
        param_1[6] = param_1[6] + -1;
      }
      FUN_00464850((int)param_1,10,-0xf,'\0','\x01',0);
      param_1[6] = ((int)param_1[6] / 0x18) * 0x18 + 0xb;
      iVar4 = 0x18;
      do {
        uVar3 = FUN_00464b50((int)param_1);
        if ((char)uVar3 != '\0') {
          param_1[6] = param_1[6] + -1;
        }
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      ppuVar2 = (undefined **)FUN_00469e60();
      return ppuVar2;
    case 0xe3:
      FUN_0046a880(param_1[6],0x1e,(int *)param_1[1]);
      FUN_00464850((int)param_1,-0x14,2,'\0','\x01',0);
      param_1[6] = ((int)param_1[6] / 0x18) * 0x18 + 0xb;
      iVar4 = 0x18;
      do {
        uVar3 = FUN_00464b50((int)param_1);
        if ((char)uVar3 != '\0') {
          param_1[6] = param_1[6] + -1;
        }
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      ppuVar2 = (undefined **)FUN_00469e60();
      return ppuVar2;
    case 0xe4:
      FUN_0046a880(param_1[6],0x1e,(int *)param_1[1]);
      FUN_00464850((int)param_1,0x14,-2,'\0','\x01',0);
      param_1[6] = ((int)param_1[6] / 0x18) * 0x18 + 0xb;
      iVar4 = 0x18;
      do {
        uVar3 = FUN_00464b50((int)param_1);
        if ((char)uVar3 != '\0') {
          param_1[6] = param_1[6] + -1;
        }
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      ppuVar2 = (undefined **)FUN_00469e60();
      return ppuVar2;
    case 0xe5:
      FUN_0046a880(param_1[6],0x1e,(int *)param_1[1]);
      FUN_00464850((int)param_1,0,0xf,'\0','\x01',0);
      param_1[5] = ((int)param_1[5] / 0x18) * 0x18 + 0xb;
      if ((4 < (int)param_1[4]) && ((int)param_1[4] < 10)) {
        uVar3 = FUN_0046aef4(param_1[0xd]);
        param_1[7] = uVar3;
      }
      ppuVar2 = (undefined **)FUN_00469e60();
      return ppuVar2;
    case 0xef:
      iVar4 = param_1[4];
      if ((iVar4 < 10) &&
         (iVar4 = *(int *)(param_1[1] + 0x3c + iVar4 * 0x24) + param_1[6] +
                  *(int *)(param_1[1] + 0x44 + iVar4 * 0x24), ppuVar2 = (undefined **)(iVar4 / 0x18)
         , 8 < iVar4 % 0x18)) {
        FUN_00467228((int)param_1);
        param_1[8] = 0xfffffff6;
        param_1[7] = 0;
        return (undefined **)0x0;
      }
      break;
    case 0xf3:
      FUN_00469e60();
      iVar4 = (int)param_1[7] >> 1;
      if (iVar4 < 0) {
        iVar4 = iVar4 + (uint)((param_1[7] & 1) != 0);
      }
      param_1[7] = iVar4;
      param_1[8] = param_1[8] + -4;
      if ((4 < (int)param_1[4]) && ((int)param_1[4] < 10)) {
        uVar3 = FUN_0046aef4(param_1[0xd]);
        param_1[7] = uVar3;
      }
      ppuVar2 = (undefined **)FUN_00402df0(param_1);
      if (ppuVar2 == &PTR_LAB_0046351c) {
        param_1[0xc] = 5;
        return &PTR_LAB_0046351c;
      }
      break;
    case 0xf6:
      if (((int)param_1[4] < 10) &&
         (iVar4 = *(int *)(param_1[1] + 0x3c + param_1[4] * 0x24) + param_1[6],
         ppuVar2 = (undefined **)(iVar4 / 0x18), iVar4 % 0x18 < 0xe)) {
        FUN_00467228((int)param_1);
        param_1[8] = 5;
        ppuVar2 = (undefined **)0x0;
        param_1[7] = 0;
      }
    }
  }
  return ppuVar2;
}

