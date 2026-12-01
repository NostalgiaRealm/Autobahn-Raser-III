
/* ==== TFiler.Destroy @ 00414e00 ==== 
 * signature: undefined __register TFiler.Destroy(int * param_1, char param_2)
 * body: 00414e00-00414e27
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TFiler_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  if (piVar1[2] != 0) {
    FUN_0040281c(piVar1[2]);
  }
  if ('\0' < extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


