
/* ==== FUN_004025a8 @ 004025a8 ==== 
 * signature: undefined __register FUN_004025a8(int param_1)
 * body: 004025a8-004025bd
 */

void FUN_004025a8(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = (*(code *)PTR_FUN_0040d01c)();
    if (iVar1 != 0) {
      FUN_00402610(CONCAT31((int3)((uint)iVar1 >> 8),2));
      return;
    }
  }
  return;
}


