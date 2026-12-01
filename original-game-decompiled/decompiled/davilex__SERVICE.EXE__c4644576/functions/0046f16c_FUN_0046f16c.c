
/* ==== FUN_0046f16c @ 0046f16c ==== 
 * signature: undefined4 __register FUN_0046f16c(int param_1)
 * body: 0046f16c-0046f19b
 */

undefined4 FUN_0046f16c(int param_1)

{
  undefined4 uVar1;
  
  if ((*(int *)(param_1 + 0xec) == 0) && ((*(byte *)(*(int *)(param_1 + 0x28) + 0x20) & 2) == 0)) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 0xa4))(*(int **)(param_1 + 0x28),param_1);
    *(undefined4 *)(param_1 + 0xec) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0xec);
}


