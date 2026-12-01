
/* ==== TListColumn.set_MinWidth @ 004a0c20 ==== 
 * signature: undefined __register TListColumn.set_MinWidth(int param_1, int param_2)
 * body: 004a0c20-004a0c2f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListColumn_set_MinWidth(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x18)) {
    *(int *)(param_1 + 0x18) = param_2;
    FUN_0041283c(param_1,'\0');
  }
  return;
}


