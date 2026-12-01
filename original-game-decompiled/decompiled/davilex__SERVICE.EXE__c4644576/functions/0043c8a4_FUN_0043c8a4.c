
/* ==== FUN_0043c8a4 @ 0043c8a4 ==== 
 * signature: undefined __register FUN_0043c8a4(undefined4 param_1, HWND param_2)
 * body: 0043c8a4-0043c8c8
 */

void FUN_0043c8a4(undefined4 param_1,HWND param_2)

{
  HWND pHVar1;
  
  pHVar1 = (HWND)FUN_0043c818();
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


