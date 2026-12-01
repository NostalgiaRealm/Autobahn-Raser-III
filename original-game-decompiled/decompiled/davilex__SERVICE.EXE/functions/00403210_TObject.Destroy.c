
/* ==== TObject.Destroy @ 00403210 ==== 
 * signature: undefined __register TObject.Destroy(int * param_1, char param_2)
 * body: 00403210-0040321e
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TObject_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  if ('\0' < extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


