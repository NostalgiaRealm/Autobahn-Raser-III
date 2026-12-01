
/* ==== TDaviVersionLabel.set_ShowInfoPrefix @ 004f6db4 ==== 
 * signature: undefined __register TDaviVersionLabel.set_ShowInfoPrefix(int param_1, char param_2)
 * body: 004f6db4-004f6de5
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviVersionLabel_set_ShowInfoPrefix(int param_1,char param_2)

{
  if (*(char *)(param_1 + 300) != param_2) {
    *(char *)(param_1 + 300) = param_2;
    FUN_004f6e58(param_1);
  }
  return;
}


