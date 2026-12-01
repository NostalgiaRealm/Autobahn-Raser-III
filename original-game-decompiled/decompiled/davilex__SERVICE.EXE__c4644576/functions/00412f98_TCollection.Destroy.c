
/* ==== TCollection.Destroy @ 00412f98 ==== 
 * signature: undefined TCollection.Destroy(void)
 * body: 00412f98-00412fd8
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCollection_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  piVar1[3] = 1;
  if (piVar1[2] != 0) {
    FUN_00413094(piVar1);
  }
  FUN_004031bc((int *)piVar1[2]);
  TPersistent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


