
/* ==== TWinControl.dyn_b033 @ 004349c4 ==== 
 * signature: undefined __register TWinControl.dyn_b033(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004349c4-004349fe
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_b033(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = FUN_004033fc(param_1,param_2,param_3);
  FUN_00434964(param_1);
  FUN_00434afc(param_1);
  if ((cVar1 != '\0') && (param_1[0x50] != 0)) {
    SetFocus((HWND)param_1[0x50]);
  }
  return;
}


