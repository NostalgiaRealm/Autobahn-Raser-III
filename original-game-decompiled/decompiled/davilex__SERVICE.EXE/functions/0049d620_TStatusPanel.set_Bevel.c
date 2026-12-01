
/* ==== TStatusPanel.set_Bevel @ 0049d620 ==== 
 * signature: undefined __register TStatusPanel.set_Bevel(int param_1, char param_2)
 * body: 0049d620-0049d62f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TStatusPanel_set_Bevel(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x15)) {
    *(char *)(param_1 + 0x15) = param_2;
    FUN_0041283c(param_1,'\0');
  }
  return;
}


