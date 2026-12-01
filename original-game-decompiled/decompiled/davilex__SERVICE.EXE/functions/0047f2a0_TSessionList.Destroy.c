
/* ==== TSessionList.Destroy @ 0047f2a0 ==== 
 * signature: undefined TSessionList.Destroy(void)
 * body: 0047f2a0-0047f2e5
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TSessionList_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  FUN_0047f340((int)piVar1);
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_0050b9c8);
  FUN_00403220((int *)piVar1[2]);
  FUN_00403220((int *)piVar1[1]);
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


