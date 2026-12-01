
/* ==== FUN_0049bc5c @ 0049bc5c ==== 
 * signature: undefined __register FUN_0049bc5c(int * param_1, int param_2)
 * body: 0049bc5c-0049bc86
 */

void FUN_0049bc5c(int *param_1,int param_2)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  int lParam;
  
  (**(code **)(*param_1 + 0x44))(param_1,param_2);
  wParam = 0;
  Msg = 0x1328;
  lParam = param_2;
  hWnd = (HWND)FUN_0043726c(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 2;
  return;
}


