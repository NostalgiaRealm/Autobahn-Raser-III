
/* ==== FUN_0045e788 @ 0045e788 ==== 
 * signature: undefined FUN_0045e788(void)
 * body: 0045e788-0045e78b
 */

void FUN_0045e788(uint *param_1)

{
  *param_1 = *param_1 ^ (uint)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  (**(code **)(*param_1 + 4))();
  return;
}


