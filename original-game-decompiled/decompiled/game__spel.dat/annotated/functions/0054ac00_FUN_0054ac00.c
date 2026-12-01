
/* ==== FUN_0054ac00 @ 0054ac00 ==== 
 * signature: undefined __fastcall FUN_0054ac00(int param_1)
 * body: 0054ac00-0054ac54
 */

void __fastcall FUN_0054ac00(int param_1)

{
  double dVar1;
  int iVar2;
  
  if (*(int *)(param_1 + -8) != DAT_00612b20) {
    *(int *)(param_1 + -8) = DAT_00612b20;
    dVar1 = *(double *)(*(int *)(param_1 + 4) + 0x20);
    if ((dVar1 < *(double *)(*(int *)(param_1 + 8) + 0x20)) ||
       (*(double *)(*(int *)(param_1 + 0xc) + 0x20) < dVar1)) {
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
    if (iVar2 != *(int *)(param_1 + -4)) {
      *(int *)(param_1 + -4) = iVar2;
      FUN_00549980(param_1 + -0x20);
    }
  }
  return;
}


