
/* ==== TagRas.Destroy @ 004c8780 ==== 
 * signature: undefined TagRas.Destroy(void)
 * body: 004c8780-004c87e6
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TagRas_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FreeLibrary((HMODULE)piVar1[0x17]);
  FUN_004031bc((int *)piVar1[9]);
  FUN_004031bc((int *)piVar1[0x1a]);
  if ((*(byte *)(piVar1 + 8) & 0x10) == 0) {
    FUN_004481a8((HWND)piVar1[0xd]);
  }
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


