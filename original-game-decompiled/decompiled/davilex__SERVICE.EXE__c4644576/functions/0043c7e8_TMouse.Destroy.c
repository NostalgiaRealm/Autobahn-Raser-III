
/* ==== TMouse.Destroy @ 0043c7e8 ==== 
 * signature: undefined TMouse.Destroy(void)
 * body: 0043c7e8-0043c815
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TMouse_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_0043c8a4(piVar1,(HWND)0x0);
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


