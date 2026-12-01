
/* ==== FUN_004ac208 @ 004ac208 ==== 
 * signature: undefined __register FUN_004ac208(undefined4 * param_1)
 * body: 004ac208-004ac287;004ac2be-004ac2d3
 */

void FUN_004ac208(undefined4 *param_1)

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
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_2c = (undefined1 *)0x4ac235;
  local_8 = param_1;
  FUN_004a9e68((int)param_1,(int *)param_1[2]);
  puStack_2c = (undefined1 *)0x4ac23c;
  (**(code **)*local_8)();
  uVar1 = 1;
  pcStack_30 = thunk_FUN_0040379c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_2c = &stack0xfffffffc;
  FUN_004a7fc4((int *)local_8[2],(byte *)"MIME-VERSION",(int *)local_10);
  FUN_004041bc(local_10[0],(uint *)FUN_004ac304);
  if ((bool)uVar1) {
    FUN_004abd6c((int)local_8);
  }
  else {
    FUN_004ac164((int)local_8);
  }
  *in_FS_OFFSET = uStack_34;
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004ac2db;
  pcStack_24 = (code *)0x4ac2d3;
  FUN_00403e30((int *)local_10);
  return;
}


