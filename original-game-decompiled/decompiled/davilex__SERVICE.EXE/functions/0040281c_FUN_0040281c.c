
/* ==== FUN_0040281c @ 0040281c ==== 
 * signature: undefined __register FUN_0040281c(int param_1)
 * body: 0040281c-00402831
 */

void FUN_0040281c(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = (*(code *)PTR_FUN_00507020)();
    if (iVar1 != 0) {
      FUN_00402890(CONCAT31((int3)((uint)iVar1 >> 8),2));
      return;
    }
  }
  return;
}


