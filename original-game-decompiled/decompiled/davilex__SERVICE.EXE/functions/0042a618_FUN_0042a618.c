
/* ==== FUN_0042a618 @ 0042a618 ==== 
 * signature: undefined FUN_0042a618(void)
 * body: 0042a618-0042a64b
 */

void FUN_0042a618(int *param_1,undefined2 param_2)

{
  LPARAM lParam;
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  
  lParam = FUN_00407e14(param_2,param_2);
  wParam = 0;
  Msg = 0x142;
  hWnd = (HWND)FUN_0043726c(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}


