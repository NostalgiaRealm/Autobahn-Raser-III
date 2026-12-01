
/* ==== FUN_0045b858 @ 0045b858 ==== 
 * signature: undefined FUN_0045b858(void)
 * body: 0045b858-0045b85b
 */

void FUN_0045b858(uint *param_1)

{
  *param_1 = *param_1 ^ (uint)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  (**(code **)(*param_1 + 4))();
  return;
}


