
/* ==== TList.Destroy @ 00411cf8 ==== 
 * signature: undefined __register TList.Destroy(int * param_1, char param_2)
 * body: 00411cf8-00411d20
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TList_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  FUN_004033fc(piVar1,extraout_EDX,extraout_ECX);
  if ('\0' < (char)extraout_EDX) {
    FUN_004035b0(piVar1);
  }
  return;
}


