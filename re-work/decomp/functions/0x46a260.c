// rea decompile_all
// name: FUN_0046a260
// address: 0x46a260
// body: available
// range: 0x46a260-0x46a853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x46a2ab (push 0x46a854 followed by fs-segment stack chaining); handler 0x46a854 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0046a260(int param_1,int param_2,int param_3,char param_4,int *param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined **ppuVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 *in_FS_OFFSET;
  float10 in_ST0;
  float10 fVar13;
  float10 in_ST1;
  float10 fVar14;
  float10 fVar15;
  float10 in_ST2;
  float10 in_ST3;
  float10 in_ST4;
  float10 in_ST5;
  float10 in_ST6;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined2 uVar18;
  undefined4 uStack_cc0;
  undefined1 *puStack_cbc;
  undefined1 *puStack_cb8;
  int local_ca8 [4];
  undefined4 *local_c98;
  float10 local_c94;
  int local_c88;
  int local_c84;
  int local_c80;
  int local_c7c;
  int local_c78 [7];
  int local_c5c;
  undefined4 *local_c54;
  int local_c50;
  int local_c4c;
  int aiStack_c44 [738];
  int local_bc;
  int local_64;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_c98 = (undefined4 *)0x0;
  piVar12 = local_c78;
  for (iVar9 = 0x318; iVar9 != 0; iVar9 = iVar9 + -1) {
    *piVar12 = *param_5;
    param_5 = param_5 + 1;
    piVar12 = piVar12 + 1;
  }
  puStack_cb8 = (undefined1 *)0x46a2a0;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404548((int)local_c78,(int)&DAT_004633e4);
  puStack_cbc = &LAB_0046a854;
  uStack_cc0 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_cc0;
  puStack_cb8 = (undefined1 *)((int)register0x00000010 + -4);
  FUN_0046a880(local_c,0x1d,local_c78);
  if ((0 < local_bc) && (iVar9 = (local_bc + 3) / 3, -1 < iVar9)) {
    local_14 = iVar9 + 1;
    fVar14 = in_ST3;
    do {
      iVar2 = FUN_00402b64(0x168);
      iVar3 = FUN_00402b64(6);
      iVar3 = iVar3 + 6;
      uVar16 = 0;
      uVar17 = 0;
      uVar18 = 0;
      iVar4 = FUN_00402b64(2);
      iVar4 = iVar4 + 0x40;
      fVar13 = (float10)iVar2;
      in_ST3 = in_ST1;
      in_ST6 = in_ST4;
      iVar9 = local_c;
      iVar7 = local_8;
      local_c7c = iVar2;
      FUN_00402964();
      in_ST1 = ((float10)local_10 * fVar13) / (float10)iVar3;
      in_ST4 = in_ST2;
      local_c80 = iVar3;
      iVar5 = FUN_00402990();
      fVar13 = (float10)iVar2;
      in_ST2 = in_ST0;
      local_c84 = iVar2;
      FUN_0040293c();
      in_ST0 = ((float10)local_10 * fVar13) / (float10)iVar3;
      local_c88 = iVar3;
      iVar2 = FUN_00402990();
      in_ST5 = fVar14;
      FUN_004635f4((int *)&LAB_004635e0,'\x01',(int)local_c54,iVar2,iVar5,iVar9,iVar7,iVar4,
                   (undefined4 *)CONCAT22(uVar18,CONCAT11(uVar17,uVar16)));
      local_14 = local_14 + -1;
      fVar14 = in_ST3;
    } while (local_14 != 0);
  }
  for (puVar11 = *(undefined4 **)(local_c5c + 8); puVar11 != local_c54;
      puVar11 = (undefined4 *)puVar11[2]) {
    ppuVar6 = (undefined **)FUN_00402df0(puVar11);
    if ((ppuVar6 == &PTR_LAB_0046351c) && ((int)puVar11[0xc] < 0x13)) {
      uVar8 = local_8 - puVar11[5] >> 0x1f;
      local_c7c = (local_8 - puVar11[5] ^ uVar8) - uVar8;
      fVar13 = in_ST6;
      FUN_00420eb8();
      uVar8 = local_c - puVar11[6] >> 0x1f;
      local_c7c = (local_c - puVar11[6] ^ uVar8) - uVar8;
      fVar14 = in_ST2;
      in_ST2 = in_ST4;
      in_ST4 = in_ST6;
      local_c94 = in_ST0;
      FUN_00420eb8();
      in_ST0 = fVar14;
      if ((float10)local_10 / (float10)3.0 < SQRT(local_c94 + in_ST1)) {
        uVar8 = local_8 - puVar11[5] >> 0x1f;
        local_c7c = (local_8 - puVar11[5] ^ uVar8) - uVar8;
        in_ST1 = in_ST5;
        fVar15 = fVar13;
        in_ST5 = fVar13;
        FUN_00420eb8();
        uVar8 = local_c - puVar11[6] >> 0x1f;
        local_c7c = (local_c - puVar11[6] ^ uVar8) - uVar8;
        fVar14 = in_ST2;
        in_ST2 = in_ST4;
        in_ST4 = fVar15;
        local_c94 = in_ST0;
        FUN_00420eb8();
        in_ST0 = fVar14;
        fVar14 = local_c94 + in_ST3;
        in_ST3 = fVar13;
        in_ST6 = in_ST5;
        if (SQRT(fVar14) <= (float10)local_10) {
          FUN_00467228((int)puVar11);
          in_ST3 = fVar13;
        }
      }
      else {
        in_ST6 = fVar13;
        FUN_004673fc((int)puVar11,1);
        in_ST1 = in_ST3;
        in_ST3 = in_ST5;
        in_ST5 = fVar13;
      }
      if (((param_4 != '\0') && (puVar11[4] - 5 < 5)) && (puVar11[0xc] == 0x13)) {
        local_64 = local_64 + aiStack_c44[puVar11[4] * 9] * 3;
        FUN_004084dc(aiStack_c44[puVar11[4] * 9] * 3,(int *)&local_c98);
        FUN_00403e14((int *)&local_c98,(undefined4 *)" Punkte!");
        FUN_004635f4((int *)&LAB_004635e0,'\x01',(int)local_c54,-1,0,puVar11[6] + -10,puVar11[5],
                     0x4f,local_c98);
      }
    }
  }
  iVar9 = (local_8 - local_10) / 0x18;
  iVar7 = (local_8 + local_10) / 0x18;
  if (iVar9 <= iVar7) {
    local_14 = (iVar7 - iVar9) + 1;
    do {
      iVar7 = (local_c - local_10) / 0x18;
      iVar2 = (local_c + local_10) / 0x18;
      if (iVar7 <= iVar2) {
        local_18 = (iVar2 - iVar7) + 1;
        do {
          uVar8 = local_8 / 0x18 - iVar9;
          uVar10 = (int)uVar8 >> 0x1f;
          local_c7c = (uVar8 ^ uVar10) - uVar10;
          fVar13 = in_ST6;
          FUN_00420eb8();
          uVar8 = local_c / 0x18 - iVar7;
          uVar10 = (int)uVar8 >> 0x1f;
          local_c7c = (uVar8 ^ uVar10) - uVar10;
          fVar14 = in_ST2;
          in_ST2 = in_ST4;
          in_ST4 = in_ST6;
          local_c94 = in_ST0;
          FUN_00420eb8();
          in_ST0 = fVar14;
          fVar15 = local_c94 + in_ST1;
          in_ST1 = in_ST3;
          fVar14 = in_ST5;
          in_ST6 = fVar13;
          if (SQRT(fVar15) < (float10)local_10 / (float10)24.0) {
            cVar1 = FUN_00463278(local_c4c,iVar9 * 0x18,iVar7 * 0x18);
            in_ST1 = in_ST3;
            fVar14 = in_ST5;
            if ((byte)(cVar1 + 0x2dU) < 2) {
              uVar16 = 0x4b;
              uVar17 = 0;
              uVar18 = 0;
              FUN_0040ed94(iVar9 * 0x18 + -1,iVar7 * 0x18 + -1,2,local_ca8,2);
              iVar2 = FUN_0046aab4((int)local_c54,local_c50,0x4b,local_ca8,
                                   CONCAT22(uVar18,CONCAT11(uVar17,uVar16)));
              in_ST1 = in_ST3;
              fVar14 = in_ST5;
              if (iVar2 == 0) {
                FUN_004635f4((int *)&LAB_004635e0,'\x01',(int)local_c54,0,0,iVar7 * 0x18,
                             iVar9 * 0x18,0x4b,(undefined4 *)0x0);
                in_ST1 = in_ST3;
                fVar14 = in_ST5;
              }
            }
          }
          in_ST5 = fVar13;
          in_ST3 = fVar14;
          iVar2 = iVar9 * 0x18;
          cVar1 = FUN_00463278(local_c4c,iVar2,iVar7 * 0x18);
          if ((byte)(cVar1 + 0x30U) < 3) {
            cVar1 = FUN_00463278(local_c4c,iVar2,iVar7 * 0x18);
            if ((byte)(cVar1 + 0x30U) < 2) {
              *(undefined1 *)(local_c4c + iVar9 * 0x400 + 4 + iVar7) = 0xf0;
            }
            else {
              *(undefined1 *)(local_c4c + iVar9 * 0x400 + 4 + iVar7) = 0xf1;
            }
            uVar16 = 0xfe;
            uVar17 = 0xff;
            uVar18 = 0xffff;
            iVar4 = 5;
            iVar3 = local_bc;
            FUN_0040ed94(iVar2,iVar7 * 0x18,0x18,local_ca8,0x18);
            FUN_0046a118(0x46,10,0,(int)local_c54,local_ca8,iVar3,iVar4,
                         CONCAT22(uVar18,CONCAT11(uVar17,uVar16)));
            FUN_0046a880(local_c,0x21,local_c78);
          }
          cVar1 = FUN_00463278(local_c4c,iVar2,iVar7 * 0x18);
          if (cVar1 == -0x31) {
            FUN_004631d4(local_c4c,iVar9,iVar7,0);
            iVar3 = FUN_00402b64(2);
            FUN_0046a880(local_c,iVar3 + 0x17,local_c78);
            uVar16 = 3;
            uVar17 = 0;
            uVar18 = 0;
            iVar4 = 3;
            iVar3 = local_bc;
            FUN_0040ed94(iVar2,iVar7 * 0x18,0x18,local_ca8,0x18);
            FUN_0046a118(0x49,0x14,0,(int)local_c54,local_ca8,iVar3,iVar4,
                         CONCAT22(uVar18,CONCAT11(uVar17,uVar16)));
          }
          iVar7 = iVar7 + 1;
          local_18 = local_18 + -1;
        } while (local_18 != 0);
      }
      iVar9 = iVar9 + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  *in_FS_OFFSET = uStack_cc0;
  puStack_cb8 = &LAB_0046a85b;
  puStack_cbc = (undefined1 *)0x46a842;
  FUN_00403b8c((int *)&local_c98);
  puStack_cbc = (undefined1 *)0x46a853;
  FUN_00404428((int)local_c78,(int)&DAT_004633e4);
  return;
}

