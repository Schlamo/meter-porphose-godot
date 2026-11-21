// rea decompile_all
// name: FUN_00415f80
// address: 0x415f80
// body: available
// range: 0x415f80-0x416014 inclusive
// range: 0x41602d-0x4161a7 inclusive
// range: 0x4161c9-0x4161f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x415f9a (push 0x4161f4 followed by fs-segment stack chaining); handler 0x4161f4 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x416182 (push 0x4161a8 followed by fs-segment stack chaining); handler 0x4161a8 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00415f80(void)

{
  char cVar1;
  bool bVar2;
  ushort uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  uint extraout_ECX_08;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 *in_FS_OFFSET;
  float10 in_ST0;
  int in_stack_00000004;
  undefined1 auStackY_c4 [128];
  undefined4 uVar6;
  undefined4 uStack_38;
  undefined1 *puStack_34;
  undefined1 *puStack_30;
  undefined4 *local_20;
  undefined4 *local_1c;
  BSTR local_18;
  _union_2683 local_14;
  
  puStack_30 = auStackY_c4 + 0xc0;
  local_14._12_4_ = 0;
  local_14._8_4_ = 0;
  local_14.decVal.Hi32 = 0;
  local_14._0_4_ = 0;
  local_18 = (BSTR)0x0;
  local_1c = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  puStack_34 = &LAB_004161f4;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  FUN_0040d724(*(int **)(in_stack_00000004 + -8),*(int *)(in_stack_00000004 + -0xc),
               (VARIANT *)&local_14.n2);
  cVar1 = FUN_00415ef4();
  if (cVar1 != '\0') goto LAB_004161c9;
  bVar2 = FUN_004051dc((int)&local_14);
  if (bVar2) {
    piVar4 = FUN_0040ab9c((int *)&DAT_0040dbec,'\x01',(undefined4 *)PTR_PTR_0047dfd8);
    FUN_00403640(piVar4);
  }
  FUN_00415500();
  uVar3 = FUN_004051b4((undefined2 *)&local_14);
  uVar3 = uVar3 & 0xfff;
  if (uVar3 < 7) {
    if (uVar3 == 6) {
      FUN_00404e00((VARIANTARG *)&local_14.n2);
      FUN_004151c0(*(int *)(in_stack_00000004 + -4),extraout_EDX_01,extraout_ECX_05,
                   (int)(longlong)ROUND(in_ST0));
      goto LAB_004161c9;
    }
    switch(uVar3) {
    case 0:
      FUN_00416400(*(int *)(in_stack_00000004 + -4),0xd,extraout_ECX);
      break;
    case 1:
      FUN_00416400(*(int *)(in_stack_00000004 + -4),0,extraout_ECX);
      break;
    case 2:
    case 3:
switchD_0041600e_caseD_2:
      uVar5 = FUN_00404d04((VARIANTARG *)&local_14.n2);
      FUN_004152cc(*(int *)(in_stack_00000004 + -4),uVar5,extraout_ECX_02);
      break;
    case 4:
      FUN_00404da4((VARIANTARG *)&local_14.n2);
      FUN_0041519c(*(int *)(in_stack_00000004 + -4),extraout_EDX,extraout_ECX_03,(float)in_ST0);
      break;
    case 5:
      FUN_00404da4((VARIANTARG *)&local_14.n2);
      FUN_00415178(*(int *)(in_stack_00000004 + -4),extraout_EDX_00,extraout_ECX_04,SUB104(in_ST0,0)
                  );
      break;
    default:
      goto switchD_0041600e_default;
    }
  }
  else {
    if (uVar3 < 0xc) {
      if (uVar3 == 0xb) {
        bVar2 = FUN_00404d70((VARIANTARG *)&local_14.n2);
        if (bVar2) {
          FUN_00416400(*(int *)(in_stack_00000004 + -4),9,extraout_ECX_07);
        }
        else {
          FUN_00416400(*(int *)(in_stack_00000004 + -4),8,extraout_ECX_07);
        }
        goto LAB_004161c9;
      }
      if (uVar3 == 7) {
        FUN_00404da4((VARIANTARG *)&local_14.n2);
        FUN_004151e4(*(int *)(in_stack_00000004 + -4),extraout_EDX_02,extraout_ECX_06,
                     SUB84((double)in_ST0,0));
        goto LAB_004161c9;
      }
      if (uVar3 == 8) {
        FUN_00404e98(&local_18,(VARIANTARG *)&local_14.n2);
        FUN_004163c4(*(int *)(in_stack_00000004 + -4),(undefined4 *)local_18,extraout_ECX_00);
        goto LAB_004161c9;
      }
    }
    else {
      if (uVar3 == 0x11) goto switchD_0041600e_caseD_2;
      if (uVar3 == 0x100) {
        FUN_00404e5c((int *)&local_1c,(VARIANTARG *)&local_14.n2);
        FUN_00416368(*(int *)(in_stack_00000004 + -4),local_1c,extraout_ECX_01);
        goto LAB_004161c9;
      }
    }
switchD_0041600e_default:
    uVar6 = *in_FS_OFFSET;
    *in_FS_OFFSET = auStackY_c4 + 0x80;
    FUN_00404e5c((int *)&local_20,(VARIANTARG *)&local_14.n2);
    FUN_00416368(*(int *)(in_stack_00000004 + -4),local_20,extraout_ECX_08);
    *in_FS_OFFSET = uVar6;
  }
LAB_004161c9:
  *in_FS_OFFSET = uStack_38;
  puStack_30 = &LAB_004161fb;
  puStack_34 = (undefined1 *)0x4161e3;
  FUN_00403bb0((int *)&local_20,2);
  puStack_34 = (undefined1 *)0x4161eb;
  FUN_004041bc(&local_18);
  puStack_34 = (undefined1 *)0x4161f3;
  FUN_00405188((VARIANTARG *)&local_14.n2);
  return;
}

