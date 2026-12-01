
/* ==== TStatusPanel.set_BiDiMode @ 0049d558 ==== 
 * signature: undefined __register TStatusPanel.set_BiDiMode(int param_1, char param_2)
 * body: 0049d558-0049d56b
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TStatusPanel_set_BiDiMode(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x16)) {
    *(char *)(param_1 + 0x16) = param_2;
    *(undefined1 *)(param_1 + 0x17) = 0;
    FUN_0041283c(param_1,'\0');
  }
  return;
}


