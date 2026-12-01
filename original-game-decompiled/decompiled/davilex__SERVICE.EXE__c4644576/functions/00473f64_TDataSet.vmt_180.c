
/* ==== TDataSet.vmt_180 @ 00473f64 ==== 
 * signature: undefined __register TDataSet.vmt_180(int * param_1, int param_2)
 * body: 00473f64-00473f9a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_180(int *param_1,int param_2)

{
  if (param_2 < 1) {
    if (*(char *)((int)param_1 + 0x8d) == '\n') {
      FUN_00471af4(param_1,'\x01');
    }
  }
  else {
    (**(code **)(*param_1 + 0x84))();
    FUN_00471af4(param_1,'\n');
  }
  param_1[0x1c] = param_2;
  return;
}


