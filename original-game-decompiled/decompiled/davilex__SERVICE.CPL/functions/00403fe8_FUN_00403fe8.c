
/* ==== FUN_00403fe8 @ 00403fe8 ==== 
 * signature: undefined4 __register FUN_00403fe8(int param_1)
 * body: 00403fe8-00403fef
 */

undefined4 FUN_00403fe8(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + -4);
  }
  return uVar1;
}


