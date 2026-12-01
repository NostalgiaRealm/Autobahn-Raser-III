
/* ==== TStatusPanel.set_Alignment @ 0049d610 ==== 
 * signature: undefined __register TStatusPanel.set_Alignment(int param_1, char param_2)
 * body: 0049d610-0049d61f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TStatusPanel_set_Alignment(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x14)) {
    *(char *)(param_1 + 0x14) = param_2;
    FUN_0041283c(param_1,'\0');
  }
  return;
}


