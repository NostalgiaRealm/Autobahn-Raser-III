
/* ==== TTimerSpeedButton.Destroy @ 0045ae8c ==== 
 * signature: undefined __register TTimerSpeedButton.Destroy(int * param_1, char param_2)
 * body: 0045ae8c-0045aed6
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TTimerSpeedButton_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  if (piVar1[0x4d] != 0) {
    FUN_00403220((int *)piVar1[0x4d]);
  }
  TSpeedButton_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


