
/* ==== TSessionList.Destroy @ 004877fc ==== 
 * signature: undefined TSessionList.Destroy(void)
 * body: 004877fc-00487841
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TSessionList_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_0048789c((int)piVar1);
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_005259b8);
  FUN_004031bc((int *)piVar1[2]);
  FUN_004031bc((int *)piVar1[1]);
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


