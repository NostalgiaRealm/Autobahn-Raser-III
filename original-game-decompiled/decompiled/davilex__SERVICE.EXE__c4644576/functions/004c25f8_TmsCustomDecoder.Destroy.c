
/* ==== TmsCustomDecoder.Destroy @ 004c25f8 ==== 
 * signature: undefined TmsCustomDecoder.Destroy(void)
 * body: 004c25f8-004c2649
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TmsCustomDecoder_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_004031bc((int *)piVar1[1]);
  FUN_004031bc((int *)piVar1[3]);
  FUN_004031bc((int *)piVar1[2]);
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


