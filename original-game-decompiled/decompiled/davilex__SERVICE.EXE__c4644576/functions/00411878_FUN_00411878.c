
/* ==== FUN_00411878 @ 00411878 ==== 
 * signature: undefined4 __register FUN_00411878(int param_1)
 * body: 00411878-00411882
 */

undefined4 FUN_00411878(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + -0x38) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + -0x38) + 2);
  }
  return uVar1;
}


