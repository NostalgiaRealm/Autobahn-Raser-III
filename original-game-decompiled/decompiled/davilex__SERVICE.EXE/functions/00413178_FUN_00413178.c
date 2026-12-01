
/* ==== FUN_00413178 @ 00413178 ==== 
 * signature: undefined __register FUN_00413178(int * param_1)
 * body: 00413178-0041318e
 */

void FUN_00413178(int *param_1)

{
  if (param_1[1] == 0) {
    (**(code **)(*param_1 + 0x30))(param_1,1);
  }
  param_1[1] = param_1[1] + 1;
  return;
}


