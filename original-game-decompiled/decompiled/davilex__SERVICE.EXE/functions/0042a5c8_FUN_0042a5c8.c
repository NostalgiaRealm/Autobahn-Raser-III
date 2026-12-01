
/* ==== FUN_0042a5c8 @ 0042a5c8 ==== 
 * signature: undefined __register FUN_0042a5c8(int * param_1, WPARAM param_2)
 * body: 0042a5c8-0042a5f0
 */

void FUN_0042a5c8(int *param_1,WPARAM param_2)

{
  WPARAM WVar1;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  WVar1 = FUN_0042a5ac(param_1);
  if (param_2 != WVar1) {
    lParam = 0;
    Msg = 0x14e;
    hWnd = (HWND)FUN_0043726c(param_1);
    SendMessageA(hWnd,Msg,param_2,lParam);
  }
  return;
}


