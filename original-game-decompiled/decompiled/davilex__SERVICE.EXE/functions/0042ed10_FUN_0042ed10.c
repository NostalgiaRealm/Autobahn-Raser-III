
/* ==== FUN_0042ed10 @ 0042ed10 ==== 
 * signature: HWND __register FUN_0042ed10(void)
 * body: 0042ed10-0042ed27
 */

HWND FUN_0042ed10(void)

{
  HWND hWnd;
  
  hWnd = FUN_004455c8();
  SetCapture(hWnd);
  return hWnd;
}


