
/* ==== FUN_0049e71c @ 0049e71c ==== 
 * signature: undefined __register FUN_0049e71c(int param_1, undefined4 * param_2)
 * body: 0049e71c-0049e758
 */

void FUN_0049e71c(int param_1,undefined4 *param_2)

{
  bool bVar1;
  uint wParam;
  HWND hWnd;
  UINT Msg;
  
  FUN_0049e700(param_1,param_2);
  bVar1 = FUN_00437694(*(int *)(param_1 + 4));
  if (bVar1) {
    wParam = (uint)(*(char *)(param_1 + 8) == '\0');
    Msg = 0x43a;
    hWnd = (HWND)FUN_0043726c(*(int **)(param_1 + 4));
    SendMessageA(hWnd,Msg,wParam,(LPARAM)param_2);
  }
  return;
}


