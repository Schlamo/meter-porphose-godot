// rea decompile_all
// name: FUN_0045d8f0
// address: 0x45d8f0
// body: available
// range: 0x45d8f0-0x45d90e inclusive
// range: 0x45db81-0x45dea0 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0045d8f0(undefined1 param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  switch(param_1) {
  case 1:
    return 0x1b;
  case 2:
    return 0x31;
  case 3:
    return 0x32;
  case 4:
    return 0x33;
  case 5:
    return 0x34;
  case 6:
    return 0x35;
  case 7:
    return 0x36;
  case 8:
    return 0x37;
  case 9:
    return 0x38;
  case 10:
    return 0x39;
  case 0xb:
    return 0x30;
  case 0xd:
    return 0x3d;
  case 0xe:
    return 8;
  case 0xf:
    return 9;
  case 0x10:
    return 0x51;
  case 0x11:
    return 0x57;
  case 0x12:
    return 0x45;
  case 0x13:
    return 0x52;
  case 0x14:
    return 0x54;
  case 0x15:
    return 0x59;
  case 0x16:
    return 0x55;
  case 0x17:
    return 0x49;
  case 0x18:
    return 0x4f;
  case 0x19:
    return 0x50;
  case 0x1a:
    return 0x5b;
  case 0x1b:
    return 0x5d;
  case 0x1c:
    return 0xd;
  case 0x1d:
    return 0x11;
  case 0x1e:
    return 0x41;
  case 0x1f:
    return 0x53;
  case 0x20:
    return 0x44;
  case 0x21:
    return 0x46;
  case 0x22:
    return 0x47;
  case 0x23:
    return 0x48;
  case 0x24:
    return 0x4a;
  case 0x25:
    return 0x4b;
  case 0x26:
    return 0x4c;
  case 0x27:
    return 0x3b;
  case 0x28:
    return 0x27;
  case 0x2a:
    return 0x10;
  case 0x2b:
    return 0x5c;
  case 0x2c:
    return 0x5a;
  case 0x2d:
    return 0x58;
  case 0x2e:
    return 0x43;
  case 0x2f:
    return 0x56;
  case 0x30:
    return 0x42;
  case 0x31:
    return 0x4e;
  case 0x32:
    return 0x4d;
  case 0x33:
    return 0x2c;
  case 0x34:
    return 0x2e;
  case 0x35:
    return 0x2f;
  case 0x36:
    return 0x10;
  case 0x37:
    return 0x2a;
  case 0x38:
    return 0x12;
  case 0x39:
    return 0x20;
  case 0x3a:
    return 0x14;
  case 0x3b:
    return 0x70;
  case 0x3c:
    return 0x71;
  case 0x3d:
    return 0x72;
  case 0x3e:
    return 0x73;
  case 0x3f:
    return 0x74;
  case 0x40:
    return 0x75;
  case 0x41:
    return 0x76;
  case 0x42:
    return 0x77;
  case 0x43:
    return 0x78;
  case 0x44:
    return 0x79;
  case 0x45:
    return 0x90;
  case 0x46:
    return 0x91;
  case 0x47:
    return 0x67;
  case 0x48:
    return 0x68;
  case 0x49:
    return 0x69;
  case 0x4a:
    return 0x6d;
  case 0x4b:
    return 100;
  case 0x4c:
    return 0x65;
  case 0x4d:
    return 0x66;
  case 0x4e:
    return 0x6b;
  case 0x4f:
    return 0x61;
  case 0x50:
    return 0x62;
  case 0x51:
    return 99;
  case 0x52:
    return 0x60;
  case 0x53:
    return 0x6e;
  case 0x57:
    return 0x7a;
  case 0x58:
    return 0x7b;
  case 0x9c:
    return 0xd;
  case 0x9d:
    return 0x11;
  case 0xb5:
    return 0x6f;
  case 0xb8:
    return 0x12;
  case 199:
    return 0x24;
  case 200:
    return 0x26;
  case 0xc9:
    return 0x21;
  case 0xcb:
    return 0x25;
  case 0xcd:
    return 0x27;
  case 0xcf:
    return 0x23;
  case 0xd0:
    return 0x28;
  case 0xd1:
    return 0x22;
  case 0xd2:
    return 0x2d;
  case 0xd3:
    return 0x2e;
  case 0xdb:
    return 0x5b;
  case 0xdc:
    return 0x5c;
  case 0xdd:
    uVar1 = 0x5d;
  }
  return uVar1;
}

