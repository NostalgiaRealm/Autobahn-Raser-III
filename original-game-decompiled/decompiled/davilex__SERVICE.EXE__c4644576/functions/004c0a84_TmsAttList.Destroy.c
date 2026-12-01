
/* ==== TmsAttList.Destroy @ 004c0a84 ==== 
 * signature: undefined __register TmsAttList.Destroy(int * param_1, char param_2)
 * body: 004c0a84-004c0ac7
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TmsAttList_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_004c0dbc((int)piVar1);
  FUN_004031bc((int *)piVar1[1]);
  TPersistent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


