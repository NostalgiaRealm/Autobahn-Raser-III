
/* ==== TCustomAction.Destroy @ 0043d864 ==== 
 * signature: undefined TCustomAction.Destroy(void)
 * body: 0043d864-0043d898
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCustomAction_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_004031bc((int *)piVar1[0x1e]);
  FUN_004031bc((int *)piVar1[0x1f]);
  TContainedAction_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


