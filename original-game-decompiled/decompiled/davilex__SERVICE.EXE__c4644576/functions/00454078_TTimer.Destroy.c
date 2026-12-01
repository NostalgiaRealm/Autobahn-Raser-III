
/* ==== TTimer.Destroy @ 00454078 ==== 
 * signature: undefined TTimer.Destroy(void)
 * body: 00454078-004540af
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TTimer_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  *(undefined1 *)(piVar1 + 0xe) = 0;
  FUN_00454124((int)piVar1);
  FUN_004481a8((HWND)piVar1[10]);
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


