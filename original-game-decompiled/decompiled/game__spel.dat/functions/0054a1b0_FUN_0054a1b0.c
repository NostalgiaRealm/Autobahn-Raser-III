
/* ==== FUN_0054a1b0 @ 0054a1b0 ==== 
 * signature: undefined __fastcall FUN_0054a1b0(int param_1)
 * body: 0054a1b0-0054a20e
 */

void __fastcall FUN_0054a1b0(int param_1)

{
  double dVar1;
  int iVar2;
  ulonglong uVar3;
  
  if (*(int *)(param_1 + -0x10) != DAT_00612b20) {
    *(int *)(param_1 + -0x10) = DAT_00612b20;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar3 = __ftol();
    if ((int)((longlong)((ulonglong)(uint)((int)uVar3 >> 0x1f) << 0x20 | uVar3 & 0xffffffff) %
             (longlong)iVar2) < *(int *)(param_1 + 0x20)) {
      dVar1 = *(double *)(param_1 + 0x18);
    }
    else {
      dVar1 = *(double *)(param_1 + 0x10);
    }
    if (dVar1 != *(double *)(param_1 + -8)) {
      *(double *)(param_1 + -8) = dVar1;
      FUN_00549960(param_1 + -0x28);
      return;
    }
  }
  return;
}


