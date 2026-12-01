
/* ==== TObjectField.vmt_0a8 @ 00469438 ==== 
 * signature: undefined __register TObjectField.vmt_0a8(int param_1, int * param_2)
 * body: 00469438-00469456
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TObjectField_vmt_0a8(int param_1,int *param_2)

{
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0xcc);
  TField_vmt_0a8(param_1,param_2);
  FUN_004693bc(param_1);
  return;
}


