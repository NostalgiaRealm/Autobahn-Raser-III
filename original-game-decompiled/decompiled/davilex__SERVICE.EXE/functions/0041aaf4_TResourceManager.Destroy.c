
/* ==== TResourceManager.Destroy @ 0041aaf4 ==== 
 * signature: undefined TResourceManager.Destroy(void)
 * body: 0041aaf4-0041ab15
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TResourceManager_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  DeleteCriticalSection((LPCRITICAL_SECTION)(piVar1 + 2));
  if ('\0' < extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


