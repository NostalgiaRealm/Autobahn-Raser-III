
/* ==== TfrmENews.btnSendClick @ 00502ba0 ==== 
 * signature: undefined TfrmENews.btnSendClick(void)
 * body: 00502ba0-00502be5
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmENews_btnSendClick(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = FUN_0048f450(param_1,*(undefined4 *)(param_1 + 0x31c),param_3,param_2);
  if ((cVar1 != '\0') && (cVar1 = FUN_00503140(param_1), cVar1 != '\0')) {
    FUN_00502e4c(param_1);
    return;
  }
  *(undefined4 *)(param_1 + 0x22c) = 0;
  return;
}


