
/* ==== TDaviRichEdit2.set_HideScrollBars @ 004a8b6c ==== 
 * signature: undefined __register TDaviRichEdit2.set_HideScrollBars(int param_1, char param_2)
 * body: 004a8b6c-004a8b7f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviRichEdit2_set_HideScrollBars(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x218)) {
    *(char *)(param_1 + 0x218) = param_2;
    FUN_00435c64(param_1);
  }
  return;
}


