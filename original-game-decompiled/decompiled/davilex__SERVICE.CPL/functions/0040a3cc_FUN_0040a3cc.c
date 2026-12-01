
/* ==== FUN_0040a3cc @ 0040a3cc ==== 
 * signature: undefined __register FUN_0040a3cc(int * param_1)
 * body: 0040a3cc-0040a3e2
 */

void FUN_0040a3cc(int *param_1)

{
  if (param_1[1] == 0) {
    (**(code **)(*param_1 + 0x30))(param_1,1);
  }
  param_1[1] = param_1[1] + 1;
  return;
}


