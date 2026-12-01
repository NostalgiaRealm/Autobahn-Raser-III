
/* ==== TRichEdit.set_HideScrollBars @ 004a02dc ==== 
 * signature: undefined __register TRichEdit.set_HideScrollBars(int param_1, char param_2)
 * body: 004a02dc-004a02ef
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TRichEdit_set_HideScrollBars(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x214)) {
    *(char *)(param_1 + 0x214) = param_2;
    FUN_004349ac(param_1);
  }
  return;
}


