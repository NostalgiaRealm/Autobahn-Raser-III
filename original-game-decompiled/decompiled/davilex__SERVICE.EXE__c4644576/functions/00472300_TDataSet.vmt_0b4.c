
/* ==== TDataSet.vmt_0b4 @ 00472300 ==== 
 * signature: undefined TDataSet.vmt_0b4(void)
 * body: 00472300-00472318
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_0b4(int param_1)

{
  FUN_00469b60(*(int *)(param_1 + 0x24));
  if (*(int **)(param_1 + 0x7c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x7c) + 8))();
  }
  return;
}


