
/* ==== FUN_00508dc4 @ 00508dc4 ==== 
 * signature: undefined __register FUN_00508dc4(int * param_1, int param_2)
 * body: 00508dc4-00508ef2;00508efa-00508f71;00508f79-00508f99
 */

void FUN_00508dc4(int *param_1,int param_2)

{
  undefined1 *puVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *in_FS_OFFSET;
  int iStack_30;
  code *local_2c;
  undefined1 *local_28;
  int local_24;
  code *local_20;
  code *local_1c;
  int local_18;
  code *local_14;
  int *local_10;
  int local_c;
  int *local_8;
  
  local_10 = (int *)&stack0xfffffffc;
  iVar5 = 5;
  do {
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  local_14 = thunk_FUN_0040391c;
  local_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&local_18;
  local_1c = (code *)0x508df3;
  local_c = param_2;
  local_8 = param_1;
  local_10 = FUN_0050816c((int *)&DAT_00507c88,'\x01',0);
  local_20 = thunk_FUN_0040391c;
  local_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&local_24;
  local_28 = (undefined1 *)0x508e0c;
  local_1c = (code *)&stack0xfffffffc;
  uVar4 = FUN_00508d08((int)local_8);
  *(short *)(local_10 + 3) = (short)uVar4;
  local_28 = (undefined1 *)0x508e1b;
  uVar4 = FUN_00508c58((int)local_8);
  *(short *)((int)local_10 + 0xe) = (short)uVar4;
  local_28 = (undefined1 *)0x508e2a;
  uVar2 = FUN_00508c44((int)local_8);
  local_28 = (undefined1 *)0x508e34;
  FUN_005080d8((int)local_10,uVar2);
  local_28 = (undefined1 *)0x508e3c;
  uVar3 = (**(code **)(*local_8 + 0x18))();
  *(undefined2 *)((int)local_10 + 0x12) = uVar3;
  local_28 = (undefined1 *)0x508e4b;
  uVar3 = (**(code **)(*local_8 + 0x14))();
  *(undefined2 *)(local_10 + 5) = uVar3;
  local_28 = (undefined1 *)0x508e5a;
  iVar5 = (**(code **)(*local_8 + 4))();
  local_10[6] = iVar5;
  local_28 = (undefined1 *)0x508e67;
  iVar5 = (**(code **)*local_8)();
  local_10[7] = iVar5;
  local_28 = (undefined1 *)0x508e75;
  iVar5 = (**(code **)(*local_8 + 0x1c))();
  local_10[8] = iVar5;
  local_28 = (undefined1 *)0x508e86;
  (**(code **)(*local_8 + 0xc))(local_8,&local_18);
  local_28 = (undefined1 *)0x508e8e;
  iVar5 = FUN_00404174(local_18);
  if (0 < iVar5) {
    local_28 = (undefined1 *)0x508e9d;
    (**(code **)(*local_8 + 0xc))(local_8,&local_1c);
    local_28 = (undefined1 *)0x508ea5;
    iVar5 = FUN_00404174((int)local_1c);
    local_28 = (undefined1 *)0x508eab;
    local_14 = (code *)FUN_0040a26c(iVar5 + 1);
    local_2c = thunk_FUN_0040391c;
    iStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStack_30;
    local_28 = &stack0xfffffffc;
    (**(code **)(*local_8 + 0xc))(local_8,&local_20);
    FUN_0040a0d8((char *)local_14,local_20);
    FUN_00508128((int)local_10,(char *)local_14);
    *in_FS_OFFSET = iStack_30;
    local_28 = (undefined1 *)0x508efa;
    local_2c = (code *)0x508ef2;
    FUN_0040a2b8((int)local_14);
    return;
  }
  local_28 = (undefined1 *)0x508f05;
  FUN_00508c68((int)local_8,&local_24);
  local_28 = (undefined1 *)0x508f0d;
  iVar5 = FUN_00404174(local_24);
  if (0 < iVar5) {
    local_28 = (undefined1 *)0x508f1c;
    FUN_00508c68((int)local_8,(int *)&local_28);
    puVar1 = local_28;
    local_28 = (undefined1 *)0x508f24;
    iVar5 = FUN_00404174((int)puVar1);
    local_28 = (undefined1 *)0x508f2a;
    local_14 = (code *)FUN_0040a26c(iVar5 + 1);
    local_2c = thunk_FUN_0040391c;
    iStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStack_30;
    local_28 = &stack0xfffffffc;
    FUN_00508c68((int)local_8,(int *)&local_2c);
    FUN_0040a0d8((char *)local_14,local_2c);
    FUN_005080e0((int)local_10,(char *)local_14);
    *in_FS_OFFSET = iStack_30;
    local_28 = (undefined1 *)0x508f79;
    local_2c = (code *)0x508f71;
    FUN_0040a2b8((int)local_14);
    return;
  }
  local_28 = (undefined1 *)0x508f84;
  FUN_0050838c((int)local_10,local_c);
  *in_FS_OFFSET = local_24;
  local_1c = FUN_00508fa1;
  local_20 = (code *)0x508f99;
  FUN_004031bc(local_10);
  return;
}


