
/* ==== TDaviRichEdit2.set_ScrollBars @ 0042b1ac ==== 
 * signature: undefined TDaviRichEdit2.set_ScrollBars(void)
 * body: 0042b1ac-0042b1bf
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviRichEdit2_set_ScrollBars(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x20d)) {
    *(char *)(param_1 + 0x20d) = param_2;
    FUN_00435c64(param_1);
  }
  return;
}


