// rea decompile_all
// name: FUN_00463ddc
// address: 0x463ddc
// body: available
// range: 0x463ddc-0x464393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00463ddc(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_1c [4];
  
  uVar2 = FUN_00464c10((int)param_1);
  if (((char)uVar2 != '\0') && (*(char *)(param_1 + 10) == '\0')) {
    iVar7 = -5;
    iVar6 = 3;
    uVar2 = *(undefined4 *)(param_1[1] + 0xbbc);
    FUN_00464af4((int)param_1,1,1,local_1c);
    iVar5 = (int)-param_1[7] >> 1;
    if (iVar5 < 0) {
      iVar5 = iVar5 + (uint)((-param_1[7] & 1) != 0);
    }
    FUN_0046a118(0x52,5,iVar5,*(int *)(param_1[1] + 0x24),local_1c,uVar2,iVar6,iVar7);
    iVar5 = FUN_00402b64(2);
    FUN_0046a880(param_1[6],iVar5 + 0x19,(int *)param_1[1]);
  }
  uVar2 = FUN_00464c10((int)param_1);
  *(char *)(param_1 + 10) = (char)uVar2;
  if ((4 < (int)param_1[4]) || (*(int *)(param_1[1] + 0xbfc) == 0)) {
    uVar2 = FUN_00464c10((int)param_1);
    if ((char)uVar2 == '\0') {
      param_1[8] = param_1[8] + 1;
    }
  }
  uVar2 = FUN_00464c10((int)param_1);
  if (((char)uVar2 != '\0') && (1 < (int)param_1[8])) {
    param_1[8] = param_1[8] + -1;
  }
  uVar2 = FUN_00464c10((int)param_1);
  if (((char)uVar2 != '\0') && ((int)param_1[8] < 1)) {
    param_1[8] = param_1[8] + 1;
  }
  uVar2 = FUN_00464c10((int)param_1);
  if (((char)uVar2 != '\0') && (2 < (int)param_1[7])) {
    param_1[7] = param_1[7] + -1;
  }
  uVar2 = FUN_00464c10((int)param_1);
  if (((char)uVar2 != '\0') && ((int)param_1[7] < -2)) {
    param_1[7] = param_1[7] + 1;
  }
  iVar5 = param_1[7];
  if (iVar5 < 0) {
    iVar5 = FUN_00445cb0(iVar5,-0x18);
    param_1[7] = iVar5;
  }
  else {
    iVar5 = FUN_00445cb8(iVar5,0x18);
    param_1[7] = iVar5;
  }
  iVar5 = param_1[8];
  if (iVar5 < 0) {
    iVar5 = FUN_00445cb0(iVar5,-0x18);
    param_1[8] = iVar5;
  }
  else {
    iVar5 = FUN_00445cb8(iVar5,0x18);
    param_1[8] = iVar5;
  }
  iVar5 = param_1[8];
  if ((0 < iVar5) && (-1 < iVar5)) {
    iVar5 = iVar5 + 1;
    do {
      uVar2 = FUN_004648c4((int)param_1,3);
      if ((char)uVar2 != '\0') break;
      param_1[6] = param_1[6] + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  iVar5 = param_1[8];
  if ((iVar5 < 0) && (iVar5 < 1)) {
    iVar5 = iVar5 + -1;
    do {
      uVar2 = FUN_004648c4((int)param_1,2);
      if ((char)uVar2 != '\0') break;
      param_1[6] = param_1[6] + -1;
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0);
  }
  uVar2 = FUN_004648c4((int)param_1,3);
  if ((char)uVar2 != '\0') {
    ppuVar3 = (undefined **)FUN_00402df0(param_1);
    if (((ppuVar3 == &PTR_LAB_0046351c) && (10 < (int)param_1[8])) &&
       ((~param_1[0xc] - 0xc < 2 || (~param_1[0xc] == 0x13)))) {
      iVar5 = FUN_00445cb8(param_1[8] + -0xb,4);
      param_1[0xc] = iVar5 + 7;
    }
    param_1[8] = 0;
    iVar5 = param_1[4];
    cVar1 = FUN_00463278(*(int *)(param_1[1] + 0x2c),
                         *(int *)(param_1[1] + 0x38 + iVar5 * 0x24) + param_1[5],
                         *(int *)(param_1[1] + 0x3c + iVar5 * 0x24) + param_1[6] +
                         *(int *)(param_1[1] + 0x44 + iVar5 * 0x24) + 1);
    if (cVar1 == -0x29) {
      uVar2 = FUN_004648c4((int)param_1,0);
      if ((char)uVar2 == '\0') {
        param_1[5] = param_1[5] + -1;
      }
    }
    iVar5 = param_1[4];
    cVar1 = FUN_00463278(*(int *)(param_1[1] + 0x2c),
                         *(int *)(param_1[1] + 0x38 + iVar5 * 0x24) + param_1[5],
                         *(int *)(param_1[1] + 0x3c + iVar5 * 0x24) + param_1[6] +
                         *(int *)(param_1[1] + 0x44 + iVar5 * 0x24) + 1);
    if (cVar1 == -0x28) {
      uVar2 = FUN_004648c4((int)param_1,1);
      if ((char)uVar2 == '\0') {
        param_1[5] = param_1[5] + 1;
      }
    }
    iVar5 = param_1[4];
    cVar1 = FUN_00463278(*(int *)(param_1[1] + 0x2c),
                         *(int *)(param_1[1] + 0x38 + iVar5 * 0x24) + param_1[5] +
                         *(int *)(param_1[1] + 0x40 + iVar5 * 0x24),
                         *(int *)(param_1[1] + 0x3c + iVar5 * 0x24) + param_1[6] +
                         *(int *)(param_1[1] + 0x44 + iVar5 * 0x24) + 1);
    if (cVar1 == -0x29) {
      uVar2 = FUN_004648c4((int)param_1,0);
      if ((char)uVar2 == '\0') {
        param_1[5] = param_1[5] + -1;
      }
    }
    iVar5 = param_1[4];
    cVar1 = FUN_00463278(*(int *)(param_1[1] + 0x2c),
                         *(int *)(param_1[1] + 0x38 + iVar5 * 0x24) + param_1[5] +
                         *(int *)(param_1[1] + 0x40 + iVar5 * 0x24),
                         *(int *)(param_1[1] + 0x3c + iVar5 * 0x24) + param_1[6] +
                         *(int *)(param_1[1] + 0x44 + iVar5 * 0x24) + 1);
    if (cVar1 == -0x28) {
      uVar2 = FUN_004648c4((int)param_1,1);
      if ((char)uVar2 == '\0') {
        param_1[5] = param_1[5] + 1;
      }
    }
  }
  uVar2 = FUN_004648c4((int)param_1,2);
  if (((char)uVar2 != '\0') && (*(int *)(param_1[1] + 0xbfc) == 0)) {
    iVar5 = (int)param_1[8] >> 1;
    if (iVar5 < 0) {
      iVar5 = iVar5 + (uint)((param_1[8] & 1) != 0);
    }
    param_1[8] = -iVar5;
    iVar5 = (int)param_1[7] >> 1;
    if (iVar5 < 0) {
      iVar5 = iVar5 + (uint)((param_1[7] & 1) != 0);
    }
    param_1[7] = iVar5;
  }
  iVar5 = param_1[7];
  if ((iVar5 < 0) && (iVar5 < 1)) {
    iVar5 = iVar5 + -1;
    do {
      uVar2 = FUN_004648c4((int)param_1,0);
      if ((char)uVar2 == '\0') {
        param_1[5] = param_1[5] + -1;
      }
      else {
        param_1[7] = 0;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0);
  }
  iVar5 = param_1[7];
  if ((0 < iVar5) && (-1 < iVar5)) {
    iVar5 = iVar5 + 1;
    do {
      uVar2 = FUN_004648c4((int)param_1,1);
      if ((char)uVar2 == '\0') {
        param_1[5] = param_1[5] + 1;
      }
      else {
        param_1[7] = 0;
      }
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if ((4 < (int)param_1[4]) || (*(int *)(param_1[1] + 0xbfc) == 0)) {
    uVar2 = FUN_004648c4((int)param_1,3);
    if ((char)uVar2 != '\0') {
      if (0 < (int)param_1[7]) {
        param_1[7] = param_1[7] + -1;
      }
      if (1 < (int)param_1[7]) {
        param_1[7] = param_1[7] + -1;
      }
      if (((int)param_1[4] < 10) &&
         (*(int *)(param_1[1] + 0x48 + param_1[4] * 0x24) < (int)param_1[7])) {
        param_1[7] = param_1[7] + -1;
      }
      if ((int)param_1[7] < 0) {
        param_1[7] = param_1[7] + 1;
      }
      if ((int)param_1[7] < -1) {
        param_1[7] = param_1[7] + 1;
      }
      if (((int)param_1[4] < 10) &&
         (iVar5 = *(int *)(param_1[1] + 0x48 + param_1[4] * 0x24),
         -param_1[7] != iVar5 && (int)param_1[7] <= -iVar5)) {
        param_1[7] = param_1[7] + 1;
      }
      cVar1 = FUN_00463278(*(int *)(param_1[1] + 0x2c),param_1[5],
                           *(int *)(param_1[1] + 0x3c + param_1[4] * 0x24) + param_1[6] +
                           *(int *)(param_1[1] + 0x44 + param_1[4] * 0x24) + 1);
      if ((byte)(cVar1 + 0x27U) < 3) {
        if (0 < (int)param_1[7]) {
          param_1[7] = param_1[7] + -1;
        }
        if (1 < (int)param_1[7]) {
          param_1[7] = param_1[7] + -1;
        }
        if (((int)param_1[4] < 10) &&
           (*(int *)(param_1[1] + 0x48 + param_1[4] * 0x24) < (int)param_1[7])) {
          param_1[7] = param_1[7] + -1;
        }
        if ((int)param_1[7] < 0) {
          param_1[7] = param_1[7] + 1;
        }
        if ((int)param_1[7] < -1) {
          param_1[7] = param_1[7] + 1;
        }
        if (((int)param_1[4] < 10) &&
           (iVar5 = *(int *)(param_1[1] + 0x48 + param_1[4] * 0x24),
           -param_1[7] != iVar5 && (int)param_1[7] <= -iVar5)) {
          param_1[7] = param_1[7] + 1;
        }
        if (0 < (int)param_1[7]) {
          param_1[7] = param_1[7] + -1;
        }
        if (1 < (int)param_1[7]) {
          param_1[7] = param_1[7] + -1;
        }
        if (((int)param_1[4] < 10) &&
           (*(int *)(param_1[1] + 0x48 + param_1[4] * 0x24) < (int)param_1[7])) {
          param_1[7] = param_1[7] + -1;
        }
        if ((int)param_1[7] < 0) {
          param_1[7] = param_1[7] + 1;
        }
        if ((int)param_1[7] < -1) {
          param_1[7] = param_1[7] + 1;
        }
        if (((int)param_1[4] < 10) &&
           (iVar5 = *(int *)(param_1[1] + 0x48 + param_1[4] * 0x24),
           -param_1[7] != iVar5 && (int)param_1[7] <= -iVar5)) {
          param_1[7] = param_1[7] + 1;
        }
        uVar4 = *(uint *)(param_1[1] + 0xbe4) & 0x80000001;
        if ((int)uVar4 < 0) {
          uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
        }
        if (uVar4 == 0) {
          if (0 < (int)param_1[7]) {
            param_1[7] = param_1[7] + -1;
          }
          if (1 < (int)param_1[7]) {
            param_1[7] = param_1[7] + -1;
          }
          if (((int)param_1[4] < 10) &&
             (*(int *)(param_1[1] + 0x48 + param_1[4] * 0x24) < (int)param_1[7])) {
            param_1[7] = param_1[7] + -1;
          }
          if ((int)param_1[7] < 0) {
            param_1[7] = param_1[7] + 1;
          }
          if ((int)param_1[7] < -1) {
            param_1[7] = param_1[7] + 1;
          }
          if (((int)param_1[4] < 10) &&
             (iVar5 = *(int *)(param_1[1] + 0x48 + param_1[4] * 0x24),
             -param_1[7] != iVar5 && (int)param_1[7] <= -iVar5)) {
            param_1[7] = param_1[7] + 1;
          }
        }
      }
    }
  }
  if ((*(int *)(param_1[1] + 0xbc4) == 2) &&
     ((uVar4 = (int)param_1[7] >> 0x1f, 0xc < (int)((param_1[7] ^ uVar4) - uVar4) ||
      ((int)param_1[8] < -0xf)))) {
    FUN_00402b64(3);
    FUN_00402b64(5);
    FUN_00469e60();
  }
  return;
}

