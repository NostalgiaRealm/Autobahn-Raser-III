
/* ==== FUN_0042fcb0 @ 0042fcb0 ==== 
 * signature: HWND __register FUN_0042fcb0(void)
 * body: 0042fcb0-0042fcc7
 */

HWND FUN_0042fcb0(void)

{
  HWND hWnd;
  
  hWnd = FUN_004480f4();
  SetCapture(hWnd);
  return hWnd;
}


