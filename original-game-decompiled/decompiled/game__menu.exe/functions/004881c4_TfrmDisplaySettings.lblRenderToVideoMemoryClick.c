
/* ==== TfrmDisplaySettings.lblRenderToVideoMemoryClick @ 004881c4 ==== 
 * signature: undefined TfrmDisplaySettings.lblRenderToVideoMemoryClick(void)
 * body: 004881c4-004881ed
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmDisplaySettings_lblRenderToVideoMemoryClick(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = *(int **)(param_1 + 0x334);
  uVar2 = (**(code **)(*piVar1 + 0xb4))();
  (**(code **)(*piVar1 + 0xb8))(piVar1,uVar2 ^ 1);
  return;
}


