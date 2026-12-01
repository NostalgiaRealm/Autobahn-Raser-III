
/* ==== TSpeedButton.vmt_00c @ 0045623c ==== 
 * signature: undefined __register TSpeedButton.vmt_00c(int * param_1)
 * body: 0045623c-00456265
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TSpeedButton_vmt_00c(int *param_1)

{
  char cVar1;
  
  TControl_vmt_00c(param_1);
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  FUN_004553a4(param_1[0x4b],cVar1 == '\0');
  return;
}


