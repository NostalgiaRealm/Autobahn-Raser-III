
/* ==== TSpeedButton.vmt_00c @ 0045351c ==== 
 * signature: undefined __register TSpeedButton.vmt_00c(int * param_1)
 * body: 0045351c-00453545
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TSpeedButton_vmt_00c(int *param_1)

{
  char cVar1;
  
  TControl_vmt_00c(param_1);
  cVar1 = (**(code **)(*param_1 + 0x50))();
  FUN_00452680(param_1[0x47],cVar1 == '\0');
  return;
}


