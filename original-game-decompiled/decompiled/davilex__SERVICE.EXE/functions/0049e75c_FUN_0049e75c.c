
/* ==== FUN_0049e75c @ 0049e75c ==== 
 * signature: undefined __register FUN_0049e75c(int param_1, LPARAM param_2)
 * body: 0049e75c-0049e796
 */

void FUN_0049e75c(int param_1,LPARAM param_2)

{
  bool bVar1;
  HWND hWnd;
  uint wParam;
  UINT Msg;
  
  wParam = (uint)(*(char *)(param_1 + 8) == '\0');
  bVar1 = FUN_00437694(*(int *)(param_1 + 4));
  if (bVar1) {
    Msg = 0x444;
    hWnd = (HWND)FUN_0043726c(*(int **)(param_1 + 4));
    SendMessageA(hWnd,Msg,wParam,param_2);
  }
  return;
}


