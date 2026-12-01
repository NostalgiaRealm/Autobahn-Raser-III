
/* ==== TDaviSpeedButton.vmt_00c @ 004d05ec ==== 
 * signature: undefined TDaviSpeedButton.vmt_00c(void)
 * body: 004d05ec-004d0627
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviSpeedButton_vmt_00c(int *param_1)

{
  char cVar1;
  
  TControl_vmt_00c(param_1);
  cVar1 = (**(code **)(*param_1 + 0x50))();
  FUN_004cf45c(param_1[0x49],cVar1 == '\0');
  return;
}


