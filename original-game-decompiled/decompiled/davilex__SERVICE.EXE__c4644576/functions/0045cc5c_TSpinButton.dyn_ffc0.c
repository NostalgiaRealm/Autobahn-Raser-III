
/* ==== TSpinButton.dyn_ffc0 @ 0045cc5c ==== 
 * signature: undefined __register TSpinButton.dyn_ffc0(int * param_1, short * param_2, undefined4 param_3)
 * body: 0045cc5c-0045cce6
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TSpinButton_dyn_ffc0(int *param_1,short *param_2,undefined4 param_3)

{
  short sVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  sVar1 = *param_2;
  if (sVar1 == 0x20) {
    FUN_00403398((int *)param_1[0x7e],param_2,param_3);
  }
  else if (sVar1 == 0x26) {
    FUN_0045ce10(param_1,param_1[0x7c],param_3);
    FUN_00403398((int *)param_1[0x7c],extraout_EDX,extraout_ECX);
  }
  else if (sVar1 == 0x28) {
    FUN_0045ce10(param_1,param_1[0x7d],param_3);
    FUN_00403398((int *)param_1[0x7d],extraout_EDX_00,extraout_ECX_00);
  }
  return;
}


