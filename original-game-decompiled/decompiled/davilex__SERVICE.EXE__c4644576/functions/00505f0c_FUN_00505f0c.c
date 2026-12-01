
/* ==== FUN_00505f0c @ 00505f0c ==== 
 * signature: undefined4 __register FUN_00505f0c(int param_1)
 * body: 00505f0c-00505f1d
 */

undefined4 FUN_00505f0c(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = FUN_0050502c(*(int *)(param_1 + 0x24));
    return uVar1;
  }
  return 0;
}


