
/* ==== TListView.set_SortType @ 004ad5ec ==== 
 * signature: undefined __register TListView.set_SortType(int * param_1, char param_2)
 * body: 004ad5ec-004ad623
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_SortType(int *param_1,char param_2)

{
  char cVar1;
  
  if (param_2 != *(char *)((int)param_1 + 0x209)) {
    *(char *)((int)param_1 + 0x209) = param_2;
    cVar1 = *(char *)((int)param_1 + 0x209);
    if ((((cVar1 == '\x01') || (cVar1 == '\x03')) && (*(short *)((int)param_1 + 0x2c2) != 0)) ||
       ((byte)(cVar1 - 2U) < 2)) {
      FUN_004ad5bc(param_1);
    }
  }
  return;
}


