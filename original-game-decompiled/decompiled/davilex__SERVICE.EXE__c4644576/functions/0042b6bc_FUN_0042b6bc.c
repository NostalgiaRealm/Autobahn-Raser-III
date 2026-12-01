
/* ==== FUN_0042b6bc @ 0042b6bc ==== 
 * signature: bool __register FUN_0042b6bc(int * param_1)
 * body: 0042b6bc-0042b6dc
 */

bool FUN_0042b6bc(int *param_1)

{
  HWND hWnd;
  LRESULT LVar1;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = 0;
  wParam = 0;
  Msg = 0x157;
  hWnd = (HWND)FUN_004386b4(param_1);
  LVar1 = SendMessageA(hWnd,Msg,wParam,lParam);
  return LVar1 != 0;
}


