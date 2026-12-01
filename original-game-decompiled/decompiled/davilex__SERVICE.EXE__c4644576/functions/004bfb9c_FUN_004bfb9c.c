
/* ==== FUN_004bfb9c @ 004bfb9c ==== 
 * signature: undefined __register FUN_004bfb9c(int param_1, undefined4 param_2)
 * body: 004bfb9c-004bfc36
 */

void FUN_004bfb9c(int param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  uint *local_14;
  uint *local_10;
  undefined4 local_c;
  int local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_14 = (uint *)0x0;
  local_10 = (uint *)0x0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  local_c = param_2;
  local_8 = param_1;
  (**(code **)(**(int **)(param_1 + 0x2ec) + 8))(*(int **)(param_1 + 0x2ec),param_2);
  FUN_004040fc((int *)&local_10,(byte *)(*(int *)(local_8 + 0x2ec) + 4));
  TGroupBox_set_Caption(*(int *)(local_8 + 0x2e0),local_10);
  FUN_004040fc((int *)&local_14,(byte *)(*(int *)(local_8 + 0x2ec) + 0x104));
  TGroupBox_set_Caption(*(int *)(local_8 + 0x2dc),local_14);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004bfc3e;
  pcStack_1c = (code *)0x4bfc36;
  FUN_00403efc((int *)&local_14,2);
  return;
}


