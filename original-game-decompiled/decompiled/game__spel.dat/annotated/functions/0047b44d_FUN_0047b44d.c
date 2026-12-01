
/* ==== FUN_0047b44d @ 0047b44d ==== 
 * signature: undefined __fastcall FUN_0047b44d(undefined4 param_1, undefined4 param_2)
 * body: 0047b44d-0047b44f
 */

void __fastcall FUN_0047b44d(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  int in_EAX;
  char cVar2;
  char cVar3;
  char unaff_BH;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  pcVar1 = (char *)(unaff_EDI + 0x47ad2c00 + in_EAX * 2);
  *pcVar1 = *pcVar1 + '\x01';
  pcVar1 = (char *)(unaff_EBP * 5 + 0x47);
  cVar3 = (char)((uint)param_2 >> 8);
  *pcVar1 = *pcVar1 + cVar3;
  *(char *)(in_EAX + 0x90047ad) = *(char *)(in_EAX + 0x90047ad) + unaff_BH;
  cVar2 = (char)param_1;
  *(char *)(unaff_EDI + -0x44ffb84f) = *(char *)(unaff_EDI + -0x44ffb84f) + cVar2;
  *(char *)(unaff_EBP + -0x50) = *(char *)(unaff_EBP + -0x50) + (char)param_2;
  pcVar1 = (char *)(in_EAX + -0x4f0dffb9 + unaff_ESI * 4);
  *pcVar1 = *pcVar1 + cVar3;
  *(char *)(unaff_EDI + 0x4c0047b8) = *(char *)(unaff_EDI + 0x4c0047b8) + cVar2;
  cVar2 = cVar2 + (char)((uint)param_1 >> 8);
  *(char *)(in_EAX + -0x4d) = *(char *)(in_EAX + -0x4d) + cVar2;
  *(char *)(unaff_EDI + -0x6fffb843) = *(char *)(unaff_EDI + -0x6fffb843) + cVar2;
  if ((DAT_007aae10 & 1) == 0) {
    DAT_007aae10 = DAT_007aae10 | 1;
  }
  FUN_005a7b20(0x402d40);
  return;
}


