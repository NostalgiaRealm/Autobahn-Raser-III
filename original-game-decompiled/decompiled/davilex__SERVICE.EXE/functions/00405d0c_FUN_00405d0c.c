
/* ==== FUN_00405d0c @ 00405d0c ==== 
 * signature: undefined4 __register FUN_00405d0c(int param_1)
 * body: 00405d0c-00405d13
 */

undefined4 FUN_00405d0c(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + -4);
  }
  return uVar1;
}


