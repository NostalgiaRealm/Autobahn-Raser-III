
/* ==== TListColumn.set_ImageIndex @ 004a0c00 ==== 
 * signature: undefined __register TListColumn.set_ImageIndex(int param_1, int param_2)
 * body: 004a0c00-004a0c0d
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListColumn_set_ImageIndex(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x1c)) {
    *(int *)(param_1 + 0x1c) = param_2;
    FUN_004a0b04(param_1);
  }
  return;
}


