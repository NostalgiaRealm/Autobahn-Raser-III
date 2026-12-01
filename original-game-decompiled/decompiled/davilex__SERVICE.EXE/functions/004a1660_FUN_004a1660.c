
/* ==== FUN_004a1660 @ 004a1660 ==== 
 * signature: undefined4 __register FUN_004a1660(int param_1)
 * body: 004a1660-004a1680
 */

undefined4 FUN_004a1660(int param_1)

{
  bool bVar1;
  HWND pHVar2;
  undefined4 uVar3;
  
  bVar1 = FUN_00437694(*(int *)(param_1 + 4));
  if (bVar1) {
    pHVar2 = (HWND)FUN_004a1684(param_1);
    uVar3 = FUN_004232f0(pHVar2);
    return uVar3;
  }
  return 0;
}


