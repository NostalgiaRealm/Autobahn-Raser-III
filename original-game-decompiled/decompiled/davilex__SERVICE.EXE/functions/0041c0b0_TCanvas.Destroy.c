
/* ==== TCanvas.Destroy @ 0041c0b0 ==== 
 * signature: undefined __register TCanvas.Destroy(int * param_1, char param_2)
 * body: 0041c0b0-0041c10a
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCanvas_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  FUN_00412398(DAT_0050b68c,(int)piVar1);
  FUN_0041cb04(piVar1,0);
  FUN_00403220((int *)piVar1[3]);
  FUN_00403220((int *)piVar1[4]);
  FUN_00403220((int *)piVar1[5]);
  DeleteCriticalSection((LPCRITICAL_SECTION)(piVar1 + 0xd));
  TPersistent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


