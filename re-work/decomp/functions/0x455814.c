// rea decompile_all
// name: FUN_00455814
// address: 0x455814
// body: available
// range: 0x455814-0x45597b inclusive
// range: 0x455983-0x45598b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x455906 (push 0x45597c followed by fs-segment stack chaining); handler 0x45597c lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00455814(int *param_1,int *param_2,int param_3,int *param_4,int param_5)

{
  undefined4 uVar1;
  int hSrc;
  int wSrc;
  int *piVar2;
  HDC hdcSrc;
  HDC hdcDest;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  int xDest;
  int yDest;
  int xSrc;
  int ySrc;
  DWORD rop;
  undefined4 local_24;
  int *local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  if (param_3 == 0) {
    param_3 = param_4[2] - *param_4;
  }
  if (param_5 == 0) {
    param_5 = param_4[3] - param_4[1];
  }
  local_c = param_2;
  local_8 = param_1;
  FUN_00455f44(param_1,param_3,param_5);
  uVar1 = FUN_00403020(local_c,(int)&LAB_00446764);
  if ((char)uVar1 == '\0') {
    if ((param_3 != param_4[2] - *param_4) || (param_5 != param_4[3] - param_4[1])) {
      local_10 = FUN_00447c1c((int *)&LAB_00446764,'\x01',extraout_ECX);
      uVar1 = *in_FS_OFFSET;
      *in_FS_OFFSET = (int)register0x00000010 + -0x3c;
      FUN_00448a2c((int)local_10,param_4[2] - *param_4,param_4[3] - param_4[1],0x18);
      piVar2 = local_c;
      piVar3 = (int *)FUN_0044824c((int)local_10,extraout_EDX_00,extraout_ECX_01);
      FUN_00419d38(piVar3,-*param_4,-param_4[1],piVar2);
      piVar2 = (int *)FUN_004555b8((int)local_8);
      FUN_0040ed94(0,0,param_3,&local_24,param_5);
      FUN_00419ef4(piVar2,&local_24,local_10);
      FUN_00453a0c(piVar2);
      *in_FS_OFFSET = uVar1;
      FUN_00402ea8(local_10);
      return;
    }
    piVar2 = (int *)FUN_004555b8((int)local_8);
    FUN_00419d38(piVar2,-*param_4,-param_4[1],local_c);
    FUN_00453a0c(piVar2);
  }
  else {
    local_14 = (int *)FUN_004555b8((int)local_8);
    rop = 0xcc0020;
    hSrc = param_4[3] - param_4[1];
    wSrc = param_4[2] - *param_4;
    ySrc = param_4[1];
    xSrc = *param_4;
    piVar2 = (int *)FUN_0044824c((int)local_c,extraout_EDX,extraout_ECX_00);
    hdcSrc = (HDC)FUN_0041a1cc(piVar2);
    yDest = 0;
    xDest = 0;
    hdcDest = (HDC)FUN_0041a1cc(local_14);
    StretchBlt(hdcDest,xDest,yDest,param_3,param_5,hdcSrc,xSrc,ySrc,wSrc,hSrc,rop);
    FUN_00453a0c(local_14);
  }
  return;
}

