// rea decompile_all
// name: FUN_00415b94
// address: 0x415b94
// body: available
// range: 0x415b94-0x415d7f inclusive
// range: 0x415d87-0x415da1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x415baa (push 0x415da2 followed by fs-segment stack chaining); handler 0x415da2 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x415ce4 (push 0x415d80 followed by fs-segment stack chaining); handler 0x415d80 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00415b94(void)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int extraout_ECX;
  int iVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStackY_34;
  undefined1 *puStackY_30;
  undefined1 *puVar7;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  int local_1c;
  int local_18;
  char *local_14;
  undefined4 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  puVar7 = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = (int *)0x0;
  local_c = 0;
  local_10 = (undefined4 *)0x0;
  local_14 = (char *)0x0;
  local_18 = 0;
  local_1c = 0;
  puStack_24 = &LAB_00415da2;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_8 = (int *)FUN_0040d204(*(int **)(in_stack_00000004 + -8),
                                *(undefined4 **)(in_stack_00000004 + -0xc));
  if (local_8 == (int *)0x0) {
    puStackY_30 = (undefined1 *)0x415bcd;
    bVar1 = FUN_00415a48();
    if (!bVar1) {
      puStackY_30 = (undefined1 *)0x415bdb;
      iVar6 = in_stack_00000004;
      FUN_00415500();
      FUN_00416400(*(int *)(in_stack_00000004 + -4),0xd,iVar6);
      goto LAB_00415d87;
    }
  }
  uVar2 = FUN_00403020(local_8,(int)&PTR_FUN_0040e090);
  if ((char)uVar2 != '\0') {
    uVar2 = FUN_00403020(local_8,(int)&PTR_FUN_0040ead8);
    if ((char)uVar2 == '\0') {
      uVar2 = FUN_00403020(local_8,(int)&PTR_FUN_0040e1e0);
      if ((char)uVar2 == '\0') {
        local_c = *(undefined4 *)(*(int *)(in_stack_00000004 + -4) + 0x20);
        FUN_00403c24((int *)&local_10,*(int *)(*(int *)(in_stack_00000004 + -4) + 0x2c));
        puStackY_30 = &LAB_00415d80;
        uStackY_34 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStackY_34;
        FUN_00403db0(&local_1c,(byte *)(*(int *)(in_stack_00000004 + -0xc) + 0x1a));
        FUN_00403ecc((int *)(*(int *)(in_stack_00000004 + -4) + 0x2c),3);
        uVar2 = FUN_004154b4();
        if ((char)uVar2 != '\0') {
          uVar5 = FUN_0040d204(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x20),
                               *(undefined4 **)(in_stack_00000004 + -0xc));
          *(uint *)(*(int *)(in_stack_00000004 + -4) + 0x20) = uVar5;
        }
        FUN_004153ec(*(undefined4 *)(in_stack_00000004 + -4),local_8);
        *in_FS_OFFSET = &DAT_00415db8;
        *(undefined4 *)(*(int *)(in_stack_00000004 + -4) + 0x20) = local_c;
        FUN_00403be0((int *)(*(int *)(in_stack_00000004 + -4) + 0x2c),local_10);
        return;
      }
      puStackY_30 = (undefined1 *)0x415c7f;
      iVar6 = in_stack_00000004;
      uVar3 = FUN_004154b4();
      uVar2 = extraout_EDX;
      if ((char)uVar3 != '\0') {
        puVar4 = (undefined4 *)
                 FUN_0040d204(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x20),
                              *(undefined4 **)(in_stack_00000004 + -0xc));
        uVar3 = FUN_0040f750(local_8,puVar4);
        iVar6 = extraout_ECX;
        uVar2 = extraout_EDX_00;
        if ((char)uVar3 != '\0') goto LAB_00415d87;
      }
      puStackY_30 = (undefined1 *)0x415cb6;
      FUN_00415654((int)local_8,uVar2,iVar6,in_stack_00000004);
    }
    else {
      puStackY_30 = (undefined1 *)0x415c1c;
      bVar1 = FUN_00415a48();
      if (!bVar1) {
        puStackY_30 = (undefined1 *)0x415c31;
        FUN_00415ad8((int)local_8,&local_18,puVar7,(int)register0x00000010 + -4);
        FUN_00403c24((int *)&local_14,local_18);
        if (local_14 != (char *)0x0) {
          puStackY_30 = (undefined1 *)0x415c50;
          FUN_00415500();
          FUN_00415208(*(int *)(in_stack_00000004 + -4),local_14);
        }
      }
    }
  }
LAB_00415d87:
  *in_FS_OFFSET = uStack_28;
  puStack_20 = &LAB_00415da9;
  puStack_24 = (undefined1 *)0x415da1;
  FUN_00403bb0(&local_1c,4);
  return;
}

