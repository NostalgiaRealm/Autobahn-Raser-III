
/* ==== TDataSet.vmt_128 @ 0046c164 ==== 
 * signature: undefined __register TDataSet.vmt_128(int * param_1, int param_2)
 * body: 0046c164-0046c18e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_128(int *param_1,int param_2)

{
  (**(code **)(*param_1 + 0x40))();
  if (param_2 < 1) {
    FUN_0046a378(param_1,'\x01');
  }
  else {
    FUN_0046a378(param_1,'\n');
  }
  param_1[0x1c] = param_2;
  return;
}


