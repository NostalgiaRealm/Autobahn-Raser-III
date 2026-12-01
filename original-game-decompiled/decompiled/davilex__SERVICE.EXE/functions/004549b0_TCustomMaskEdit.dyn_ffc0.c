
/* ==== TCustomMaskEdit.dyn_ffc0 @ 004549b0 ==== 
 * signature: undefined TCustomMaskEdit.dyn_ffc0(void)
 * body: 004549b0-004549f3
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomMaskEdit_dyn_ffc0(int *param_1,short *param_2,uint param_3)

{
  bool bVar1;
  
  TWinControl_dyn_ffc0((int)param_1,param_2,param_3);
  bVar1 = FUN_00454df8((int)param_1);
  if ((((bVar1) && (*param_2 != 0)) && ((*param_2 == 0x25 || (*param_2 == 0x27)))) &&
     ((param_3 & 4) != 0)) {
    FUN_00455204(param_1);
  }
  return;
}


