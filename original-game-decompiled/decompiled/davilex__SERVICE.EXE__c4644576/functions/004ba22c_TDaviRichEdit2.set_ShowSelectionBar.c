
/* ==== TDaviRichEdit2.set_ShowSelectionBar @ 004ba22c ==== 
 * signature: undefined __register TDaviRichEdit2.set_ShowSelectionBar(int param_1, char param_2)
 * body: 004ba22c-004ba29d
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviRichEdit2_set_ShowSelectionBar(int param_1,char param_2)

{
  undefined4 local_10;
  
  if (*(char *)(param_1 + 0x2e0) != param_2) {
    *(char *)(param_1 + 0x2e0) = param_2;
    local_10 = FUN_00433580(param_1,0x44e,0,0);
    if (param_2 == '\0') {
      local_10 = local_10 & 0xfeffffff;
    }
    else {
      local_10 = local_10 | 0x1000000;
    }
    FUN_00435c64(param_1);
    FUN_00433580(param_1,0x44d,1,local_10);
  }
  return;
}


