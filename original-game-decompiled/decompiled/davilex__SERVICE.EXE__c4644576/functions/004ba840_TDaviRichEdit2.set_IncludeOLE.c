
/* ==== TDaviRichEdit2.set_IncludeOLE @ 004ba840 ==== 
 * signature: undefined TDaviRichEdit2.set_IncludeOLE(void)
 * body: 004ba840-004ba871
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviRichEdit2_set_IncludeOLE(int param_1,char param_2)

{
  *(char *)(param_1 + 0x294) = param_2;
  if (param_2 != '\0') {
    FUN_004b97c4(param_1);
  }
  FUN_00435c64(param_1);
  return;
}


