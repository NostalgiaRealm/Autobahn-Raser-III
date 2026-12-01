
/* ==== FUN_004ab460 @ 004ab460 ==== 
 * signature: undefined __register FUN_004ab460(int * param_1, LPARAM param_2, WPARAM param_3)
 * body: 004ab460-004ab487
 */

void FUN_004ab460(int *param_1,LPARAM param_2,WPARAM param_3)

{
  bool bVar1;
  HWND pHVar2;
  
  bVar1 = FUN_004389b0((int)param_1);
  if (bVar1) {
    pHVar2 = (HWND)FUN_004386b4(param_1);
    FUN_00423678(pHVar2,param_2,param_3);
  }
  return;
}


