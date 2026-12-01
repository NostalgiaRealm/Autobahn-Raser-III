
/* ==== FUN_004a6f88 @ 004a6f88 ==== 
 * signature: undefined __register FUN_004a6f88(int param_1, LPARAM param_2)
 * body: 004a6f88-004a6fc2
 */

void FUN_004a6f88(int param_1,LPARAM param_2)

{
  bool bVar1;
  HWND hWnd;
  uint wParam;
  UINT Msg;
  
  wParam = (uint)(*(char *)(param_1 + 8) == '\0');
  bVar1 = FUN_004389b0(*(int *)(param_1 + 4));
  if (bVar1) {
    Msg = 0x444;
    hWnd = (HWND)FUN_004386b4(*(int **)(param_1 + 4));
    SendMessageA(hWnd,Msg,wParam,param_2);
  }
  return;
}


