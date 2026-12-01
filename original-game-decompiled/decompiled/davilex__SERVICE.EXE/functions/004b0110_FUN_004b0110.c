
/* ==== FUN_004b0110 @ 004b0110 ==== 
 * signature: bool __register FUN_004b0110(int param_1)
 * body: 004b0110-004b0130
 */

bool FUN_004b0110(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x14))();
  return 0 < iVar1;
}


