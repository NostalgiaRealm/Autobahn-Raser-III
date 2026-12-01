
/* ==== FUN_004518a8 @ 004518a8 ==== 
 * signature: undefined FUN_004518a8(void)
 * body: 004518a8-004518b7
 */

void FUN_004518a8(char *param_1,undefined4 param_2,char param_3)

{
  int unaff_EBX;
  
  *param_1 = *param_1 + (char)param_1;
  param_1[0x1ff90] = param_1[0x1ff90] + param_3;
  *(char *)(unaff_EBX + 0x7852ff10) = *(char *)(unaff_EBX + 0x7852ff10) + param_3;
  return;
}


