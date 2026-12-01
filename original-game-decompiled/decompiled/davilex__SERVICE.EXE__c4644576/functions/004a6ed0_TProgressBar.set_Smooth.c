
/* ==== TProgressBar.set_Smooth @ 004a6ed0 ==== 
 * signature: undefined TProgressBar.set_Smooth(void)
 * body: 004a6ed0-004a6ee3
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TProgressBar_set_Smooth(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x205)) {
    *(char *)(param_1 + 0x205) = param_2;
    FUN_00435c64(param_1);
  }
  return;
}


