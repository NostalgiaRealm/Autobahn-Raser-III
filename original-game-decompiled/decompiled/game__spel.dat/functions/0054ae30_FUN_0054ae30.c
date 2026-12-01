
/* ==== FUN_0054ae30 @ 0054ae30 ==== 
 * signature: undefined __fastcall FUN_0054ae30(int param_1)
 * body: 0054ae30-0054ae7c
 */

void __fastcall FUN_0054ae30(int param_1)

{
  double dVar1;
  
  if (*(int *)(param_1 + -0x10) != DAT_00612b20) {
    *(int *)(param_1 + -0x10) = DAT_00612b20;
    if ((double)*(int *)(*(int *)(param_1 + 8) + 0x1c) == 0.0) {
      dVar1 = *(double *)(*(int *)(param_1 + 0x10) + 0x20);
    }
    else {
      dVar1 = *(double *)(*(int *)(param_1 + 0xc) + 0x20);
    }
    if (dVar1 != *(double *)(param_1 + -8)) {
      *(double *)(param_1 + -8) = dVar1;
      FUN_00549960(param_1 + -0x28);
      return;
    }
  }
  return;
}


