
/* ==== TContainedAction.Destroy @ 0043bf00 ==== 
 * signature: undefined __register TContainedAction.Destroy(int * param_1, char param_2)
 * body: 0043bf00-0043bf32
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TContainedAction_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  if (piVar1[0x11] != 0) {
    FUN_0043c2f4(piVar1[0x11],(int)piVar1);
  }
  TBasicAction_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


