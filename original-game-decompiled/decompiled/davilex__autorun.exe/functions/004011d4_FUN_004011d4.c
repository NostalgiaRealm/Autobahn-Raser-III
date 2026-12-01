
/* ==== FUN_004011d4 @ 004011d4 ==== 
 * signature: WORD __register FUN_004011d4(void)
 * body: 004011d4-004011f5
 */

WORD FUN_004011d4(void)

{
  WORD WVar1;
  _STARTUPINFOA _Stack_48;
  
  GetStartupInfoA(&_Stack_48);
  WVar1 = 10;
  if (((byte)_Stack_48.dwFlags & 1) != 0) {
    WVar1 = _Stack_48.wShowWindow;
  }
  return WVar1;
}


