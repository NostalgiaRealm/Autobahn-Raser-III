
/* ==== FUN_00413234 @ 00413234 ==== 
 * signature: undefined __register FUN_00413234(int * param_1)
 * body: 00413234-00413244
 */

void FUN_00413234(int *param_1)

{
  param_1[1] = param_1[1] + -1;
  if (param_1[1] == 0) {
    (**(code **)(*param_1 + 0x30))(param_1,0);
  }
  return;
}


