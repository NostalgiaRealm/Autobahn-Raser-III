
/* ==== TRichEdit.set_Alignment @ 0042a088 ==== 
 * signature: undefined TRichEdit.set_Alignment(void)
 * body: 0042a088-0042a09b
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TRichEdit_set_Alignment(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x208)) {
    *(char *)(param_1 + 0x208) = param_2;
    FUN_004349ac(param_1);
  }
  return;
}


