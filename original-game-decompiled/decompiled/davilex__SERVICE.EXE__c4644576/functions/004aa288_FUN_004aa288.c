
/* ==== FUN_004aa288 @ 004aa288 ==== 
 * signature: undefined4 __register FUN_004aa288(int param_1)
 * body: 004aa288-004aa2c4
 */

undefined4 FUN_004aa288(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  HWND pHVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 auStack_30 [10];
  
  puVar4 = auStack_30;
  puVar5 = auStack_30;
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xb4))();
  uVar2 = FUN_004aa2c8(param_1);
  FUN_004aabdc(param_1,uVar2,uVar1,puVar4);
  pHVar3 = (HWND)FUN_004aa2ec(param_1);
  FUN_004236d8(pHVar3,(LPARAM)puVar5);
  return uVar1;
}


