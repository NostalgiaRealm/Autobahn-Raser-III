
/* ==== FUN_0042053c @ 0042053c ==== 
 * signature: undefined __register FUN_0042053c(int * param_1)
 * body: 0042053c-0042055a
 */

void FUN_0042053c(int *param_1)

{
  if ((param_1 != (int *)0x0) && (param_1[1] = param_1[1] + -1, param_1[1] == 0)) {
    (**(code **)*param_1)();
    FUN_004031bc(param_1);
  }
  return;
}


