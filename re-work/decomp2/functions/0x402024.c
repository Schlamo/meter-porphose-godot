// rea decompile_all
// name: FUN_00402024
// address: 0x402024
// body: available
// range: 0x402024-0x402117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_00402024(uint param_1)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  do {
    puVar1 = DAT_0047f480;
    puVar2 = DAT_0047f478;
    if (((int)param_1 <= (int)DAT_0047f478[2]) ||
       (uVar4 = DAT_0047f480[2], puVar2 = DAT_0047f480, (int)param_1 <= (int)uVar4)) {
LAB_004020c7:
      FUN_00401be8((int *)puVar2);
      uVar4 = puVar2[2];
      if ((int)(uVar4 - param_1) < 0xc) {
        if (puVar2 == DAT_0047f480) {
          DAT_0047f480 = (uint *)puVar2[1];
        }
        *(uint *)((int)puVar2 + uVar4) = *(uint *)((int)puVar2 + uVar4) & 0xfffffffe;
      }
      else {
        FUN_00401e38((uint *)((int)puVar2 + param_1),uVar4 - param_1);
        uVar4 = param_1;
      }
      *puVar2 = uVar4 | 2;
      _DAT_0047f420 = _DAT_0047f420 + 1;
      _DAT_0047f424 = _DAT_0047f424 + (uVar4 - 4);
      return puVar2 + 1;
    }
    DAT_0047f480[2] = param_1;
    puVar2 = puVar1;
    do {
      puVar2 = (uint *)puVar2[1];
    } while ((int)puVar2[2] < (int)param_1);
    DAT_0047f480[2] = uVar4;
    if (puVar2 != DAT_0047f480) {
      DAT_0047f480 = puVar2;
      goto LAB_004020c7;
    }
    if (((int)param_1 < 0x1001) && (puVar2 = (uint *)FUN_00401ff8(param_1), puVar2 != (uint *)0x0))
    goto LAB_004020c7;
    uVar3 = FUN_00401f98(param_1);
    puVar2 = DAT_0047f488;
    if ((char)uVar3 == '\0') {
      return (uint *)0x0;
    }
    if ((int)param_1 <= DAT_0047f484) {
      DAT_0047f484 = DAT_0047f484 - param_1;
      if (DAT_0047f484 < 0xc) {
        param_1 = param_1 + DAT_0047f484;
        DAT_0047f484 = 0;
      }
      DAT_0047f488 = (uint *)((int)DAT_0047f488 + param_1);
      *puVar2 = param_1 | 2;
      _DAT_0047f420 = _DAT_0047f420 + 1;
      _DAT_0047f424 = _DAT_0047f424 + (param_1 - 4);
      return puVar2 + 1;
    }
  } while( true );
}

