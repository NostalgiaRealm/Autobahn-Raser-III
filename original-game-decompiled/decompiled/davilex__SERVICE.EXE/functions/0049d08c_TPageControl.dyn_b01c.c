
/* ==== TPageControl.dyn_b01c @ 0049d08c ==== 
 * signature: undefined __register TPageControl.dyn_b01c(int * param_1, int param_2)
 * body: 0049d08c-0049d0e6
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TPageControl_dyn_b01c(int *param_1,int param_2)

{
  HWND hWnd;
  LRESULT LVar1;
  int iVar2;
  UINT Msg;
  WPARAM wParam;
  int *lParam;
  int local_20;
  undefined4 local_1c;
  int local_14;
  undefined4 local_10;
  
  lParam = &local_20;
  FUN_00407de8(*(undefined4 *)(param_2 + 8),&local_14);
  local_20 = local_14;
  local_1c = local_10;
  wParam = 0;
  Msg = 0x130d;
  hWnd = (HWND)FUN_0043726c(param_1);
  LVar1 = SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
  if (-1 < LVar1) {
    iVar2 = FUN_0049bcb0(param_1);
    if (LVar1 != iVar2) {
      *(undefined4 *)(param_2 + 0xc) = 1;
    }
  }
  return;
}


