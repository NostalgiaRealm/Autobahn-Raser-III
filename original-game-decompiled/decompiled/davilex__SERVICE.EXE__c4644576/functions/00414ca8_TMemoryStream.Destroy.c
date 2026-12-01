
/* ==== TMemoryStream.Destroy @ 00414ca8 ==== 
 * signature: undefined __register TMemoryStream.Destroy(int * param_1, char param_2)
 * body: 00414ca8-00414cd3
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TMemoryStream_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_00414cd4(piVar1);
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


