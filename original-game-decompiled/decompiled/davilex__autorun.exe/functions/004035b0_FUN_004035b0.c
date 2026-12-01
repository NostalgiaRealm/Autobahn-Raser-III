
/* ==== FUN_004035b0 @ 004035b0 ==== 
 * signature: undefined4 __register FUN_004035b0(int param_1)
 * body: 004035b0-004035b7
 */

undefined4 FUN_004035b0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + -4);
  }
  return uVar1;
}


