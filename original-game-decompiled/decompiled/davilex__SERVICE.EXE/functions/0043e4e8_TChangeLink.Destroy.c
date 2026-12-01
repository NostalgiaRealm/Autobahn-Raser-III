
/* ==== TChangeLink.Destroy @ 0043e4e8 ==== 
 * signature: undefined TChangeLink.Destroy(void)
 * body: 0043e4e8-0043e51a
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TChangeLink_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  if (piVar1[1] != 0) {
    FUN_0043dc18(piVar1[1],(int)piVar1);
  }
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


