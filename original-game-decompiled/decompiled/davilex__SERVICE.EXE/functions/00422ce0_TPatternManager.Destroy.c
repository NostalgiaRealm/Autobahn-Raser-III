
/* ==== TPatternManager.Destroy @ 00422ce0 ==== 
 * signature: undefined TPatternManager.Destroy(void)
 * body: 00422ce0-00422d08
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TPatternManager_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  FUN_00422ed8((int)piVar1);
  DeleteCriticalSection((LPCRITICAL_SECTION)(piVar1 + 2));
  if ('\0' < extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


