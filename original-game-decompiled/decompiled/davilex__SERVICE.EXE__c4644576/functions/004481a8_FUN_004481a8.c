
/* ==== FUN_004481a8 @ 004481a8 ==== 
 * signature: undefined __register FUN_004481a8(HWND param_1)
 * body: 004481a8-004481cd
 */

void FUN_004481a8(HWND param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)GetWindowLongA(param_1,-4);
  DestroyWindow(param_1);
  if (pcVar1 != DefWindowProcA) {
    FUN_004480d0((int)pcVar1);
  }
  return;
}


