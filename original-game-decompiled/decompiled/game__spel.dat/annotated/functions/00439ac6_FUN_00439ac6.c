
/* ==== FUN_00439ac6 @ 00439ac6 ==== 
 * signature: undefined __fastcall FUN_00439ac6(char * param_1, char param_2)
 * body: 00439ac6-00439ac7
 */

void __fastcall FUN_00439ac6(char *param_1,char param_2)

{
  char cVar1;
  uint in_EAX;
  char *pcVar2;
  char cVar3;
  char cVar4;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  pcVar2 = (char *)(in_EAX | 0x95);
  cVar1 = (char)unaff_EBX;
  *param_1 = *param_1 + cVar1 + '\x01';
  *pcVar2 = *pcVar2 + (char)((uint)(unaff_EBX + 2) >> 8);
  cVar3 = (char)((uint)param_1 >> 8);
  *(char *)(unaff_EDI + -0x69) = *(char *)(unaff_EDI + -0x69) + cVar3;
  *param_1 = *param_1 + cVar3;
  *pcVar2 = *pcVar2 + param_2;
  cVar4 = (char)((short)unaff_EDI >> 7);
  *pcVar2 = *pcVar2 + cVar4;
  *pcVar2 = *pcVar2 + cVar4;
  *(char *)(unaff_EBX + -0x5f) = *(char *)(unaff_EBX + -0x5f) + cVar1 + '\b';
  *pcVar2 = *pcVar2 + cVar4;
  *(char *)(unaff_EBP + -0x67) = *(char *)(unaff_EBP + -0x67) + cVar3;
  *(char *)(unaff_EBX + -0x5c) = *(char *)(unaff_EBX + -0x5c) + cVar1 + '\v';
  *(char *)(unaff_ESI + -0x67) = *(char *)(unaff_ESI + -0x67) + (char)((uint)(unaff_EBX + 0xc) >> 8)
  ;
  *(char *)(unaff_EBX + -0x5c) = *(char *)(unaff_EBX + -0x5c) + cVar4;
  *(char *)(unaff_EBP + -0x6fffbc66) =
       *(char *)(unaff_EBP + -0x6fffbc66) + (char)((uint)(unaff_EBX + 0xe) >> 8);
  if ((DAT_007aae10 & 1) == 0) {
    DAT_007aae10 = DAT_007aae10 | 1;
  }
  FUN_005a7b20(0x402d40);
  return;
}


