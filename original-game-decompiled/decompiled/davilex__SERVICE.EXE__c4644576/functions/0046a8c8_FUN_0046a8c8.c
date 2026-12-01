
/* ==== FUN_0046a8c8 @ 0046a8c8 ==== 
 * signature: undefined4 __register FUN_0046a8c8(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0046a8c8-0046a8e4
 */

undefined4 FUN_0046a8c8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x6c) == 0) {
    piVar1 = FUN_004693ac((int *)&DAT_004641f0,'\x01',param_3);
    *(int **)(param_1 + 0x6c) = piVar1;
  }
  return *(undefined4 *)(param_1 + 0x6c);
}


