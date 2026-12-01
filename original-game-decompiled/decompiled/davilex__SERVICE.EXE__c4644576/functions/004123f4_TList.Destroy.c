
/* ==== TList.Destroy @ 004123f4 ==== 
 * signature: undefined __register TList.Destroy(int * param_1, char param_2)
 * body: 004123f4-00412413
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TList_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  (**(code **)(*piVar1 + 8))();
  if ('\0' < extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


