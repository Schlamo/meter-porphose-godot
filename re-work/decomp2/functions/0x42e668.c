// rea decompile_all
// name: FUN_0042e668
// address: 0x42e668
// body: available
// range: 0x42e668-0x42e842 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x42e687 (push 0x42e860 followed by fs-segment stack chaining); handler 0x42e860 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x42e6ab (push 0x42e843 followed by fs-segment stack chaining); handler 0x42e843 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042e668(int param_1,int *param_2)

{
  undefined1 *puVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined1 *extraout_ECX;
  undefined1 *extraout_ECX_00;
  undefined1 *extraout_ECX_01;
  undefined1 *puVar5;
  uint extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar6;
  undefined4 extraout_EDX_03;
  int iVar7;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_48;
  undefined1 *puStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined1 *puStack_34;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  puStack_34 = (undefined1 *)((int)register0x00000010 + -4);
  local_10 = 0;
  puStack_38 = &LAB_0042e860;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  puStack_40 = (undefined1 *)0x42e698;
  local_c = param_1;
  local_8 = param_2;
  FUN_0042ed40(param_1,*(int **)(param_1 + 100),0);
  puStack_40 = (undefined1 *)0x42e6a0;
  FUN_0042dd7c(local_c);
  puStack_44 = &LAB_0042e843;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  puStack_40 = (undefined1 *)((int)register0x00000010 + -4);
  (**(code **)(*local_8 + 4))(local_8,&local_20,4);
  (**(code **)(*local_8 + 4))(local_8,&local_24,4);
  if (-1 < local_24 + -1) {
    local_20 = 0;
    puVar5 = extraout_ECX;
    uVar6 = extraout_EDX;
    iVar7 = local_24;
    do {
      puVar1 = (undefined1 *)((int)register0x00000010 - 4);
      FUN_0042e620(&local_10,uVar6,(uint)puVar5,(int)register0x00000010 + -4);
      puVar5 = puVar1;
      uVar6 = extraout_EDX_00;
      if (local_10 != 0) {
        FUN_00403084(*(int **)(local_c + 0x14),local_10,&local_14);
        puVar5 = extraout_ECX_00;
        uVar6 = extraout_EDX_01;
        if (local_14 != (int *)0x0) {
          FUN_00425ce8(local_14,0,extraout_ECX_00);
          FUN_00426904(local_14,*(int **)(local_c + 0x14),0,0);
          puVar5 = extraout_ECX_01;
          uVar6 = extraout_EDX_02;
        }
      }
      local_20 = local_20 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  (**(code **)(*local_8 + 4))(local_8,local_c + 0x68,4);
  local_1c = 0;
  piVar4 = (int *)0x0;
LAB_0042e745:
  do {
    (**(code **)(*local_8 + 4))(local_8,&local_18,4);
    if (local_18 == DAT_0047d77c) {
      *in_FS_OFFSET = uStack_48;
      puStack_40 = &LAB_0042e84a;
      puStack_44 = (undefined1 *)0x42e842;
      FUN_0042dd80(local_c);
      return;
    }
    piVar2 = (int *)FUN_0042d708((int *)&LAB_00422d68,'\x01',local_c);
    (**(code **)(*local_8 + 4))(local_8,piVar2 + 4,1);
    (**(code **)(*local_8 + 4))(local_8,piVar2 + 8,4);
    FUN_0042e620(&local_10,extraout_EDX_03,extraout_ECX_02,(int)register0x00000010 + -4);
    if (local_10 != 0) {
      uVar3 = FUN_0042d9b8((int)piVar2,local_10);
      if ((char)uVar3 == '\0') {
        FUN_00402ea8(piVar2);
        goto LAB_0042e745;
      }
    }
    if (local_18 == 0) {
      *(int **)(local_c + 100) = piVar2;
    }
    else if (local_18 == local_1c) {
      piVar4[3] = (int)piVar2;
      piVar2[6] = (int)piVar4;
      piVar2[5] = piVar4[5];
    }
    else if (local_1c < local_18) {
      piVar4[2] = (int)piVar2;
      piVar2[5] = (int)piVar4;
    }
    else if (local_18 < local_1c) {
      local_1c = local_1c - local_18;
      if (0 < local_1c) {
        local_20 = 1;
        do {
          piVar4 = (int *)piVar4[5];
          local_20 = local_20 + 1;
          local_1c = local_1c + -1;
        } while (local_1c != 0);
      }
      piVar4[3] = (int)piVar2;
      piVar2[6] = (int)piVar4;
      piVar2[5] = piVar4[5];
    }
    local_1c = local_18;
    piVar4 = piVar2;
  } while( true );
}

