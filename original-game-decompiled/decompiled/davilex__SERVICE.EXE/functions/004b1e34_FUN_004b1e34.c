
/* ==== FUN_004b1e34 @ 004b1e34 ==== 
 * signature: undefined __register FUN_004b1e34(int * param_1, int * param_2)
 * body: 004b1e34-004b211c
 */

void FUN_004b1e34(int *param_1,int *param_2)

{
  bool bVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  uint extraout_ECX_04;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar6;
  uint extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  int extraout_EDX_06;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_138;
  code *pcStack_134;
  code *pcStack_130;
  undefined4 uStack_12c;
  code *pcStack_128;
  undefined1 *puStack_124;
  undefined4 *local_120;
  char local_11c [256];
  uint local_1c;
  char local_15;
  uint local_14;
  uint local_10;
  int *local_c;
  int *local_8;
  
  puStack_124 = &stack0xfffffffc;
  local_120 = (undefined4 *)0x0;
  pcStack_128 = thunk_FUN_004038d4;
  uStack_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_12c;
  pcStack_130 = (code *)0x4b1e61;
  local_c = param_2;
  local_8 = param_1;
  bVar1 = FUN_004b17ec((int)param_1);
  if (!bVar1) {
    pcStack_130 = (code *)0x4b1e71;
    FUN_004b1a44((int)local_8,0xdeb0);
  }
  pcStack_130 = (code *)0x4b1e79;
  FUN_004b19c0((int)local_8);
  uVar2 = extraout_ECX;
  uVar6 = extraout_EDX;
  do {
    pcStack_130 = (code *)0x4b1e85;
    FUN_0044da4c(*(int *)PTR_DAT_0050a880,uVar6,uVar2);
    if (((*(char *)((int)local_8 + 0x239) != '\0') || (*(char *)((int)local_8 + 0x235) != '\0')) ||
       ((char)local_8[0x8d] != '\0')) break;
    uVar2 = extraout_ECX_00;
    uVar6 = extraout_EDX_00;
  } while ((char)local_8[0x8f] == '\0');
  pcStack_130 = (code *)0x4b1ebd;
  FUN_004b19ec((int)local_8);
  if (*(char *)((int)local_8 + 0x235) == '\0') {
    if ((char)local_8[0x8d] == '\0') {
      if ((char)local_8[0x8f] != '\0') {
        pcStack_130 = (code *)0x4b1f07;
        FUN_004b1a44((int)local_8,*(ushort *)((int)local_8 + 0x23e));
      }
    }
    else {
      pcStack_130 = (code *)0x4b1ee7;
      FUN_004b1b00(local_8);
    }
  }
  else {
    pcStack_130 = (code *)0x4b1ed1;
    FUN_004b1b7c((int)local_8);
  }
  pcStack_130 = (code *)0x4b1f0f;
  FUN_004b19c0((int)local_8);
  *(undefined1 *)((int)local_8 + 0x239) = 0;
  pcStack_130 = (code *)0x4b1f25;
  FUN_0044da4c(*(int *)PTR_DAT_0050a880,extraout_EDX_01,extraout_ECX_01);
  pcStack_130 = (code *)0x4b1f37;
  FUN_00402ea0((undefined4 *)local_11c,0x100,0);
  local_14 = 0;
  pcStack_130 = (code *)0x4b1f44;
  FUN_00403e30(local_c);
  pcStack_134 = thunk_FUN_004038d4;
  uStack_138 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_138;
  uVar2 = extraout_ECX_02;
  uVar6 = extraout_EDX_02;
  pcStack_130 = (code *)&stack0xfffffffc;
  do {
    FUN_0044da4c(*(int *)PTR_DAT_0050a880,uVar6,uVar2);
    if (0xff < local_14) {
      thunk_FUN_00402890(local_14);
    }
    local_10 = FUN_004b0f38();
    if (local_10 == 0xffffffff) {
      uVar2 = FUN_004b10a0();
      local_1c = uVar2;
      if ((uVar2 != 0x2733) && (*(char *)((int)local_8 + 0x235) == '\0')) {
        if (0xffff < uVar2) {
          thunk_FUN_00402890((uint)local_8);
          uVar2 = extraout_EDX_03;
        }
        FUN_004b1a44((int)local_8,(ushort)uVar2);
      }
    }
    else {
      bVar1 = SCARRY4(local_14,local_10);
      local_14 = local_14 + local_10;
      if (bVar1) {
        thunk_FUN_00402890(local_10);
      }
    }
    pcVar3 = FUN_00409d20(local_11c,(char *)FUN_004b2148);
    local_15 = pcVar3 != (char *)0x0;
    FUN_0044da4c(*(int *)PTR_DAT_0050a880,extraout_EDX_04,extraout_ECX_03);
  } while (((local_15 == '\0') && (*(char *)((int)local_8 + 0x235) == '\0')) &&
          (((char)local_8[0x8d] == '\0' &&
           ((uVar2 = extraout_ECX_04, uVar6 = extraout_EDX_05,
            *(char *)((int)local_8 + 0x23b) == '\0' || (local_10 != 0))))));
  if (local_15 != '\0') {
    FUN_00409d74(local_11c,(int *)&local_120);
    FUN_00403e84(local_c,local_120);
    while( true ) {
      iVar4 = FUN_004040ac(*local_c);
      if (iVar4 < 1) break;
      iVar5 = FUN_004040ac(*local_c);
      iVar4 = *local_c;
      uVar2 = iVar5 - 1;
      if (*(uint *)(iVar4 + -4) <= uVar2) {
        uVar2 = thunk_FUN_00402890(uVar2);
        iVar4 = extraout_EDX_06;
      }
      if ((*(char *)(iVar4 + uVar2) != '\n') && (*(char *)(iVar4 + uVar2) != '\r')) break;
      iVar4 = FUN_004040ac(*local_c);
      FUN_004042f0(local_c,iVar4,1);
    }
    (**(code **)(*local_8 + 0x34))(local_8,*local_c);
  }
  if ((char)local_8[0x8d] == '\0') {
    if (*(char *)((int)local_8 + 0x235) != '\0') {
      FUN_004b1b7c((int)local_8);
    }
  }
  else {
    FUN_004b1b00(local_8);
  }
  *in_FS_OFFSET = uStack_138;
  pcStack_130 = FUN_004b2124;
  pcStack_134 = (code *)0x4b2100;
  FUN_004b19ec((int)local_8);
  if (local_8[0xb] != 0) {
    pcStack_134 = (code *)0x4b211c;
    (**(code **)(*(int *)local_8[0x8c] + 0x34))((int *)local_8[0x8c],*local_c);
  }
  return;
}


