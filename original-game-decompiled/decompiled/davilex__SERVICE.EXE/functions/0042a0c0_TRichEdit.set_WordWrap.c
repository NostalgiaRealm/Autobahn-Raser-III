
/* ==== TRichEdit.set_WordWrap @ 0042a0c0 ==== 
 * signature: undefined TRichEdit.set_WordWrap(void)
 * body: 0042a0c0-0042a0d3
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TRichEdit_set_WordWrap(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x20a)) {
    *(char *)(param_1 + 0x20a) = param_2;
    FUN_004349ac(param_1);
  }
  return;
}


