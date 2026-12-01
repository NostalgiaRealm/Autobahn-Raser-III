
/* ==== TThreadTimer.Destroy @ 004ea408 ==== 
 * signature: undefined TThreadTimer.Destroy(void)
 * body: 004ea408-004ea440
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TThreadTimer_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  *(undefined1 *)(piVar1 + 0xe) = 0;
  FUN_004ea4b4((int)piVar1);
  DestroyWindow((HWND)piVar1[10]);
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


