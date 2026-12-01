
/* ==== FUN_004ef0ac @ 004ef0ac ==== 
 * signature: undefined __register FUN_004ef0ac(int * param_1, int param_2)
 * body: 004ef0ac-004ef1d6;004ef1de-004ef255;004ef25d-004ef27d
 */

void FUN_004ef0ac(int *param_1,int param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  undefined *local_18;
  int *local_14;
  int *local_10;
  int local_c;
  int *local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_18 = (undefined *)0x0;
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_28 = (code *)0x4ef0d7;
  local_c = param_2;
  local_8 = param_1;
  local_10 = FUN_004ee48c((int *)&DAT_004edf74,'\x01',0);
  pcStack_2c = thunk_FUN_004038d4;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_34 = (undefined1 *)0x4ef0f0;
  pcStack_28 = (code *)&stack0xfffffffc;
  uVar3 = FUN_004eeff8((int)local_8);
  *(short *)(local_10 + 3) = (short)uVar3;
  puStack_34 = (undefined1 *)0x4ef0ff;
  uVar3 = FUN_004eef78((int)local_8);
  *(short *)((int)local_10 + 0xe) = (short)uVar3;
  puStack_34 = (undefined1 *)0x4ef10e;
  uVar1 = FUN_004eef64((int)local_8);
  puStack_34 = (undefined1 *)0x4ef118;
  FUN_004ee3f8((int)local_10,uVar1);
  puStack_34 = (undefined1 *)0x4ef120;
  uVar2 = FUN_004eefd8((int)local_8);
  *(undefined2 *)((int)local_10 + 0x12) = uVar2;
  puStack_34 = (undefined1 *)0x4ef12f;
  uVar2 = FUN_004eefe0((int)local_8);
  *(undefined2 *)(local_10 + 5) = uVar2;
  puStack_34 = (undefined1 *)0x4ef13e;
  iVar4 = FUN_004eef70((int)local_8);
  local_10[6] = iVar4;
  puStack_34 = (undefined1 *)0x4ef14b;
  iVar4 = (**(code **)*local_8)();
  local_10[7] = iVar4;
  puStack_34 = (undefined1 *)0x4ef159;
  iVar4 = (**(code **)(*local_8 + 8))();
  local_10[8] = iVar4;
  puStack_34 = (undefined1 *)0x4ef16a;
  (**(code **)(*local_8 + 4))(local_8,&local_18);
  puStack_34 = (undefined1 *)0x4ef172;
  iVar4 = FUN_004040ac((int)local_18);
  if (0 < iVar4) {
    puStack_34 = (undefined1 *)0x4ef181;
    (**(code **)(*local_8 + 4))(local_8,&local_18);
    puStack_34 = (undefined1 *)0x4ef189;
    iVar4 = FUN_004040ac((int)local_18);
    puStack_34 = (undefined1 *)0x4ef18f;
    local_14 = FUN_00409d88(iVar4 + 1);
    pcStack_38 = thunk_FUN_004038d4;
    uStack_3c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_3c;
    puStack_34 = &stack0xfffffffc;
    (**(code **)(*local_8 + 4))(local_8,&local_18);
    FUN_00409bf4((char *)local_14,local_18);
    FUN_004ee448((int)local_10,(char *)local_14);
    *in_FS_OFFSET = uStack_3c;
    puStack_34 = (undefined1 *)0x4ef1de;
    pcStack_38 = (code *)0x4ef1d6;
    FUN_00409dd4((int)local_14);
    return;
  }
  puStack_34 = (undefined1 *)0x4ef1e9;
  FUN_004eef80((int)local_8,(int *)&local_18);
  puStack_34 = (undefined1 *)0x4ef1f1;
  iVar4 = FUN_004040ac((int)local_18);
  if (0 < iVar4) {
    puStack_34 = (undefined1 *)0x4ef200;
    FUN_004eef80((int)local_8,(int *)&local_18);
    puStack_34 = (undefined1 *)0x4ef208;
    iVar4 = FUN_004040ac((int)local_18);
    puStack_34 = (undefined1 *)0x4ef20e;
    local_14 = FUN_00409d88(iVar4 + 1);
    pcStack_38 = thunk_FUN_004038d4;
    uStack_3c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_3c;
    puStack_34 = &stack0xfffffffc;
    FUN_004eef80((int)local_8,(int *)&local_18);
    FUN_00409bf4((char *)local_14,local_18);
    FUN_004ee400((int)local_10,(char *)local_14);
    *in_FS_OFFSET = uStack_3c;
    puStack_34 = (undefined1 *)0x4ef25d;
    pcStack_38 = (code *)0x4ef255;
    FUN_00409dd4((int)local_14);
    return;
  }
  puStack_34 = (undefined1 *)0x4ef268;
  FUN_004ee6ac((int)local_10,local_c);
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_004ef285;
  pcStack_2c = (code *)0x4ef27d;
  FUN_00403220(local_10);
  return;
}


