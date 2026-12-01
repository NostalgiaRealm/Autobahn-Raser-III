
/* ==== FUN_00449604 @ 00449604 ==== 
 * signature: undefined __register FUN_00449604(int * param_1)
 * body: 00449604-00449650
 */

void FUN_00449604(int *param_1)

{
  HWND pHVar1;
  HWND pHVar2;
  
  if (((int *)param_1[0x80] != (int *)0x0) && (param_1[0x8c] == 0)) {
    param_1 = (int *)param_1[0x80];
  }
  pHVar1 = (HWND)FUN_0043726c(param_1);
  SetFocus(pHVar1);
  pHVar1 = (HWND)FUN_0043726c(param_1);
  pHVar2 = GetFocus();
  if (pHVar1 == pHVar2) {
    FUN_0043250c((int)param_1,0xb029,0,0);
  }
  return;
}


