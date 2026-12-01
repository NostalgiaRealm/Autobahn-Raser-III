
/* ==== TObjectField.Destroy @ 0046e760 ==== 
 * signature: undefined __register TObjectField.Destroy(int * param_1, char param_2)
 * body: 0046e760-0046e78f
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TObjectField_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  TField_Destroy(piVar1,extraout_DL & 0xfc);
  FUN_004031bc((int *)piVar1[0x35]);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


