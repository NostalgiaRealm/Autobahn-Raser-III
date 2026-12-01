
/* ==== FUN_005ab31e @ 005ab31e ==== 
 * signature: undefined __fastcall FUN_005ab31e(char param_1, undefined4 param_2)
 * body: 005ab31e-005ab31f
 */

void __fastcall FUN_005ab31e(char param_1,undefined4 param_2)

{
  char *pcVar1;
  int in_EAX;
  int unaff_EBX;
  int unaff_ESI;
  
  *(byte *)(unaff_EBX + -0x4cc7ffa6) =
       *(byte *)(unaff_EBX + -0x4cc7ffa6) ^ (byte)((uint)param_2 >> 8);
  *(char *)(in_EAX + -0x4d) = *(char *)(in_EAX + -0x4d) + param_1;
  pcVar1 = (char *)(unaff_EBX + 0x5a + unaff_ESI * 4);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + param_1;
  return;
}


