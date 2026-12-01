
/* ==== TSpinButton.dyn_ffc1 @ 00459d40 ==== 
 * signature: undefined __register TSpinButton.dyn_ffc1(int * param_1, short * param_2, undefined4 param_3)
 * body: 00459d40-00459dca
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TSpinButton_dyn_ffc1(int *param_1,short *param_2,undefined4 param_3)

{
  short sVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  sVar1 = *param_2;
  if (sVar1 == 0x20) {
    FUN_004033fc((int *)param_1[0x7d],param_2,param_3);
  }
  else if (sVar1 == 0x26) {
    FUN_00459eec(param_1,param_1[0x7b]);
    FUN_004033fc((int *)param_1[0x7b],extraout_EDX,extraout_ECX);
  }
  else if (sVar1 == 0x28) {
    FUN_00459eec(param_1,param_1[0x7c]);
    FUN_004033fc((int *)param_1[0x7c],extraout_EDX_00,extraout_ECX_00);
  }
  return;
}


