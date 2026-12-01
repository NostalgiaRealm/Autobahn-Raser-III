
/* ==== FUN_0042b794 @ 0042b794 ==== 
 * signature: undefined FUN_0042b794(void)
 * body: 0042b794-0042b7c7
 */

void FUN_0042b794(int *param_1,undefined2 param_2)

{
  LPARAM lParam;
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  
  lParam = FUN_00408130(param_2,param_2);
  wParam = 0;
  Msg = 0x142;
  hWnd = (HWND)FUN_004386b4(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}


