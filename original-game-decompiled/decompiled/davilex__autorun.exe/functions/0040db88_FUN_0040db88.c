
/* ==== FUN_0040db88 @ 0040db88 ==== 
 * signature: undefined __register FUN_0040db88(void)
 * body: 0040db88-0040dba3
 */

void FUN_0040db88(void)

{
  if (DAT_00411628 != (HWND)0x0) {
    DestroyWindow(DAT_00411628);
    DAT_00411628 = (HWND)0x0;
  }
  return;
}


