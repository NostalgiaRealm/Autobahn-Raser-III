
/* ==== FUN_00445684 @ 00445684 ==== 
 * signature: undefined __register FUN_00445684(HWND param_1)
 * body: 00445684-004456a9
 */

void FUN_00445684(HWND param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)GetWindowLongA(param_1,-4);
  DestroyWindow(param_1);
  if (pcVar1 != DefWindowProcA) {
    FUN_004455a4((int)pcVar1);
  }
  return;
}


