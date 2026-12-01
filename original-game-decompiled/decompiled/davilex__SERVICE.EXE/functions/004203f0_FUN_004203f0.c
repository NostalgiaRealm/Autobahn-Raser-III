
/* ==== FUN_004203f0 @ 004203f0 ==== 
 * signature: undefined __register FUN_004203f0(int * param_1)
 * body: 004203f0-0042040e
 */

void FUN_004203f0(int *param_1)

{
  if ((param_1 != (int *)0x0) && (param_1[1] = param_1[1] + -1, param_1[1] == 0)) {
    (**(code **)*param_1)();
    FUN_00403220(param_1);
  }
  return;
}


