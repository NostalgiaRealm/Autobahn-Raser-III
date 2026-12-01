
/* ==== TListView.set_AllocBy @ 004abcb0 ==== 
 * signature: undefined __register TListView.set_AllocBy(int * param_1, WPARAM param_2)
 * body: 004abcb0-004abcdf
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_AllocBy(int *param_1,WPARAM param_2)

{
  bool bVar1;
  HWND pHVar2;
  
  if (param_2 != param_1[0x92]) {
    param_1[0x92] = param_2;
    bVar1 = FUN_004389b0((int)param_1);
    if (bVar1) {
      pHVar2 = (HWND)FUN_004386b4(param_1);
      FUN_004239b4(pHVar2,param_2);
    }
  }
  return;
}


