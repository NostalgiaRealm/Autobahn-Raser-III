
/* ==== TCustomMaskEdit.dyn_ffbf @ 004576d4 ==== 
 * signature: undefined TCustomMaskEdit.dyn_ffbf(void)
 * body: 004576d4-00457720
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomMaskEdit_dyn_ffbf(int *param_1,short *param_2,uint param_3)

{
  bool bVar1;
  
  if ((char)param_1[0x89] == '\0') {
    TWinControl_dyn_ffbf((int)param_1,param_2,param_3);
  }
  bVar1 = FUN_00457b2c((int)param_1);
  if ((((bVar1) && (*param_2 != 0)) && ((*param_2 == 0x25 || (*param_2 == 0x27)))) &&
     ((param_3 & 4) != 0)) {
    FUN_00457fb8(param_1);
  }
  return;
}


