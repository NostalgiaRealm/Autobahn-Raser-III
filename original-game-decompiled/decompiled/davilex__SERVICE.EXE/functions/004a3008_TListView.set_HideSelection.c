
/* ==== TListView.set_HideSelection @ 004a3008 ==== 
 * signature: undefined __register TListView.set_HideSelection(int param_1, char param_2)
 * body: 004a3008-004a301b
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_HideSelection(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x214)) {
    *(char *)(param_1 + 0x214) = param_2;
    FUN_004349ac(param_1);
  }
  return;
}


