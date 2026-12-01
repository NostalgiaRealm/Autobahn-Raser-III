
/* ==== TObject.Destroy @ 004031ac ==== 
 * signature: undefined __register TObject.Destroy(int * param_1, char param_2)
 * body: 004031ac-004031ba
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TObject_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  if ('\0' < extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


