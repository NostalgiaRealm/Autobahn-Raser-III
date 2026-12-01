
/* ==== TCustomListView.dyn_0210 @ 004ac078 ==== 
 * signature: undefined __register TCustomListView.dyn_0210(int * param_1, int * param_2)
 * body: 004ac078-004ac0c7
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomListView_dyn_0210(int *param_1,int *param_2)

{
  HWND hWnd;
  LONG LVar1;
  
  if (((short)param_2[1] == 1) && (param_1[0x91] == 0)) {
    hWnd = (HWND)param_2[2];
    param_1[0x91] = (int)hWnd;
    LVar1 = GetWindowLongA(hWnd,-4);
    param_1[0x90] = LVar1;
    SetWindowLongA((HWND)param_1[0x91],-4,param_1[0x8f]);
  }
  TWinControl_dyn_0210(param_1,param_2);
  return;
}


