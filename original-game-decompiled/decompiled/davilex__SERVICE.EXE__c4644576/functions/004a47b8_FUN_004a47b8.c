
/* ==== FUN_004a47b8 @ 004a47b8 ==== 
 * signature: undefined __register FUN_004a47b8(int * param_1)
 * body: 004a47b8-004a47f6
 */

void FUN_004a47b8(int *param_1)

{
  bool bVar1;
  LPARAM lParam;
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  
  if ((char)param_1[0x86] == '\0') {
    bVar1 = FUN_004389b0((int)param_1);
    if (bVar1) {
      lParam = CONCAT22((short)param_1[0xf],(short)param_1[0xe]);
      wParam = 0;
      Msg = 5;
      hWnd = (HWND)FUN_004386b4(param_1);
      SendMessageA(hWnd,Msg,wParam,lParam);
    }
    FUN_004351ac(param_1);
  }
  return;
}


