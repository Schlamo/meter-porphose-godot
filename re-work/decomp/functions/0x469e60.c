// rea decompile_all
// name: FUN_00469e60
// address: 0x469e60
// body: available
// range: 0x469e60-0x46a110 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00469e60(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int extraout_EDX;
  int iVar8;
  int iVar7;
  int iVar9;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int in_stack_00000004;
  int in_stack_0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  int iVar10;
  undefined4 *puVar11;
  
  uVar1 = in_stack_00000020 -
          *(int *)(*(int *)(*(int *)(*(int *)(in_stack_00000004 + 4) + 0x20) + 8) + 0x18);
  uVar6 = (int)uVar1 >> 0x1f;
  if (*(int *)(*(int *)(in_stack_00000004 + 4) + 0xbc0) < (int)((uVar1 ^ uVar6) - uVar6)) {
    return;
  }
  iVar2 = FUN_00402990();
  iVar7 = (int)in_stack_0000001c >> 1;
  iVar8 = (int)in_stack_00000018 >> 1;
  if (extraout_EDX == 0) {
    if (iVar2 != 0) goto LAB_00469ec9;
  }
  else if (0 < extraout_EDX) {
LAB_00469ec9:
    iVar2 = FUN_00402990();
    iVar2 = FUN_00445cb0(iVar2,1);
    if (0 < iVar2) {
      do {
        puVar11 = (undefined4 *)0x0;
        iVar10 = 0x40;
        iVar3 = FUN_00402b64(in_stack_0000001c + 1);
        iVar9 = iVar7;
        if (iVar7 < 0) {
          iVar9 = iVar7 + (uint)((in_stack_0000001c & 1) != 0);
        }
        iVar9 = FUN_00445cb0(iVar3 + (in_stack_00000024 - iVar9),0);
        iVar3 = FUN_00445cb8(iVar9,0x23f);
        iVar4 = FUN_00402b64(in_stack_00000018 + 1);
        iVar9 = iVar8;
        if (iVar8 < 0) {
          iVar9 = iVar8 + (uint)((in_stack_00000018 & 1) != 0);
        }
        iVar4 = iVar4 + (in_stack_00000020 - iVar9);
        iVar9 = FUN_00402b64(in_stack_0000000c * 2 + 1);
        iVar9 = iVar9 + (in_stack_00000014 - in_stack_0000000c);
        iVar5 = FUN_00402b64(in_stack_0000000c * 2 + 1);
        FUN_004635f4((int *)&LAB_004635e0,'\x01',in_stack_00000004,
                     iVar5 + (in_stack_00000010 - in_stack_0000000c),iVar9,iVar4,iVar3,iVar10,
                     puVar11);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  iVar2 = FUN_00402990();
  if (extraout_EDX_00 == 0) {
    if (iVar2 == 0) goto LAB_0046a03d;
  }
  else if (extraout_EDX_00 < 1) goto LAB_0046a03d;
  iVar2 = FUN_00402990();
  iVar2 = FUN_00445cb0(iVar2,1);
  if (0 < iVar2) {
    do {
      puVar11 = (undefined4 *)0x0;
      iVar10 = 0x41;
      iVar3 = FUN_00402b64(in_stack_0000001c + 1);
      iVar9 = iVar7;
      if (iVar7 < 0) {
        iVar9 = iVar7 + (uint)((in_stack_0000001c & 1) != 0);
      }
      iVar9 = FUN_00445cb0(iVar3 + (in_stack_00000024 - iVar9),0);
      iVar3 = FUN_00445cb8(iVar9,0x23f);
      iVar4 = FUN_00402b64(in_stack_00000018 + 1);
      iVar9 = iVar8;
      if (iVar8 < 0) {
        iVar9 = iVar8 + (uint)((in_stack_00000018 & 1) != 0);
      }
      iVar4 = iVar4 + (in_stack_00000020 - iVar9);
      iVar9 = FUN_00402b64(in_stack_0000000c * 2 + 1);
      iVar9 = iVar9 + (in_stack_00000014 - in_stack_0000000c);
      iVar5 = FUN_00402b64(in_stack_0000000c * 2 + 1);
      FUN_004635f4((int *)&LAB_004635e0,'\x01',in_stack_00000004,
                   iVar5 + (in_stack_00000010 - in_stack_0000000c),iVar9,iVar4,iVar3,iVar10,puVar11)
      ;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
LAB_0046a03d:
  iVar2 = FUN_00402990();
  if (extraout_EDX_01 == 0) {
    if (iVar2 == 0) {
      return;
    }
  }
  else if (extraout_EDX_01 < 1) {
    return;
  }
  iVar2 = FUN_00402990();
  iVar2 = FUN_00445cb0(iVar2,1);
  if (0 < iVar2) {
    do {
      puVar11 = (undefined4 *)0x0;
      iVar10 = 0x42;
      iVar3 = FUN_00402b64(in_stack_0000001c + 1);
      iVar9 = iVar7;
      if (iVar7 < 0) {
        iVar9 = iVar7 + (uint)((in_stack_0000001c & 1) != 0);
      }
      iVar9 = FUN_00445cb0(iVar3 + (in_stack_00000024 - iVar9),0);
      iVar3 = FUN_00445cb8(iVar9,0x23f);
      iVar4 = FUN_00402b64(in_stack_00000018 + 1);
      iVar9 = iVar8;
      if (iVar8 < 0) {
        iVar9 = iVar8 + (uint)((in_stack_00000018 & 1) != 0);
      }
      iVar4 = iVar4 + (in_stack_00000020 - iVar9);
      iVar9 = FUN_00402b64(in_stack_0000000c * 2 + 1);
      iVar9 = iVar9 + (in_stack_00000014 - in_stack_0000000c);
      iVar5 = FUN_00402b64(in_stack_0000000c * 2 + 1);
      FUN_004635f4((int *)&LAB_004635e0,'\x01',in_stack_00000004,
                   iVar5 + (in_stack_00000010 - in_stack_0000000c),iVar9,iVar4,iVar3,iVar10,puVar11)
      ;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

