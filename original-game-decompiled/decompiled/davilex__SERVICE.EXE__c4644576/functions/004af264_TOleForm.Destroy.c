
/* ==== TOleForm.Destroy @ 004af264 ==== 
 * signature: undefined __register TOleForm.Destroy(int * param_1, char param_2)
 * body: 004af264-004af2ac
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TOleForm_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  if (piVar1[3] != 0) {
    FUN_00406654((int *)(piVar1[3] + 0x24c));
  }
  FUN_004031bc((int *)piVar1[8]);
  FUN_004031bc((int *)piVar1[4]);
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


