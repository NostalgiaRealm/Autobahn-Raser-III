
/* ==== TPrinter.Destroy @ 004247cc ==== 
 * signature: undefined TPrinter.Destroy(void)
 * body: 004247cc-00424844
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TPrinter_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  if ((char)piVar1[7] != '\0') {
    FUN_00424a6c((int)piVar1);
  }
  FUN_00424848((int)piVar1,'\0');
  FUN_00425334((int)piVar1);
  FUN_00425370((int)piVar1);
  FUN_004031bc((int *)piVar1[1]);
  if ((HANDLE)piVar1[0xb] != (HANDLE)0x0) {
    ClosePrinter((HANDLE)piVar1[0xb]);
  }
  if ((HGLOBAL)piVar1[10] != (HGLOBAL)0x0) {
    GlobalUnlock((HGLOBAL)piVar1[10]);
    GlobalFree((HGLOBAL)piVar1[10]);
    piVar1[10] = 0;
  }
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


