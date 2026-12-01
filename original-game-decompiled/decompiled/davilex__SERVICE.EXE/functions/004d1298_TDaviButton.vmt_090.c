
/* ==== TDaviButton.vmt_090 @ 004d1298 ==== 
 * signature: undefined TDaviButton.vmt_090(void)
 * body: 004d1298-004d12d3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviButton_vmt_090(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x50))();
  TWinControl_vmt_090(param_1);
  FUN_004cf45c(param_1[0x7f],cVar1 == '\0');
  return;
}


