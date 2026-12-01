
/* ==== FUN_0048a690 @ 0048a690 ==== 
 * signature: undefined4 __register FUN_0048a690(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0048a690-0048a6bf
 */

undefined4 FUN_0048a690(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    piVar1 = FUN_0048a5e4(param_1,param_2,param_3);
    *(int **)(param_1 + 0x10) = piVar1;
  }
  return *(undefined4 *)(param_1 + 0x10);
}


