
/* ==== TListView.set_SortType @ 004a3fe8 ==== 
 * signature: undefined __register TListView.set_SortType(int * param_1, char param_2)
 * body: 004a3fe8-004a401f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_SortType(int *param_1,char param_2)

{
  char cVar1;
  
  if (param_2 != *(char *)((int)param_1 + 0x205)) {
    *(char *)((int)param_1 + 0x205) = param_2;
    cVar1 = *(char *)((int)param_1 + 0x205);
    if ((((cVar1 == '\x01') || (cVar1 == '\x03')) && (*(short *)((int)param_1 + 0x2ee) != 0)) ||
       ((byte)(cVar1 - 2U) < 2)) {
      FUN_004a3fb8(param_1);
    }
  }
  return;
}


