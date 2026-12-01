
/* ==== TContainedAction.Destroy @ 0043d244 ==== 
 * signature: undefined __register TContainedAction.Destroy(int * param_1, char param_2)
 * body: 0043d244-0043d276
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TContainedAction_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  if (piVar1[0x13] != 0) {
    FUN_0043d638(piVar1[0x13],(int)piVar1);
  }
  TBasicAction_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


