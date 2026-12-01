
/* ==== FUN_0046d168 @ 0046d168 ==== 
 * signature: undefined FUN_0046d168(void)
 * body: 0046d168-0046d16b
 */

void FUN_0046d168(int *param_1,VARIANTARG *param_2)

{
  bool bVar1;
  
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  bVar1 = FUN_0040513c(param_2);
  (**(code **)(*param_1 + 0x88))(param_1,bVar1);
  return;
}


