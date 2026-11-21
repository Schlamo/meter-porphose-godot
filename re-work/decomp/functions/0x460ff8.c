// rea decompile_all
// name: FUN_00460ff8
// address: 0x460ff8
// body: available
// range: 0x460ff8-0x461096 inclusive
// range: 0x46109e-0x461101 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x46101b (push 0x461102 followed by fs-segment stack chaining); handler 0x461102 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x46105b (push 0x461097 followed by fs-segment stack chaining); handler 0x461097 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00460ff8(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_58;
  undefined4 in_stack_ffffffac;
  int *piVar3;
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined1 *puStack_34;
  byte *local_28;
  int local_24;
  int local_20;
  undefined1 local_1c;
  uint local_18;
  uint local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puStack_34 = (undefined1 *)((int)register0x00000010 + -4);
  local_24 = 0;
  local_28 = (byte *)0x0;
  puStack_38 = &LAB_00461102;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  local_8 = param_1;
  FUN_004614ac((int)param_1,param_2,param_4);
  if (param_3 != (undefined4 *)0x0) {
    cVar1 = FUN_00461128(local_8,0,param_4,(int *)&local_18,(int *)&local_10,(int *)&local_14,
                         (int *)&local_c);
    if (cVar1 != '\0') {
      uStackY_58 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStackY_58;
      FUN_004027f0(param_3,local_c,local_14);
      if (local_10 != (undefined4 *)0x0) {
        FUN_004027f0((undefined4 *)((int)param_3 + local_14),local_10,local_18);
      }
      *in_FS_OFFSET = uStackY_58;
      FUN_00461638(local_8);
      return;
    }
    FUN_004059ec(local_8 + 3);
    FUN_00405994((undefined4 *)PTR_PTR_0047e0b8,&local_24);
    local_20 = local_24;
    local_1c = 0xb;
    piVar3 = &local_20;
    in_stack_ffffffac = 0;
    uStackY_58 = 0x4610d3;
    FUN_00405994((undefined4 *)PTR_PTR_0047dfe8,(int *)&local_28);
    uStackY_58 = 0x4610e2;
    uVar2 = FUN_0040ab1c((int)&DAT_00460100,'\x01',local_28,in_stack_ffffffac,piVar3);
    uStackY_58 = 0x4610e7;
    FUN_00403640(uVar2);
  }
  *in_FS_OFFSET = in_stack_ffffffac;
  FUN_00403bb0((int *)&local_28,2);
  return;
}

