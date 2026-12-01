
/* ==== TListView.set_MultiSelect @ 004abc34 ==== 
 * signature: undefined TListView.set_MultiSelect(void)
 * body: 004abc34-004abc47
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_MultiSelect(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x208)) {
    *(char *)(param_1 + 0x208) = param_2;
    FUN_00435c64(param_1);
  }
  return;
}


