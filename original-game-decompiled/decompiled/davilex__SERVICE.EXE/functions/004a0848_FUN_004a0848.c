
/* ==== FUN_004a0848 @ 004a0848 ==== 
 * signature: undefined __register FUN_004a0848(int * param_1, undefined * param_2, int param_3, uint param_4, int param_5)
 * body: 004a0848-004a089c
 */

void FUN_004a0848(int *param_1,undefined *param_2,int param_3,uint param_4,int param_5)

{
  HWND hWnd;
  uint wParam;
  UINT Msg;
  int *lParam;
  int local_10;
  int local_c;
  undefined *local_8;
  
  local_c = param_3 + param_5;
  wParam = 0;
  if ((param_4 & 1) != 0) {
    wParam = 2;
  }
  if ((param_4 & 2) != 0) {
    wParam = wParam | 4;
  }
  local_10 = param_3;
  local_8 = FUN_00404270(param_2);
  lParam = &local_10;
  Msg = 0x438;
  hWnd = (HWND)FUN_0043726c(param_1);
  SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
  return;
}


