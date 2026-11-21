// rea decompile_all
// name: FUN_004495f0
// address: 0x4495f0
// body: available
// range: 0x4495f0-0x44973d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004495f0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 in_stack_00000004;
  undefined4 local_8;
  
  if (*(char *)*param_1 == '\x05') {
    local_8 = param_3;
    FUN_004493a8(CONCAT31((int3)((uint)*param_1 >> 8),*(undefined1 *)(*param_1 + 4)),
                 (undefined1 *)((int)&local_8 + 3),(undefined1 *)((int)&local_8 + 2),
                 (undefined1 *)&local_8,(undefined1 *)((int)&local_8 + 1));
    *(byte *)(*(int *)(*param_1 + 8) + 1) = *(byte *)(*param_1 + 1) & local_8._3_1_ | local_8._2_1_;
    iVar3 = *(int *)(*param_1 + 0xc);
    *(byte *)(iVar3 + 1) = *(byte *)(*param_1 + 1) & local_8._1_1_ | (byte)local_8;
    FUN_004495f0((int *)(*param_1 + 8),iVar3,extraout_ECX);
    FUN_004495f0((int *)(*param_1 + 0xc),extraout_EDX,in_stack_00000004);
    cVar1 = *(char *)(*param_1 + 4);
    if (cVar1 == '\0') {
      uVar2 = *(undefined1 *)(*param_1 + 1);
      *(undefined1 *)*param_1 = 0;
      *(undefined1 *)(*param_1 + 1) = uVar2;
    }
    else if (cVar1 == '\x01') {
      uVar2 = *(undefined1 *)(*param_1 + 1);
      *param_1 = *(int *)(*param_1 + 8);
      *(undefined1 *)(*param_1 + 1) = uVar2;
    }
    else if (cVar1 == '\x02') {
      uVar2 = *(undefined1 *)(*param_1 + 1);
      *param_1 = *(int *)(*param_1 + 0xc);
      *(undefined1 *)(*param_1 + 1) = uVar2;
    }
    else if (((byte)(*(char *)(*param_1 + 4) - 3U) < 2) && (**(char **)(*param_1 + 0xc) == '\0')) {
      uVar2 = *(undefined1 *)(*param_1 + 1);
      *param_1 = *(int *)(*param_1 + 8);
      *(undefined1 *)(*param_1 + 1) = uVar2;
    }
    else if (((byte)(*(char *)(*param_1 + 4) - 3U) < 2) && (**(char **)(*param_1 + 8) == '\0')) {
      uVar2 = *(undefined1 *)(*param_1 + 1);
      *param_1 = *(int *)(*param_1 + 0xc);
      *(undefined1 *)(*param_1 + 1) = uVar2;
    }
    else {
      if ((local_8._3_1_ == '\0') && (local_8._2_1_ == '\0')) {
        *(undefined4 *)(*param_1 + 8) = 0;
      }
      if ((local_8._1_1_ == '\0') && ((byte)local_8 == '\0')) {
        *(undefined4 *)(*param_1 + 0xc) = 0;
      }
    }
  }
  return;
}

