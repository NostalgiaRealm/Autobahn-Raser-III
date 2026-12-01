
/* ==== FUN_0040ec48 @ 0040ec48 ==== 
 * signature: undefined __register FUN_0040ec48(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 0040ec48-0040ec68
 */

void FUN_0040ec48(int param_1,undefined4 param_2,undefined4 *param_3)

{
  FUN_0040ebec(param_1);
  *(undefined4 *)(param_1 + 4) = param_2;
  FUN_004033ac((int *)(param_1 + 0x10),param_3);
  return;
}


