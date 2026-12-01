
/* ==== FUN_0049416c @ 0049416c ==== 
 * signature: undefined4 __register FUN_0049416c(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0049416c-0049419b
 */

undefined4 FUN_0049416c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    piVar1 = FUN_00494140(param_1,param_2,param_3);
    *(int **)(param_1 + 0x14) = piVar1;
  }
  return *(undefined4 *)(param_1 + 0x14);
}


