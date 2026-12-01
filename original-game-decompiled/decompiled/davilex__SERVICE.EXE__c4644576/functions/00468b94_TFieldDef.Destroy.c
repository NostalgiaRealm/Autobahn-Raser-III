
/* ==== TFieldDef.Destroy @ 00468b94 ==== 
 * signature: undefined TFieldDef.Destroy(void)
 * body: 00468b94-00468bc0
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TFieldDef_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  TCollectionItem_Destroy(piVar1,extraout_DL & 0xfc);
  FUN_004031bc((int *)piVar1[4]);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


