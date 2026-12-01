
/* ==== FUN_004702e8 @ 004702e8 ==== 
 * signature: undefined4 __register FUN_004702e8(int param_1)
 * body: 004702e8-00470316
 */

undefined4 FUN_004702e8(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    if ((*(int *)(param_1 + 4) == 0) || (*(int *)(param_1 + 0x2c) == 0)) {
      *(int *)(param_1 + 0xc) = param_1;
    }
    else {
      uVar1 = FUN_0046fc7c(*(int *)(param_1 + 4),*(undefined **)(param_1 + 0x2c));
      *(undefined4 *)(param_1 + 0xc) = uVar1;
    }
  }
  return *(undefined4 *)(param_1 + 0xc);
}


