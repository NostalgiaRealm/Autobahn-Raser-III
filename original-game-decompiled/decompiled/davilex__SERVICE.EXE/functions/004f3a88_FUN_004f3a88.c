
/* ==== FUN_004f3a88 @ 004f3a88 ==== 
 * signature: undefined4 __register FUN_004f3a88(int param_1, int param_2, int param_3, int param_4)
 * body: 004f3a88-004f3abf
 */

undefined4 FUN_004f3a88(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)*(ushort *)(param_1 + param_4 * 4);
  uVar1 = (uint)*(ushort *)(param_1 + param_3 * 4);
  if ((uVar1 < uVar3) ||
     ((uVar3 == uVar1 &&
      (uVar1 = CONCAT31((int3)((uint)param_3 >> 8),*(byte *)(param_2 + param_3)),
      *(byte *)(param_2 + param_3) <= *(byte *)(param_2 + param_4))))) {
    uVar2 = CONCAT31((int3)(uVar1 >> 8),1);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


