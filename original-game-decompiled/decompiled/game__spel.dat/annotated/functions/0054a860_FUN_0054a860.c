
/* ==== FUN_0054a860 @ 0054a860 ==== 
 * signature: undefined __fastcall FUN_0054a860(int param_1)
 * body: 0054a860-0054a897
 */

void __fastcall FUN_0054a860(int param_1)

{
  double dVar1;
  
  if (*(int *)(param_1 + -0x10) != DAT_00612b20) {
    *(int *)(param_1 + -0x10) = DAT_00612b20;
    dVar1 = *(double *)(*(int *)(param_1 + 8) + 0x20) * *(double *)(*(int *)(param_1 + 4) + 0x20);
    if (dVar1 != *(double *)(param_1 + -8)) {
      *(double *)(param_1 + -8) = dVar1;
      FUN_00549960(param_1 + -0x28);
      return;
    }
  }
  return;
}


