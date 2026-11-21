// rea decompile_all
// name: FUN_00405078
// address: 0x405078
// body: available
// range: 0x405078-0x4050de inclusive
// range: 0x4050ff-0x405187 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_union_2683 * FUN_00405078(VARIANTARG *param_1,VARIANTARG *param_2)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  _union_2683 *p_Var4;
  undefined2 extraout_var_00;
  undefined2 uVar6;
  uint uVar5;
  undefined2 extraout_var_01;
  undefined3 extraout_var;
  _union_2683 *p_Var7;
  ushort uVar8;
  float10 in_ST0;
  float10 in_ST1;
  
  uVar5._0_2_ = (param_1->n1).n2.vt;
  uVar5._2_2_ = (param_1->n1).n2.wReserved1;
  uVar1._0_2_ = (param_2->n1).n2.vt;
  uVar1._2_2_ = (param_2->n1).n2.wReserved1;
  p_Var4 = (_union_2683 *)(uVar5 & 0xfff);
  p_Var7 = (_union_2683 *)(uVar1 & 0xfff);
  if ((_union_2683 *)0x11 < p_Var4) {
    if (p_Var4 == (_union_2683 *)0x100) {
      p_Var4 = (_union_2683 *)0x8;
      goto LAB_0040509e;
    }
LAB_004050cd:
    if (p_Var4 == (_union_2683 *)0x101) {
      p_Var4 = (_union_2683 *)FUN_00404fdc((short *)0x101,p_Var7);
      return p_Var4;
    }
switchD_004050c4_caseD_0:
    p_Var4 = (_union_2683 *)FUN_00402764(CONCAT31((int3)((uint)p_Var4 >> 8),0x10));
    return p_Var4;
  }
LAB_0040509e:
  if ((_union_2683 *)0x11 < p_Var7) {
    if (p_Var7 != (_union_2683 *)0x100) {
      p_Var4 = p_Var7;
      goto LAB_004050cd;
    }
    p_Var7 = (_union_2683 *)0x8;
  }
  p_Var4 = (_union_2683 *)
           CONCAT31((int3)((uint)p_Var4 >> 8),*(undefined1 *)((int)p_Var4 + 0x47d064));
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*(undefined1 *)
          (CONCAT31((int3)((uint)p_Var7 >> 8),*(undefined1 *)((int)p_Var7 + 0x47d064)) + 0x47d078 +
          (int)p_Var4 * 8)) {
  case 0:
    goto switchD_004050c4_caseD_0;
  case 1:
    return p_Var4;
  case 2:
    FUN_00404d04(param_2);
    p_Var4 = (_union_2683 *)FUN_00404d04(param_1);
    return p_Var4;
  default:
    FUN_00404da4(param_1);
    FUN_00404da4(param_2);
    uVar6 = extraout_var_00;
    break;
  case 4:
    FUN_00404e00(param_1);
    FUN_00404e00(param_2);
    uVar6 = extraout_var_01;
    break;
  case 5:
    p_Var4 = (_union_2683 *)FUN_00404f74(param_1,param_2);
    return p_Var4;
  case 6:
    FUN_00404d70(param_2);
    bVar3 = FUN_00404d70(param_1);
    return (_union_2683 *)CONCAT31(extraout_var,bVar3);
  }
  uVar8 = (ushort)(in_ST0 < in_ST1) << 8 | (ushort)(in_ST0 == in_ST1) << 0xe;
  uVar5 = CONCAT22(uVar6,(short)CONCAT31((int3)(CONCAT22(uVar6,uVar8) >> 8),(char)(uVar8 >> 8))) &
          0xffff4001;
  bVar2 = (char)uVar5 << 7;
  return (_union_2683 *)CONCAT22((short)(uVar5 >> 0x10),CONCAT11((byte)(uVar5 >> 8) | bVar2,bVar2));
}

