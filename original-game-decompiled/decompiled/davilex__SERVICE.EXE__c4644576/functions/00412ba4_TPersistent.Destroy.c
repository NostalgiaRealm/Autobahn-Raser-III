
/* ==== TPersistent.Destroy @ 00412ba4 ==== 
 * signature: undefined __register TPersistent.Destroy(int * param_1, char param_2)
 * body: 00412ba4-00412bcf
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TPersistent_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_0041555c((int)piVar1);
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


