
/* ==== FUN_0049c158 @ 0049c158 ==== 
 * signature: undefined __register FUN_0049c158(int * param_1)
 * body: 0049c158-0049c196
 */

void FUN_0049c158(int *param_1)

{
  bool bVar1;
  LPARAM lParam;
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  
  if ((char)param_1[0x85] == '\0') {
    bVar1 = FUN_00437694((int)param_1);
    if (bVar1) {
      lParam = CONCAT22((short)param_1[0xf],(short)param_1[0xe]);
      wParam = 0;
      Msg = 5;
      hWnd = (HWND)FUN_0043726c(param_1);
      SendMessageA(hWnd,Msg,wParam,lParam);
    }
    FUN_00433f48(param_1);
  }
  return;
}


