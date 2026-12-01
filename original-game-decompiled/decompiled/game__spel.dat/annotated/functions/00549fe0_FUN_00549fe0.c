
/* ==== FUN_00549fe0 @ 00549fe0 ==== 
 * signature: undefined __fastcall FUN_00549fe0(int param_1)
 * body: 00549fe0-0054a028
 */

void __fastcall FUN_00549fe0(int param_1)

{
  double dVar1;
  ulonglong uVar2;
  
  if (*(int *)(param_1 + -0x10) != DAT_00612b20) {
    *(int *)(param_1 + -0x10) = DAT_00612b20;
    uVar2 = __ftol();
    if ((uVar2 & 1) == 0) {
      dVar1 = *(double *)(param_1 + 0x10);
    }
    else {
      dVar1 = *(double *)(param_1 + 0x18);
    }
    if (dVar1 != *(double *)(param_1 + -8)) {
      *(double *)(param_1 + -8) = dVar1;
      FUN_00549960(param_1 + -0x28);
      return;
    }
  }
  return;
}


