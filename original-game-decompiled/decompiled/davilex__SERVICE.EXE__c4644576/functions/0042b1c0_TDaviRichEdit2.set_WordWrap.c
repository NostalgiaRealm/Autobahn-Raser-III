
/* ==== TDaviRichEdit2.set_WordWrap @ 0042b1c0 ==== 
 * signature: undefined TDaviRichEdit2.set_WordWrap(void)
 * body: 0042b1c0-0042b1d3
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviRichEdit2_set_WordWrap(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x20e)) {
    *(char *)(param_1 + 0x20e) = param_2;
    FUN_00435c64(param_1);
  }
  return;
}


