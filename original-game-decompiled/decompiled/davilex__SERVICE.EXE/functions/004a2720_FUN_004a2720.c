
/* ==== FUN_004a2720 @ 004a2720 ==== 
 * signature: undefined __register FUN_004a2720(int * param_1, LPARAM param_2, WPARAM param_3)
 * body: 004a2720-004a2747
 */

void FUN_004a2720(int *param_1,LPARAM param_2,WPARAM param_3)

{
  bool bVar1;
  HWND pHVar2;
  
  bVar1 = FUN_00437694((int)param_1);
  if (bVar1) {
    pHVar2 = (HWND)FUN_0043726c(param_1);
    FUN_004232d4(pHVar2,param_2,param_3);
  }
  return;
}


