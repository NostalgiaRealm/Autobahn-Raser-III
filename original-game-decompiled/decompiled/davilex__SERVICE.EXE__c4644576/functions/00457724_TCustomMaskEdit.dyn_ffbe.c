
/* ==== TCustomMaskEdit.dyn_ffbe @ 00457724 ==== 
 * signature: undefined TCustomMaskEdit.dyn_ffbe(void)
 * body: 00457724-0045775f
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomMaskEdit_dyn_ffbe(int *param_1,byte *param_2)

{
  byte bVar1;
  bool bVar2;
  
  TWinControl_dyn_ffbe((int)param_1,param_2);
  bVar2 = FUN_00457b2c((int)param_1);
  if ((((bVar2) && (*param_2 != 0)) && (bVar1 = *param_2, bVar1 != 3)) &&
     ((bVar1 != 0x16 && (bVar1 != 0x18)))) {
    FUN_0045802c(param_1,param_2);
    *param_2 = 0;
  }
  return;
}


