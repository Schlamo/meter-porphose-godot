// rea decompile_all
// name: FUN_00445d58
// address: 0x445d58
// body: available
// range: 0x445d58-0x445e81 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x445d77 (push 0x445e82 followed by fs-segment stack chaining); handler 0x445e82 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00445d58(undefined *param_1,undefined *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  LPCSTR pCVar3;
  HMODULE hModule;
  FARPROC pFVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar5;
  undefined **ppuVar6;
  undefined4 uStack_38;
  undefined1 *puStack_34;
  undefined1 *puStack_30;
  byte *local_20;
  int local_1c;
  byte *local_18;
  undefined *local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  puStack_30 = (undefined1 *)((int)register0x00000010 + -4);
  local_c = 0;
  local_10 = 0;
  local_14 = (undefined *)0x0;
  local_18 = (byte *)0x0;
  local_1c = 0;
  local_20 = (byte *)0x0;
  puStack_34 = &LAB_00445e82;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puVar1 = (undefined1 *)((int)register0x00000010 + -4);
  local_8 = param_2;
  if (DAT_00480028 == (int *)0x0) {
    DAT_00480028 = (int *)FUN_00402e78((int *)&PTR_FUN_0040e3fc,'\x01',0);
    puVar1 = puStack_30;
  }
  puStack_30 = puVar1;
  FUN_00408360(param_1,&local_c);
  iVar2 = (**(code **)(*DAT_00480028 + 0x50))(DAT_00480028,local_c);
  if (iVar2 == -1) {
    pCVar3 = FUN_00403fd0(param_1);
    hModule = LoadLibraryA(pCVar3);
    if (hModule == (HMODULE)0x0) {
      local_10 = CONCAT31(local_10._1_3_,0xb);
      ppuVar6 = &local_14;
      uVar5 = 0;
      local_14 = param_1;
      FUN_00405994((undefined4 *)PTR_PTR_0047e100,(int *)&local_18);
      uVar5 = FUN_0040ab1c((int)&DAT_00407684,'\x01',local_18,uVar5,ppuVar6);
      FUN_00403640(uVar5);
    }
    FUN_00408360(param_1,&local_1c);
    (**(code **)(*DAT_00480028 + 0x38))(DAT_00480028,local_1c,hModule);
  }
  else {
    hModule = (HMODULE)(**(code **)(*DAT_00480028 + 0x18))(DAT_00480028,iVar2);
  }
  pCVar3 = FUN_00403fd0(local_8);
  pFVar4 = GetProcAddress(hModule,pCVar3);
  if (pFVar4 == (FARPROC)0x0) {
    local_10 = CONCAT31(local_10._1_3_,0xb);
    ppuVar6 = &local_14;
    uVar5 = 0;
    local_14 = param_1;
    FUN_00405994((undefined4 *)PTR_PTR_0047e100,(int *)&local_20);
    uVar5 = FUN_0040ab1c((int)&DAT_00407684,'\x01',local_20,uVar5,ppuVar6);
    FUN_00403640(uVar5);
  }
  *in_FS_OFFSET = uStack_38;
  puStack_30 = &LAB_00445e89;
  puStack_34 = (undefined1 *)0x445e79;
  FUN_00403bb0((int *)&local_20,3);
  puStack_34 = (undefined1 *)0x445e81;
  FUN_00403b8c(&local_c);
  return;
}

