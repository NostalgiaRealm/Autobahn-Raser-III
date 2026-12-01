
/* ==== FUN_0042ebb4 @ 0042ebb4 ==== 
 * signature: HWND __register FUN_0042ebb4(void)
 * body: 0042ebb4-0042ebd9
 */

HWND FUN_0042ebb4(void)

{
  HWND hWnd;
  HWND pHVar1;
  HWND pHVar2;
  int in_stack_00000004;
  
  pHVar2 = (HWND)FUN_0043726c(*(int **)(in_stack_00000004 + -4));
  pHVar1 = pHVar2;
  while (hWnd = pHVar2, hWnd != (HWND)0x0) {
    pHVar2 = GetParent(hWnd);
    pHVar1 = hWnd;
  }
  return pHVar1;
}


