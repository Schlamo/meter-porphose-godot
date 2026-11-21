// rea decompile_all
// name: FUN_00447c9c
// address: 0x447c9c
// body: available
// range: 0x447c9c-0x447ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00447c9c(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  HPALETTE hpal;
  HANDLE h;
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar4;
  undefined4 extraout_EDX_01;
  uint *puVar5;
  int *piVar6;
  int *piVar7;
  uint *puVar8;
  int *piVar9;
  byte bVar10;
  UINT iStart;
  UINT cEntries;
  tagPALETTEENTRY *pPalEntries;
  undefined1 *pv;
  int local_c34 [12];
  uint local_c04 [256];
  tagPALETTEENTRY local_804 [256];
  undefined1 local_404 [4];
  int local_400;
  int local_3fc;
  ushort local_3f2;
  int local_3c4;
  int local_3c0;
  int local_3bc;
  
  bVar10 = 0;
  piVar7 = (int *)(param_4 + -4);
  pPalEntries = local_804;
  cEntries = 0x100;
  iStart = 0;
  hpal = (HPALETTE)(**(code **)(*param_1 + 0x24))();
  GetPaletteEntries(hpal,iStart,cEntries,pPalEntries);
  FUN_00446968(local_804,local_c04);
  puVar5 = local_c04;
  puVar8 = (uint *)(*piVar7 + 0x8c);
  for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar8 = *puVar5;
    puVar5 = puVar5 + (uint)bVar10 * -2 + 1;
    puVar8 = puVar8 + (uint)bVar10 * -2 + 1;
  }
  FUN_00448b04(*piVar7);
  pv = local_404;
  iVar2 = 0x400;
  h = (HANDLE)(**(code **)(*param_1 + 0x60))();
  iVar2 = GetObjectA(h,iVar2,pv);
  if (iVar2 == 0x18) {
    if (local_3f2 == 0x10) {
      FUN_00446800(5,5,5,local_c34);
      piVar6 = local_c34;
      piVar9 = (int *)(*piVar7 + 0x48c);
      for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar9 = *piVar6;
        piVar6 = piVar6 + (uint)bVar10 * -2 + 1;
        piVar9 = piVar9 + (uint)bVar10 * -2 + 1;
      }
    }
    else {
      FUN_00446800(8,8,8,local_c34);
      piVar6 = local_c34;
      piVar9 = (int *)(*piVar7 + 0x48c);
      for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar9 = *piVar6;
        piVar6 = piVar6 + (uint)bVar10 * -2 + 1;
        piVar9 = piVar9 + (uint)bVar10 * -2 + 1;
      }
    }
    FUN_00448a2c(*piVar7,local_400,local_3fc,(uint)local_3f2);
    uVar3 = extraout_ECX;
    uVar4 = extraout_EDX;
  }
  else {
    if (iVar2 != 0x54) {
      return;
    }
    if (local_3f2 < 0x18) {
      if (local_3f2 < 9) {
        FUN_00446800(8,8,8,local_c34);
        piVar6 = local_c34;
        piVar9 = (int *)(*piVar7 + 0x48c);
        for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar9 = *piVar6;
          piVar6 = piVar6 + (uint)bVar10 * -2 + 1;
          piVar9 = piVar9 + (uint)bVar10 * -2 + 1;
        }
      }
      else {
        FUN_00446800(local_3c4,local_3c0,local_3bc,local_c34);
        piVar6 = local_c34;
        piVar9 = (int *)(*piVar7 + 0x48c);
        for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar9 = *piVar6;
          piVar6 = piVar6 + (uint)bVar10 * -2 + 1;
          piVar9 = piVar9 + (uint)bVar10 * -2 + 1;
        }
      }
    }
    else {
      FUN_00446800(8,8,8,local_c34);
      piVar6 = local_c34;
      piVar9 = (int *)(*piVar7 + 0x48c);
      for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar9 = *piVar6;
        piVar6 = piVar6 + (uint)bVar10 * -2 + 1;
        piVar9 = piVar9 + (uint)bVar10 * -2 + 1;
      }
    }
    FUN_00448a2c(*piVar7,local_400,local_3fc,(uint)local_3f2);
    uVar3 = extraout_ECX_00;
    uVar4 = extraout_EDX_00;
  }
  puVar1 = (undefined4 *)FUN_004482c4(*piVar7,uVar4,uVar3);
  FUN_00402b44(puVar1,*(uint *)(*piVar7 + 0x7c),0);
  piVar7 = (int *)FUN_0044824c(*piVar7,extraout_EDX_01,extraout_ECX_01);
  FUN_00419d38(piVar7,0,0,param_1);
  return;
}

