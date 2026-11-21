// rea decompile_all
// name: FUN_00414df0
// address: 0x414df0
// body: available
// range: 0x414df0-0x41509c inclusive
// range: 0x4150a4-0x4150de inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x414e13 (push 0x415139 followed by fs-segment stack chaining); handler 0x415139 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x414fb3 (push 0x4150df followed by fs-segment stack chaining); handler 0x4150df lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x414fe6 (push 0x41509d followed by fs-segment stack chaining); handler 0x41509d lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00414df0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint extraout_ECX;
  uint extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_158;
  undefined1 *puStack_154;
  undefined1 *puStack_150;
  undefined4 uStack_14c;
  undefined1 *puStack_148;
  undefined1 *puStack_144;
  undefined4 uStack_140;
  undefined1 *puStack_13c;
  undefined1 *puStack_138;
  undefined *local_130;
  byte local_12c [259];
  byte local_29;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int *local_c;
  undefined4 local_8;
  
  puStack_138 = local_12c + 0x128;
  local_130 = (undefined *)0x0;
  puStack_13c = &LAB_00415139;
  uStack_140 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_140;
  puStack_144 = (undefined1 *)0x414e26;
  local_c = param_2;
  local_8 = param_1;
  FUN_00402df4(*param_2,local_12c);
  puStack_144 = (undefined1 *)0x414e39;
  iVar2 = FUN_00403e0c(local_c[2]);
  if (*(int *)(local_8 + 0xc) - *(int *)(local_8 + 0x10) < (int)((uint)local_12c[0] + iVar2 + 9)) {
    puStack_144 = (undefined1 *)0x414e5a;
    FUN_00414bf0(local_8);
  }
  puStack_144 = (undefined1 *)0x414e62;
  local_10 = FUN_00414ab4(local_8);
  local_29 = 0;
  if ((*(byte *)((int)local_c + 0x21) & 2) == 0) {
    if (*(int *)(local_8 + 0x20) != 0) {
      local_29 = 1;
    }
  }
  else if (((*(int *)(local_8 + 0x20) == 0) || ((*(byte *)(local_c + 8) & 0x20) == 0)) ||
          (*(int *)(local_8 + 0x30) == 0)) {
    local_29 = 4;
  }
  else {
    local_29 = 1;
  }
  if ((*(int *)(local_8 + 0x30) != 0) &&
     (*(int *)(local_8 + 0x34) < *(int *)(*(int *)(local_8 + 0x30) + 8))) {
    if (*(int *)(local_8 + 0x20) != 0) {
      puStack_144 = (undefined1 *)0x414ed9;
      iVar2 = FUN_0040f9e0(*(undefined4 **)(local_8 + 0x30),*(int *)(local_8 + 0x34));
      if (iVar2 == *(int *)(local_8 + 0x20)) goto LAB_00414ee5;
    }
    local_29 = local_29 | 2;
  }
LAB_00414ee5:
  puStack_144 = (undefined1 *)0x414ef6;
  FUN_004153a8(local_8,local_29,*(int *)(local_8 + 0x38));
  puStack_144 = (undefined1 *)0x414f06;
  FUN_00402df4(*local_c,local_12c);
  puStack_144 = (undefined1 *)0x414f17;
  FUN_00403db0((int *)&local_130,local_12c);
  puStack_144 = (undefined1 *)0x414f25;
  FUN_00416320(local_8,local_130,extraout_ECX);
  puStack_144 = (undefined1 *)0x414f33;
  FUN_00416320(local_8,(undefined *)local_c[2],extraout_ECX_00);
  puStack_144 = (undefined1 *)0x414f3b;
  local_14 = FUN_00414ab4(local_8);
  if ((*(int *)(local_8 + 0x30) != 0) &&
     (*(int *)(local_8 + 0x34) < *(int *)(*(int *)(local_8 + 0x30) + 8))) {
    if (*(int *)(local_8 + 0x20) != 0) {
      *(int *)(local_8 + 0x34) = *(int *)(local_8 + 0x34) + 1;
    }
    *(int *)(local_8 + 0x38) = *(int *)(local_8 + 0x38) + 1;
  }
  puStack_144 = (undefined1 *)0x414f73;
  FUN_004153ec(local_8,local_c);
  puStack_144 = (undefined1 *)0x414f7b;
  FUN_004153a0(local_8,extraout_EDX,extraout_ECX_01);
  local_18 = *(undefined4 *)(local_8 + 0x30);
  local_1c = *(undefined4 *)(local_8 + 0x34);
  local_20 = *(undefined4 *)(local_8 + 0x38);
  local_24 = *(undefined4 *)(local_8 + 0x18);
  local_28 = *(undefined4 *)(local_8 + 0x28);
  puStack_148 = &LAB_004150df;
  uStack_14c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14c;
  *(undefined4 *)(local_8 + 0x30) = 0;
  *(undefined4 *)(local_8 + 0x34) = 0;
  *(undefined4 *)(local_8 + 0x38) = 0;
  if (*(char *)(local_8 + 0x24) != '\0') {
    *in_FS_OFFSET = uStack_14c;
    *(undefined4 *)(local_8 + 0x30) = local_18;
    *(undefined4 *)(local_8 + 0x34) = local_1c;
    *(undefined4 *)(local_8 + 0x38) = local_20;
    *(undefined4 *)(local_8 + 0x18) = local_24;
    *(undefined4 *)(local_8 + 0x28) = local_28;
    return;
  }
  puStack_154 = &LAB_0041509d;
  uStack_158 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_158;
  uVar4 = extraout_ECX_02;
  puStack_150 = local_12c + 0x128;
  puStack_144 = local_12c + 0x128;
  if (*(int **)(local_8 + 0x20) != (int *)0x0) {
    puStack_150 = local_12c + 0x128;
    puStack_144 = local_12c + 0x128;
    uVar3 = FUN_00403020(*(int **)(local_8 + 0x20),(int)&PTR_FUN_0040ead8);
    uVar4 = extraout_ECX_03;
    if ((char)uVar3 != '\0') {
      piVar1 = *(int **)(local_8 + 0x20);
      uVar4 = FUN_00403020(piVar1,(int)&PTR_FUN_0040ead8);
      if (((char)uVar4 != '\0') && ((*(byte *)((int)piVar1 + 0x21) & 2) != 0)) {
        *(int **)(local_8 + 0x28) = piVar1;
      }
      uVar4 = FUN_00402e78((int *)&PTR_LAB_0040df80,'\x01',extraout_ECX_04);
      *(undefined4 *)(local_8 + 0x30) = uVar4;
      FUN_00403084(*(int **)(local_8 + 0x20),*(undefined4 *)(local_8 + 0x28),extraout_ECX_05);
      uVar4 = extraout_ECX_06;
    }
  }
  if ((*(byte *)((int)local_c + 0x21) & 2) != 0) {
    *(int **)(local_8 + 0x18) = local_c;
  }
  FUN_00403084(local_c,*(undefined4 *)(local_8 + 0x18),uVar4);
  *in_FS_OFFSET = FUN_00414d14;
  FUN_00402ea8(*(int **)(local_8 + 0x30));
  return;
}

