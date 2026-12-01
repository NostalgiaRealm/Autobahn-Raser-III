
/* ==== TListView.set_HideSelection @ 004abfa0 ==== 
 * signature: undefined __register TListView.set_HideSelection(int param_1, char param_2)
 * body: 004abfa0-004abfb3
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_HideSelection(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x218)) {
    *(char *)(param_1 + 0x218) = param_2;
    FUN_00435c64(param_1);
  }
  return;
}


