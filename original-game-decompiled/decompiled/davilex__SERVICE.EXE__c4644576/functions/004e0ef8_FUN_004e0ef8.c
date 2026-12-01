
/* ==== FUN_004e0ef8 @ 004e0ef8 ==== 
 * signature: undefined FUN_004e0ef8(void)
 * body: 004e0ef8-004e0f04
 */

void FUN_004e0ef8(undefined2 *param_1,undefined4 param_2,byte param_3)

{
  code *pcVar1;
  byte *unaff_EBP;
  undefined2 in_SS;
  
  *param_1 = in_SS;
  *(char *)(param_1 + 0x3e002708) = *(char *)(param_1 + 0x3e002708) + (char)((uint)param_1 >> 8);
  pcVar1 = (code *)swi(3);
  (*pcVar1)(param_1,param_2,param_3 | *unaff_EBP);
  return;
}


