
/* ==== THardwareRegistryKeyFinder.Destroy @ 004ce9d4 ==== 
 * signature: undefined __register THardwareRegistryKeyFinder.Destroy(int * param_1, char param_2)
 * body: 004ce9d4-004cea2d
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void THardwareRegistryKeyFinder_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_004cefbc((int)piVar1);
  FUN_004031bc((int *)piVar1[5]);
  FUN_004031bc((int *)piVar1[4]);
  FUN_004031bc((int *)piVar1[3]);
  TDaviObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


