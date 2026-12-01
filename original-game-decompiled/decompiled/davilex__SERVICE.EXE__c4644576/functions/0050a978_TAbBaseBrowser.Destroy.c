
/* ==== TAbBaseBrowser.Destroy @ 0050a978 ==== 
 * signature: undefined __register TAbBaseBrowser.Destroy(int * param_1, char param_2)
 * body: 0050a978-0050a9a9
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TAbBaseBrowser_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_004031bc((int *)piVar1[9]);
  piVar1[9] = 0;
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


