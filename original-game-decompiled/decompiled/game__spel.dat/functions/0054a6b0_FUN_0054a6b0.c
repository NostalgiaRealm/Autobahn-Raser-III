
/* ==== FUN_0054a6b0 @ 0054a6b0 ==== 
 * signature: undefined __fastcall FUN_0054a6b0(int param_1)
 * body: 0054a6b0-0054a6ea
 */

void __fastcall FUN_0054a6b0(int param_1)

{
  double dVar1;
  
  if (*(int *)(param_1 + -0x10) != DAT_00612b20) {
    *(int *)(param_1 + -0x10) = DAT_00612b20;
    dVar1 = *(double *)(*(int *)(param_1 + 8) + 0x20) * *(double *)(param_1 + 0x10) +
            *(double *)(*(int *)(param_1 + 4) + 0x20);
    if (dVar1 != *(double *)(param_1 + -8)) {
      *(double *)(param_1 + -8) = dVar1;
      FUN_00549960(param_1 + -0x28);
      return;
    }
  }
  return;
}


