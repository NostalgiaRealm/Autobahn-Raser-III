
/* ==== FUN_0040c094 @ 0040c094 ==== 
 * signature: undefined __register FUN_0040c094(int * param_1)
 * body: 0040c094-0040c0a4
 */

void FUN_0040c094(int *param_1)

{
  param_1[1] = param_1[1] + -1;
  if (param_1[1] == 0) {
    (**(code **)(*param_1 + 0x30))(param_1,0);
  }
  return;
}


