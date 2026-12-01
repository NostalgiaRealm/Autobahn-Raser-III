
/* ==== TListView.set_OwnerDraw @ 004abbbc ==== 
 * signature: undefined TListView.set_OwnerDraw(void)
 * body: 004abbbc-004abbcf
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_OwnerDraw(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x225)) {
    *(char *)(param_1 + 0x225) = param_2;
    FUN_00435c64(param_1);
  }
  return;
}


