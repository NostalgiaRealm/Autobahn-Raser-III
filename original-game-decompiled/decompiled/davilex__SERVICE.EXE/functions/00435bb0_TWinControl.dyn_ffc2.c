
/* ==== TWinControl.dyn_ffc2 @ 00435bb0 ==== 
 * signature: undefined TWinControl.dyn_ffc2(void)
 * body: 00435bb0-00435c0a
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_ffc2
               (int *param_1,undefined4 param_2,LPRECT param_3,undefined4 param_4,
               undefined4 *param_5)

{
  HWND hWnd;
  LPRECT lpRect;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = *param_5;
  uStack_8 = param_5[1];
  lpRect = param_3;
  hWnd = (HWND)FUN_0043726c(param_1);
  GetWindowRect(hWnd,lpRect);
  InflateRect(param_3,10,10);
  if (*(short *)((int)param_1 + 0x1aa) != 0) {
    (*(code *)param_1[0x6a])(param_1[0x6b],param_1,param_2,param_4,&uStack_c,param_3);
  }
  return;
}


