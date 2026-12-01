
/* ==== FUN_0042971e @ 0042971e ==== 
 * signature: undefined FUN_0042971e(void)
 * body: 0042971e-00429779
 */

void FUN_0042971e(void)

{
  uint wParam;
  HWND hWnd;
  int unaff_EBP;
  UINT Msg;
  LPARAM lParam;
  
  (**(code **)(**(int **)(unaff_EBP + -4) + 0xb8))
            (*(int **)(unaff_EBP + -4),*(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x1ec));
  FUN_0042924c(*(int **)(unaff_EBP + -4),*(byte *)(*(int *)(unaff_EBP + -4) + 0x1f9));
  if (*(char *)(*(int *)(unaff_EBP + -4) + 0x1f1) != '\0') {
    lParam = 0;
    wParam = (uint)*(byte *)(*(int *)(unaff_EBP + -4) + 0x1f1);
    Msg = 0xcc;
    hWnd = (HWND)FUN_0043726c(*(int **)(unaff_EBP + -4));
    SendMessageA(hWnd,Msg,wParam,lParam);
  }
  FUN_00429798(*(int **)(unaff_EBP + -4));
  return;
}


