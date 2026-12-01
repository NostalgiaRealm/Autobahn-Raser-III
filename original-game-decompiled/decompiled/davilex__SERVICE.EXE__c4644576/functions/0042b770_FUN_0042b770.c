
/* ==== FUN_0042b770 @ 0042b770 ==== 
 * signature: undefined FUN_0042b770(void)
 * body: 0042b770-0042b792
 */

undefined4 FUN_0042b770(int *param_1,undefined4 param_2,undefined4 param_3)

{
  HWND hWnd;
  UINT Msg;
  undefined4 *wParam;
  LPARAM lParam;
  undefined4 uStack_8;
  
  wParam = &uStack_8;
  lParam = 0;
  Msg = 0x140;
  uStack_8 = param_3;
  hWnd = (HWND)FUN_004386b4(param_1);
  SendMessageA(hWnd,Msg,(WPARAM)wParam,lParam);
  return uStack_8;
}


