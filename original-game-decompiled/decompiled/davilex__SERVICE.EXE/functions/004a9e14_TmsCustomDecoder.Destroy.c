
/* ==== TmsCustomDecoder.Destroy @ 004a9e14 ==== 
 * signature: undefined TmsCustomDecoder.Destroy(void)
 * body: 004a9e14-004a9e65
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TmsCustomDecoder_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  FUN_00403220((int *)piVar1[1]);
  FUN_00403220((int *)piVar1[3]);
  FUN_00403220((int *)piVar1[2]);
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


