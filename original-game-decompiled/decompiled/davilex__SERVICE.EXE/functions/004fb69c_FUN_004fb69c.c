
/* ==== FUN_004fb69c @ 004fb69c ==== 
 * signature: undefined __register FUN_004fb69c(int param_1)
 * body: 004fb69c-004fb779
 */

void FUN_004fb69c(int param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_c;
  int local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  local_8 = param_1;
  (**(code **)(**(int **)(*(int *)(param_1 + 0x568) + 0x34) + 0x40))();
  piVar1 = *(int **)(*(int *)(local_8 + 0x568) + 0x34);
  (**(code **)(*piVar1 + 0x3c))(piVar1,*(undefined4 *)(*(int *)(local_8 + 1000) + 0x204));
  TLabel_get_Caption(*(int *)(local_8 + 0x534),(int *)&local_c);
  FUN_00403e84((int *)(*(int *)(local_8 + 0x568) + 0x38),local_c);
  (**(code **)(**(int **)(*(int *)(local_8 + 0x568) + 0x3c) + 0x40))();
  piVar1 = *(int **)(*(int *)(local_8 + 0x568) + 0x3c);
  (**(code **)(*piVar1 + 0x3c))(piVar1,*(undefined4 *)(*(int *)(local_8 + 0x3f0) + 0x204));
  TLabel_get_Caption(*(int *)(local_8 + 0x4e4),(int *)&local_c);
  FUN_00403e84((int *)(*(int *)(local_8 + 0x568) + 0x40),local_c);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004fb781;
  pcStack_14 = (code *)0x4fb779;
  FUN_00403e30((int *)&local_c);
  return;
}


