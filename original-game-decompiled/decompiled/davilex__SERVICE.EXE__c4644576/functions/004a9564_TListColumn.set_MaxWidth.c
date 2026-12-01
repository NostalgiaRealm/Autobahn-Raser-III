
/* ==== TListColumn.set_MaxWidth @ 004a9564 ==== 
 * signature: undefined __register TListColumn.set_MaxWidth(int param_1, int param_2)
 * body: 004a9564-004a9573
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListColumn_set_MaxWidth(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x14)) {
    *(int *)(param_1 + 0x14) = param_2;
    FUN_00412ddc(param_1,'\0');
  }
  return;
}


