
/* ==== TCustomMaskEdit.dyn_b01b @ 004587e0 ==== 
 * signature: undefined __register TCustomMaskEdit.dyn_b01b(int * param_1, undefined4 param_2)
 * body: 004587e0-00458813
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomMaskEdit_dyn_b01b(int *param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  
  bVar1 = FUN_00457b2c((int)param_1);
  uVar2 = extraout_ECX;
  if ((bVar1) && ((*(byte *)(param_1 + 8) & 0x10) == 0)) {
    (**(code **)(*param_1 + 0xe4))();
    FUN_00457fb8(param_1);
    uVar2 = extraout_ECX_00;
  }
  TWinControl_dyn_b01b(param_1,param_2,uVar2);
  return;
}


