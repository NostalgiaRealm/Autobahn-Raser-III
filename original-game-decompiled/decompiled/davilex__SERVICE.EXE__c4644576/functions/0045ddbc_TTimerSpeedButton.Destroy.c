
/* ==== TTimerSpeedButton.Destroy @ 0045ddbc ==== 
 * signature: undefined __register TTimerSpeedButton.Destroy(int * param_1, char param_2)
 * body: 0045ddbc-0045de06
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TTimerSpeedButton_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  if (piVar1[0x52] != 0) {
    FUN_004031bc((int *)piVar1[0x52]);
  }
  TSpeedButton_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


