
/* ==== FUN_00598bf0 @ 00598bf0 ==== 
 * signature: undefined __stdcall FUN_00598bf0(void)
 * body: 00598bf0-00598c09
 */

void FUN_00598bf0(void)

{
  byte bVar1;
  code *pcVar2;
  byte bVar3;
  byte *in_EAX;
  char in_CF;
  byte *pbVar4;
  
  bVar3 = (byte)in_EAX;
  *in_EAX = (*in_EAX - bVar3) - in_CF;
  bVar1 = *in_EAX;
  *in_EAX = *in_EAX + bVar3;
  *in_EAX = *in_EAX + bVar3 + CARRY1(bVar1,bVar3);
  *in_EAX = *in_EAX + bVar3;
  bVar3 = bVar3 + *in_EAX;
  pbVar4 = (byte *)CONCAT31((int3)((uint)in_EAX >> 8),bVar3);
  bVar1 = *pbVar4;
  *pbVar4 = *pbVar4 + bVar3;
  *pbVar4 = *pbVar4 + bVar3 + CARRY1(bVar1,bVar3);
  *pbVar4 = *pbVar4 + bVar3;
  *pbVar4 = *pbVar4 + bVar3;
  pbVar4[-0x33ffa675] = pbVar4[-0x33ffa675] + bVar3;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


