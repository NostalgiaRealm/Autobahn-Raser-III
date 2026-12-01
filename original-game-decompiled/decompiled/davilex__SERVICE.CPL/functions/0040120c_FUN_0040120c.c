
/* ==== FUN_0040120c @ 0040120c ==== 
 * signature: WORD __register FUN_0040120c(void)
 * body: 0040120c-0040122d
 */

WORD FUN_0040120c(void)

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


