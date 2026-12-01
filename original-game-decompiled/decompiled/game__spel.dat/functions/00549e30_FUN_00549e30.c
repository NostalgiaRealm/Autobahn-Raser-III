
/* ==== FUN_00549e30 @ 00549e30 ==== 
 * signature: undefined __fastcall FUN_00549e30(int param_1)
 * body: 00549e30-00549e6f
 */

void __fastcall FUN_00549e30(int param_1)

{
  float10 fVar1;
  
  if (*(int *)(param_1 + -0x10) != DAT_00612b20) {
    *(int *)(param_1 + -0x10) = DAT_00612b20;
    fVar1 = (float10)fsin((float10)*(double *)(*(int *)(param_1 + 4) + 0x20) *
                          (float10)*(double *)(param_1 + 8) + (float10)*(double *)(param_1 + 0x20));
    fVar1 = fVar1 * (float10)*(double *)(param_1 + 0x10) + (float10)*(double *)(param_1 + 0x18);
    if (fVar1 != (float10)*(double *)(param_1 + -8)) {
      *(double *)(param_1 + -8) = (double)fVar1;
      FUN_00549960(param_1 + -0x28);
      return;
    }
  }
  return;
}


