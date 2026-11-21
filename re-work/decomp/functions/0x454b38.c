// rea decompile_all
// name: FUN_00454b38
// address: 0x454b38
// body: available
// range: 0x454b38-0x454cb6 inclusive
// range: 0x454cbe-0x454cea inclusive
// range: 0x454cf2-0x454d15 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x454b73 (push 0x454d16 followed by fs-segment stack chaining); handler 0x454d16 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x454c1a (push 0x454ceb followed by fs-segment stack chaining); handler 0x454ceb lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x454c4e (push 0x454cb7 followed by fs-segment stack chaining); handler 0x454cb7 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00454b38(int param_1,int *param_2,int *param_3,int param_4,undefined1 param_5,int param_6)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_95c;
  undefined1 *puStack_958;
  undefined1 *puStack_954;
  undefined4 uStack_950;
  undefined1 *puStack_94c;
  undefined1 *puStack_948;
  undefined4 uStack_944;
  undefined1 *puStack_940;
  undefined1 *puStack_93c;
  _union_2683 local_92c;
  undefined4 local_91c [277];
  char local_4c8 [1108];
  undefined4 local_74 [16];
  int local_34;
  int local_8;
  
  puStack_93c = (undefined1 *)(local_74 + 0x1c);
  local_92c._0_4_ = (int *)0x0;
  local_92c.decVal.Hi32 = 0;
  local_92c._8_4_ = (int *)0x0;
  local_92c._12_4_ = (int *)0x0;
  puStack_940 = &LAB_00454d16;
  uStack_944 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_944;
  puStack_948 = (undefined1 *)0x454b7e;
  local_8 = param_1;
  iVar3 = FUN_004557d0(param_1);
  if (iVar3 != 0) {
    puStack_948 = (undefined1 *)0x454b8e;
    iVar3 = FUN_004555fc(local_8);
    if (iVar3 != 0) {
      puStack_948 = (undefined1 *)0x454b9e;
      iVar3 = FUN_004557d0(local_8);
      if (iVar3 != 0) {
        puStack_948 = (undefined1 *)0x454bae;
        iVar3 = FUN_004555fc(local_8);
        if ((iVar3 != 0) && (param_6 != 0)) {
          puStack_948 = (undefined1 *)0x454bc8;
          iVar3 = FUN_004557d0(param_6);
          if (iVar3 != 0) {
            puStack_948 = (undefined1 *)0x454bd8;
            iVar3 = FUN_004555fc(param_6);
            if ((iVar3 != 0) && (0 < param_4)) {
              puStack_948 = (undefined1 *)0x454bf6;
              FUN_00453b90(local_8,(int *)((int)&local_92c.n2 + 0xc));
              puStack_948 = (undefined1 *)0x454c07;
              cVar1 = FUN_00448ff8((int *)local_92c._12_4_,(undefined4 *)local_4c8);
              if (cVar1 != '\0') {
                puStack_94c = &LAB_00454ceb;
                uStack_950 = *in_FS_OFFSET;
                *in_FS_OFFSET = &uStack_950;
                puStack_954 = (undefined1 *)0x454c2b;
                puStack_948 = (undefined1 *)(local_74 + 0x1c);
                FUN_00453b90(param_6,(int *)((int)&local_92c.n2 + 8));
                puStack_954 = (undefined1 *)0x454c3f;
                cVar1 = FUN_00449050((int *)local_92c._8_4_,local_74,local_91c);
                if (cVar1 == '\0') {
                  *in_FS_OFFSET = uStack_950;
                  puStack_948 = (undefined1 *)0x454cf2;
                  puStack_94c = (undefined1 *)0x454cd9;
                  FUN_00453b90(local_8,(int *)&local_92c);
                  puStack_94c = (undefined1 *)0x454cea;
                  FUN_00449120((int *)local_92c._0_4_);
                  return;
                }
                puStack_958 = &LAB_00454cb7;
                uStack_95c = *in_FS_OFFSET;
                *in_FS_OFFSET = &uStack_95c;
                if (local_4c8[0] == '\0') {
                  uVar2 = 1;
                }
                else if (param_4 < 0xff) {
                  uVar2 = 10;
                }
                else {
                  uVar2 = 1;
                }
                puStack_954 = (undefined1 *)(local_74 + 0x1c);
                FUN_00450e98((int)local_4c8,(int)local_91c,param_2,local_34,param_5,(short)param_4,
                             uVar2,param_3);
                *in_FS_OFFSET = uStack_95c;
                puStack_954 = (undefined1 *)0x454cbe;
                puStack_958 = (undefined1 *)0x454ca5;
                FUN_00453b90(param_6,(int *)((int)&local_92c.decVal + 4));
                puStack_958 = (undefined1 *)0x454cb6;
                FUN_00449120((int *)local_92c.decVal.Hi32);
                return;
              }
            }
          }
        }
      }
    }
  }
  *in_FS_OFFSET = uStack_944;
  puStack_93c = &LAB_00454d1d;
  puStack_940 = (undefined1 *)0x454d15;
  FUN_00404454((VARIANTARG *)&local_92c,"\x0f\x12IDirectDrawSurface",4);
  return;
}

