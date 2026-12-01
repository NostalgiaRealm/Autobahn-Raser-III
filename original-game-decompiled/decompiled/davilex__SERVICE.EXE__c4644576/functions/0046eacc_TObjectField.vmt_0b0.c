
/* ==== TObjectField.vmt_0b0 @ 0046eacc ==== 
 * signature: undefined __register TObjectField.vmt_0b0(int param_1, int * param_2)
 * body: 0046eacc-0046eaea
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TObjectField_vmt_0b0(int param_1,int *param_2)

{
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_1 + 0xd4);
  TField_vmt_0b0(param_1,param_2);
  FUN_0046ea50(param_1);
  return;
}


