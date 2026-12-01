
/* ==== FUN_0041f4f4 @ 0041f4f4 ==== 
 * signature: undefined4 __register FUN_0041f4f4(int param_1)
 * body: 0041f4f4-0041f508
 */

undefined4 FUN_0041f4f4(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x20))();
  }
  return uVar1;
}


