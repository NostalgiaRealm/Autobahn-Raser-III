
/* ==== FUN_004a47f8 @ 004a47f8 ==== 
 * signature: undefined __register FUN_004a47f8(int * param_1)
 * body: 004a47f8-004a481e
 */

void FUN_004a47f8(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  int lParam;
  
  lParam = param_1[0x85];
  wParam = 0;
  Msg = 0x1329;
  hWnd = (HWND)FUN_004386b4(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  FUN_004a47b8(param_1);
  return;
}


