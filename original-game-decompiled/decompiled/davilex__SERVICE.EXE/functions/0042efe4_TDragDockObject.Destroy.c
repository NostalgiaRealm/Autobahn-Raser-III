
/* ==== TDragDockObject.Destroy @ 0042efe4 ==== 
 * signature: undefined TDragDockObject.Destroy(void)
 * body: 0042efe4-0042f010
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDragDockObject_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  FUN_00403220((int *)piVar1[0xd]);
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


