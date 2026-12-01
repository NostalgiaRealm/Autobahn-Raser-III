
/* ==== FUN_00509799 @ 00509799 ==== 
 * signature: undefined __fastcall FUN_00509799(char param_1, char param_2)
 * body: 00509799-0050979b
 */

void __fastcall FUN_00509799(char param_1,char param_2)

{
  char *pcVar1;
  uint in_EAX;
  int unaff_EBX;
  
  *(char *)(unaff_EBX + -0x69) = *(char *)(unaff_EBX + -0x69) + param_1;
  pcVar1 = (char *)((in_EAX | 0xb0005097) + 0x6a909090);
  *pcVar1 = *pcVar1 + param_2;
                    /* WARNING: Could not recover jumptable at 0x005097b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((in_EAX | 0xb0005097) + 0x6a))();
  return;
}


