
/* ==== TWinControl.vmt_0b4 @ 004371ec ==== 
 * signature: undefined TWinControl.vmt_0b4(void)
 * body: 004371ec-00437223
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControl_vmt_0b4(int *param_1)

{
  int *piVar1;
  HWND hWnd;
  undefined4 extraout_ECX;
  
  piVar1 = FUN_00445828(param_1);
  if (piVar1 != (int *)0x0) {
    FUN_00449350(piVar1,param_1,extraout_ECX);
    return;
  }
  if (param_1[0x5a] == 0) {
    FUN_00445850(param_1);
  }
  else {
    hWnd = (HWND)FUN_0043726c(param_1);
    SetFocus(hWnd);
  }
  return;
}


