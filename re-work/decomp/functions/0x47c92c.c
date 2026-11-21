// rea decompile_all
// name: FUN_0047c92c
// address: 0x47c92c
// body: available
// range: 0x47c92c-0x47ca34 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x47c964 (push 0x47ca35 followed by fs-segment stack chaining); handler 0x47ca35 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047c92c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  uint *puVar3;
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined1 *puStack_34;
  uint **local_24;
  undefined4 *local_20;
  int local_1c;
  int *local_18;
  int local_14;
  undefined1 local_d;
  int local_c;
  undefined4 local_8;
  
  local_24 = (uint **)0x0;
  local_20 = (undefined4 *)0x0;
  local_1c = 0;
  puStack_34 = (undefined1 *)0x47c951;
  local_14 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00403fc0(param_2);
  puStack_34 = (undefined1 *)0x47c959;
  FUN_00403fc0(local_14);
  puStack_38 = &LAB_0047ca35;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  local_d = 1;
  puStack_34 = (undefined1 *)((int)register0x00000010 + -4);
  local_18 = (int *)FUN_00402e78((int *)&PTR_FUN_0040e3fc,'\x01',extraout_ECX);
  iVar1 = FUN_00403e0c(local_c);
  if (0 < iVar1) {
    iVar2 = 1;
    do {
      if (*(char *)(local_c + -1 + iVar2) == '\\') {
        (**(code **)(*local_18 + 0x34))(local_18,local_1c);
        FUN_00403b8c(&local_1c);
      }
      else {
        FUN_00403d34((int *)&local_20,
                     CONCAT31((int3)((uint)local_c >> 8),*(undefined1 *)(local_c + -1 + iVar2)));
        FUN_00403e14(&local_1c,local_20);
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  (**(code **)(*local_18 + 0x34))(local_18,local_1c);
  iVar1 = (**(code **)(*local_18 + 0x14))();
  if (-1 < iVar1 + -1) {
    iVar2 = 0;
    do {
      puVar3 = (uint *)((int)register0x00000010 + -4);
      (**(code **)(*local_18 + 0xc))(local_18,iVar2,&local_24);
      FUN_0047b694(local_24,extraout_EDX,extraout_ECX_00,puVar3);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  FUN_00402ea8(local_18);
  *in_FS_OFFSET = uStack_3c;
  puStack_34 = &LAB_0047ca3c;
  puStack_38 = (undefined1 *)0x47ca24;
  FUN_00403bb0((int *)&local_24,3);
  puStack_38 = (undefined1 *)0x47ca2c;
  FUN_00403b8c(&local_14);
  puStack_38 = (undefined1 *)0x47ca34;
  FUN_00403b8c(&local_c);
  return;
}

