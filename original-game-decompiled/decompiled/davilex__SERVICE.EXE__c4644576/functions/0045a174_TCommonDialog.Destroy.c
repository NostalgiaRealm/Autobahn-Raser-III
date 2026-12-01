
/* ==== TCommonDialog.Destroy @ 0045a174 ==== 
 * signature: undefined __register TCommonDialog.Destroy(int * param_1, char param_2)
 * body: 0045a174-0045a1a4
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCommonDialog_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  if (piVar1[0xd] != 0) {
    FUN_004480d0(piVar1[0xd]);
  }
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


