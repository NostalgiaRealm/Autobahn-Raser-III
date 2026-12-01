
/* ==== TPrinterCanvas.Changing @ 004242d4 ==== 
 * signature: undefined __register TPrinterCanvas.Changing(int param_1)
 * body: 004242d4-004242f0
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TPrinterCanvas_Changing(int param_1)

{
  FUN_00424520(*(int *)(param_1 + 0x54),'\x01');
  TCanvas_vmt_010(param_1);
  TPrinterCanvas_UpdateFont(param_1);
  return;
}


