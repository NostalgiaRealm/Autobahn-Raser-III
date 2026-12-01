
/* ==== FUN_004eee2c @ 004eee2c ==== 
 * signature: undefined __cdecl FUN_004eee2c(int param_1, undefined2 * param_2, undefined2 param_3)
 * body: 004eee2c-004eee8a
 */

void __cdecl FUN_004eee2c(int param_1,undefined2 *param_2,undefined2 param_3)

{
  int iVar1;
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  
  iVar1 = FUN_004ed690(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_004ed690(param_1);
    if (iVar1 != 3) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____get_edit_box_text__con_0060f2f0);
    }
  }
  wParam = 0;
  Msg = 0xc4;
  *param_2 = param_3;
  hWnd = (HWND)FUN_004ed750(param_1);
  SendMessageA(hWnd,Msg,wParam,(LPARAM)param_2);
  return;
}


