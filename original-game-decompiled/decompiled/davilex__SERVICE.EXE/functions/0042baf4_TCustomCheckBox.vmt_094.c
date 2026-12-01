
/* ==== TCustomCheckBox.vmt_094 @ 0042baf4 ==== 
 * signature: undefined __register TCustomCheckBox.vmt_094(int * param_1, int * param_2)
 * body: 0042baf4-0042bb44
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomCheckBox_vmt_094(int *param_1,int *param_2)

{
  uint uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  TWinControl_vmt_094(param_1,param_2);
  FUN_00434440(param_1,(int)param_2,"BUTTON");
  uVar1 = FUN_004033fc(param_1,extraout_EDX,extraout_ECX);
  param_2[1] = *(uint *)(&DAT_00507734 + (uint)*(byte *)(param_1 + 0x7c) * 4 + (uVar1 & 0x7f) * 8) |
               param_2[1] | 5U;
  param_2[9] = param_2[9] & 0xfffffffc;
  return;
}


