
/* ==== TDaviSpeedButton.vmt_00c @ 004b397c ==== 
 * signature: undefined TDaviSpeedButton.vmt_00c(void)
 * body: 004b397c-004b39b7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviSpeedButton_vmt_00c(int *param_1)

{
  char cVar1;
  
  TControl_vmt_00c(param_1);
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  FUN_004b2578(param_1[0x4d],cVar1 == '\0');
  return;
}


