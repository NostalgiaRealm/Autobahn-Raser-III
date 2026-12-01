
/* ==== TWinControl.vmt_0b0 @ 00438634 ==== 
 * signature: undefined TWinControl.vmt_0b0(void)
 * body: 00438634-0043866b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControl_vmt_0b0(int *param_1)

{
  int *piVar1;
  HWND hWnd;
  undefined4 extraout_ECX;
  
  piVar1 = FUN_0044831c(param_1);
  if (piVar1 != (int *)0x0) {
    FUN_0044becc(piVar1,param_1,extraout_ECX);
    return;
  }
  if (param_1[0x59] == 0) {
    FUN_00448344(param_1);
  }
  else {
    hWnd = (HWND)FUN_004386b4(param_1);
    SetFocus(hWnd);
  }
  return;
}


