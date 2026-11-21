// rea decompile_all
// name: FUN_00455600
// address: 0x455600
// body: available
// range: 0x455600-0x4557a1 inclusive
// range: 0x4557a9-0x4557be inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x45561f (push 0x4557bf followed by fs-segment stack chaining); handler 0x4557bf lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x45568e (push 0x4557a2 followed by fs-segment stack chaining); handler 0x4557a2 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00455600(int *param_1,uint param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 *puStack_8c;
  undefined1 *puStack_88;
  int local_7c;
  undefined1 local_78 [16];
  int local_68;
  int local_54;
  int local_24;
  uint local_c;
  undefined4 local_8;
  
  puStack_88 = local_78 + 0x74;
  local_7c = 0;
  puStack_8c = &LAB_004557bf;
  uStack_90 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_90;
  local_c = 0;
  uStack_94 = 0x455632;
  local_8 = param_1;
  FUN_00453b24((int)param_1,&local_7c);
  if ((local_7c != 0) && (-1 < (int)param_2)) {
    uStack_94 = 0x45564c;
    iVar2 = FUN_004557d0((int)local_8);
    if (((int)param_2 < iVar2) && (-1 < param_3)) {
      uStack_94 = 0x455664;
      iVar2 = FUN_004555fc((int)local_8);
      if (param_3 < iVar2) {
        uStack_94 = 0x45567b;
        cVar1 = FUN_0045598c(local_8,(int *)0x0,local_78);
        if (cVar1 != '\0') {
          uStack_9c = *in_FS_OFFSET;
          *in_FS_OFFSET = &uStack_9c;
          if (local_24 < 0x11) {
            if (local_24 == 0x10) {
              local_c = (uint)*(ushort *)(param_3 * local_68 + local_54 + param_2 * 2);
            }
            else if (local_24 == 1) {
              local_c = (uint)((1 << ((byte)param_2 & 7) &
                               (uint)*(byte *)(param_3 * local_68 + local_54 + (param_2 >> 3))) != 0
                              );
            }
            else if (local_24 == 4) {
              if ((param_2 & 1) == 0) {
                local_c = (uint)(*(byte *)(param_3 * local_68 + local_54 + (param_2 >> 1)) >> 4);
              }
              else {
                local_c = (uint)(*(byte *)(param_3 * local_68 + local_54 + (param_2 >> 1)) & 0xf);
              }
            }
            else if (local_24 == 8) {
              local_c = (uint)*(byte *)(param_2 + param_3 * local_68 + local_54);
            }
          }
          else if (local_24 == 0x18) {
            local_c = (uint)*(uint3 *)(param_3 * local_68 + local_54 + param_2 * 3);
          }
          else if (local_24 == 0x20) {
            local_c = *(uint *)(param_3 * local_68 + local_54 + param_2 * 4);
          }
          *in_FS_OFFSET = uStack_9c;
          uStack_94 = 0x4557a9;
          uStack_98 = 0x4557a1;
          FUN_00455aa8(local_8);
          return;
        }
      }
    }
  }
  *in_FS_OFFSET = uStack_90;
  puStack_88 = &LAB_004557c6;
  puStack_8c = (undefined1 *)0x4557be;
  FUN_004059ec(&local_7c);
  return;
}

