
/* ==== TTimeSpinEdit.Destroy @ 0045d280 ==== 
 * signature: undefined __register TTimeSpinEdit.Destroy(int * param_1, char param_2)
 * body: 0045d280-0045d2bb
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TTimeSpinEdit_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  piVar1[0x8b] = 0;
  TWinControl_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


