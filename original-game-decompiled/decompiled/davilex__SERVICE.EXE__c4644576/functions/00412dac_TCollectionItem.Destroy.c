
/* ==== TCollectionItem.Destroy @ 00412dac ==== 
 * signature: undefined __register TCollectionItem.Destroy(int * param_1, char param_2)
 * body: 00412dac-00412dd9
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCollectionItem_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_00412ef8(piVar1,(int *)0x0,extraout_ECX);
  TPersistent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


