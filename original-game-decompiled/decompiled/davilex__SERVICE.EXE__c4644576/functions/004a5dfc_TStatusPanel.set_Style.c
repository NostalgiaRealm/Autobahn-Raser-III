
/* ==== TStatusPanel.set_Style @ 004a5dfc ==== 
 * signature: undefined __register TStatusPanel.set_Style(int param_1, char param_2)
 * body: 004a5dfc-004a5e0b
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TStatusPanel_set_Style(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x18)) {
    *(char *)(param_1 + 0x18) = param_2;
    FUN_00412ddc(param_1,'\0');
  }
  return;
}


