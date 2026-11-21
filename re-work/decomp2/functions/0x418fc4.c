// rea decompile_all
// name: FUN_00418fc4
// address: 0x418fc4
// body: available
// range: 0x418fc4-0x419124 inclusive
// range: 0x41912c-0x41914c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x418fe3 (push 0x41914d followed by fs-segment stack chaining); handler 0x41914d lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x41900e (push 0x419125 followed by fs-segment stack chaining); handler 0x419125 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00418fc4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  HFONT pHVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_6c;
  undefined1 *puStack_68;
  undefined1 *puStack_64;
  undefined4 uStack_60;
  undefined1 *puStack_5c;
  undefined1 *puStack_58;
  undefined *local_50;
  undefined *local_4c;
  undefined *local_48;
  LOGFONTA local_44;
  LONG local_8;
  
  puStack_58 = (undefined1 *)&(&local_44)[1].lfWidth;
  local_50 = (undefined *)0x0;
  local_4c = (undefined *)0x0;
  local_48 = (undefined *)0x0;
  puStack_5c = &LAB_0041914d;
  uStack_60 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_60;
  local_8 = *(int *)(param_1 + 0x10);
  if (*(int *)(local_8 + 8) != 0) {
    *in_FS_OFFSET = uStack_60;
    puStack_58 = &LAB_00419154;
    puStack_5c = (undefined1 *)0x41914c;
    FUN_00403bb0((int *)&local_50,3);
    return;
  }
  puStack_64 = (undefined1 *)0x419003;
  FUN_004183cc(DAT_0047f698);
  puStack_68 = &LAB_00419125;
  uStack_6c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_6c;
  if (*(int *)(local_8 + 8) == 0) {
    local_44.lfHeight = *(LONG *)(local_8 + 0x14);
    local_44.lfWidth = 0;
    local_44.lfEscapement = 0;
    local_44.lfOrientation = 0;
    if ((*(byte *)(local_8 + 0x19) & 1) == 0) {
      local_44.lfWeight = 400;
    }
    else {
      local_44.lfWeight = 700;
    }
    local_44.lfItalic = (*(byte *)(local_8 + 0x19) & 2) != 0;
    local_44.lfUnderline = (*(byte *)(local_8 + 0x19) & 4) != 0;
    local_44.lfStrikeOut = (*(byte *)(local_8 + 0x19) & 8) != 0;
    local_44.lfCharSet = *(BYTE *)(local_8 + 0x1a);
    puStack_64 = (undefined1 *)&(&local_44)[1].lfWidth;
    FUN_00403db0((int *)&local_48,(byte *)(local_8 + 0x1b));
    iVar1 = FUN_00408394(local_48,"Default");
    if (iVar1 == 0) {
      FUN_00403db0((int *)&local_4c,(byte *)s_MS_Sans_Serif_0047d3bb);
      FUN_00408af0(local_44.lfFaceName,local_4c);
    }
    else {
      FUN_00403db0((int *)&local_50,(byte *)(local_8 + 0x1b));
      FUN_00408af0(local_44.lfFaceName,local_50);
    }
    local_44.lfQuality = '\0';
    local_44.lfOutPrecision = '\0';
    local_44.lfClipPrecision = '\0';
    uVar2 = FUN_004192a8(param_1);
    if ((char)uVar2 == '\x01') {
      local_44.lfPitchAndFamily = '\x02';
    }
    else if ((char)uVar2 == '\x02') {
      local_44.lfPitchAndFamily = '\x01';
    }
    else {
      local_44.lfPitchAndFamily = '\0';
    }
    pHVar3 = CreateFontIndirectA(&local_44);
    *(HFONT *)(local_8 + 8) = pHVar3;
  }
  *in_FS_OFFSET = uStack_6c;
  puStack_64 = (undefined1 *)0x41912c;
  puStack_68 = (undefined1 *)0x419124;
  FUN_004183d8(DAT_0047f698);
  return;
}

