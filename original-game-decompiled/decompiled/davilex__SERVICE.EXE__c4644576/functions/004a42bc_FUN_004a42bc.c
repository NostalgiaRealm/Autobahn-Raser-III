
/* ==== FUN_004a42bc @ 004a42bc ==== 
 * signature: undefined __register FUN_004a42bc(int * param_1, int param_2)
 * body: 004a42bc-004a42e6
 */

void FUN_004a42bc(int *param_1,int param_2)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  int lParam;
  
  (**(code **)(*param_1 + 0x40))(param_1,param_2);
  wParam = 0;
  Msg = 0x1328;
  lParam = param_2;
  hWnd = (HWND)FUN_004386b4(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 2;
  return;
}


