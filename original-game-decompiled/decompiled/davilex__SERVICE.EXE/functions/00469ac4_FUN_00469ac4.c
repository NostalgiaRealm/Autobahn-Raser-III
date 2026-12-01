
/* ==== FUN_00469ac4 @ 00469ac4 ==== 
 * signature: undefined4 __register FUN_00469ac4(int param_1)
 * body: 00469ac4-00469af0
 */

undefined4 FUN_00469ac4(int param_1)

{
  undefined4 uVar1;
  
  if ((*(int *)(param_1 + 0xe0) == 0) && ((*(byte *)(*(int *)(param_1 + 0x24) + 0x20) & 2) == 0)) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x58))(*(int **)(param_1 + 0x24),param_1);
    *(undefined4 *)(param_1 + 0xe0) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0xe0);
}


