
/* ==== TPrinterCanvas.CreateHandle @ 00424704 ==== 
 * signature: undefined __register TPrinterCanvas.CreateHandle(int * param_1)
 * body: 00424704-00424726
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TPrinterCanvas_CreateHandle(int *param_1)

{
  FUN_00424848(param_1[0x16],'\x01');
  TPrinterCanvas_UpdateFont((int)param_1);
  FUN_0041d17c(param_1,*(int *)(param_1[0x16] + 0x20));
  return;
}


