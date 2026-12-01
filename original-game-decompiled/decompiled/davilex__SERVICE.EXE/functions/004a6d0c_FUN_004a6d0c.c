
/* ==== FUN_004a6d0c @ 004a6d0c ==== 
 * signature: undefined __register FUN_004a6d0c(int param_1, undefined4 param_2)
 * body: 004a6d0c-004a6d9e
 */

void FUN_004a6d0c(int param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  uint *local_10;
  undefined4 local_c;
  int local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_10 = (uint *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  local_c = param_2;
  local_8 = param_1;
  (**(code **)(**(int **)(param_1 + 0x2e0) + 8))(*(int **)(param_1 + 0x2e0),param_2);
  FUN_00404050((int *)&local_10,(byte *)(*(int *)(local_8 + 0x2e0) + 4));
  TLabel_set_Caption(*(int *)(local_8 + 0x2d4),local_10);
  FUN_00404050((int *)&local_10,(byte *)(*(int *)(local_8 + 0x2e0) + 0x104));
  TLabel_set_Caption(*(int *)(local_8 + 0x2d0),local_10);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004a6da6;
  pcStack_18 = (code *)0x4a6d9e;
  FUN_00403e30((int *)&local_10);
  return;
}


