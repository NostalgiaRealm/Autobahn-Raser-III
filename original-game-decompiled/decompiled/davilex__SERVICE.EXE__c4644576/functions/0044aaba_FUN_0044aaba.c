
/* ==== FUN_0044aaba @ 0044aaba ==== 
 * signature: undefined FUN_0044aaba(void)
 * body: 0044aaba-0044aad9
 */

void FUN_0044aaba(void)

{
  HWND hWnd;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  HDC hDC;
  undefined4 uStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  uStack00000008 = 0x44aaeb;
  hDC = *(HDC *)(unaff_EBP + -0x10);
  hWnd = (HWND)FUN_004386b4(*(int **)(unaff_EBP + -4));
  ReleaseDC(hWnd,hDC);
  return;
}


