
/* ==== TStrings.Destroy @ 00412fd8 ==== 
 * signature: undefined __register TStrings.Destroy(int * param_1, char param_2)
 * body: 00412fd8-00413005
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TStrings_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  FUN_00413af4((int)piVar1,(int *)0x0);
  TPersistent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


