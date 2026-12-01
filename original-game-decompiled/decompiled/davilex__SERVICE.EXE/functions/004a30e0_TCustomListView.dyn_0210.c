
/* ==== TCustomListView.dyn_0210 @ 004a30e0 ==== 
 * signature: undefined __register TCustomListView.dyn_0210(int * param_1, int * param_2)
 * body: 004a30e0-004a312f
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomListView_dyn_0210(int *param_1,int *param_2)

{
  HWND hWnd;
  LONG LVar1;
  
  if (((short)param_2[1] == 1) && (param_1[0x90] == 0)) {
    hWnd = (HWND)param_2[2];
    param_1[0x90] = (int)hWnd;
    LVar1 = GetWindowLongA(hWnd,-4);
    param_1[0x8f] = LVar1;
    SetWindowLongA((HWND)param_1[0x90],-4,param_1[0x8e]);
  }
  TWinControl_dyn_0210(param_1,param_2);
  return;
}


