
/* ==== FUN_00467b14 @ 00467b14 ==== 
 * signature: undefined FUN_00467b14(void)
 * body: 00467b14-00467b17
 */

void FUN_00467b14(int *param_1,VARIANTARG *param_2)

{
  bool bVar1;
  
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  bVar1 = FUN_00404fe8(param_2);
  (**(code **)(*param_1 + 0x80))(param_1,bVar1);
  return;
}


