
/* ==== FUN_00402590 @ 00402590 ==== 
 * signature: undefined __register FUN_00402590(int param_1)
 * body: 00402590-004025a5
 */

void FUN_00402590(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = (*(code *)PTR_FUN_0040d018)();
    if (iVar1 == 0) {
      FUN_00402610(1);
      return;
    }
  }
  return;
}


