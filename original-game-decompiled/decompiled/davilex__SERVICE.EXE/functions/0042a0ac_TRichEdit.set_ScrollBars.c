
/* ==== TRichEdit.set_ScrollBars @ 0042a0ac ==== 
 * signature: undefined TRichEdit.set_ScrollBars(void)
 * body: 0042a0ac-0042a0bf
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TRichEdit_set_ScrollBars(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x209)) {
    *(char *)(param_1 + 0x209) = param_2;
    FUN_004349ac(param_1);
  }
  return;
}


