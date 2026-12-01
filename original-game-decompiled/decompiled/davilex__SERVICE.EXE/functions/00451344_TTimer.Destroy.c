
/* ==== TTimer.Destroy @ 00451344 ==== 
 * signature: undefined TTimer.Destroy(void)
 * body: 00451344-0045137b
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TTimer_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  *(undefined1 *)(piVar1 + 0xd) = 0;
  FUN_004513f0((int)piVar1);
  FUN_00445684((HWND)piVar1[10]);
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


