
/* ==== TRadioButton.vmt_090 @ 0042cf90 ==== 
 * signature: undefined __register TRadioButton.vmt_090(int * param_1, int * param_2)
 * body: 0042cf90-0042cfdc
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TRadioButton_vmt_090(int *param_1,int *param_2)

{
  uint uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  TWinControl_vmt_090(param_1,param_2);
  FUN_004356a4(param_1,(int)param_2,"BUTTON");
  uVar1 = FUN_00403398(param_1,extraout_EDX,extraout_ECX);
  param_2[1] = *(uint *)(&DAT_00520758 + (uint)*(byte *)(param_1 + 0x7e) * 4 + (uVar1 & 0x7f) * 8) |
               param_2[1] | 4U;
  return;
}


