
/* ==== FUN_004aa2c8 @ 004aa2c8 ==== 
 * signature: undefined4 __register FUN_004aa2c8(int param_1)
 * body: 004aa2c8-004aa2e8
 */

undefined4 FUN_004aa2c8(int param_1)

{
  bool bVar1;
  HWND pHVar2;
  undefined4 uVar3;
  
  bVar1 = FUN_004389b0(*(int *)(param_1 + 4));
  if (bVar1) {
    pHVar2 = (HWND)FUN_004aa2ec(param_1);
    uVar3 = FUN_00423694(pHVar2);
    return uVar3;
  }
  return 0;
}


