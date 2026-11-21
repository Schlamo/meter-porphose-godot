// rea decompile_all
// name: FUN_0045e5d4
// address: 0x45e5d4
// body: available
// range: 0x45e5d4-0x45e805 inclusive
// range: 0x45e81d-0x45e8db inclusive
// range: 0x45e8ee-0x45e8f4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x45e626 (push 0x45e8dc followed by fs-segment stack chaining); handler 0x45e8dc lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x45e634 (push 0x45e806 followed by fs-segment stack chaining); handler 0x45e806 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045e5d4(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  MMRESULT MVar4;
  UINT_PTR uJoyID;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_58;
  undefined4 uStackY_54;
  undefined4 uVar5;
  byte local_2f;
  int local_24;
  
  (**(code **)(*param_1 + 0xc))();
  if ((((char)param_1[0x80d] != '\0') && (-1 < param_1[0x85a])) &&
     ((*(byte *)(param_1[0x80b] + 0x20) & 0x10) == 0)) {
    uVar5 = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)register0x00000010 + -0x4c;
    uStackY_54 = &LAB_0045e806;
    uStackY_58 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStackY_58;
    if (*(int *)(param_1[0x80b] + 0x2c) == 0) {
LAB_0045e7fc:
      *in_FS_OFFSET = uStackY_58;
      *in_FS_OFFSET = uVar5;
      if (param_1[0x809] == 0) {
        param_1[0x85b] = -1;
        iVar2 = 0;
        uJoyID = 0;
        do {
          FUN_00402b44(param_1 + 0x85c,0x194,0);
          uStackY_54 = (undefined1 *)0x45e873;
          MVar4 = joyGetDevCapsA(uJoyID,(LPJOYCAPSA)(param_1 + 0x85c),0x194);
          if (MVar4 == 0) {
            if (iVar2 == param_1[0x85a]) {
              param_1[0x85b] = uJoyID;
              break;
            }
            iVar2 = iVar2 + 1;
          }
          uJoyID = uJoyID + 1;
        } while (uJoyID != 0x100);
        if (param_1[0x85b] != 0xffffffff) {
          uStackY_54 = (undefined1 *)0x45e8b9;
          MVar4 = joyGetDevCapsA(param_1[0x85b],(LPJOYCAPSA)(param_1 + 0x85c),0x194);
          if (MVar4 == 0) {
            param_1[2] = param_1[0x86b];
          }
          else {
            param_1[0x85b] = -1;
          }
        }
      }
      return;
    }
    *(undefined1 *)((int)param_1 + 0x2161) = 0;
    param_1[0x859] = 0;
    piVar1 = *(int **)(param_1[0x80b] + 0x2c);
    (**(code **)(*piVar1 + 0x10))();
    if (*(char *)((int)param_1 + 0x2161) == '\0') {
      *in_FS_OFFSET = piVar1;
      FUN_004036e0();
    }
    else {
      FUN_004059ec(param_1 + 0x809);
      piVar1 = *(int **)(param_1[0x80b] + 0x2c);
      iVar2 = (**(code **)(*piVar1 + 0xc))();
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*(int *)param_1[0x809] + 0xc))();
        if ((iVar2 == 0) && (param_1[2] = local_24, (local_2f & 1) != 0)) {
          *(undefined1 *)((int)param_1 + 0x2036) = 1;
        }
        FUN_004059ec(param_1 + 0x809);
        iVar2 = (**(code **)(**(int **)(param_1[0x80b] + 0x2c) + 0xc))();
        if (iVar2 == 0) {
          param_1[5] = 1;
          param_1[6] = 0x110;
          uVar3 = FUN_0045d660((int)param_1);
          if ((char)uVar3 != '\0') {
            FUN_0045e908((int)param_1,(char)param_1[0x854]);
            iVar2 = 0;
            do {
              FUN_0045e974((int)param_1,iVar2,param_1[iVar2 + 0x8c1]);
              iVar2 = iVar2 + 1;
            } while (iVar2 != 0x110);
            iVar2 = 0;
            do {
              FUN_0045e9ec((int)param_1,iVar2,param_1[iVar2 + 0x9d1]);
              iVar2 = iVar2 + 1;
            } while (iVar2 != 0x110);
            FUN_00405a20(param_1 + 0x80a,(undefined4 *)param_1[0x809]);
            goto LAB_0045e7fc;
          }
          FUN_004059ec(param_1 + 0x809);
          *in_FS_OFFSET = uStackY_58;
          FUN_004036e0();
        }
        else {
          *in_FS_OFFSET = uStackY_58;
          FUN_004036e0();
        }
      }
      else {
        *in_FS_OFFSET = piVar1;
        FUN_004036e0();
      }
    }
  }
  return;
}

