
/* ==== TBDEDataSet.Destroy @ 0048b25c ==== 
 * signature: undefined TBDEDataSet.Destroy(void)
 * body: 0048b25c-0048b2a0
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TBDEDataSet_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  TDataSet_Destroy(piVar1,extraout_DL & 0xfc);
  if (piVar1[0x82] != 0) {
    FUN_004027f4(piVar1[0x82]);
    piVar1[0x82] = 0;
  }
  FUN_0048e3c4((int)piVar1,0);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


