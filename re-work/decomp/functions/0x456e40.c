// rea decompile_all
// name: FUN_00456e40
// address: 0x456e40
// body: available
// range: 0x456e40-0x456f8d inclusive
// range: 0x456f9c-0x457023 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x456e6d (push 0x457024 followed by fs-segment stack chaining); handler 0x457024 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x456eec (push 0x456f8e followed by fs-segment stack chaining); handler 0x456f8e lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00456e40(byte param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *in_FS_OFFSET;
  byte bVar7;
  undefined4 uStack_934;
  undefined1 *puStack_930;
  undefined1 *puStack_92c;
  undefined4 uStack_928;
  undefined1 *puStack_924;
  undefined1 *puStack_920;
  undefined4 *local_910;
  int *local_90c;
  byte local_908 [4];
  undefined4 *local_904;
  undefined4 local_900;
  undefined4 local_8fc;
  char local_8f8;
  int local_8f4 [95];
  int local_778 [221];
  undefined4 local_404 [39];
  uint local_368;
  char local_308;
  undefined4 local_10c [63];
  int *local_10;
  undefined4 *local_c;
  undefined4 uStack_8;
  
  bVar7 = 0;
  puStack_920 = (undefined1 *)(local_10c + 0x42);
  local_90c = (int *)0x0;
  local_910 = (undefined4 *)0x0;
  puStack_924 = &LAB_00457024;
  uStack_928 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_928;
  puStack_92c = (undefined1 *)0x456e82;
  local_c = param_2;
  uStack_8._3_1_ = param_1;
  FUN_00402b44((undefined4 *)local_908,0x8f8,0);
  local_8fc = *local_c;
  local_908[0] = uStack_8._3_1_;
  if ((uStack_8._3_1_ & 1) == 0) {
    puStack_92c = (undefined1 *)0x456ede;
    local_10 = FUN_00452ce4((int *)&PTR_FUN_0045171c,'\x01',*param_3);
    puStack_930 = &LAB_00456f8e;
    uStack_934 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_934;
    piVar3 = local_10 + 5;
    piVar5 = local_8f4;
    for (iVar2 = 0x5f; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar5 = *piVar3;
      piVar3 = piVar3 + (uint)bVar7 * -2 + 1;
      piVar5 = piVar5 + (uint)bVar7 * -2 + 1;
    }
    piVar3 = local_10 + 100;
    piVar5 = local_778;
    for (iVar2 = 0x5f; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar5 = *piVar3;
      piVar3 = piVar3 + (uint)bVar7 * -2 + 1;
      piVar5 = piVar5 + (uint)bVar7 * -2 + 1;
    }
    local_308 = '\0';
    puStack_92c = (undefined1 *)(local_10c + 0x42);
    FUN_0045310c((int)local_10,(int *)&local_910);
    FUN_00405a20((int *)&local_90c,local_910);
    piVar3 = local_90c;
    (**(code **)(*local_90c + 0x10))();
    if (local_308 != '\0') {
      puVar4 = local_10c;
      puVar6 = local_404;
      for (iVar2 = 0x3f; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + (uint)bVar7 * -2 + 1;
        puVar6 = puVar6 + (uint)bVar7 * -2 + 1;
      }
    }
    *in_FS_OFFSET = piVar3;
    FUN_00402ea8(local_10);
    return;
  }
  local_8f8 = '\0';
  local_900 = param_4;
  puStack_92c = (undefined1 *)0x456ecb;
  local_904 = param_3;
  FUN_00452b6c();
  if ((local_8f8 != '\0') && ((uStack_8._3_1_ & 2) != 0)) {
    puStack_92c = (undefined1 *)0x456fb6;
    uVar1 = FUN_00456810(local_8fc);
    if ((uVar1 & local_368) == 0) {
      if ((local_368 & 0x400) == 0) {
        if ((local_368 & 0x200) == 0) {
          if ((local_368 & 0x100) != 0) {
            local_8fc = 0x20;
          }
        }
        else {
          local_8fc = 0x18;
        }
      }
      else {
        local_8fc = 0x10;
      }
    }
  }
  *local_c = local_8fc;
  *in_FS_OFFSET = uStack_928;
  puStack_920 = &LAB_0045702b;
  puStack_924 = (undefined1 *)0x457018;
  FUN_004059ec((int *)&local_910);
  puStack_924 = (undefined1 *)0x457023;
  FUN_004059ec((int *)&local_90c);
  return;
}

