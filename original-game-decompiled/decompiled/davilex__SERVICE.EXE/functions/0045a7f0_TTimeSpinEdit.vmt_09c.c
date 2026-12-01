
/* ==== TTimeSpinEdit.vmt_09c @ 0045a7f0 ==== 
 * signature: undefined TTimeSpinEdit.vmt_09c(void)
 * body: 0045a7f0-0045a821
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TTimeSpinEdit_vmt_09c(int *param_1)

{
  undefined4 uVar1;
  
  TCustomEdit_vmt_09c(param_1);
  FUN_0045a824(param_1);
  uVar1 = (**(code **)(*param_1 + 0x50))();
  (**(code **)(*(int *)param_1[0x89] + 0x60))((int *)param_1[0x89],uVar1);
  return;
}


