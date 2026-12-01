
/* ==== TProgressBar.set_Smooth @ 0049e6a4 ==== 
 * signature: undefined TProgressBar.set_Smooth(void)
 * body: 0049e6a4-0049e6b7
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TProgressBar_set_Smooth(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x201)) {
    *(char *)(param_1 + 0x201) = param_2;
    FUN_004349ac(param_1);
  }
  return;
}


