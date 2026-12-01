
/* ==== FUN_00407360 @ 00407360 ==== 
 * signature: undefined FUN_00407360(void)
 * body: 00407360-0040736d
 */

void FUN_00407360(char *param_1,char param_2)

{
  char cVar1;
  int unaff_EBP;
  int in_GS_OFFSET;
  
  cVar1 = (char)param_1;
  param_1[in_GS_OFFSET] = param_1[in_GS_OFFSET] + cVar1;
  *(char *)(unaff_EBP + 0x2d0574c0) = *(char *)(unaff_EBP + 0x2d0574c0) + cVar1;
  *param_1 = *param_1 + param_2;
  *param_1 = *param_1 + cVar1;
  return;
}


