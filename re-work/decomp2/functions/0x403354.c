// rea decompile_all
// name: FUN_00403354
// address: 0x403354
// body: available
// range: 0x403354-0x403456 inclusive
// range: 0x403477-0x40347c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00403354(void)

{
  DWORD DVar1;
  int iVar2;
  LONG LVar3;
  PEXCEPTION_RECORD ExceptionRecord;
  LPVOID pvVar4;
  undefined4 uVar5;
  _EXCEPTION_POINTERS _Stack00000004;
  ULONG_PTR in_stack_0000000c;
  undefined1 auStack_1e [14];
  
  if (((_Stack00000004.ExceptionRecord)->ExceptionFlags & 6) != 0) {
    return 1;
  }
  ExceptionRecord = _Stack00000004.ExceptionRecord;
  if ((_Stack00000004.ExceptionRecord)->ExceptionCode != 0xeedfade) {
    FUN_00402de4();
    if (DAT_0047f00c == (code *)0x0) {
      return 1;
    }
    iVar2 = (*DAT_0047f00c)();
    if (iVar2 == 0) {
      return 1;
    }
    if ((((_Stack00000004.ExceptionRecord)->ExceptionCode != 0xeefface) &&
        (FUN_00403274(iVar2,in_stack_0000000c), DAT_0047d00c != 0)) && (DAT_0047d008 == '\0')) {
      LVar3 = UnhandledExceptionFilter(&_Stack00000004);
      if (LVar3 == 0) {
        return 1;
      }
      ExceptionRecord = _Stack00000004.ExceptionRecord;
      goto LAB_00403408;
    }
    ExceptionRecord = _Stack00000004.ExceptionRecord;
  }
  if (((1 < DAT_0047d00c) && (DAT_0047d008 == '\0')) &&
     (LVar3 = UnhandledExceptionFilter(&_Stack00000004), LVar3 == 0)) {
    return 1;
  }
LAB_00403408:
  ExceptionRecord->ExceptionFlags = ExceptionRecord->ExceptionFlags | 2;
  RtlUnwind(_Stack00000004.ContextRecord,(PVOID)0x40342b,ExceptionRecord,(PVOID)0x0);
  pvVar4 = FUN_004066cc();
  *(undefined1 **)pvVar4 = auStack_1e + -6;
  DVar1 = (_Stack00000004.ContextRecord)->Dr0;
  (_Stack00000004.ContextRecord)->Dr0 = (DWORD)&LAB_00403457;
  FUN_004032bc();
                    /* WARNING: Could not recover jumptable at 0x00403455. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (*(code *)(DVar1 + 5))();
  return uVar5;
}

