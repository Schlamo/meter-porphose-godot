// rea decompile_all
// name: FUN_00446dd4
// address: 0x446dd4
// body: available
// range: 0x446dd4-0x4472cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x446e03 (push 0x4472d0 followed by fs-segment stack chaining); handler 0x4472d0 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00446dd4(int *param_1,int param_2,undefined4 param_3,char param_4,char param_5,
                 undefined4 *param_6,int *param_7,int param_8)

{
  bool bVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  HGLOBAL pvVar7;
  HDC hdc;
  HBITMAP pHVar8;
  HGDIOBJ pvVar9;
  int iVar10;
  undefined4 *unaff_EBX;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  int *piVar11;
  undefined4 *in_FS_OFFSET;
  byte bVar12;
  byte *pbVar13;
  undefined *in_stack_ffffffd0;
  undefined4 *local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  int local_c [2];
  
  bVar12 = 0;
  local_20 = local_c + 2;
  iVar10 = 6;
  do {
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  LOCK();
  UNLOCK();
  local_24 = (undefined4 *)&LAB_004472d0;
  local_28 = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_28;
  FUN_00446d24(param_1,-1,0);
  if (param_8 < 0x11) {
    if (param_8 == 0x10) {
      if ((((*param_7 != 0x7c00) || (param_7[1] != 0x3e0)) || (param_7[2] != 0x1f)) &&
         (((*param_7 != 0xf800 || (param_7[1] != 0x7e0)) || (param_7[2] != 0x1f)))) {
        FUN_00405994((undefined4 *)PTR_PTR_0047dea0,(int *)&local_20);
        piVar3 = FUN_0040aae0((int *)&DAT_004175b8,'\x01',local_20);
        FUN_00403640(piVar3);
      }
      goto LAB_0044701e;
    }
    if (param_8 == 1) {
      if (((*param_7 != 0xff0000) || (param_7[1] != 0xff00)) || (param_7[2] != 0xff)) {
        FUN_00405994((undefined4 *)PTR_PTR_0047dea0,local_c + -2);
        piVar3 = FUN_0040aae0((int *)&DAT_004175b8,'\x01',unaff_EBX);
        FUN_00403640(piVar3);
      }
      goto LAB_0044701e;
    }
    if (param_8 == 4) {
      if (((*param_7 != 0xff0000) || (param_7[1] != 0xff00)) || (param_7[2] != 0xff)) {
        FUN_00405994((undefined4 *)PTR_PTR_0047dea0,local_c + -3);
        piVar3 = FUN_0040aae0((int *)&DAT_004175b8,'\x01',unaff_ESI);
        FUN_00403640(piVar3);
      }
      goto LAB_0044701e;
    }
    if (param_8 == 8) {
      if (((*param_7 != 0xff0000) || (param_7[1] != 0xff00)) || (param_7[2] != 0xff)) {
        FUN_00405994((undefined4 *)PTR_PTR_0047dea0,local_c + -4);
        piVar3 = FUN_0040aae0((int *)&DAT_004175b8,'\x01',unaff_EDI);
        FUN_00403640(piVar3);
      }
      goto LAB_0044701e;
    }
  }
  else {
    if (param_8 == 0x18) {
      if (((*param_7 != 0xff0000) || (param_7[1] != 0xff00)) || (param_7[2] != 0xff)) {
        FUN_00405994((undefined4 *)PTR_PTR_0047dea0,(int *)&local_24);
        piVar3 = FUN_0040aae0((int *)&DAT_004175b8,'\x01',local_24);
        FUN_00403640(piVar3);
      }
      goto LAB_0044701e;
    }
    if (param_8 == 0x20) {
      if (((*param_7 != 0xff0000) || (param_7[1] != 0xff00)) || (param_7[2] != 0xff)) {
        FUN_00405994((undefined4 *)PTR_PTR_0047dea0,(int *)&local_28);
        piVar3 = FUN_0040aae0((int *)&DAT_004175b8,'\x01',local_28);
        FUN_00403640(piVar3);
      }
      goto LAB_0044701e;
    }
  }
  piVar3 = local_c + -9;
  in_stack_ffffffd0 = (undefined *)0x0;
  pbVar13 = (byte *)0x44700a;
  FUN_00405994((undefined4 *)PTR_PTR_0047de9c,local_c + -10);
  uVar4 = FUN_0040ab1c((int)&DAT_004175b8,'\x01',pbVar13,in_stack_ffffffd0,piVar3);
  FUN_00403640(uVar4);
LAB_0044701e:
  param_1[2] = param_8;
  param_1[0x10a] = 0;
  param_1[0x11f] = param_2;
  uVar5 = param_2 * param_8 + 0x1fU >> 5;
  param_1[0x120] = uVar5 * 4;
  param_1[0x10c] = uVar5 * -4;
  param_1[0x11d] = param_1[0x120] * param_1[0x10a];
  if ((param_8 == 0x10) || (param_8 == 0x20)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  piVar3 = param_7;
  piVar11 = param_1 + 0x111;
  for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
    *piVar11 = *piVar3;
    piVar3 = piVar3 + (uint)bVar12 * -2 + 1;
    piVar11 = piVar11 + (uint)bVar12 * -2 + 1;
  }
  param_1[0x10f] = 0;
  if (param_1[2] < 9) {
    param_1[0x10f] = 1 << ((byte)param_1[2] & 0x1f);
  }
  param_1[4] = 0x28;
  if (bVar1) {
    param_1[4] = param_1[4] + 0xc;
  }
  param_1[4] = param_1[4] + param_1[0x10f] * 4;
  puVar6 = (undefined4 *)FUN_004026d8(param_1[4]);
  param_1[3] = (int)puVar6;
  FUN_00402b44(puVar6,param_1[4],0);
  puVar6 = (undefined4 *)param_1[3];
  *puVar6 = 0x28;
  puVar6[1] = param_1[0x11f];
  puVar6[2] = param_1[0x10a];
  *(undefined2 *)(puVar6 + 3) = 1;
  *(short *)((int)puVar6 + 0xe) = (short)param_1[2];
  if (bVar1) {
    puVar6[4] = 3;
  }
  else if ((param_1[2] == 4) && (param_4 != '\0')) {
    puVar6[4] = 2;
  }
  else if ((param_1[2] == 8) && (param_4 != '\0')) {
    puVar6[4] = 1;
  }
  else {
    puVar6[4] = 0;
  }
  puVar6[5] = param_1[0x11d];
  puVar6[6] = 0;
  puVar6[7] = 0;
  puVar6[8] = 0;
  puVar6[9] = 0;
  iVar10 = 0x28;
  if (bVar1) {
    iVar10 = param_1[3];
    *(int *)(iVar10 + 0x28) = *param_7;
    *(int *)(iVar10 + 0x2c) = param_7[1];
    *(int *)(iVar10 + 0x30) = param_7[2];
    iVar10 = 0x34;
  }
  param_1[0x106] = iVar10;
  puVar6 = (undefined4 *)((int)param_1 + 0x15);
  for (iVar10 = 0x100; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar6 = *param_6;
    param_6 = param_6 + (uint)bVar12 * -2 + 1;
    puVar6 = puVar6 + (uint)bVar12 * -2 + 1;
  }
  FUN_004027f0((undefined4 *)((int)param_1 + 0x15),(undefined4 *)(param_1[3] + param_1[0x106]),
               param_1[0x10f] << 2);
  *(bool *)(param_1 + 0x107) = *(int *)(param_1[3] + 0x10) - 1U < 2;
  if ((param_5 == '\0') && ((char)param_1[0x107] == '\0')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  *(undefined1 *)(param_1 + 0x10b) = uVar2;
  if (param_4 == '\0') {
    if (param_5 == '\0') {
      hdc = CreateCompatibleDC((HDC)0x0);
      param_1[0x108] = (int)hdc;
      pHVar8 = CreateDIBSection(hdc,(BITMAPINFO *)param_1[3],0,(void **)(param_1 + 0x110),
                                (HANDLE)0x0,0);
      param_1[0x109] = (int)pHVar8;
      if (pHVar8 == (HBITMAP)0x0) {
        in_stack_ffffffd0 = &DAT_004472e8;
        piVar3 = local_c + -9;
        pbVar13 = (byte *)0x0;
        FUN_00405994((undefined4 *)PTR_PTR_0047e084,local_c + -0xb);
        uVar4 = FUN_0040ab1c((int)&DAT_0040dec4,'\x01',pbVar13,pbVar13,piVar3);
        FUN_00403640(uVar4);
      }
      pvVar9 = SelectObject((HDC)param_1[0x108],(HGDIOBJ)param_1[0x109]);
      param_1[0x10d] = (int)pvVar9;
    }
    else {
      pvVar7 = GlobalAlloc(0,param_1[0x11d]);
      param_1[0x110] = (int)pvVar7;
      if (pvVar7 == (HGLOBAL)0x0) {
        FUN_0040aad4();
      }
    }
  }
  param_1[0x11e] = (param_1[0x10a] + -1) * param_1[0x120] + param_1[0x110];
  *in_FS_OFFSET = in_stack_ffffffd0;
  local_28 = (undefined4 *)&LAB_004472d7;
  FUN_00403bb0(local_c + -0xb,2);
  FUN_00403bb0((int *)&local_28,6);
  return;
}

