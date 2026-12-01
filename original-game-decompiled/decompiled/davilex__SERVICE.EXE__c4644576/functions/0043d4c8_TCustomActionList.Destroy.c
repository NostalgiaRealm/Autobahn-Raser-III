
/* ==== TCustomActionList.Destroy @ 0043d4c8 ==== 
 * signature: undefined TCustomActionList.Destroy(void)
 * body: 0043d4c8-0043d515
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCustomActionList_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_004031bc((int *)piVar1[10]);
  while (0 < (int)((undefined4 *)piVar1[9])[2]) {
    piVar2 = (int *)FUN_004126a8((undefined4 *)piVar1[9]);
    FUN_004031bc(piVar2);
  }
  FUN_004031bc((int *)piVar1[9]);
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


