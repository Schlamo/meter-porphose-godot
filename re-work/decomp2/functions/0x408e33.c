// rea decompile_all
// name: FUN_00408e33
// address: 0x408e33
// body: available
// range: 0x408e33-0x408e59 inclusive
// range: 0x408e9e-0x408ef2 inclusive
// range: 0x408fb5-0x4090e4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


VARIANTARG * FUN_00408e33(byte param_1)

{
  int *piVar1;
  undefined3 uVar2;
  _union_2683 *p_Var3;
  undefined4 uVar4;
  uint3 uVar9;
  int iVar5;
  VARIANTARG *pVVar6;
  uint uVar7;
  VARIANTARG *pVVar8;
  byte extraout_CL;
  uint uVar10;
  IRecordInfo *pIVar11;
  byte bVar12;
  char cVar13;
  int extraout_EDX;
  undefined2 uVar14;
  int unaff_EBP;
  code *unaff_ESI;
  byte *pbVar15;
  
  bVar12 = param_1 & 0xdf;
  uVar4 = 1;
  uVar7 = *(uint *)(unaff_EBP + -8);
  if (*(uint *)(unaff_EBP + 8) < uVar7) goto LAB_00408ea0;
  *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + 1;
  unaff_ESI = (code *)(*(int *)(unaff_EBP + 0xc) + uVar7 * 8);
  pVVar6 = *(VARIANTARG **)&(((VARIANTARG *)unaff_ESI)->n1).n2;
  uVar9 = (uint3)((uint)pVVar6 >> 8);
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch((char)(((VARIANTARG *)unaff_ESI)->n1).n2.wReserved2) {
  case '\0':
    if (bVar12 == 0x44) {
      if ((int)pVVar6 < 0) {
        uVar4 = FUN_00408f7a(-(int)pVVar6);
        *(undefined1 *)((int)&(((VARIANTARG *)((int)unaff_ESI + -0x10))->n1).n2.n3.llVal + 7) = 0x2d
        ;
        return (VARIANTARG *)CONCAT31((int3)((uint)uVar4 >> 8),0x2d);
      }
    }
    else if (bVar12 != 0x55) {
      if (bVar12 == 0x58) {
        uVar7 = 0x10;
        goto LAB_00408f7f;
      }
      goto switchD_00408e53_caseD_1;
    }
    uVar7 = 10;
    goto LAB_00408f7f;
  default:
    goto switchD_00408e53_caseD_1;
  case '\x02':
    if (bVar12 == 0x53) {
      return pVVar6;
    }
    goto switchD_00408e53_caseD_1;
  case '\x03':
    uVar4 = 0;
    goto LAB_00409075;
  case '\x04':
    if (bVar12 != 0x53) goto switchD_00408e53_caseD_1;
    bVar12 = (byte)(pVVar6->n1).n2.vt;
    pVVar6 = (VARIANTARG *)CONCAT31(uVar9,bVar12);
    pIVar11 = (IRecordInfo *)(uint)bVar12;
    goto LAB_0040902b;
  case '\x05':
    if (bVar12 != 0x50) goto switchD_00408e53_caseD_1;
    *(undefined4 *)(unaff_EBP + -0x20) = 8;
    uVar7 = 0x10;
LAB_00408f7f:
    pbVar15 = (byte *)(unaff_EBP + -0x61);
    do {
      pVVar8 = (VARIANTARG *)((uint)pVVar6 / uVar7);
      cVar13 = (char)((uint)pVVar6 % uVar7);
      bVar12 = cVar13 + 0x30;
      if (0x39 < bVar12) {
        bVar12 = cVar13 + 0x37;
      }
      pbVar15 = pbVar15 + -1;
      *pbVar15 = bVar12;
      pVVar6 = pVVar8;
    } while (pVVar8 != (VARIANTARG *)0x0);
    uVar10 = (unaff_EBP + -0x61) - (int)pbVar15;
    uVar7 = *(uint *)(unaff_EBP + -0x20);
    if (0x10 < uVar7) {
      return (VARIANTARG *)0x0;
    }
    iVar5 = uVar7 - uVar10;
    pVVar6 = (VARIANTARG *)0x0;
    if (uVar10 <= uVar7 && iVar5 != 0) {
      pVVar6 = (VARIANTARG *)0x30;
      do {
        pbVar15 = pbVar15 + -1;
        *pbVar15 = 0x30;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    return pVVar6;
  case '\x06':
    if (bVar12 == 0x53) {
      pVVar8 = (VARIANTARG *)((uint)uVar9 << 8);
      iVar5 = *(int *)(unaff_EBP + -0x20);
      if (iVar5 != 0) {
        do {
          if (iVar5 == 0) {
            return pVVar8;
          }
          iVar5 = iVar5 + -1;
          p_Var3 = &pVVar6->n1;
          pVVar6 = (VARIANTARG *)((int)&(pVVar6->n1).n2.vt + 1);
        } while ((char)(p_Var3->n2).vt != '\0');
      }
      return pVVar8;
    }
switchD_00408e53_caseD_1:
    do {
      uVar4 = 0;
LAB_00408ea0:
      iVar5 = FUN_004090e5(uVar4);
      pVVar6 = (VARIANTARG *)
               FUN_00408c90(iVar5,*(byte **)(unaff_EBP + -0x14),
                            *(int *)(unaff_EBP + -0x24) - (int)*(byte **)(unaff_EBP + -0x14));
      bVar12 = extraout_CL;
switchD_00408e53_caseD_10:
      piVar1 = (int *)(unaff_EBP + -0x30);
      *piVar1 = *(int *)&(pVVar6->n1).n2;
      *(ULONG *)(unaff_EBP + -0x2c) = (pVVar6->n1).decVal.Hi32;
      if (bVar12 == 0x44) {
        if ((*(uint *)(unaff_EBP + -0x2c) & 0x80000000) != 0) {
          iVar5 = *piVar1;
          *piVar1 = -*piVar1;
          *(int *)(unaff_EBP + -0x2c) = *(int *)(unaff_EBP + -0x2c) + (uint)(iVar5 != 0);
          *(int *)(unaff_EBP + -0x2c) = -*(int *)(unaff_EBP + -0x2c);
          uVar4 = FUN_00408ef3();
          *(undefined1 *)((int)&(((VARIANTARG *)((int)unaff_ESI + -0x10))->n1).n2.n3.llVal + 7) =
               0x2d;
          return (VARIANTARG *)CONCAT31((int3)((uint)uVar4 >> 8),0x2d);
        }
code_r0x00408ef3:
        uVar4 = 10;
        goto LAB_00408ef8;
      }
      if (bVar12 == 0x55) goto code_r0x00408ef3;
    } while (bVar12 != 0x58);
    uVar4 = 0x10;
LAB_00408ef8:
    pbVar15 = (byte *)(unaff_EBP + -0x51);
    do {
      uVar7 = FUN_00406451(*piVar1,*(uint *)(unaff_EBP + -0x2c),uVar4,uVar4,0);
      bVar12 = (char)uVar7 + 0x30;
      if (0x39 < bVar12) {
        bVar12 = (char)uVar7 + 0x37;
      }
      pbVar15 = pbVar15 + -1;
      *pbVar15 = bVar12;
      iVar5 = FUN_0040635c(*piVar1,*(uint *)(unaff_EBP + -0x2c),uVar4,uVar4,0);
      *piVar1 = iVar5;
      *(int *)(unaff_EBP + -0x2c) = extraout_EDX;
    } while (iVar5 != 0 || extraout_EDX != 0);
    uVar10 = (unaff_EBP + -0x51) - (int)pbVar15;
    uVar7 = *(uint *)(unaff_EBP + -0x20);
    if (0x10 < uVar7) {
      return (VARIANTARG *)0x0;
    }
    iVar5 = uVar7 - uVar10;
    pVVar6 = (VARIANTARG *)0x0;
    if (uVar10 <= uVar7 && iVar5 != 0) {
      pVVar6 = (VARIANTARG *)0x30;
      do {
        pbVar15 = pbVar15 + -1;
        *pbVar15 = 0x30;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    return pVVar6;
  case '\n':
    unaff_ESI = FUN_00403d74;
    goto LAB_00409002;
  case '\v':
    if (bVar12 != 0x53) goto switchD_00408e53_caseD_1;
    pVVar8 = pVVar6;
    break;
  case '\f':
    uVar4 = 0x100;
LAB_00409075:
    uVar14 = (undefined2)uVar4;
    uVar2 = (undefined3)((uint)uVar4 >> 8);
    if ((bVar12 == 0x47) || (uVar14 = (undefined2)CONCAT31(uVar2,1), bVar12 == 0x45)) {
      uVar10 = *(uint *)(unaff_EBP + -0x20);
      uVar7 = 3;
      if (0x12 < uVar10) {
        uVar10 = 0xf;
      }
    }
    else {
      uVar14 = (undefined2)CONCAT31(uVar2,2);
      if ((bVar12 != 0x46) && (uVar14 = (undefined2)CONCAT31(uVar2,3), bVar12 != 0x4e)) {
        unaff_ESI = (code *)pVVar6;
        if (bVar12 != 0x4d) goto switchD_00408e53_caseD_1;
        uVar14 = (undefined2)CONCAT31(uVar2,4);
      }
      uVar10 = 0x12;
      uVar7 = *(uint *)(unaff_EBP + -0x20);
      if ((0x12 < uVar7) && (uVar7 = 2, bVar12 == 0x4d)) {
        uVar7 = (uint)DAT_0047f4f8;
      }
    }
    pVVar6 = (VARIANTARG *)
             FUN_0040c1a6((undefined1 *)(unaff_EBP + -0x71),pVVar6,(char)((ushort)uVar14 >> 8),uVar7
                          ,uVar10,(byte)uVar14);
    return pVVar6;
  case '\r':
    if (bVar12 != 0x53) goto switchD_00408e53_caseD_1;
    if ((pVVar6->n1).n2.vt < 2) {
      return pVVar6;
    }
    pVVar6 = (VARIANTARG *)FUN_00408ce8((int *)(unaff_EBP + -0xc),pVVar6);
    pVVar8 = *(VARIANTARG **)(unaff_EBP + -0xc);
    break;
  case '\x0f':
    unaff_ESI = FUN_00403dd4;
LAB_00409002:
    if (bVar12 != 0x53) goto switchD_00408e53_caseD_1;
    (*unaff_ESI)(unaff_EBP + -0x10,pVVar6);
    pVVar6 = *(VARIANTARG **)(unaff_EBP + -0x10);
    pVVar8 = pVVar6;
    break;
  case '\x10':
    goto switchD_00408e53_caseD_10;
  }
  if (pVVar8 == (VARIANTARG *)0x0) {
    return pVVar6;
  }
  pIVar11 = pVVar8[-1].n1.n2.n3.brecVal.pRecInfo;
LAB_0040902b:
  if (*(IRecordInfo **)(unaff_EBP + -0x20) < pIVar11) {
    return pVVar6;
  }
  return pVVar6;
}

