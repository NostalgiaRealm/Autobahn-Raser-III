
/* ==== FUN_004a8fd4 @ 004a8fd4 ==== 
 * signature: undefined __register FUN_004a8fd4(int param_1, char param_2)
 * body: 004a8fd4-004a9042
 */

void FUN_004a8fd4(int param_1,char param_2)

{
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar1;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  undefined4 *local_10;
  undefined1 local_9;
  int local_8;
  
  local_10 = (undefined4 *)0x0;
  local_9 = 0;
  if (param_2 != '\0') {
    puStack_24 = (undefined1 *)0x4a8feb;
    param_1 = FUN_00403560(param_1,param_2,0,in_stack_ffffffe0,in_stack_ffffffe4);
    local_9 = extraout_DL;
  }
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_24 = &stack0xfffffffc;
  local_8 = param_1;
  FUN_004a90e8(param_1,(int *)&local_10);
  FUN_00403e84((int *)(local_8 + 8),local_10);
  uVar1 = 0xffff;
  FUN_00414824(local_8,'\0',*(undefined **)(local_8 + 8),0xffff);
  *in_FS_OFFSET = uVar1;
  pcStack_28 = FUN_004a904a;
  uStack_2c = 0x4a9042;
  FUN_00403e30((int *)&local_10);
  return;
}


