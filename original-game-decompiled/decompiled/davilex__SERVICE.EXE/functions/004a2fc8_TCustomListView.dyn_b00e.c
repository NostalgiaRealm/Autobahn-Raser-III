
/* ==== TCustomListView.dyn_b00e @ 004a2fc8 ==== 
 * signature: undefined __register TCustomListView.dyn_b00e(int * param_1)
 * body: 004a2fc8-004a3006
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomListView_dyn_b00e(int *param_1)

{
  bool bVar1;
  
  TWinControl_dyn_b00e(param_1);
  bVar1 = FUN_00437694((int)param_1);
  if (bVar1) {
    FUN_004a2e7c(param_1);
    bVar1 = FUN_004a2fbc((int)param_1);
    if (bVar1) {
      InvalidateRect((HWND)param_1[0x90],(RECT *)0x0,-1);
    }
  }
  return;
}


