
/* ==== TDaviVersionLabel.set_ShowInfoPrefix @ 004ee838 ==== 
 * signature: undefined __register TDaviVersionLabel.set_ShowInfoPrefix(int param_1, char param_2)
 * body: 004ee838-004ee869
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviVersionLabel_set_ShowInfoPrefix(int param_1,char param_2)

{
  if (*(char *)(param_1 + 0x140) != param_2) {
    *(char *)(param_1 + 0x140) = param_2;
    FUN_004ee8dc(param_1);
  }
  return;
}


