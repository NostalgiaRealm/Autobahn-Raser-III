
/* ==== TFields.Destroy @ 00469a44 ==== 
 * signature: undefined TFields.Destroy(void)
 * body: 00469a44-00469a7d
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TFields_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  if (piVar1[1] != 0) {
    FUN_00469b60((int)piVar1);
  }
  FUN_004031bc((int *)piVar1[1]);
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


