// rea decompile_all
// name: FUN_00455388
// address: 0x455388
// body: available
// range: 0x455388-0x455462 inclusive
// range: 0x45546a-0x45548d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x4553b3 (push 0x45548e followed by fs-segment stack chaining); handler 0x45548e lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x45541c (push 0x455463 followed by fs-segment stack chaining); handler 0x455463 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00455388(int param_1,int *param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_484;
  undefined1 *puStack_480;
  undefined1 *puStack_47c;
  undefined4 uStack_478;
  undefined1 *puStack_474;
  undefined1 *puStack_470;
  _union_2683 local_464 [69];
  undefined4 local_8;
  
  puStack_470 = (undefined1 *)((int)local_464 + 0x460);
  local_464[0]._0_4_ = (int *)0x0;
  local_464[0].decVal.Hi32 = 0;
  puStack_474 = &LAB_0045548e;
  uStack_478 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_478;
  local_8 = param_1;
  if ((param_3 & 0xffffff) != 0) {
    puStack_47c = (undefined1 *)0x4553ca;
    iVar2 = FUN_004557d0(param_1);
    if (iVar2 != 0) {
      puStack_47c = (undefined1 *)0x4553da;
      iVar2 = FUN_004555fc(local_8);
      if ((iVar2 != 0) && ((*(uint *)(local_8 + 0x74) & 0x1828) == 0)) {
        puStack_47c = (undefined1 *)0x4553fc;
        FUN_00453b90(local_8,(int *)((int)&local_464[0].decVal + 4));
        puStack_47c = (undefined1 *)0x45540d;
        cVar1 = FUN_00448ff8((int *)local_464[0].decVal.Hi32,
                             (undefined4 *)((int)&local_464[0].n2 + 8));
        if (cVar1 != '\0') {
          puStack_480 = &LAB_00455463;
          uStack_484 = *in_FS_OFFSET;
          *in_FS_OFFSET = &uStack_484;
          puStack_47c = (undefined1 *)((int)local_464 + 0x460);
          uVar3 = FUN_00418acc(param_3);
          FUN_00451068((int)&local_464[0].n2 + 8,param_2,3,uVar3);
          *in_FS_OFFSET = uStack_484;
          puStack_47c = (undefined1 *)0x45546a;
          puStack_480 = (undefined1 *)0x455451;
          FUN_00453b90(local_8,(int *)local_464);
          puStack_480 = (undefined1 *)0x455462;
          FUN_00449120((int *)local_464[0]._0_4_);
          return;
        }
      }
    }
  }
  *in_FS_OFFSET = uStack_478;
  puStack_470 = &LAB_00455495;
  puStack_474 = (undefined1 *)0x45548d;
  FUN_00404454((VARIANTARG *)local_464,"\x0f\x12IDirectDrawSurface",2);
  return;
}

