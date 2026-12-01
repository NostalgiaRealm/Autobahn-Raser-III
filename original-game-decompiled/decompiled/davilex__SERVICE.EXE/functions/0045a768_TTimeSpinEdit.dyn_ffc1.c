
/* ==== TTimeSpinEdit.dyn_ffc1 @ 0045a768 ==== 
 * signature: undefined TTimeSpinEdit.dyn_ffc1(void)
 * body: 0045a768-0045a7b8
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TTimeSpinEdit_dyn_ffc1(int *param_1,short *param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  uVar1 = (undefined1)param_3;
  if (*param_2 == 0x26) {
    (**(code **)(*param_1 + 0xec))(param_1,param_1);
    param_3 = extraout_ECX;
  }
  else if (*param_2 == 0x28) {
    (**(code **)(*param_1 + 0xf0))(param_1,param_1);
    param_3 = extraout_ECX_00;
  }
  TCustomMaskEdit_dyn_ffc1(param_1,param_2,CONCAT31((int3)((uint)param_3 >> 8),uVar1));
  return;
}


