
/* ==== TWriter.Destroy @ 00417728 ==== 
 * signature: undefined TWriter.Destroy(void)
 * body: 00417728-00417753
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TWriter_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_004178f0((int)piVar1);
  TFiler_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


