
/* ==== TCustomMaskEdit.dyn_b01b @ 00455a1c ==== 
 * signature: undefined __register TCustomMaskEdit.dyn_b01b(int * param_1, undefined4 param_2)
 * body: 00455a1c-00455a4f
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomMaskEdit_dyn_b01b(int *param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  
  bVar1 = FUN_00454df8((int)param_1);
  uVar2 = extraout_ECX;
  if ((bVar1) && ((*(byte *)(param_1 + 8) & 0x10) == 0)) {
    (**(code **)(*param_1 + 0xe8))();
    FUN_00455204(param_1);
    uVar2 = extraout_ECX_00;
  }
  TWinControl_dyn_b01b(param_1,param_2,uVar2);
  return;
}


