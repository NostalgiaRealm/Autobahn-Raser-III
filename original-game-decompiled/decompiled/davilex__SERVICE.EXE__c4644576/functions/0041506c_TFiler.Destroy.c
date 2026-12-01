
/* ==== TFiler.Destroy @ 0041506c ==== 
 * signature: undefined __register TFiler.Destroy(int * param_1, char param_2)
 * body: 0041506c-00415093
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TFiler_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  if (piVar1[2] != 0) {
    FUN_004027f4(piVar1[2]);
  }
  if ('\0' < extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


