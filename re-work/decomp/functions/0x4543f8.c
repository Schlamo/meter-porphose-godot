// rea decompile_all
// name: FUN_004543f8
// address: 0x4543f8
// body: available
// range: 0x4543f8-0x4546f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x454433 (push 0x4546f6 followed by fs-segment stack chaining); handler 0x4546f6 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004543f8(int *param_1,int param_2,int param_3,undefined4 param_4,int param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *in_FS_OFFSET;
  int in_stack_ffffff24;
  int iStack_d0;
  undefined1 *puStack_cc;
  undefined1 *puStack_c8;
  int *local_b8;
  int local_b4 [4];
  int local_a4 [4];
  undefined4 local_94;
  uint local_90;
  int local_30;
  undefined4 local_2c;
  int local_20 [4];
  int local_10;
  int local_c;
  int local_8;
  
  puStack_c8 = (undefined1 *)(local_20 + 7);
  local_b8 = (int *)0x0;
  local_c = 0;
  piVar6 = local_20;
  for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar6 = *param_6;
    param_6 = param_6 + 1;
    piVar6 = piVar6 + 1;
  }
  puStack_cc = &LAB_004546f6;
  iStack_d0 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_d0;
  piVar6 = local_20 + 7;
  local_8 = param_3;
  if (param_5 != 0) {
    iVar4 = FUN_004557d0((int)param_1);
    piVar6 = (int *)puStack_c8;
    if (param_2 <= iVar4) {
      iVar2 = FUN_004555fc((int)param_1);
      iVar1 = local_20[1];
      iVar4 = local_20[0];
      piVar6 = (int *)puStack_c8;
      if (local_8 <= iVar2) {
        if ((local_20[2] < local_20[0]) || (local_20[3] < local_20[1])) {
          uVar5 = local_20[0] - local_20[2] >> 0x1f;
          if ((0 < (int)(((local_20[0] - local_20[2] ^ uVar5) - uVar5) + param_2)) &&
             (uVar5 = local_20[1] - local_20[3] >> 0x1f,
             0 < (int)(((local_20[1] - local_20[3] ^ uVar5) - uVar5) + local_8))) {
            local_94 = 100;
            local_90 = 0;
            if (local_20[2] < local_20[0]) {
              local_10 = local_20[0];
              local_20[0] = local_20[2];
              local_20[2] = iVar4;
              local_90 = 2;
            }
            if (local_20[3] < local_20[1]) {
              local_10 = local_20[1];
              local_20[1] = local_20[3];
              local_20[3] = iVar1;
              local_90 = local_90 | 4;
            }
            in_stack_ffffff24 = 0x454503;
            FUN_0040ed94(param_2,local_8,local_20[2] - local_20[0],&local_30,
                         local_20[3] - local_20[1]);
            FUN_004555d8(param_5,local_a4);
            piVar6 = local_a4;
            FUN_004555d8((int)param_1,local_b4);
            uVar3 = FUN_00452c08(&local_30,local_20,local_b4,piVar6);
            uVar5 = local_90;
            piVar6 = (int *)puStack_c8;
            if ((char)uVar3 != '\0') {
              if ((local_90 & 2) != 0) {
                local_10 = local_20[0];
                local_20[0] = FUN_004557d0(param_5);
                local_20[0] = local_20[0] - local_20[2];
                local_20[2] = FUN_004557d0(param_5);
                local_20[2] = local_20[2] - local_10;
              }
              if ((uVar5 & 4) != 0) {
                local_10 = local_20[1];
                local_20[1] = FUN_004555fc(param_5);
                local_20[1] = local_20[1] - local_20[3];
                local_20[3] = FUN_004555fc(param_5);
                local_20[3] = local_20[3] - local_10;
              }
              FUN_004540c0(param_1,&local_30,local_20,param_5);
              in_stack_ffffff24 = param_5;
              piVar6 = (int *)puStack_c8;
            }
          }
        }
        else {
          in_stack_ffffff24 = 0x4545da;
          FUN_0040ed94(param_2,local_8,local_20[2] - local_20[0],&local_30,local_20[3] - local_20[1]
                      );
          FUN_004555d8(param_5,local_a4);
          piVar6 = local_a4;
          FUN_004555d8((int)param_1,local_b4);
          uVar3 = FUN_00452c08(&local_30,local_20,local_b4,piVar6);
          piVar6 = (int *)puStack_c8;
          if ((char)uVar3 != '\0') {
            if ((char)param_1[3] == '\0') {
              in_stack_ffffff24 = param_5;
              FUN_00454168(param_1,local_30,local_2c,param_5);
              piVar6 = (int *)puStack_c8;
              if (param_1[1] == -0x7789fdc2) {
                FUN_004059ec(&local_c);
                FUN_00453b90((int)param_1,(int *)&local_b8);
                (**(code **)(*local_b8 + 0x3c))();
                if (local_c != 0) {
                  *(undefined1 *)(param_1 + 3) = 1;
                }
                local_94 = 100;
                local_90 = 0;
                FUN_004540c0(param_1,&local_30,local_20,param_5);
                in_stack_ffffff24 = param_5;
                piVar6 = (int *)puStack_c8;
              }
            }
            else {
              local_94 = 100;
              local_90 = 0;
              FUN_004540c0(param_1,&local_30,local_20,param_5);
              in_stack_ffffff24 = param_5;
              piVar6 = (int *)puStack_c8;
            }
          }
        }
      }
    }
  }
  puStack_c8 = (undefined1 *)piVar6;
  *in_FS_OFFSET = in_stack_ffffff24;
  FUN_004059ec((int *)&local_b8);
  FUN_004059ec(&local_c);
  return;
}

