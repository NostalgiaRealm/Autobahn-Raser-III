
/* ==== TListColumn.set_MaxWidth @ 004a0c10 ==== 
 * signature: undefined __register TListColumn.set_MaxWidth(int param_1, int param_2)
 * body: 004a0c10-004a0c1f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListColumn_set_MaxWidth(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x14)) {
    *(int *)(param_1 + 0x14) = param_2;
    FUN_0041283c(param_1,'\0');
  }
  return;
}


