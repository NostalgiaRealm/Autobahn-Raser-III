
/* ==== FUN_0043ac10 @ 0043ac10 ==== 
 * signature: undefined __register FUN_0043ac10(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 0043ac10-0043ac6c
 */

void FUN_0043ac10(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  HWND pHVar3;
  HDC pHVar4;
  
  uVar1 = *param_3;
  uVar2 = param_3[1];
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  pHVar3 = (HWND)FUN_0043726c(*(int **)(param_1 + 0x14));
  FUN_0043b56c(DAT_0050b72c,pHVar3);
  pHVar3 = (HWND)FUN_0043726c(*(int **)(param_1 + 0x14));
  *(HWND *)(param_1 + 0x58) = pHVar3;
  pHVar4 = GetDCEx(pHVar3,(HRGN)0x0,0x412);
  *(HDC *)(param_1 + 0x54) = pHVar4;
  *(undefined4 *)(param_1 + 0x4c) = uVar1;
  *(undefined4 *)(param_1 + 0x50) = uVar2;
  FUN_0043ad20(param_1);
  return;
}


