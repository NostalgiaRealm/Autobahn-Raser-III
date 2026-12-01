
/* ==== TListView.set_BorderStyle @ 004a2e2c ==== 
 * signature: undefined __register TListView.set_BorderStyle(int param_1, char param_2)
 * body: 004a2e2c-004a2e3f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_BorderStyle(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x1f0)) {
    *(char *)(param_1 + 0x1f0) = param_2;
    FUN_004349ac(param_1);
  }
  return;
}


