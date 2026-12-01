
/* ==== TTimeSpinEdit.Destroy @ 0045a358 ==== 
 * signature: undefined __register TTimeSpinEdit.Destroy(int * param_1, char param_2)
 * body: 0045a358-0045a393
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TTimeSpinEdit_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  piVar1[0x89] = 0;
  TWinControl_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


