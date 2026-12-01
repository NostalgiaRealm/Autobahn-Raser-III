
/* ==== FUN_0040bbdc @ 0040bbdc ==== 
 * signature: undefined __register FUN_0040bbdc(void)
 * body: 0040bbdc-0040bbf7
 */

void FUN_0040bbdc(void)

{
  if (DAT_0040e648 != (HWND)0x0) {
    DestroyWindow(DAT_0040e648);
    DAT_0040e648 = (HWND)0x0;
  }
  return;
}


