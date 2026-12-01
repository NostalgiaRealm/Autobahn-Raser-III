
/* ==== FUN_004ca6d4 @ 004ca6d4 ==== 
 * signature: undefined __register FUN_004ca6d4(int * param_1, int * param_2)
 * body: 004ca6d4-004ca9bc
 */

void FUN_004ca6d4(int *param_1,int *param_2)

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
  pcStack_128 = thunk_FUN_0040391c;
  uStack_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_12c;
  pcStack_130 = (code *)0x4ca701;
  local_c = param_2;
  local_8 = param_1;
  bVar1 = FUN_004ca08c((int)param_1);
  if (!bVar1) {
    pcStack_130 = (code *)0x4ca711;
    FUN_004ca2e4((int)local_8,0xdeb0);
  }
  pcStack_130 = (code *)0x4ca719;
  FUN_004ca260((int)local_8);
  uVar2 = extraout_ECX;
  uVar6 = extraout_EDX;
  do {
    pcStack_130 = (code *)0x4ca725;
    FUN_004506e0(*(int *)PTR_DAT_00524514,uVar6,uVar2);
    if (((*(char *)((int)local_8 + 0x23d) != '\0') || (*(char *)((int)local_8 + 0x239) != '\0')) ||
       ((char)local_8[0x8e] != '\0')) break;
    uVar2 = extraout_ECX_00;
    uVar6 = extraout_EDX_00;
  } while ((char)local_8[0x90] == '\0');
  pcStack_130 = (code *)0x4ca75d;
  FUN_004ca28c((int)local_8);
  if (*(char *)((int)local_8 + 0x239) == '\0') {
    if ((char)local_8[0x8e] == '\0') {
      if ((char)local_8[0x90] != '\0') {
        pcStack_130 = (code *)0x4ca7a7;
        FUN_004ca2e4((int)local_8,*(ushort *)((int)local_8 + 0x242));
      }
    }
    else {
      pcStack_130 = (code *)0x4ca787;
      FUN_004ca3a0(local_8);
    }
  }
  else {
    pcStack_130 = (code *)0x4ca771;
    FUN_004ca41c((int)local_8);
  }
  pcStack_130 = (code *)0x4ca7af;
  FUN_004ca260((int)local_8);
  *(undefined1 *)((int)local_8 + 0x23d) = 0;
  pcStack_130 = (code *)0x4ca7c5;
  FUN_004506e0(*(int *)PTR_DAT_00524514,extraout_EDX_01,extraout_ECX_01);
  pcStack_130 = (code *)0x4ca7d7;
  FUN_00402e40((undefined4 *)local_11c,0x100,0);
  local_14 = 0;
  pcStack_130 = (code *)0x4ca7e4;
  FUN_00403ed8(local_c);
  pcStack_134 = thunk_FUN_0040391c;
  uStack_138 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_138;
  uVar2 = extraout_ECX_02;
  uVar6 = extraout_EDX_02;
  pcStack_130 = (code *)&stack0xfffffffc;
  do {
    FUN_004506e0(*(int *)PTR_DAT_00524514,uVar6,uVar2);
    if (0xff < local_14) {
      thunk_FUN_00402868(local_14);
    }
    local_10 = FUN_004c97d8();
    if (local_10 == 0xffffffff) {
      uVar2 = FUN_004c9940();
      local_1c = uVar2;
      if ((uVar2 != 0x2733) && (*(char *)((int)local_8 + 0x239) == '\0')) {
        if (0xffff < uVar2) {
          thunk_FUN_00402868((uint)local_8);
          uVar2 = extraout_EDX_03;
        }
        FUN_004ca2e4((int)local_8,(ushort)uVar2);
      }
    }
    else {
      bVar1 = SCARRY4(local_14,local_10);
      local_14 = local_14 + local_10;
      if (bVar1) {
        thunk_FUN_00402868(local_10);
      }
    }
    pcVar3 = FUN_0040a204(local_11c,(char *)FUN_004ca9e8);
    local_15 = pcVar3 != (char *)0x0;
    FUN_004506e0(*(int *)PTR_DAT_00524514,extraout_EDX_04,extraout_ECX_03);
  } while (((local_15 == '\0') && (*(char *)((int)local_8 + 0x239) == '\0')) &&
          (((char)local_8[0x8e] == '\0' &&
           ((uVar2 = extraout_ECX_04, uVar6 = extraout_EDX_05,
            *(char *)((int)local_8 + 0x23f) == '\0' || (local_10 != 0))))));
  if (local_15 != '\0') {
    FUN_0040a258(local_11c,(int *)&local_120);
    FUN_00403f2c(local_c,local_120);
    while( true ) {
      iVar4 = FUN_00404174(*local_c);
      if (iVar4 < 1) break;
      iVar5 = FUN_00404174(*local_c);
      iVar4 = *local_c;
      uVar2 = iVar5 - 1;
      if (*(uint *)(iVar4 + -4) <= uVar2) {
        uVar2 = thunk_FUN_00402868(uVar2);
        iVar4 = extraout_EDX_06;
      }
      if ((*(char *)(iVar4 + uVar2) != '\n') && (*(char *)(iVar4 + uVar2) != '\r')) break;
      iVar4 = FUN_00404174(*local_c);
      FUN_004043bc(local_c,iVar4,1);
    }
    (**(code **)(*local_8 + 0x34))(local_8,*local_c);
  }
  if ((char)local_8[0x8e] == '\0') {
    if (*(char *)((int)local_8 + 0x239) != '\0') {
      FUN_004ca41c((int)local_8);
    }
  }
  else {
    FUN_004ca3a0(local_8);
  }
  *in_FS_OFFSET = uStack_138;
  pcStack_130 = FUN_004ca9c4;
  pcStack_134 = (code *)0x4ca9a0;
  FUN_004ca28c((int)local_8);
  if (local_8[0xb] != 0) {
    pcStack_134 = (code *)0x4ca9bc;
    (**(code **)(*(int *)local_8[0x8d] + 0x34))((int *)local_8[0x8d],*local_c);
  }
  return;
}


