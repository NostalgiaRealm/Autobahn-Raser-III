
/* ==== FUN_004a2154 @ 004a2154 ==== 
 * signature: undefined FUN_004a2154(void)
 * body: 004a2154-004a2178
 */

void FUN_004a2154(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_004a212c(param_1);
  TControl_set_Width(param_1,(param_1[0xa9] + -1) * iVar1 + 1);
  (**(code **)(*param_1 + 0x74))();
  return;
}


