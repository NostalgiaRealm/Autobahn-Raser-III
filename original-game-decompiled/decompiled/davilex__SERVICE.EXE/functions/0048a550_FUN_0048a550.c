
/* ==== FUN_0048a550 @ 0048a550 ==== 
 * signature: undefined4 __register FUN_0048a550(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0048a550-0048a57f
 */

undefined4 FUN_0048a550(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    piVar1 = FUN_0048a524(param_1,param_2,param_3);
    *(int **)(param_1 + 0x14) = piVar1;
  }
  return *(undefined4 *)(param_1 + 0x14);
}


