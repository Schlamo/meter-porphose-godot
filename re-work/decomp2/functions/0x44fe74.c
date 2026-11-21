// rea decompile_all
// name: FUN_0044fe74
// address: 0x44fe74
// body: available
// range: 0x44fe74-0x44fea1 inclusive
// range: 0x44fede-0x45007b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044fe74(int *param_1,undefined1 param_2,undefined4 *param_3,char param_4,byte param_5,
                 char param_6,undefined4 *param_7,undefined4 *param_8)

{
  undefined3 uVar1;
  undefined1 auStackY_a0 [128];
  
  if (param_6 != '\0') {
    uVar1 = (undefined3)((uint)param_7 >> 8);
    switch(param_2) {
    case 0:
      FUN_0044dd20(param_1,(int)param_3);
      break;
    case 1:
      FUN_0044dd9c(param_1,param_3,param_8,param_5,(int)(auStackY_a0 + 0x9c));
      break;
    case 2:
      FUN_0044dd9c(param_1,param_3,param_7,param_4,(int)(auStackY_a0 + 0x9c));
      break;
    case 3:
      FUN_0044df74(param_1,(int)param_3,(int)param_8,CONCAT31(uVar1,param_4),CONCAT31(uVar1,param_5)
                   ,(int)param_7,(int)(auStackY_a0 + 0x9c));
      break;
    case 4:
      FUN_0044e1c0(param_1,(int)param_3,(int)param_8,CONCAT31(uVar1,param_4),CONCAT31(uVar1,param_5)
                   ,(int)param_7,(int)(auStackY_a0 + 0x9c));
      break;
    case 5:
      uVar1 = (undefined3)((uint)param_8 >> 8);
      FUN_0044e1c0(param_1,(int)param_3,(int)param_7,CONCAT31(uVar1,param_5),CONCAT31(uVar1,param_4)
                   ,(int)param_8,(int)(auStackY_a0 + 0x9c));
      break;
    case 6:
      FUN_0044e40c(param_1,(int)param_3,(int)param_8,CONCAT31(uVar1,param_4),CONCAT31(uVar1,param_5)
                   ,(int)param_7,(int)(auStackY_a0 + 0x9c));
      break;
    case 7:
      FUN_0044e6e4(param_1,(int)param_3,(int)param_8,(uint)param_5,(int)(auStackY_a0 + 0x9c));
      break;
    case 8:
      FUN_0044ea14(param_1,(int)param_3,(int)param_8,CONCAT31(uVar1,param_4),CONCAT31(uVar1,param_5)
                   ,(int)param_7,(int)(auStackY_a0 + 0x9c));
      break;
    case 9:
      FUN_0044ecd8(param_1,(int)param_3,(int)param_8,CONCAT31(uVar1,param_4),CONCAT31(uVar1,param_5)
                   ,(int)param_7,(int)(auStackY_a0 + 0x9c));
      break;
    case 10:
      FUN_0044efa0(param_1,(int)param_3,(int)param_8,CONCAT31(uVar1,param_4),CONCAT31(uVar1,param_5)
                   ,(int)param_7,(int)(auStackY_a0 + 0x9c));
      break;
    case 0xb:
      FUN_0044f3c0(param_1,(int)param_3,(int)param_8,CONCAT31(uVar1,param_4),CONCAT31(uVar1,param_5)
                   ,(int)param_7,(int)(auStackY_a0 + 0x9c));
      break;
    case 0xc:
      FUN_0044f7e0(param_1,(int)param_3,(int)param_8,CONCAT31(uVar1,param_4),CONCAT31(uVar1,param_5)
                   ,(int)param_7,(int)(auStackY_a0 + 0x9c));
      break;
    case 0xd:
      FUN_0044f998(param_1,(int)param_3,(int)param_8,CONCAT31(uVar1,param_4),CONCAT31(uVar1,param_5)
                   ,(int)param_7,(int)(auStackY_a0 + 0x9c));
      break;
    case 0xe:
      FUN_0044fbb4(param_1,(int)param_3,(int)param_8,CONCAT31(uVar1,param_4),param_5,(int)param_7,
                   (int)(auStackY_a0 + 0x9c));
    }
  }
  return;
}

