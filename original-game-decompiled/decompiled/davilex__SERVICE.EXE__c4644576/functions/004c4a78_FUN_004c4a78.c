
/* ==== FUN_004c4a78 @ 004c4a78 ==== 
 * signature: undefined __register FUN_004c4a78(undefined4 * param_1)
 * body: 004c4a78-004c4af7;004c4b2e-004c4b43
 */

void FUN_004c4a78(undefined4 *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined1 uVar1;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  uint *local_10 [2];
  undefined4 *local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_10[0] = (uint *)0x0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_2c = (undefined1 *)0x4c4aa5;
  local_8 = param_1;
  FUN_004c264c((int)param_1,(int *)param_1[2]);
  puStack_2c = (undefined1 *)0x4c4aac;
  (**(code **)*local_8)();
  uVar1 = 1;
  pcStack_30 = thunk_FUN_00403794;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_2c = &stack0xfffffffc;
  FUN_004c0ea8((int *)local_8[2],(byte *)"MIME-VERSION",(int *)local_10);
  FUN_00404284(local_10[0],(uint *)FUN_004c4b74);
  if ((bool)uVar1) {
    FUN_004c45c0((int)local_8);
  }
  else {
    FUN_004c49d4((int)local_8);
  }
  *in_FS_OFFSET = uStack_34;
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004c4b4b;
  pcStack_24 = (code *)0x4c4b43;
  FUN_00403ed8((int *)local_10);
  return;
}


