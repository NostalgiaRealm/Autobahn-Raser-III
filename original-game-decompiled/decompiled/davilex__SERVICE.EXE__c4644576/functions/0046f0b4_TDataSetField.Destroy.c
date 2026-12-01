
/* ==== TDataSetField.Destroy @ 0046f0b4 ==== 
 * signature: undefined TDataSetField.Destroy(void)
 * body: 0046f0b4-0046f0ec
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDataSetField_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_0046f19c((int)piVar1,0,extraout_ECX);
  FUN_004031bc((int *)piVar1[0x3a]);
  TObjectField_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


