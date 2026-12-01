
/* ==== TCustomMaskEdit.dyn_ffbf @ 004549f4 ==== 
 * signature: undefined TCustomMaskEdit.dyn_ffbf(void)
 * body: 004549f4-00454a2f
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomMaskEdit_dyn_ffbf(int *param_1,byte *param_2)

{
  byte bVar1;
  bool bVar2;
  
  TWinControl_dyn_ffbf((int)param_1,param_2);
  bVar2 = FUN_00454df8((int)param_1);
  if ((((bVar2) && (*param_2 != 0)) && (bVar1 = *param_2, bVar1 != 3)) &&
     ((bVar1 != 0x16 && (bVar1 != 0x18)))) {
    FUN_00455270(param_1,param_2);
    *param_2 = 0;
  }
  return;
}


