
/* ==== TDaviButton.vmt_08c @ 004b472c ==== 
 * signature: undefined TDaviButton.vmt_08c(void)
 * body: 004b472c-004b4767
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviButton_vmt_08c(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  TWinControl_vmt_08c(param_1);
  FUN_004b2578(param_1[0x81],cVar1 == '\0');
  return;
}


