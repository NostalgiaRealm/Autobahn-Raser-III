
/* ==== TIntegerField.vmt_094 @ 00466c68 ==== 
 * signature: undefined TIntegerField.vmt_094(void)
 * body: 00466c68-00466cbb
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIntegerField_vmt_094(int param_1,int param_2)

{
  int iStack_8;
  
  iStack_8 = param_2;
  if ((*(int *)(param_1 + 0xd8) == 0) && (*(int *)(param_1 + 0xdc) == 0)) {
    FUN_00466a1c(param_1,param_2,*(int *)(param_1 + 0xd0),*(int *)(param_1 + 0xd4));
  }
  else {
    FUN_00466a1c(param_1,param_2,*(int *)(param_1 + 0xd8),*(int *)(param_1 + 0xdc));
  }
  FUN_00465bf8(param_1,&iStack_8);
  return;
}


