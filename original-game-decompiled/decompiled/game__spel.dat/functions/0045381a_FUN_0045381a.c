
/* ==== FUN_0045381a @ 0045381a ==== 
 * signature: undefined __fastcall FUN_0045381a(byte param_1, undefined4 param_2)
 * body: 0045381a-0045381b
 */

void __fastcall FUN_0045381a(byte param_1,undefined4 param_2)

{
  char *pcVar1;
  byte bVar2;
  int *in_EAX;
  uint uVar3;
  char cVar4;
  int unaff_ESI;
  int unaff_EDI;
  byte in_CF;
  byte in_AF;
  
  pcVar1 = (char *)(unaff_EDI + *in_EAX + (uint)in_CF + 0x37d20045 + unaff_ESI);
  cVar4 = (char)((uint)param_2 >> 8);
  *pcVar1 = *pcVar1 + cVar4;
  bVar2 = 9 < ((byte)in_EAX & 0xf) | in_AF;
  uVar3 = CONCAT31((int3)((uint)in_EAX >> 8),(byte)in_EAX + bVar2 * '\x06') & 0xffff000f;
  pcVar1 = (char *)(CONCAT22((short)(uVar3 >> 0x10),
                             CONCAT11((char)((uint)in_EAX >> 8) + cVar4 + bVar2,(char)uVar3)) +
                   -0x756f6f70);
  *pcVar1 = *pcVar1 + (char)param_2;
  if ((param_1 & 1) == 0) {
    DAT_007aae10 = param_1 | 1;
  }
  FUN_005a7b20(0x402d40);
  return;
}


