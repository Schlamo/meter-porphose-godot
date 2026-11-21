// rea decompile_all
// name: FUN_00413204
// address: 0x413204
// body: available
// range: 0x413204-0x413364 inclusive
// range: 0x413387-0x4133a6 inclusive
// range: 0x4133ae-0x4133c8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x413226 (push 0x4133c9 followed by fs-segment stack chaining); handler 0x4133c9 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x41326a (push 0x4133a7 followed by fs-segment stack chaining); handler 0x4133a7 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x4132a4 (push 0x413365 followed by fs-segment stack chaining); handler 0x413365 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00413204(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  undefined1 *extraout_ECX_01;
  int *piVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_58;
  undefined1 *puStack_54;
  undefined4 uStack_4c;
  undefined1 *puStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  undefined1 *puStack_3c;
  undefined1 *puStack_38;
  undefined4 local_20;
  int local_1c [2];
  int *local_14;
  int *local_10;
  int *local_c;
  undefined4 uStack_8;
  
  puStack_38 = (undefined1 *)(local_1c + 6);
  local_1c[1] = 0;
  local_1c[0] = 0;
  puStack_3c = &LAB_004133c9;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  puStack_44 = (undefined1 *)0x413237;
  local_10 = param_1;
  local_c = param_2;
  (**(code **)(*param_1 + 0x24))(param_1,(int)&uStack_8 + 3,&local_20);
  puStack_44 = (undefined1 *)0x413242;
  FUN_00414424((int)local_10,local_1c + 1,extraout_ECX);
  puStack_44 = (undefined1 *)0x41324d;
  FUN_00414424((int)local_10,local_1c,extraout_ECX_00);
  iVar1 = local_10[0xb];
  iVar2 = local_10[7];
  puStack_48 = &LAB_004133a7;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  local_14 = local_c;
  piVar4 = (int *)extraout_ECX_01;
  uVar5 = extraout_EDX;
  puStack_44 = (undefined1 *)(local_1c + 6);
  if (local_c == (int *)0x0) {
    if ((uStack_8._3_1_ & 1) == 0) {
      puStack_54 = (undefined1 *)0x41328e;
      piVar4 = local_1c + 6;
      puStack_44 = (undefined1 *)(local_1c + 6);
      FUN_00412fb0(0,extraout_EDX,(int)extraout_ECX_01,(int)(local_1c + 6));
      uVar5 = extraout_EDX_01;
    }
    else {
      puStack_54 = (undefined1 *)0x413285;
      piVar4 = local_1c + 6;
      puStack_44 = (undefined1 *)(local_1c + 6);
      FUN_00413160(0,extraout_EDX,(int)extraout_ECX_01,(int)(local_1c + 6));
      uVar5 = extraout_EDX_00;
    }
  }
  if (local_14 != (int *)0x0) {
    puStack_54 = &LAB_00413365;
    uStack_58 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_58;
    *(ushort *)(local_14 + 8) = *(ushort *)(local_14 + 8) | 1;
    if ((uStack_8._3_1_ & 1) == 0) {
      FUN_004130c0(local_14,uVar5,piVar4,(int)(local_1c + 6));
    }
    if (local_14 == (int *)0x0) {
      *in_FS_OFFSET = uStack_58;
      FUN_004036e0();
      *in_FS_OFFSET = uStack_40;
      puStack_38 = &LAB_004133d0;
      puStack_3c = (undefined1 *)0x4133c8;
      FUN_00403bb0(local_1c,2);
      return;
    }
    if ((*(byte *)((int)local_14 + 0x21) & 2) != 0) {
      local_10[7] = (int)local_14;
    }
    *(ushort *)(local_14 + 8) = *(ushort *)(local_14 + 8) | 2;
    (**(code **)(*local_14 + 0x14))(local_14,local_10);
    *(ushort *)(local_14 + 8) = *(ushort *)(local_14 + 8) & 0xfffd;
    if ((uStack_8._3_1_ & 2) != 0) {
      FUN_00403084((int *)local_10[0xb],local_14,local_20);
    }
    if (((uStack_8._3_1_ & 1) == 0) && ((*(byte *)((int)local_14 + 0x21) & 2) == 0)) {
      FUN_0040f884((int *)local_10[0xd],(int)local_14);
    }
    else {
      iVar3 = FUN_0040fa3c(local_10[0xd],(int)local_14);
      if (iVar3 < 0) {
        FUN_0040f884((int *)local_10[0xd],(int)local_14);
      }
    }
    *in_FS_OFFSET = uStack_58;
  }
  *in_FS_OFFSET = uStack_4c;
  local_10[0xb] = iVar1;
  local_10[7] = iVar2;
  return;
}

