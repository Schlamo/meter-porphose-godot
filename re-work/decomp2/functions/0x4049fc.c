// rea decompile_all
// name: FUN_004049fc
// address: 0x4049fc
// body: available
// range: 0x4049b0-0x4049b6 inclusive
// range: 0x4049fc-0x404a39 inclusive
// range: 0x404a4b-0x404a94 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4049b2 to 0x402764 FUN_00402764 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004049fc(VARIANT *param_1,VARIANTARG *param_2)

{
  IUnknown *pIVar1;
  WORD WVar2;
  HRESULT HVar3;
  
  if (param_1 != param_2) {
    if (7 < (param_1->n1).n2.vt) {
      if ((param_1->n1).n2.vt == 0x100) {
        FUN_00403b8c(&(param_1->n1).n2.n3.lVal);
      }
      else if ((param_1->n1).n2.vt == 0x101) {
        (*DAT_0047f3e4)();
      }
      else {
        VariantClear(param_1);
      }
    }
    if ((param_2->n1).n2.vt < 8) {
      WVar2 = (param_2->n1).n2.wReserved1;
      (param_1->n1).n2.vt = (param_2->n1).n2.vt;
      (param_1->n1).n2.wReserved1 = WVar2;
      (param_1->n1).n2.n3.lVal = (param_2->n1).n2.n3.lVal;
      (param_1->n1).n2.n3.brecVal.pRecInfo = (param_2->n1).n2.n3.brecVal.pRecInfo;
      return;
    }
    if ((param_2->n1).n2.vt == 0x100) {
      pIVar1 = (param_2->n1).n2.n3.punkVal;
      if ((pIVar1 != (IUnknown *)0x0) && (-1 < (int)pIVar1[-2].lpVtbl)) {
        LOCK();
        pIVar1[-2].lpVtbl = (IUnknownVtbl *)((int)&(pIVar1[-2].lpVtbl)->QueryInterface + 1);
        UNLOCK();
      }
      (param_1->n1).n2.vt = 0x100;
      (param_1->n1).n2.n3.punkVal = pIVar1;
      return;
    }
    if ((param_2->n1).n2.vt == 0x101) {
      FUN_00404a3a((undefined4 *)param_1,(undefined4 *)param_2);
                    /* WARNING: Could not recover jumptable at 0x00404a60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0047f3ec)(param_1);
      return;
    }
    (param_1->n1).n2.vt = 0;
    HVar3 = VariantCopyInd(param_1,param_2);
    if (HVar3 != 0) {
      FUN_00402764(CONCAT31((int3)((uint)HVar3 >> 8),0x10));
      return;
    }
  }
  return;
}

