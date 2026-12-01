
/* ==== TStatusPanel.set_Style @ 0049d630 ==== 
 * signature: undefined __register TStatusPanel.set_Style(int param_1, char param_2)
 * body: 0049d630-0049d63f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TStatusPanel_set_Style(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x18)) {
    *(char *)(param_1 + 0x18) = param_2;
    FUN_0041283c(param_1,'\0');
  }
  return;
}


