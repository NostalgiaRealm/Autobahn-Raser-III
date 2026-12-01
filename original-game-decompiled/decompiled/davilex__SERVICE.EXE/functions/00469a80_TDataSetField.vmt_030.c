
/* ==== TDataSetField.vmt_030 @ 00469a80 ==== 
 * signature: undefined TDataSetField.vmt_030(void)
 * body: 00469a80-00469aa4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSetField_vmt_030(int param_1,char param_2)

{
  TField_vmt_030(param_1,param_2);
  if ((*(int **)(param_1 + 0xe0) != (int *)0x0) && (param_2 == '\0')) {
    FUN_0046a5c4(*(int **)(param_1 + 0xe0));
  }
  return;
}


