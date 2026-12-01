
/* ==== TListView.set_AllocBy @ 004a2ed0 ==== 
 * signature: undefined __register TListView.set_AllocBy(int * param_1, WPARAM param_2)
 * body: 004a2ed0-004a2eff
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_AllocBy(int *param_1,WPARAM param_2)

{
  bool bVar1;
  HWND pHVar2;
  
  if (param_2 != param_1[0x91]) {
    param_1[0x91] = param_2;
    bVar1 = FUN_00437694((int)param_1);
    if (bVar1) {
      pHVar2 = (HWND)FUN_0043726c(param_1);
      FUN_004235d0(pHVar2,param_2);
    }
  }
  return;
}


