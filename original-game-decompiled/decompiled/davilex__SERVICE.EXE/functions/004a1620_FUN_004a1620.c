
/* ==== FUN_004a1620 @ 004a1620 ==== 
 * signature: undefined4 __register FUN_004a1620(int param_1)
 * body: 004a1620-004a165c
 */

undefined4 FUN_004a1620(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  HWND pHVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 auStack_30 [10];
  
  puVar4 = auStack_30;
  puVar5 = auStack_30;
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xb8))();
  uVar2 = FUN_004a1660(param_1);
  FUN_004a1e80(param_1,uVar2,uVar1,puVar4);
  pHVar3 = (HWND)FUN_004a1684(param_1);
  FUN_00423334(pHVar3,(LPARAM)puVar5);
  return uVar1;
}


