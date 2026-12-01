
/* ==== TmsAddressList.Destroy @ 004c0308 ==== 
 * signature: undefined __register TmsAddressList.Destroy(int * param_1, char param_2)
 * body: 004c0308-004c034b
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TmsAddressList_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_004c05e8((int)piVar1);
  FUN_004031bc((int *)piVar1[1]);
  TPersistent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


