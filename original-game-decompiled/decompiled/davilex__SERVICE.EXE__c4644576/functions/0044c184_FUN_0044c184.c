
/* ==== FUN_0044c184 @ 0044c184 ==== 
 * signature: undefined __register FUN_0044c184(int * param_1)
 * body: 0044c184-0044c1d0
 */

void FUN_0044c184(int *param_1)

{
  HWND pHVar1;
  HWND pHVar2;
  
  if (((int *)param_1[0x82] != (int *)0x0) && (param_1[0x8e] == 0)) {
    param_1 = (int *)param_1[0x82];
  }
  pHVar1 = (HWND)FUN_004386b4(param_1);
  SetFocus(pHVar1);
  pHVar1 = (HWND)FUN_004386b4(param_1);
  pHVar2 = GetFocus();
  if (pHVar1 == pHVar2) {
    FUN_00433580((int)param_1,0xb029,0,0);
  }
  return;
}


