
/* ==== TProgressBar.set_Orientation @ 0049e690 ==== 
 * signature: undefined TProgressBar.set_Orientation(void)
 * body: 0049e690-0049e6a3
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TProgressBar_set_Orientation(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x200)) {
    *(char *)(param_1 + 0x200) = param_2;
    FUN_004349ac(param_1);
  }
  return;
}


