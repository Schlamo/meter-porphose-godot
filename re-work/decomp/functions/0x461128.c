// rea decompile_all
// name: FUN_00461128
// address: 0x461128
// body: available
// range: 0x461128-0x4611f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x46114c (push 0x4611fa followed by fs-segment stack chaining); handler 0x4611fa lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00461128(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4,int *param_5,
                 int *param_6,int *param_7)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  _union_2683 local_14;
  
  puStack_24 = (undefined1 *)((int)register0x00000010 + -4);
  local_14._0_4_ = (int *)0x0;
  local_14.decVal.Hi32 = 0;
  puStack_28 = &LAB_004611fa;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_14._8_4_ = param_3;
  local_14._12_4_ = param_2;
  FUN_00460ebc((int)param_1,(int *)&local_14.decVal.Hi32);
  if ((local_14.decVal.Hi32 != 0) && (param_1[0xf] < 1)) {
    FUN_00460ee0((int)param_1,(int *)&local_14);
    iVar1 = (**(code **)(*(int *)local_14._0_4_ + 0x2c))();
    FUN_00445edc(param_1,iVar1);
    if (param_1[1] == 0) {
      iVar1 = param_1[0xf];
      *param_7 = param_1[iVar1 + 0xb];
      *param_5 = param_1[iVar1 + 0xc];
      *param_6 = param_1[iVar1 + 0xd];
      *param_4 = param_1[iVar1 + 0xe];
      param_1[0xf] = param_1[0xf] + 1;
    }
  }
  *in_FS_OFFSET = uStack_2c;
  puStack_24 = &LAB_00461201;
  puStack_28 = (undefined1 *)0x4611f9;
  FUN_00404454((VARIANTARG *)&local_14.n2,"\x0f\x12IDirectSoundBuffer",2);
  return;
}

