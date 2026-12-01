
/* ==== TPrinterCanvas.CreateHandle @ 004242b0 ==== 
 * signature: undefined __register TPrinterCanvas.CreateHandle(int * param_1)
 * body: 004242b0-004242d2
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TPrinterCanvas_CreateHandle(int *param_1)

{
  FUN_004243f4(param_1[0x15],'\x01');
  TPrinterCanvas_UpdateFont((int)param_1);
  FUN_0041cb04(param_1,*(int *)(param_1[0x15] + 0x20));
  return;
}


