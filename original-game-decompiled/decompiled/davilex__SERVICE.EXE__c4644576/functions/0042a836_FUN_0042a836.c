
/* ==== FUN_0042a836 @ 0042a836 ==== 
 * signature: undefined FUN_0042a836(void)
 * body: 0042a836-0042a891
 */

void FUN_0042a836(void)

{
  uint wParam;
  HWND hWnd;
  int unaff_EBP;
  UINT Msg;
  LPARAM lParam;
  
  (**(code **)(**(int **)(unaff_EBP + -4) + 0xb4))
            (*(int **)(unaff_EBP + -4),*(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x1f0));
  FUN_0042a364(*(int **)(unaff_EBP + -4),*(byte *)(*(int *)(unaff_EBP + -4) + 0x1fd));
  if (*(char *)(*(int *)(unaff_EBP + -4) + 0x1f5) != '\0') {
    lParam = 0;
    wParam = (uint)*(byte *)(*(int *)(unaff_EBP + -4) + 0x1f5);
    Msg = 0xcc;
    hWnd = (HWND)FUN_004386b4(*(int **)(unaff_EBP + -4));
    SendMessageA(hWnd,Msg,wParam,lParam);
  }
  FUN_0042a8b0(*(int **)(unaff_EBP + -4));
  return;
}


