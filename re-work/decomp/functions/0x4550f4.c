// rea decompile_all
// name: FUN_004550f4
// address: 0x4550f4
// body: available
// range: 0x4550f4-0x455288 inclusive
// range: 0x455290-0x4552bc inclusive
// range: 0x4552c4-0x4552e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x455137 (push 0x4552e8 followed by fs-segment stack chaining); handler 0x4552e8 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x4551ce (push 0x4552bd followed by fs-segment stack chaining); handler 0x4552bd lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x455206 (push 0x455289 followed by fs-segment stack chaining); handler 0x455289 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_004550f4(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined1 param_6)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000020;
  int in_stack_00000028;
  int in_stack_0000002c;
  undefined4 uStack_964;
  undefined1 *puStack_960;
  undefined1 *puStack_95c;
  undefined4 uStack_958;
  undefined1 *puStack_954;
  undefined1 *puStack_950;
  undefined4 uStack_94c;
  undefined1 *puStack_948;
  undefined1 *puStack_944;
  _union_2683 local_934;
  undefined4 local_924 [277];
  char local_4d0 [1108];
  undefined4 local_7c [16];
  int local_3c;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  puStack_944 = (undefined1 *)(local_7c + 0x1e);
  local_934._0_4_ = (int *)0x0;
  local_934.decVal.Hi32 = 0;
  local_934._8_4_ = (int *)0x0;
  local_934._12_4_ = (int *)0x0;
  puStack_948 = &LAB_004552e8;
  uStack_94c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_94c;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  if (0 < param_4) {
    puStack_950 = (undefined1 *)0x45514a;
    iVar3 = FUN_004557d0(param_1);
    if (iVar3 != 0) {
      puStack_950 = (undefined1 *)0x45515a;
      iVar3 = FUN_004555fc(local_8);
      if ((((iVar3 != 0) && (in_stack_0000002c != 0)) && (in_stack_00000028 != 0)) &&
         (in_stack_00000020 != 0)) {
        puStack_950 = (undefined1 *)0x455184;
        iVar3 = FUN_004557d0(in_stack_00000020);
        if (iVar3 != 0) {
          puStack_950 = (undefined1 *)0x455194;
          iVar3 = FUN_004555fc(in_stack_00000020);
          if (iVar3 != 0) {
            puStack_950 = (undefined1 *)0x4551aa;
            FUN_00453b90(local_8,(int *)((int)&local_934.n2 + 0xc));
            puStack_950 = (undefined1 *)0x4551bb;
            cVar1 = FUN_00448ff8((int *)local_934._12_4_,(undefined4 *)local_4d0);
            if (cVar1 != '\0') {
              puStack_954 = &LAB_004552bd;
              uStack_958 = *in_FS_OFFSET;
              *in_FS_OFFSET = &uStack_958;
              puStack_95c = (undefined1 *)0x4551df;
              puStack_950 = (undefined1 *)(local_7c + 0x1e);
              FUN_00453b90(in_stack_00000020,(int *)((int)&local_934.n2 + 8));
              puStack_95c = (undefined1 *)0x4551f3;
              cVar1 = FUN_00449050((int *)local_934._8_4_,local_7c,local_924);
              if (cVar1 == '\0') {
                *in_FS_OFFSET = uStack_958;
                puStack_950 = (undefined1 *)0x4552c4;
                puStack_954 = (undefined1 *)0x4552ab;
                FUN_00453b90(local_8,(int *)&local_934);
                puStack_954 = (undefined1 *)0x4552bc;
                FUN_00449120((int *)local_934._0_4_);
                return;
              }
              puStack_960 = &LAB_00455289;
              uStack_964 = *in_FS_OFFSET;
              *in_FS_OFFSET = &uStack_964;
              if (local_4d0[0] == '\0') {
                uVar2 = 1;
              }
              else if (param_4 < 0xff) {
                uVar2 = 10;
              }
              else {
                uVar2 = 1;
              }
              puStack_95c = (undefined1 *)(local_7c + 0x1e);
              FUN_00451160((int)local_4d0,(int)local_924,local_c,local_3c,param_6,(short)param_4,
                           uVar2);
              *in_FS_OFFSET = uStack_964;
              puStack_95c = (undefined1 *)0x455290;
              puStack_960 = (undefined1 *)0x455277;
              FUN_00453b90(in_stack_00000020,(int *)((int)&local_934.decVal + 4));
              puStack_960 = (undefined1 *)0x455288;
              FUN_00449120((int *)local_934.decVal.Hi32);
              return;
            }
          }
        }
      }
    }
  }
  *in_FS_OFFSET = uStack_94c;
  puStack_944 = &LAB_004552ef;
  puStack_948 = (undefined1 *)0x4552e7;
  FUN_00404454((VARIANTARG *)&local_934,"\x0f\x12IDirectDrawSurface",4);
  return;
}

