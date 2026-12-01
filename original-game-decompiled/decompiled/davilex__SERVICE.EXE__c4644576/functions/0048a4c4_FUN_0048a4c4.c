
/* ==== FUN_0048a4c4 @ 0048a4c4 ==== 
 * signature: undefined4 __register FUN_0048a4c4(int param_1)
 * body: 0048a4c4-0048a4f1
 */

undefined4 FUN_0048a4c4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x70);
  if (((iVar1 != 0) && (uVar2 = thunk_FUN_00480e51(param_1), (short)uVar2 == 0)) && (iVar1 == 1)) {
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return 0;
}


