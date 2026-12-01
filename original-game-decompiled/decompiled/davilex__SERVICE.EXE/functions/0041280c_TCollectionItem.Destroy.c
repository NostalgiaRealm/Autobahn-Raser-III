
/* ==== TCollectionItem.Destroy @ 0041280c ==== 
 * signature: undefined __register TCollectionItem.Destroy(int * param_1, char param_2)
 * body: 0041280c-00412839
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCollectionItem_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  FUN_00412958(piVar1,(int *)0x0,extraout_ECX);
  TPersistent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


