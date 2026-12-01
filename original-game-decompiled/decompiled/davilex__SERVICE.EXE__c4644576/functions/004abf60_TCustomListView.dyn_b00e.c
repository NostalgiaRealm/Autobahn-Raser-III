
/* ==== TCustomListView.dyn_b00e @ 004abf60 ==== 
 * signature: undefined __register TCustomListView.dyn_b00e(int * param_1)
 * body: 004abf60-004abf9e
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomListView_dyn_b00e(int *param_1)

{
  bool bVar1;
  
  TWinControl_dyn_b00e(param_1);
  bVar1 = FUN_004389b0((int)param_1);
  if (bVar1) {
    FUN_004abc5c(param_1);
    bVar1 = FUN_004abf54((int)param_1);
    if (bVar1) {
      InvalidateRect((HWND)param_1[0x91],(RECT *)0x0,-1);
    }
  }
  return;
}


