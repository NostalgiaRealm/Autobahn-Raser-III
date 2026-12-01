
/* ==== TListColumn.set_Width @ 004a0b94 ==== 
 * signature: undefined __register TListColumn.set_Width(int param_1, int param_2)
 * body: 004a0b94-004a0ba1
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListColumn_set_Width(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x24)) {
    *(int *)(param_1 + 0x24) = param_2;
    FUN_004a0b04(param_1);
  }
  return;
}


