
/* ==== TPatternManager.Destroy @ 00422ec0 ==== 
 * signature: undefined TPatternManager.Destroy(void)
 * body: 00422ec0-00422ee8
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TPatternManager_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_004230b8((int)piVar1);
  DeleteCriticalSection((LPCRITICAL_SECTION)(piVar1 + 2));
  if ('\0' < extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


