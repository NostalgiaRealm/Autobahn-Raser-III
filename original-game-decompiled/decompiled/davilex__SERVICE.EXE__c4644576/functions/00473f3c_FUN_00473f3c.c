
/* ==== FUN_00473f3c @ 00473f3c ==== 
 * signature: undefined __register FUN_00473f3c(int * param_1)
 * body: 00473f3c-00473f55
 */

void FUN_00473f3c(int *param_1)

{
  if (0 < param_1[0x1c]) {
    (**(code **)(*param_1 + 0x174))();
    return;
  }
  FUN_00473d98(param_1,1);
  return;
}


