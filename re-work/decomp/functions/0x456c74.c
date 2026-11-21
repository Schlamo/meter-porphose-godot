// rea decompile_all
// name: FUN_00456c74
// address: 0x456c74
// body: available
// range: 0x456c74-0x456daf inclusive
// range: 0x456db7-0x456dcc inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x456c91 (push 0x456e0d followed by fs-segment stack chaining); handler 0x456e0d lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x456cb7 (push 0x456dcd followed by fs-segment stack chaining); handler 0x456dcd lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x456d2b (push 0x456db0 followed by fs-segment stack chaining); handler 0x456db0 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00456c74(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *in_FS_OFFSET;
  byte bVar6;
  undefined4 *in_stack_00000004;
  int in_stack_00000010;
  undefined4 uStack_50;
  undefined1 *puStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined1 *puStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  undefined1 *puStack_34;
  undefined1 *puStack_30;
  undefined4 *local_20;
  undefined4 *local_1c;
  int local_18 [3];
  int *local_c;
  int local_8;
  
  bVar6 = 0;
  puStack_30 = (undefined1 *)(local_18 + 5);
  local_8 = 0;
  local_c = (int *)0x0;
  local_18[1] = 0;
  local_18[0] = 0;
  local_1c = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  puStack_34 = &LAB_00456e0d;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  local_18[2] = 1;
  puStack_3c = (undefined1 *)0x456ca9;
  local_c = FUN_00452ce4((int *)&PTR_FUN_0045171c,'\x01',in_stack_00000004);
  puStack_40 = &LAB_00456dcd;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  if (((*(byte *)(local_c + 6) & 1) == 0) || ((*(byte *)((int)local_c + 0x181) & 0x10) == 0)) {
    *in_FS_OFFSET = uStack_44;
    puStack_3c = &LAB_00456dd4;
    puStack_40 = (undefined1 *)0x456dcc;
    FUN_00402ea8(local_c);
    return;
  }
  puStack_48 = (undefined1 *)0x456ce2;
  puStack_3c = (undefined1 *)(local_18 + 5);
  FUN_004530e8((int)local_c,local_18);
  if (local_18[0] == 0) {
    puStack_48 = (undefined1 *)0x456d10;
    FUN_0045310c((int)local_c,(int *)&local_20);
    puStack_48 = (undefined1 *)0x456d20;
    FUN_00405a20(&local_8,local_20);
  }
  else {
    puStack_48 = (undefined1 *)0x456cf3;
    FUN_004531a4((int)local_c,(int *)&local_1c);
    puStack_48 = (undefined1 *)0x456d03;
    FUN_00405a20(local_18 + 1,local_1c);
  }
  puStack_4c = &LAB_00456db0;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  puStack_48 = (undefined1 *)(local_18 + 5);
  cVar1 = FUN_00456a98();
  if (cVar1 != '\0') {
    piVar3 = local_c + 5;
    piVar4 = (int *)(in_stack_00000010 + 0x14);
    for (iVar2 = 0x5f; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + (uint)bVar6 * -2 + 1;
      piVar4 = piVar4 + (uint)bVar6 * -2 + 1;
    }
    piVar3 = local_c + 100;
    piVar4 = (int *)(in_stack_00000010 + 400);
    for (iVar2 = 0x5f; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + (uint)bVar6 * -2 + 1;
      piVar4 = piVar4 + (uint)bVar6 * -2 + 1;
    }
    if (in_stack_00000004 == (undefined4 *)0x0) {
      *(undefined4 *)(in_stack_00000010 + 4) = 0;
    }
    else {
      puVar5 = *(undefined4 **)(in_stack_00000010 + 8);
      for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *in_stack_00000004;
        in_stack_00000004 = in_stack_00000004 + (uint)bVar6 * -2 + 1;
        puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
      }
      **(int **)(in_stack_00000010 + 4) = in_stack_00000010 + 8;
    }
  }
  *in_FS_OFFSET = uStack_50;
  puStack_48 = (undefined1 *)0x456db7;
  puStack_4c = (undefined1 *)0x456da7;
  FUN_004059ec(&local_8);
  puStack_4c = (undefined1 *)0x456daf;
  FUN_004059ec(local_18 + 1);
  return;
}

