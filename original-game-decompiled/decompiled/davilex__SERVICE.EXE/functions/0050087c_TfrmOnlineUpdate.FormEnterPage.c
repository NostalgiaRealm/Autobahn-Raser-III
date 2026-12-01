
/* ==== TfrmOnlineUpdate.FormEnterPage @ 0050087c ==== 
 * signature: undefined TfrmOnlineUpdate.FormEnterPage(void)
 * body: 0050087c-005008c8
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmOnlineUpdate_FormEnterPage(int param_1,undefined4 param_2,int param_3)

{
  if (param_3 == *(int *)(param_1 + 0x340)) {
    FUN_00500500(param_1,'\x01');
    FUN_004e9ba4(param_1);
  }
  else if (param_3 == *(int *)(param_1 + 0x338)) {
    FUN_004e9ba4(param_1,param_1,param_3,param_2);
  }
  return;
}


