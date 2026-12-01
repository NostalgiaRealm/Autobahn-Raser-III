
/* ==== TListView.set_MultiSelect @ 004a2e54 ==== 
 * signature: undefined TListView.set_MultiSelect(void)
 * body: 004a2e54-004a2e67
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_MultiSelect(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x204)) {
    *(char *)(param_1 + 0x204) = param_2;
    FUN_004349ac(param_1);
  }
  return;
}


