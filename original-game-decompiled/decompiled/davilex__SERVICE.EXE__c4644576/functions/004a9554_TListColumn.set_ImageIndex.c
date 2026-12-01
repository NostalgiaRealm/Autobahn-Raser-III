
/* ==== TListColumn.set_ImageIndex @ 004a9554 ==== 
 * signature: undefined __register TListColumn.set_ImageIndex(int param_1, int param_2)
 * body: 004a9554-004a9561
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListColumn_set_ImageIndex(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x1c)) {
    *(int *)(param_1 + 0x1c) = param_2;
    FUN_004a934c(param_1);
  }
  return;
}


