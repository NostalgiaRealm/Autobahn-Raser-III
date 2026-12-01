
/* ==== TBasicActionLink.Destroy @ 00419994 ==== 
 * signature: undefined TBasicActionLink.Destroy(void)
 * body: 00419994-004199c6
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TBasicActionLink_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  if (piVar1[4] != 0) {
    FUN_00419b7c(piVar1[4],(int)piVar1);
  }
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


