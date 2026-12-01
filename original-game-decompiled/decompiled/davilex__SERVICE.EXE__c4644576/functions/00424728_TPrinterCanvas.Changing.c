
/* ==== TPrinterCanvas.Changing @ 00424728 ==== 
 * signature: undefined __register TPrinterCanvas.Changing(int param_1)
 * body: 00424728-00424744
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TPrinterCanvas_Changing(int param_1)

{
  FUN_00424974(*(int *)(param_1 + 0x58),'\x01');
  TCanvas_vmt_010(param_1);
  TPrinterCanvas_UpdateFont(param_1);
  return;
}


