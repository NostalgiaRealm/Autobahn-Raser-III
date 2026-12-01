
/* ==== FUN_00514fe4 @ 00514fe4 ==== 
 * signature: undefined __register FUN_00514fe4(int param_1)
 * body: 00514fe4-005150c4
 */

void FUN_00514fe4(int param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_10;
  undefined4 *local_c;
  int local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  local_8 = param_1;
  (**(code **)(**(int **)(*(int *)(param_1 + 0x584) + 0x34) + 0x40))();
  piVar1 = *(int **)(*(int *)(local_8 + 0x584) + 0x34);
  (**(code **)(*piVar1 + 0x3c))(piVar1,*(undefined4 *)(*(int *)(local_8 + 0x3f8) + 0x208));
  TGroupBox_get_Caption(*(int *)(local_8 + 0x540),(int *)&local_c);
  FUN_00403f2c((int *)(*(int *)(local_8 + 0x584) + 0x38),local_c);
  (**(code **)(**(int **)(*(int *)(local_8 + 0x584) + 0x3c) + 0x40))();
  piVar1 = *(int **)(*(int *)(local_8 + 0x584) + 0x3c);
  (**(code **)(*piVar1 + 0x3c))(piVar1,*(undefined4 *)(*(int *)(local_8 + 0x400) + 0x208));
  TGroupBox_get_Caption(*(int *)(local_8 + 0x4f0),(int *)&local_10);
  FUN_00403f2c((int *)(*(int *)(local_8 + 0x584) + 0x40),local_10);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_005150cc;
  pcStack_18 = (code *)0x5150c4;
  FUN_00403efc((int *)&local_10,2);
  return;
}


