
/* ==== TFieldDef.Destroy @ 00463810 ==== 
 * signature: undefined TFieldDef.Destroy(void)
 * body: 00463810-0046383c
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TFieldDef_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  TCollectionItem_Destroy(piVar1,extraout_DL & 0xfc);
  FUN_00403220((int *)piVar1[4]);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


