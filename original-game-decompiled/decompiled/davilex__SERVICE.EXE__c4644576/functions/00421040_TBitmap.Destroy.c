
/* ==== TBitmap.Destroy @ 00421040 ==== 
 * signature: undefined TBitmap.Destroy(void)
 * body: 00421040-0042107b
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TBitmap_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_004216ec((int)piVar1);
  FUN_0042053c((int *)piVar1[8]);
  FUN_004031bc((int *)piVar1[9]);
  TPersistent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


