// rea decompile_all
// name: FUN_00457ae0
// address: 0x457ae0
// body: available
// range: 0x457ae0-0x457c18 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x457b05 (push 0x457c19 followed by fs-segment stack chaining); handler 0x457c19 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00457ae0(int param_1,int *param_2,int param_3,byte param_4)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_98;
  undefined1 *puStack_94;
  undefined1 *puStack_90;
  _union_2683 local_80;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_5c;
  uint local_c;
  undefined1 local_5;
  
  puStack_90 = (undefined1 *)((int)register0x00000010 + 0xfffffffc);
  local_80.decVal.Hi32 = 0;
  local_80._0_4_ = (int *)0x0;
  local_80._8_4_ = (int *)0x0;
  puStack_94 = &LAB_00457c19;
  uStack_98 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_98;
  local_5 = 0;
  FUN_00456890(param_1,param_2);
  uVar1 = *(uint *)(param_3 + 0x78);
  if ((uVar1 & 0x400) == 0) {
    if ((uVar1 & 0x200) == 0) {
      if ((uVar1 & 0x100) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = 0x20;
      }
    }
    else {
      iVar4 = 0x18;
    }
  }
  else {
    iVar4 = 0x10;
  }
  if (iVar4 != 0) {
    local_80._12_4_ = 0x6c;
    FUN_00453b90(param_1,(int *)((int)&local_80.n2 + 8));
    (**(code **)(*(int *)local_80._8_4_ + 0x58))();
    local_70 = 0x47;
    local_c = *(uint *)(&DAT_0047dc44 + (uint)param_4 * 4) | 0x20000;
    local_6c = FUN_004555fc(param_1);
    local_68 = FUN_004557d0(param_1);
    local_5c = iVar4;
    piVar3 = FUN_00453a90((int *)&PTR_LAB_004519e4,'\x01',*(int *)(param_1 + 0x10));
    *param_2 = (int)piVar3;
    cVar2 = FUN_00454350((int *)*param_2);
    if (cVar2 == '\0') {
      FUN_00402ea8((int *)*param_2);
      *param_2 = 0;
    }
    else {
      FUN_00453b90(*param_2,(int *)((int)&local_80.decVal + 4));
      FUN_00453b90(param_1,(int *)&local_80);
      iVar4 = (**(code **)(*(int *)local_80._0_4_ + 0xc))();
      if (iVar4 == 0) {
        local_5 = 1;
      }
      else {
        FUN_00402ea8((int *)*param_2);
        *param_2 = 0;
      }
    }
  }
  *in_FS_OFFSET = uStack_98;
  puStack_90 = &LAB_00457c20;
  puStack_94 = (undefined1 *)0x457c18;
  FUN_00404454((VARIANTARG *)&local_80,"\x0f\x12IDirectDrawSurface",3);
  return;
}

