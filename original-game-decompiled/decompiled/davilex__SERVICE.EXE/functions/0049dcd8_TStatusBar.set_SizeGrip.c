
/* ==== TStatusBar.set_SizeGrip @ 0049dcd8 ==== 
 * signature: undefined TStatusBar.set_SizeGrip(void)
 * body: 0049dcd8-0049dceb
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TStatusBar_set_SizeGrip(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x1f9)) {
    *(char *)(param_1 + 0x1f9) = param_2;
    FUN_004349ac(param_1);
  }
  return;
}


