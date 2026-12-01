
/* ==== TChangeLink.Destroy @ 0043f5c0 ==== 
 * signature: undefined TChangeLink.Destroy(void)
 * body: 0043f5c0-0043f5f2
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TChangeLink_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  if (piVar1[1] != 0) {
    FUN_0043ef48(piVar1[1],(int)piVar1);
  }
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


