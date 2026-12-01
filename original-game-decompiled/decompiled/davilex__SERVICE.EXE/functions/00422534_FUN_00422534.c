
/* ==== FUN_00422534 @ 00422534 ==== 
 * signature: undefined4 __register FUN_00422534(int param_1)
 * body: 00422534-00422555
 */

undefined4 FUN_00422534(int param_1)

{
  undefined4 uVar1;
  
  FUN_00421548(param_1);
  FUN_004210a8(param_1);
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x10);
  *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x10) = 0;
  return uVar1;
}


