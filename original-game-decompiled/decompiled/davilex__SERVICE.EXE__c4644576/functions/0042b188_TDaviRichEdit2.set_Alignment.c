
/* ==== TDaviRichEdit2.set_Alignment @ 0042b188 ==== 
 * signature: undefined TDaviRichEdit2.set_Alignment(void)
 * body: 0042b188-0042b19b
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviRichEdit2_set_Alignment(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x20c)) {
    *(char *)(param_1 + 0x20c) = param_2;
    FUN_00435c64(param_1);
  }
  return;
}


