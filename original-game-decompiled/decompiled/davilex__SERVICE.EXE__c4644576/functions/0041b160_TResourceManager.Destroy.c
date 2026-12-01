
/* ==== TResourceManager.Destroy @ 0041b160 ==== 
 * signature: undefined TResourceManager.Destroy(void)
 * body: 0041b160-0041b181
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TResourceManager_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  DeleteCriticalSection((LPCRITICAL_SECTION)(piVar1 + 2));
  if ('\0' < extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


