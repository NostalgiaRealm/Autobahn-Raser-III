
/* ==== TCanvas.Destroy @ 0041c728 ==== 
 * signature: undefined __register TCanvas.Destroy(int * param_1, char param_2)
 * body: 0041c728-0041c782
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCanvas_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_00412994(DAT_005256a8,(int)piVar1);
  FUN_0041d17c(piVar1,0);
  FUN_004031bc((int *)piVar1[3]);
  FUN_004031bc((int *)piVar1[4]);
  FUN_004031bc((int *)piVar1[5]);
  DeleteCriticalSection((LPCRITICAL_SECTION)(piVar1 + 0xe));
  TPersistent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


