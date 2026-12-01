
/* ==== TfrmENews.btnSendClick @ 0051c62c ==== 
 * signature: undefined TfrmENews.btnSendClick(void)
 * body: 0051c62c-0051c671
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmENews_btnSendClick(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = FUN_00499884(param_1,*(undefined4 *)(param_1 + 0x328),param_3,param_2);
  if ((cVar1 != '\0') && (cVar1 = FUN_0051cbd4(param_1), cVar1 != '\0')) {
    FUN_0051c8dc(param_1);
    return;
  }
  *(undefined4 *)(param_1 + 0x234) = 0;
  return;
}


