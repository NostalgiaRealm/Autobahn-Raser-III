
/* ==== FUN_0043bf38 @ 0043bf38 ==== 
 * signature: undefined __register FUN_0043bf38(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 0043bf38-0043bf94
 */

void FUN_0043bf38(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  HWND pHVar3;
  HDC pHVar4;
  
  uVar1 = *param_3;
  uVar2 = param_3[1];
  *(undefined4 *)(param_1 + 0x60) = param_2;
  pHVar3 = (HWND)FUN_004386b4(*(int **)(param_1 + 0x14));
  FUN_0043c8a4(DAT_0052574c,pHVar3);
  pHVar3 = (HWND)FUN_004386b4(*(int **)(param_1 + 0x14));
  *(HWND *)(param_1 + 0x5c) = pHVar3;
  pHVar4 = GetDCEx(pHVar3,(HRGN)0x0,0x412);
  *(HDC *)(param_1 + 0x58) = pHVar4;
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  FUN_0043c048(param_1);
  return;
}


