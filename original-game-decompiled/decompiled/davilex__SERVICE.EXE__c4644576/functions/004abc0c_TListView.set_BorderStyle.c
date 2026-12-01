
/* ==== TListView.set_BorderStyle @ 004abc0c ==== 
 * signature: undefined __register TListView.set_BorderStyle(int param_1, char param_2)
 * body: 004abc0c-004abc1f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_BorderStyle(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 500)) {
    *(char *)(param_1 + 500) = param_2;
    FUN_00435c64(param_1);
  }
  return;
}


