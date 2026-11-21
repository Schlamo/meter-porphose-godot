// rea decompile_all
// name: FUN_00404574
// address: 0x404574
// body: available
// range: 0x404574-0x404631 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4045ac to 0x402764 FUN_00402764 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00404574(VARIANT *param_1,char *param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  cVar1 = *param_2;
  uVar4 = (uint)(byte)param_2[1];
  if (cVar1 == '\n') {
    do {
      uVar3 = &param_1->n1;
      param_1 = (VARIANT *)((int)&(param_1->n1).n2 + 4);
      FUN_00403fc0(*(int *)uVar3);
      iVar6 = param_3 + -1;
      bVar2 = 0 < param_3;
      param_3 = iVar6;
    } while (iVar6 != 0 && bVar2);
  }
  else if (cVar1 == '\v') {
    do {
      FUN_0040433c((undefined4 *)param_1);
      iVar6 = param_3 + -1;
      bVar2 = 0 < param_3;
      param_1 = (VARIANT *)((int)&(param_1->n1).decVal + 4);
      param_3 = iVar6;
    } while (iVar6 != 0 && bVar2);
  }
  else if (cVar1 == '\f') {
    do {
      FUN_00405190(param_1);
      iVar6 = param_3 + -1;
      bVar2 = 0 < param_3;
      param_1 = param_1 + 1;
      param_3 = iVar6;
    } while (iVar6 != 0 && bVar2);
  }
  else if (cVar1 == '\r') {
    do {
      iVar6 = *(int *)(param_2 + uVar4 + 2);
      FUN_00404574(param_1,(char *)**(undefined4 **)(param_2 + uVar4 + 10),
                   *(int *)(param_2 + uVar4 + 6));
      iVar5 = param_3 + -1;
      bVar2 = 0 < param_3;
      param_1 = (VARIANT *)((int)&(param_1->n1).n2.vt + iVar6);
      param_3 = iVar5;
    } while (iVar5 != 0 && bVar2);
  }
  else if (cVar1 == '\x0e') {
    do {
      iVar6 = *(int *)(param_2 + uVar4 + 2);
      FUN_00404548((int)param_1,(int)param_2);
      iVar5 = param_3 + -1;
      bVar2 = 0 < param_3;
      param_1 = (VARIANT *)((int)&(param_1->n1).n2.vt + iVar6);
      param_3 = iVar5;
    } while (iVar5 != 0 && bVar2);
  }
  else if (cVar1 == '\x0f') {
    do {
      uVar3 = &param_1->n1;
      param_1 = (VARIANT *)((int)&(param_1->n1).n2 + 4);
      FUN_00405a4c(*(int **)uVar3);
      iVar6 = param_3 + -1;
      bVar2 = 0 < param_3;
      param_3 = iVar6;
    } while (iVar6 != 0 && bVar2);
  }
  else {
    if (cVar1 != '\x11') {
      FUN_00402764(CONCAT31((int3)((uint)param_1 >> 8),2));
      return;
    }
    do {
      uVar3 = &param_1->n1;
      param_1 = (VARIANT *)((int)&(param_1->n1).n2 + 4);
      FUN_00405410(*(int *)uVar3);
      iVar6 = param_3 + -1;
      bVar2 = 0 < param_3;
      param_3 = iVar6;
    } while (iVar6 != 0 && bVar2);
  }
  return;
}

