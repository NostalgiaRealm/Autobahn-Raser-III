
/* ==== TDataSet.vmt_09c @ 00471ffc ==== 
 * signature: undefined __register TDataSet.vmt_09c(int * param_1)
 * body: 00471ffc-00472046
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_09c(int *param_1)

{
  (**(code **)(*param_1 + 0x180))(param_1,0);
  *(undefined1 *)((int)param_1 + 0x9b) = 0;
  (**(code **)(*param_1 + 0x10c))();
  (**(code **)(*param_1 + 0x90))();
  FUN_00473348(param_1,0);
  (**(code **)(*param_1 + 0x1c4))();
  param_1[0x10] = 0;
  *(undefined1 *)((int)param_1 + 0x96) = 0;
  return;
}


