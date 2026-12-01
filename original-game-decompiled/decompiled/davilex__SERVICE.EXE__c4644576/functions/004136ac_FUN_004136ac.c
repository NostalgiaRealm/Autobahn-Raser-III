
/* ==== FUN_004136ac @ 004136ac ==== 
 * signature: undefined __register FUN_004136ac(int * param_1)
 * body: 004136ac-004136c2
 */

void FUN_004136ac(int *param_1)

{
  if (param_1[1] == 0) {
    (**(code **)(*param_1 + 0x30))(param_1,1);
  }
  param_1[1] = param_1[1] + 1;
  return;
}


