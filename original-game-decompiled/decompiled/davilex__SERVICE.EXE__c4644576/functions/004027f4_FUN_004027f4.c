
/* ==== FUN_004027f4 @ 004027f4 ==== 
 * signature: undefined __register FUN_004027f4(int param_1)
 * body: 004027f4-00402809
 */

void FUN_004027f4(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = (*(code *)PTR_FUN_00520028)();
    if (iVar1 != 0) {
      FUN_00402868(CONCAT31((int3)((uint)iVar1 >> 8),2));
      return;
    }
  }
  return;
}


