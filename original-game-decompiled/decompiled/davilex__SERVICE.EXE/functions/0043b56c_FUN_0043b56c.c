
/* ==== FUN_0043b56c @ 0043b56c ==== 
 * signature: undefined __register FUN_0043b56c(undefined4 param_1, HWND param_2)
 * body: 0043b56c-0043b590
 */

void FUN_0043b56c(undefined4 param_1,HWND param_2)

{
  HWND pHVar1;
  
  pHVar1 = (HWND)FUN_0043b4f0();
  if (param_2 != pHVar1) {
    if (param_2 == (HWND)0x0) {
      ReleaseCapture();
    }
    else {
      SetCapture(param_2);
    }
  }
  return;
}


