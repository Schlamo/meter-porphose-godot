// rea decompile_all
// name: FUN_00467e34
// address: 0x467e34
// body: available
// range: 0x467e34-0x4680b1 inclusive
// range: 0x468132-0x4690a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb7a46390d16939d0aa2f9af62f7ae5404894165c5e4d33a11aa873289028fe5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing shows a Borland/Delphi-style SEH frame registration at 0x467e53 (push 0x4690a8 followed by fs-segment stack chaining); handler 0x4690a8 lies outside this procedure's body, so callees, strings, and cross-references may omit the handler region.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00467e34(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_ESI;
  int *in_FS_OFFSET;
  int aiStackY_260 [128];
  undefined4 *in_stack_ffffffb8;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 *in_stack_ffffffc4;
  undefined4 *in_stack_ffffffc8;
  undefined4 *in_stack_ffffffcc;
  undefined4 *in_stack_ffffffd0;
  undefined4 *in_stack_ffffffd4;
  undefined4 *in_stack_ffffffd8;
  int local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  int aiStack_c [2];
  
  local_1c = aiStack_c + 2;
  iVar3 = 8;
  do {
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  local_20 = (undefined4 *)&LAB_004690a8;
  local_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&local_24;
  piVar7 = aiStack_c + 2;
  if (1 < param_1[4] - 0x31) {
    in_stack_ffffffd8 = (undefined4 *)0x467e69;
    iVar3 = FUN_00403e0c(param_1[9]);
    piVar7 = local_1c;
    if ((0 < iVar3) && (*(char *)param_1[9] == '1')) {
      FUN_00463ddc(param_1);
      in_stack_ffffffd8 = (undefined4 *)0x467e83;
      FUN_00464394(param_1);
      piVar7 = local_1c;
    }
  }
  local_1c = piVar7;
  iVar3 = param_1[1];
  if (*(int *)(*(int *)(iVar3 + 0x2c) + 0x7070) <
      *(int *)(iVar3 + 0x3c + param_1[4] * 0x24) + param_1[6] +
      *(int *)(param_1[1] + 0x44 + param_1[4] * 0x24)) {
    in_stack_ffffffd4 = (undefined4 *)param_1[6];
    in_stack_ffffffd0 = (undefined4 *)0x10;
    in_stack_ffffffcc = (undefined4 *)0x10;
    in_stack_ffffffc8 = (undefined4 *)0x0;
    in_stack_ffffffc4 = (undefined4 *)0xfffffffd;
    in_stack_ffffffb8 = *(undefined4 **)(iVar3 + 0x24);
    FUN_00469e60();
    FUN_00463da0((int)param_1);
    in_stack_ffffffd8 = (undefined4 *)0x467eec;
    FUN_0046a880(param_1[6],0x1c,(int *)param_1[1]);
    if (param_1[4] == 0x2c) {
      *(undefined4 *)(param_1[1] + 0xc5c) = 0x65;
    }
  }
  if ((param_1[4] == 0x2c) && (*(int *)(param_1[1] + 0xbe4) % 0x14 == 0)) {
    in_stack_ffffffd8 = (undefined4 *)0x467f24;
    iVar3 = FUN_00402b64(4);
    if (iVar3 == 0) {
      iVar3 = FUN_00402b64(2);
      in_stack_ffffffd8 = (undefined4 *)0x467f44;
      FUN_0046a880(param_1[6],iVar3 + 5,(int *)param_1[1]);
    }
  }
  if (param_1[4] == 0x31) {
    uVar2 = FUN_00464c10((int)param_1);
    if ((char)uVar2 == '\0') {
      in_stack_ffffffd8 = (undefined4 *)0x467f63;
      iVar3 = FUN_00403e0c(param_1[9]);
      if ((0 < iVar3) && (*(char *)param_1[9] == '1')) {
        FUN_00463ddc(param_1);
        in_stack_ffffffd8 = (undefined4 *)0x467f85;
        FUN_00464394(param_1);
      }
    }
    else {
      param_1[5] = param_1[5] + -2;
      in_stack_ffffffd8 = (undefined4 *)0x467f98;
      iVar3 = FUN_00402b64(0x1e);
      if (iVar3 == 0) {
        in_stack_ffffffd8 = (undefined4 *)0x0;
        in_stack_ffffffd4 = (undefined4 *)0x51;
        in_stack_ffffffd0 = (undefined4 *)param_1[5];
        in_stack_ffffffcc = (undefined4 *)(param_1[6] + -3);
        in_stack_ffffffc8 = (undefined4 *)0x0;
        in_stack_ffffffc4 = (undefined4 *)0x0;
        FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(param_1[1] + 0x24),0,0,
                     (int)in_stack_ffffffcc,(int)in_stack_ffffffd0,0x51,(undefined4 *)0x0);
      }
      uVar2 = FUN_004648c4((int)param_1,0);
      if ((char)uVar2 != '\0') {
        param_1[4] = 0x32;
      }
    }
  }
  else if (param_1[4] == 0x32) {
    uVar2 = FUN_00464c10((int)param_1);
    if ((char)uVar2 == '\0') {
      in_stack_ffffffd8 = (undefined4 *)0x467ff6;
      iVar3 = FUN_00403e0c(param_1[9]);
      if ((0 < iVar3) && (*(char *)param_1[9] == '1')) {
        FUN_00463ddc(param_1);
        in_stack_ffffffd8 = (undefined4 *)0x468010;
        FUN_00464394(param_1);
      }
    }
    else {
      param_1[5] = param_1[5] + 2;
      in_stack_ffffffd8 = (undefined4 *)0x468020;
      iVar3 = FUN_00402b64(0x1e);
      if (iVar3 == 0) {
        in_stack_ffffffd8 = (undefined4 *)0x0;
        in_stack_ffffffd4 = (undefined4 *)0x51;
        in_stack_ffffffd0 = (undefined4 *)param_1[5];
        in_stack_ffffffcc = (undefined4 *)(param_1[6] + -3);
        in_stack_ffffffc8 = (undefined4 *)0x0;
        in_stack_ffffffc4 = (undefined4 *)0x0;
        FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(param_1[1] + 0x24),0,0,
                     (int)in_stack_ffffffcc,(int)in_stack_ffffffd0,0x51,(undefined4 *)0x0);
      }
      uVar2 = FUN_004648c4((int)param_1,1);
      if ((char)uVar2 != '\0') {
        param_1[4] = 0x31;
      }
    }
  }
  iVar3 = *(int *)(*(int *)(param_1[1] + 0x20) + 8);
  if (*(int *)(iVar3 + 0x30) < 0x13) {
    puVar4 = (undefined4 *)0x468088;
    FUN_00464af4(iVar3,2,2,aiStack_c + -2);
    cVar1 = FUN_00464a98((int)param_1,aiStack_c + -2);
    if (cVar1 != '\0') {
      switch(param_1[4]) {
      case 0x20:
        iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),0xd);
        FUN_00461fac(iVar3,'\0');
        iVar3 = param_1[1];
        if (*(int *)(iVar3 + 0xbd8) == 1) {
          FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(iVar3 + 0x24),-1,0,
                       *(int *)(*(int *)(*(int *)(iVar3 + 0x20) + 8) + 0x18) + -10,param_1[5],0x4f,
                       (undefined4 *)&DAT_004690c0);
        }
        iVar6 = 0;
        iVar3 = 0;
        uVar2 = *(undefined4 *)(param_1[1] + 0xbbc);
        FUN_00464af4((int)param_1,0,0,aiStack_c + -2);
        FUN_0046a118(0x53,2,0,*(int *)(param_1[1] + 0x24),aiStack_c + -2,uVar2,iVar3,iVar6);
        *(int *)(param_1[1] + 0xc14) = *(int *)(param_1[1] + 0xc14) + 2;
        *(int *)(param_1[1] + 0xc00) = *(int *)(param_1[1] + 0xc00) + 1;
        FUN_00463da0((int)param_1);
        break;
      case 0x21:
        iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),9);
        FUN_00461fac(iVar3,'\0');
        iVar3 = param_1[1];
        if (*(int *)(iVar3 + 0xbd8) == 1) {
          FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(iVar3 + 0x24),-1,0,
                       *(int *)(*(int *)(*(int *)(iVar3 + 0x20) + 8) + 0x18) + -10,param_1[5],0x4f,
                       (undefined4 *)&DAT_004690d4);
        }
        iVar6 = 0;
        iVar3 = 0;
        uVar2 = *(undefined4 *)(param_1[1] + 0xbbc);
        FUN_00464af4((int)param_1,0,0,aiStack_c + -2);
        FUN_0046a118(0x53,2,0,*(int *)(param_1[1] + 0x24),aiStack_c + -2,uVar2,iVar3,iVar6);
        *(int *)(param_1[1] + 0xc14) = *(int *)(param_1[1] + 0xc14) + 1;
        piVar7 = (int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x2c);
        *piVar7 = *piVar7 + 1;
        FUN_00463da0((int)param_1);
        break;
      case 0x22:
        iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),9);
        FUN_00461fac(iVar3,'\0');
        iVar3 = param_1[1];
        if (*(int *)(iVar3 + 0xbd8) == 1) {
          FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(iVar3 + 0x24),-1,0,
                       *(int *)(*(int *)(*(int *)(iVar3 + 0x20) + 8) + 0x18) + -10,param_1[5],0x4f,
                       (undefined4 *)&DAT_0046910c);
        }
        iVar6 = 0;
        iVar3 = 0;
        uVar2 = *(undefined4 *)(param_1[1] + 0xbbc);
        FUN_00464af4((int)param_1,0,0,aiStack_c + -2);
        FUN_0046a118(0x53,2,0,*(int *)(param_1[1] + 0x24),aiStack_c + -2,uVar2,iVar3,iVar6);
        *(int *)(param_1[1] + 0xc14) = *(int *)(param_1[1] + 0xc14) + 4;
        piVar7 = (int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x2c);
        *piVar7 = *piVar7 + 4;
        FUN_00463da0((int)param_1);
        break;
      case 0x23:
      case 0x24:
      case 0x25:
        iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),8);
        FUN_00461fac(iVar3,'\0');
        *(int *)(param_1[1] + 0xc14) = *(int *)(param_1[1] + 0xc14) + 2;
        *(int *)(param_1[1] + 0xc04) = *(int *)(param_1[1] + 0xc04) + 1;
        iVar3 = param_1[1];
        if (*(int *)(iVar3 + 0xbd8) == 1) {
          FUN_004084dc(*(undefined4 *)(iVar3 + 0xc04),(int *)&local_1c);
          FUN_00403e58(aiStack_c + -3,(undefined4 *)&DAT_00469118,local_1c);
          FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(iVar3 + 0x24),-1,0,
                       *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x18) + -10,param_1[5],
                       0x4f,unaff_ESI);
        }
        iVar6 = 0;
        iVar3 = 0;
        uVar2 = *(undefined4 *)(param_1[1] + 0xbbc);
        FUN_00464af4((int)param_1,0,0,aiStack_c + -2);
        FUN_0046a118(0x53,2,0,*(int *)(param_1[1] + 0x24),aiStack_c + -2,uVar2,iVar3,iVar6);
        FUN_00463da0((int)param_1);
        break;
      case 0x26:
      case 0x27:
      case 0x28:
      case 0x29:
      case 0x2a:
      case 0x2b:
        iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),10);
        FUN_00461fac(iVar3,'\0');
        iVar3 = param_1[1];
        if (*(int *)(iVar3 + 0xbd8) == 1) {
          FUN_004084dc(*(undefined4 *)(iVar3 + 0x34 + param_1[4] * 0x24),&local_24);
          FUN_00403ecc((int *)&local_20,3);
          FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(iVar3 + 0x24),-1,0,
                       *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x18) + -10,param_1[5],
                       0x4f,local_20);
        }
        iVar6 = 0;
        iVar3 = 0;
        uVar2 = *(undefined4 *)(param_1[1] + 0xbbc);
        FUN_00464af4((int)param_1,0,0,aiStack_c + -2);
        FUN_0046a118(0x53,3,0,*(int *)(param_1[1] + 0x24),aiStack_c + -2,uVar2,iVar3,iVar6);
        piVar7 = (int *)(param_1[1] + 0xc14);
        *piVar7 = *piVar7 + *(int *)(param_1[1] + 0x34 + param_1[4] * 0x24);
        FUN_00463da0((int)param_1);
        break;
      case 0x2c:
        iVar6 = -1;
        iVar3 = 3;
        uVar2 = *(undefined4 *)(param_1[1] + 0xbbc);
        FUN_00464af4((int)param_1,1,-1,aiStack_c + -2);
        FUN_0046a118(0x4d,8,0,*(int *)(param_1[1] + 0x24),aiStack_c + -2,uVar2,iVar3,iVar6);
        puVar4 = (undefined4 *)0x0;
        iVar5 = 0x4c;
        iVar3 = param_1[5];
        iVar6 = param_1[6];
        iVar8 = FUN_00402b64(0xf);
        FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(param_1[1] + 0x24),-0xf,iVar8 + -7,iVar6,
                     iVar3,iVar5,puVar4);
        iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),7);
        FUN_00461fac(iVar3,'\0');
        *(int *)(param_1[1] + 0xc14) = *(int *)(param_1[1] + 0xc14) + 100;
        FUN_00463da0((int)param_1);
        break;
      case 0x2d:
        iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),0xe);
        FUN_00461fac(iVar3,'\0');
        iVar3 = param_1[1];
        if (*(int *)(iVar3 + 0xbd8) == 1) {
          puVar4 = (undefined4 *)0x468def;
          FUN_00403e58(aiStackY_260 + 0x88,*(undefined4 **)(iVar3 + 0x30 + param_1[4] * 0x24),
                       (undefined4 *)&LAB_0046920c);
          FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(iVar3 + 0x24),-1,0,
                       *(int *)(*(int *)(*(int *)(iVar3 + 0x20) + 8) + 0x18) + -10,param_1[5],0x50,
                       puVar4);
        }
        *(undefined4 *)(param_1[1] + 0xbf4) = 0x14a;
        FUN_00469e60();
        iVar6 = 0;
        iVar3 = 0;
        uVar2 = *(undefined4 *)(param_1[1] + 0xbbc);
        FUN_00464af4((int)param_1,0,0,aiStack_c + -2);
        FUN_0046a118(0x53,2,0,*(int *)(param_1[1] + 0x24),aiStack_c + -2,uVar2,iVar3,iVar6);
        FUN_00463da0((int)param_1);
        break;
      case 0x2e:
        iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),0xe);
        FUN_00461fac(iVar3,'\0');
        iVar3 = param_1[1];
        if (*(int *)(iVar3 + 0xbd8) == 1) {
          FUN_00403e58(aiStackY_260 + 0x87,*(undefined4 **)(iVar3 + 0x30 + param_1[4] * 0x24),
                       (undefined4 *)&LAB_0046920c);
          FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(iVar3 + 0x24),-1,0,
                       *(int *)(*(int *)(*(int *)(iVar3 + 0x20) + 8) + 0x18) + -10,param_1[5],0x50,
                       puVar4);
        }
        *(undefined4 *)(param_1[1] + 0xbf8) = 0x14a;
        FUN_00469e60();
        iVar6 = 0;
        iVar3 = 0;
        uVar2 = *(undefined4 *)(param_1[1] + 0xbbc);
        FUN_00464af4((int)param_1,0,0,aiStack_c + -2);
        FUN_0046a118(0x53,2,0,*(int *)(param_1[1] + 0x24),aiStack_c + -2,uVar2,iVar3,iVar6);
        FUN_00463da0((int)param_1);
        break;
      case 0x2f:
        iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),0xe);
        FUN_00461fac(iVar3,'\0');
        iVar3 = param_1[1];
        if (*(int *)(iVar3 + 0xbd8) == 1) {
          FUN_00403e58(aiStackY_260 + 0x86,*(undefined4 **)(iVar3 + 0x30 + param_1[4] * 0x24),
                       (undefined4 *)&LAB_0046920c);
          FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(iVar3 + 0x24),-1,0,
                       *(int *)(*(int *)(*(int *)(iVar3 + 0x20) + 8) + 0x18) + -10,param_1[5],0x50,
                       in_stack_ffffffb8);
        }
        *(undefined4 *)(param_1[1] + 0xbfc) = 0x58;
        FUN_00469e60();
        iVar6 = 0;
        iVar3 = 0;
        uVar2 = *(undefined4 *)(param_1[1] + 0xbbc);
        FUN_00464af4((int)param_1,0,0,aiStack_c + -2);
        FUN_0046a118(0x53,2,0,*(int *)(param_1[1] + 0x24),aiStack_c + -2,uVar2,iVar3,iVar6);
        FUN_00463da0((int)param_1);
        break;
      case 0x30:
        if (*(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x10) != 0) {
          iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),0xe);
          FUN_00461fac(iVar3,'\0');
          iVar3 = param_1[1];
          if (*(int *)(iVar3 + 0xbd8) == 1) {
            FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(iVar3 + 0x24),-1,0,
                         *(int *)(*(int *)(*(int *)(iVar3 + 0x20) + 8) + 0x18) + -10,param_1[5],0x4f
                         ,(undefined4 *)"+5 Sekunden");
          }
          iVar6 = 0;
          iVar3 = 0;
          uVar2 = *(undefined4 *)(param_1[1] + 0xbbc);
          FUN_00464af4((int)param_1,0,0,aiStack_c + -2);
          FUN_0046a118(0x53,3,0,*(int *)(param_1[1] + 0x24),aiStack_c + -2,uVar2,iVar3,iVar6);
          *(int *)(param_1[1] + 0xc14) = *(int *)(param_1[1] + 0xc14) + 10;
          *(int *)(param_1[1] + 0xbec) = *(int *)(param_1[1] + 0xbec) + 0x6e;
          FUN_00463da0((int)param_1);
        }
        break;
      case 0x31:
      case 0x32:
        iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),9);
        FUN_00461fac(iVar3,'\0');
        iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),0xf);
        FUN_00461fac(iVar3,'\0');
        iVar3 = param_1[1];
        if (*(int *)(iVar3 + 0xbd8) == 1) {
          FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(iVar3 + 0x24),-1,0,
                       *(int *)(*(int *)(*(int *)(iVar3 + 0x20) + 8) + 0x18) + -10,param_1[5],0x4f,
                       (undefined4 *)&DAT_004690d4);
        }
        *(int *)(param_1[1] + 0xc14) = *(int *)(param_1[1] + 0xc14) + 2;
        piVar7 = (int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x2c);
        *piVar7 = *piVar7 + 1;
        FUN_00463da0((int)param_1);
        break;
      case 0x33:
        if (*(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x10) != 0) {
          iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),0xe);
          FUN_00461fac(iVar3,'\0');
          iVar3 = param_1[1];
          if (*(int *)(iVar3 + 0xbd8) == 1) {
            FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(iVar3 + 0x24),-1,0,
                         *(int *)(*(int *)(*(int *)(iVar3 + 0x20) + 8) + 0x18) + -10,param_1[5],0x4f
                         ,(undefined4 *)"+1,5 Sekunden");
          }
          iVar6 = 0;
          iVar3 = 0;
          uVar2 = *(undefined4 *)(param_1[1] + 0xbbc);
          FUN_00464af4((int)param_1,0,0,aiStack_c + -2);
          FUN_0046a118(0x53,2,0,*(int *)(param_1[1] + 0x24),aiStack_c + -2,uVar2,iVar3,iVar6);
          *(int *)(param_1[1] + 0xc14) = *(int *)(param_1[1] + 0xc14) + 5;
          *(int *)(param_1[1] + 0xbec) = *(int *)(param_1[1] + 0xbec) + 0x21;
          FUN_00463da0((int)param_1);
        }
        break;
      case 0x34:
        FUN_0046a260(param_1[5],param_1[6],0x32,'\0',(int *)param_1[1]);
        FUN_00463da0((int)param_1);
        break;
      case 0x35:
        iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),0xf);
        FUN_00461fac(iVar3,'\0');
        iVar6 = 0;
        iVar3 = 0;
        uVar2 = *(undefined4 *)(param_1[1] + 0xbbc);
        FUN_00464af4((int)param_1,0,0,aiStack_c + -2);
        FUN_0046a118(0x53,1,0,*(int *)(param_1[1] + 0x24),aiStack_c + -2,uVar2,iVar3,iVar6);
        iVar3 = FUN_00403e0c(param_1[9]);
        if (iVar3 < 3) {
          if (*(int *)(param_1[1] + 0xbd8) == 1) {
            iVar3 = FUN_00402b64(4);
            if (iVar3 == 0) {
              FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(param_1[1] + 0x24),-1,0,
                           *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x18) + -10,
                           param_1[5],0x50,(undefined4 *)"Komisch, der Keks war leer?");
            }
            else if (iVar3 == 1) {
              FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(param_1[1] + 0x24),-1,0,
                           *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x18) + -10,
                           param_1[5],0x50,(undefined4 *)"Sowas, der Keks war leer!");
            }
            else if (iVar3 == 2) {
              FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(param_1[1] + 0x24),-1,0,
                           *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x18) + -10,
                           param_1[5],0x50,(undefined4 *)"Och nein, schon wieder ein leerer Keks!");
            }
            else if (iVar3 == 3) {
              FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(param_1[1] + 0x24),-1,0,
                           *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x18) + -10,
                           param_1[5],0x50,(undefined4 *)"Der Keks ist leer.");
            }
          }
        }
        else {
          piVar7 = aiStackY_260 + 0x8a;
          iVar3 = FUN_00403e0c(param_1[9]);
          FUN_00404014(param_1[9],3,iVar3 - 2,piVar7);
          FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(param_1[1] + 0x24),-1,0,
                       *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x18) + -10,param_1[5],
                       0x50,in_stack_ffffffc8);
        }
        *(int *)(param_1[1] + 0xc14) = *(int *)(param_1[1] + 0xc14) + 10;
        FUN_00463da0((int)param_1);
        break;
      case 0x36:
        if ((*(int *)(*(int *)(param_1[1] + 0x2c) + 0x7088) != 0) ||
           (*(int *)(*(int *)(param_1[1] + 0x2c) + 0x7084) != 0x30)) {
          iVar3 = *(int *)(param_1[1] + 0x2c);
          if ((*(int *)(iVar3 + 0x7088) == 1) && (*(int *)(iVar3 + 0x7084) == 1)) {
            *(undefined4 *)(iVar3 + 0x7088) = 0;
            *(undefined4 *)(iVar3 + 0x7084) = 2;
          }
          else {
            iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),0xc);
            FUN_00461fac(iVar3,'\0');
            if (*(int *)(param_1[1] + 0xbd8) == 1) {
              FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(param_1[1] + 0x24),-1,0,
                           *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x18) + -10,
                           param_1[5],0x4f,(undefined4 *)"Lava verlangsamt!");
            }
            if (*(int *)(*(int *)(param_1[1] + 0x2c) + 0x7088) == 0) {
              piVar7 = (int *)(*(int *)(param_1[1] + 0x2c) + 0x7084);
              *piVar7 = *piVar7 + 1;
            }
            else {
              piVar7 = (int *)(*(int *)(param_1[1] + 0x2c) + 0x7084);
              *piVar7 = *piVar7 + -1;
            }
            iVar6 = 0;
            iVar3 = 0;
            uVar2 = *(undefined4 *)(param_1[1] + 0xbbc);
            FUN_00464af4((int)param_1,0,0,aiStack_c + -2);
            FUN_0046a118(0x53,3,0,*(int *)(param_1[1] + 0x24),aiStack_c + -2,uVar2,iVar3,iVar6);
            FUN_00463da0((int)param_1);
          }
        }
        break;
      case 0x37:
        iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),0xc);
        FUN_00461fac(iVar3,'\0');
        if (*(int *)(param_1[1] + 0xbd8) == 1) {
          FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(param_1[1] + 0x24),-1,0,
                       *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x18) + -10,param_1[5],
                       0x50,(undefined4 *)"Lava angehalten!");
        }
        piVar7 = (int *)(*(int *)(param_1[1] + 0x2c) + 0x7078);
        *piVar7 = *piVar7 + 0x50;
        iVar6 = 0;
        iVar3 = 0;
        uVar2 = *(undefined4 *)(param_1[1] + 0xbbc);
        FUN_00464af4((int)param_1,0,0,aiStack_c + -2);
        FUN_0046a118(0x53,4,0,*(int *)(param_1[1] + 0x24),aiStack_c + -2,uVar2,iVar3,iVar6);
        FUN_00463da0((int)param_1);
        break;
      case 0x38:
      case 0x39:
      case 0x3a:
      case 0x3b:
        if (*(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x10) != param_1[4] + -0x37) {
          iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),0xe);
          FUN_00461fac(iVar3,'\0');
          iVar3 = param_1[1];
          *(int *)(*(int *)(*(int *)(iVar3 + 0x20) + 8) + 0x10) = param_1[4] + -0x37;
          if (*(int *)(iVar3 + 0xbd8) == 1) {
            FUN_00403e58(aiStackY_260 + 0x89,
                         *(undefined4 **)
                          (iVar3 + 0x30 +
                          *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x10) * 0x24),
                         (undefined4 *)&LAB_0046920c);
            FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(iVar3 + 0x24),-1,0,
                         *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x18) + -10,param_1[5]
                         ,0x4f,in_stack_ffffffc4);
          }
          *(undefined4 *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x30) = 5;
          FUN_00469e60();
          iVar3 = param_1[1];
          *(undefined4 *)(iVar3 + 0xbec) =
               *(undefined4 *)
                (iVar3 + 0x34 + *(int *)(*(int *)(*(int *)(iVar3 + 0x20) + 8) + 0x10) * 0x24);
          iVar8 = 0;
          iVar6 = 0;
          uVar2 = *(undefined4 *)(iVar3 + 0xbbc);
          FUN_00464af4((int)param_1,0,0,aiStack_c + -2);
          FUN_0046a118(0x53,5,0,*(int *)(param_1[1] + 0x24),aiStack_c + -2,uVar2,iVar6,iVar8);
          FUN_00463da0((int)param_1);
        }
        break;
      case 0x3c:
      case 0x3d:
        iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),0xb);
        FUN_00461fac(iVar3,'\0');
        if (*(int *)(param_1[1] + 0xbd8) == 1) {
          FUN_004084dc((param_1[4] + -0x3c) * 2 + 1,aiStack_c + -8);
          FUN_00403e58(aiStack_c + -7,(undefined4 *)&DAT_00469134,in_stack_ffffffd4);
          FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(param_1[1] + 0x24),-1,0,
                       *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x18) + -10,param_1[5],
                       0x4f,in_stack_ffffffd8);
        }
        iVar6 = 0;
        iVar3 = 0;
        uVar2 = *(undefined4 *)(param_1[1] + 0xbbc);
        FUN_00464af4((int)param_1,0,0,aiStack_c + -2);
        FUN_0046a118(0x53,2,0,*(int *)(param_1[1] + 0x24),aiStack_c + -2,uVar2,iVar3,iVar6);
        *(int *)(param_1[1] + 0xc14) = *(int *)(param_1[1] + 0xc14) + (param_1[4] + -0x3c) * 2 + 1;
        *(int *)(param_1[1] + 0xc0c) = *(int *)(param_1[1] + 0xc0c) + (param_1[4] + -0x3c) * 2 + 1;
        FUN_00463da0((int)param_1);
        break;
      case 0x3e:
      case 0x3f:
        iVar3 = FUN_00462274(*(int *)(param_1[1] + 8),0xb);
        FUN_00461fac(iVar3,'\0');
        if (*(int *)(param_1[1] + 0xbd8) == 1) {
          FUN_004084dc((param_1[4] + -0x3e) * 2 + 1,aiStack_c + -10);
          FUN_00403e58(aiStack_c + -9,(undefined4 *)&DAT_00469134,in_stack_ffffffcc);
          FUN_004635f4((int *)&LAB_004635e0,'\x01',*(int *)(param_1[1] + 0x24),-1,0,
                       *(int *)(*(int *)(*(int *)(param_1[1] + 0x20) + 8) + 0x18) + -10,param_1[5],
                       0x4f,in_stack_ffffffd0);
        }
        iVar6 = 0;
        iVar3 = 0;
        uVar2 = *(undefined4 *)(param_1[1] + 0xbbc);
        FUN_00464af4((int)param_1,0,0,aiStack_c + -2);
        FUN_0046a118(0x53,2,0,*(int *)(param_1[1] + 0x24),aiStack_c + -2,uVar2,iVar3,iVar6);
        *(int *)(param_1[1] + 0xc14) = *(int *)(param_1[1] + 0xc14) + (param_1[4] + -0x3e) * 2 + 1;
        *(int *)(param_1[1] + 0xc10) = *(int *)(param_1[1] + 0xc10) + (param_1[4] + -0x3e) * 2 + 1;
        FUN_00463da0((int)param_1);
      }
    }
  }
  *in_FS_OFFSET = (int)in_stack_ffffffc4;
  FUN_00403bb0(aiStackY_260 + 0x86,0xd);
  return;
}

