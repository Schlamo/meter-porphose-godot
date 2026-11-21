// rea decompile_all
// name: FUN_0044b4c0
// address: 0x44b4c0
// body: available
// range: 0x44b4c0-0x44b57b inclusive
// range: 0x44b597-0x44b626 inclusive
// range: 0x44b64d-0x44b6f7 inclusive
// range: 0x44b71e-0x44b7c8 inclusive
// range: 0x44b7e4-0x44b8ab inclusive
// range: 0x44b8bd-0x44b92b inclusive
// range: 0x44b93d-0x44b9ab inclusive
// range: 0x44b9b5-0x44ba3f inclusive
// range: 0x44ba51-0x44babf inclusive
// range: 0x44bad1-0x44bb3c inclusive
// range: 0x44bb46-0x44bbbf inclusive
// range: 0x44bbd1-0x44bc3f inclusive
// range: 0x44bc51-0x44bcbc inclusive
// range: 0x44bcc6-0x44bd3f inclusive
// range: 0x44bd51-0x44bdbf inclusive
// range: 0x44bdd1-0x44be3c inclusive
// range: 0x44be46-0x44bebf inclusive
// range: 0x44bed1-0x44bf3f inclusive
// range: 0x44bf51-0x44bfbc inclusive
// range: 0x44bfc6-0x44c023 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044b4c0(int *param_1,char *param_2,int param_3,undefined4 *param_4,byte param_5)

{
  int iVar1;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  
  if (param_5 != 0) {
    local_20 = (undefined2)*param_4;
    local_1e = (undefined2)((uint)*param_4 >> 0x10);
    local_1c = (undefined2)param_4[1];
    local_1a = (undefined2)((uint)param_4[1] >> 0x10);
    if (*param_2 == '\0') {
      if ((param_5 & 7) != 0) {
        if (*(int *)(param_2 + 0x34) == 0) {
          FUN_004027f0((undefined4 *)&DAT_0044b7c9,(undefined4 *)*param_1,0x1b);
          iVar1 = *param_1;
          *param_1 = *param_1 + 0x1b;
          *(int *)(iVar1 + 3) = param_3;
          *(undefined2 *)(iVar1 + 7) = local_20;
          *(int *)(iVar1 + 0xc) = param_3 + 2;
          *(undefined2 *)(iVar1 + 0x10) = local_1e;
          *(int *)(iVar1 + 0x15) = param_3 + 4;
          *(undefined2 *)(iVar1 + 0x19) = local_1c;
        }
        else if ((((*(int *)(param_2 + 0x3c) == 0) && (*(int *)(param_2 + 0x40) == 0)) &&
                 ((1 << ((byte)*(undefined4 *)(param_2 + 0x24) & 0x1f)) + -1 ==
                  *(int *)(param_2 + 0x34))) && (*(int *)(param_2 + 0x44) == 0)) {
          FUN_004027f0((undefined4 *)&DAT_0044b57c,(undefined4 *)*param_1,0x1b);
          iVar1 = *param_1;
          *param_1 = *param_1 + 0x1b;
          *(char **)(iVar1 + 3) = param_2 + 0x54;
          *(int *)(iVar1 + 9) = param_3 + 1;
          *(int *)(iVar1 + 0xf) = param_3 + 3;
          *(int *)(iVar1 + 0x17) = param_3 + 5;
        }
        else if (*(int *)(param_2 + 0x3c) == 0) {
          FUN_004027f0((undefined4 *)&DAT_0044b6f8,(undefined4 *)*param_1,0x26);
          iVar1 = *param_1;
          *param_1 = *param_1 + 0x26;
          *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_2 + 0x34);
          *(char *)(iVar1 + 10) = (char)*(undefined4 *)(param_2 + 0x40);
          *(char **)(iVar1 + 0xe) = param_2 + 0x54;
          *(int *)(iVar1 + 0x14) = param_3 + 1;
          *(int *)(iVar1 + 0x1a) = param_3 + 3;
          *(int *)(iVar1 + 0x22) = param_3 + 5;
        }
        else {
          FUN_004027f0((undefined4 *)&DAT_0044b627,(undefined4 *)*param_1,0x26);
          iVar1 = *param_1;
          *param_1 = *param_1 + 0x26;
          *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_2 + 0x34);
          *(char *)(iVar1 + 10) = (char)*(undefined4 *)(param_2 + 0x3c);
          *(char **)(iVar1 + 0xe) = param_2 + 0x54;
          *(int *)(iVar1 + 0x14) = param_3 + 1;
          *(int *)(iVar1 + 0x1a) = param_3 + 3;
          *(int *)(iVar1 + 0x22) = param_3 + 5;
        }
      }
      if ((param_5 & 8) != 0) {
        if (*(int *)(param_2 + 0x44) == 0) {
          FUN_004027f0((undefined4 *)&DAT_0044b9ac,(undefined4 *)*param_1,9);
          iVar1 = *param_1;
          *param_1 = *param_1 + 9;
          *(int *)(iVar1 + 3) = param_3 + 6;
          *(undefined2 *)(iVar1 + 7) = local_1a;
        }
        else if (*(int *)(param_2 + 0x4c) == 0) {
          FUN_004027f0((undefined4 *)&DAT_0044b92c,(undefined4 *)*param_1,0x11);
          iVar1 = *param_1;
          *param_1 = *param_1 + 0x11;
          *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_2 + 0x44);
          *(char *)(iVar1 + 10) = (char)*(undefined4 *)(param_2 + 0x50);
          *(int *)(iVar1 + 0xd) = param_3 + 7;
        }
        else {
          FUN_004027f0((undefined4 *)&DAT_0044b8ac,(undefined4 *)*param_1,0x11);
          iVar1 = *param_1;
          *param_1 = *param_1 + 0x11;
          *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_2 + 0x44);
          *(char *)(iVar1 + 10) = (char)*(undefined4 *)(param_2 + 0x4c);
          *(int *)(iVar1 + 0xd) = param_3 + 7;
        }
      }
    }
    else if (*param_2 == '\x01') {
      if ((param_5 & 1) != 0) {
        if (*(int *)(param_2 + 0x34) == 0) {
          FUN_004027f0((undefined4 *)&DAT_0044bb3d,(undefined4 *)*param_1,9);
          iVar1 = *param_1;
          *param_1 = *param_1 + 9;
          *(int *)(iVar1 + 3) = param_3;
          *(undefined2 *)(iVar1 + 7) = local_20;
        }
        else if (*(int *)(param_2 + 0x3c) == 0) {
          FUN_004027f0((undefined4 *)&DAT_0044bac0,(undefined4 *)*param_1,0x11);
          iVar1 = *param_1;
          *param_1 = *param_1 + 0x11;
          *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_2 + 0x34);
          *(char *)(iVar1 + 10) = (char)*(undefined4 *)(param_2 + 0x40);
          *(int *)(iVar1 + 0xd) = param_3 + 1;
        }
        else {
          FUN_004027f0((undefined4 *)&DAT_0044ba40,(undefined4 *)*param_1,0x11);
          iVar1 = *param_1;
          *param_1 = *param_1 + 0x11;
          *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_2 + 0x34);
          *(char *)(iVar1 + 10) = (char)*(undefined4 *)(param_2 + 0x3c);
          *(int *)(iVar1 + 0xd) = param_3 + 1;
        }
      }
      if ((param_5 & 2) != 0) {
        if (*(int *)(param_2 + 0x44) == 0) {
          FUN_004027f0((undefined4 *)&DAT_0044bcbd,(undefined4 *)*param_1,9);
          iVar1 = *param_1;
          *param_1 = *param_1 + 9;
          *(int *)(iVar1 + 3) = param_3 + 2;
          *(undefined2 *)(iVar1 + 7) = local_1e;
        }
        else if (*(int *)(param_2 + 0x4c) == 0) {
          FUN_004027f0((undefined4 *)&DAT_0044bc40,(undefined4 *)*param_1,0x11);
          iVar1 = *param_1;
          *param_1 = *param_1 + 0x11;
          *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_2 + 0x44);
          *(char *)(iVar1 + 10) = (char)*(undefined4 *)(param_2 + 0x50);
          *(int *)(iVar1 + 0xd) = param_3 + 3;
        }
        else {
          FUN_004027f0((undefined4 *)&DAT_0044bbc0,(undefined4 *)*param_1,0x11);
          iVar1 = *param_1;
          *param_1 = *param_1 + 0x11;
          *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_2 + 0x44);
          *(char *)(iVar1 + 10) = (char)*(undefined4 *)(param_2 + 0x4c);
          *(int *)(iVar1 + 0xd) = param_3 + 3;
        }
      }
      if ((param_5 & 4) != 0) {
        if (*(int *)(param_2 + 0x54) == 0) {
          FUN_004027f0((undefined4 *)&DAT_0044be3d,(undefined4 *)*param_1,9);
          iVar1 = *param_1;
          *param_1 = *param_1 + 9;
          *(int *)(iVar1 + 3) = param_3 + 4;
          *(undefined2 *)(iVar1 + 7) = local_1c;
        }
        else if (*(int *)(param_2 + 0x5c) == 0) {
          FUN_004027f0((undefined4 *)&DAT_0044bdc0,(undefined4 *)*param_1,0x11);
          iVar1 = *param_1;
          *param_1 = *param_1 + 0x11;
          *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_2 + 0x54);
          *(char *)(iVar1 + 10) = (char)*(undefined4 *)(param_2 + 0x60);
          *(int *)(iVar1 + 0xd) = param_3 + 5;
        }
        else {
          FUN_004027f0((undefined4 *)&DAT_0044bd40,(undefined4 *)*param_1,0x11);
          iVar1 = *param_1;
          *param_1 = *param_1 + 0x11;
          *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_2 + 0x54);
          *(char *)(iVar1 + 10) = (char)*(undefined4 *)(param_2 + 0x5c);
          *(int *)(iVar1 + 0xd) = param_3 + 5;
        }
      }
      if ((param_5 & 8) != 0) {
        if (*(int *)(param_2 + 100) == 0) {
          FUN_004027f0((undefined4 *)&DAT_0044bfbd,(undefined4 *)*param_1,9);
          iVar1 = *param_1;
          *param_1 = *param_1 + 9;
          *(int *)(iVar1 + 3) = param_3 + 6;
          *(undefined2 *)(iVar1 + 7) = local_1a;
        }
        else if (*(int *)(param_2 + 0x6c) == 0) {
          FUN_004027f0((undefined4 *)&DAT_0044bf40,(undefined4 *)*param_1,0x11);
          iVar1 = *param_1;
          *param_1 = *param_1 + 0x11;
          *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_2 + 100);
          *(char *)(iVar1 + 10) = (char)*(undefined4 *)(param_2 + 0x70);
          *(int *)(iVar1 + 0xd) = param_3 + 7;
        }
        else {
          FUN_004027f0((undefined4 *)&DAT_0044bec0,(undefined4 *)*param_1,0x11);
          iVar1 = *param_1;
          *param_1 = *param_1 + 0x11;
          *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_2 + 100);
          *(char *)(iVar1 + 10) = (char)*(undefined4 *)(param_2 + 0x6c);
          *(int *)(iVar1 + 0xd) = param_3 + 7;
        }
      }
    }
  }
  return;
}

