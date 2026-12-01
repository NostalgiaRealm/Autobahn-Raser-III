
/* ==== FUN_0040f23e @ 0040f23e ==== 
 * signature: undefined FUN_0040f23e(void)
 * body: 0040f23e-0040f23f
 */

int __fastcall FUN_0040f23e(undefined4 param_1,int param_2)

{
  char *pcVar1;
  int in_EAX;
  int unaff_EBX;
  int unaff_ESI;
  
  *(char *)(in_EAX + -0xd) = *(char *)(in_EAX + -0xd) + (char)unaff_EBX;
  *(char *)(in_EAX + -0xc) = *(char *)(in_EAX + -0xc) + (char)((uint)param_1 >> 8);
  pcVar1 = (char *)(param_2 + 0x40 + unaff_ESI * 8);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + (char)param_1;
  return in_EAX + 3;
}


