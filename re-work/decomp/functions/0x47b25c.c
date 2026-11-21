// rea decompile_all
// name: FUN_0047b25c
// address: 0x47b25c
// body: available
// range: 0x47b25c-0x47b469 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x47b28d (push 0x47b46a followed by fs-segment stack chaining); handler 0x47b46a lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0047b315) */
/* WARNING: Removing unreachable block (ram,0x0047b340) */
/* WARNING: Removing unreachable block (ram,0x0047b29e) */

void FUN_0047b25c(undefined4 *param_1,int param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int extraout_ECX_02;
  uint uVar3;
  undefined4 extraout_EDX;
  byte *unaff_ESI;
  undefined4 *unaff_EDI;
  undefined4 *in_FS_OFFSET;
  int aiStackY_234 [128];
  byte *pbVar4;
  undefined4 local_2c;
  undefined4 local_28;
  byte *local_24;
  int local_14 [2];
  undefined1 *local_c;
  undefined4 local_8;
  
  local_14[0] = 5;
  do {
    local_c = (undefined1 *)0x0;
    local_14[0] = local_14[0] + -1;
  } while (local_14[0] != 0);
  LOCK();
  UNLOCK();
  local_24 = (byte *)0x47b282;
  local_8 = param_1;
  FUN_00403fc0((int)param_1);
  local_28 = &LAB_0047b46a;
  local_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_2c;
  local_24 = (byte *)(local_14 + 4);
  iVar1 = FUN_00403e0c((int)local_8);
  if (iVar1 < param_2 + -1) {
    FUN_00403e58(local_14,(undefined4 *)"Fehler: Zu wenig Parameter in ",local_8);
    (**(code **)(**(int **)(param_4[-1] + 0x328) + 0x34))
              (*(int **)(param_4[-1] + 0x328),local_14[0]);
  }
  else {
    FUN_00404014((int)local_8,param_2,0,(int *)&local_c);
    FUN_00404014((int)local_c,2,4,local_14 + -3);
    FUN_00403e58(local_14 + -2,(undefined4 *)&DAT_0047b4d4,unaff_EDI);
    iVar1 = FUN_004085b8(unaff_ESI,70000,extraout_ECX);
    local_28 = (undefined1 *)CONCAT31(CONCAT21(local_28._2_2_,*local_c),1);
    FUN_00402a04((byte *)&local_2c,(byte *)&local_28);
    FUN_004029d4((byte *)&local_2c,&DAT_0047b4d8,2);
    FUN_00403db0((int *)&local_24,(byte *)&local_2c);
    iVar2 = FUN_004085b8(local_24,1,extraout_ECX_00);
    uVar3 = iVar1 * iVar2 >> 0x1f;
    if ((iVar1 * iVar2 ^ uVar3) - uVar3 == 70000) {
      FUN_00404014((int)local_c,2,4,aiStackY_234 + 0x81);
      pbVar4 = (byte *)0x47b3fc;
      FUN_0047a558(param_4,extraout_EDX,extraout_ECX_01,(int)param_4);
      local_28 = (undefined1 *)CONCAT31(CONCAT21(local_28._2_2_,*local_c),1);
      FUN_00402a04((byte *)&local_2c,(byte *)&local_28);
      FUN_004029d4((byte *)&local_2c,&DAT_0047b4d8,2);
      FUN_00403db0(aiStackY_234 + 0x80,(byte *)&local_2c);
      FUN_004085b8(pbVar4,1,extraout_ECX_02);
    }
  }
  *in_FS_OFFSET = local_2c;
  local_24 = &LAB_0047b471;
  local_28 = (undefined1 *)0x47b45c;
  FUN_00403bb0(aiStackY_234 + 0x80,2);
  local_28 = (undefined1 *)0x47b469;
  FUN_00403bb0((int *)&local_24,8);
  return;
}

