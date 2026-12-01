
/* ==== TSpeedButton.Destroy @ 00455f58 ==== 
 * signature: undefined __register TSpeedButton.Destroy(int * param_1, char param_2)
 * body: 00455f58-00455f8d
 * note: Name source: Delphi VMT standard slot
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi VMT standard slot */

void TSpeedButton_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  _DAT_00520b20 = _DAT_00520b20 + -1;
  TGraphicControl_Destroy(piVar1,extraout_DL & 0xfc);
  FUN_004031bc((int *)piVar1[0x4b]);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


