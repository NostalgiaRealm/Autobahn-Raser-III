
/* ==== TListView.set_ReadOnly @ 004abfb4 ==== 
 * signature: undefined TListView.set_ReadOnly(void)
 * body: 004abfb4-004abfc7
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_ReadOnly(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x1f6)) {
    *(char *)(param_1 + 0x1f6) = param_2;
    FUN_00435c64(param_1);
  }
  return;
}


