
/* ==== TfrmMailserver.btnOKClick @ 00510ed0 ==== 
 * signature: undefined TfrmMailserver.btnOKClick(void)
 * body: 00510ed0-00510f02
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmMailserver_btnOKClick(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = FUN_00499884(param_1,*(undefined4 *)(param_1 + 0x2f0),param_3,param_2);
  if (cVar1 != '\0') {
    FUN_004e71bc(*(undefined4 *)(param_1 + 0x2f0));
  }
  return;
}


