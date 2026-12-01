
/* ==== TStatusBar.set_SizeGrip @ 004a64a8 ==== 
 * signature: undefined TStatusBar.set_SizeGrip(void)
 * body: 004a64a8-004a64bb
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TStatusBar_set_SizeGrip(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x1fd)) {
    *(char *)(param_1 + 0x1fd) = param_2;
    FUN_00435c64(param_1);
  }
  return;
}


