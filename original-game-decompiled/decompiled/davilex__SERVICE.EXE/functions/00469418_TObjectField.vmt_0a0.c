
/* ==== TObjectField.vmt_0a0 @ 00469418 ==== 
 * signature: undefined TObjectField.vmt_0a0(void)
 * body: 00469418-00469436
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TObjectField_vmt_0a0(int param_1,int *param_2)

{
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0xcc);
  TField_vmt_0a0(param_1,param_2);
  FUN_004693bc(param_1);
  return;
}


