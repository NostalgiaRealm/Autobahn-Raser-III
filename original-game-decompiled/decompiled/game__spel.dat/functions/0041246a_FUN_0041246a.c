
/* ==== FUN_0041246a @ 0041246a ==== 
 * signature: undefined __fastcall FUN_0041246a(int param_1, undefined4 param_2, undefined8 param_3)
 * body: 0041246a-0041246b
 */

void __fastcall FUN_0041246a(int param_1,undefined4 param_2,undefined8 param_3)

{
  byte *pbVar1;
  char cVar3;
  uint in_EAX;
  uint uVar2;
  char *unaff_EBX;
  int unaff_EBP;
  char *unaff_ESI;
  int unaff_EDI;
  
  pbVar1 = (byte *)(param_1 + in_EAX * 2);
  *pbVar1 = *pbVar1 ^ (byte)(in_EAX >> 8);
  *unaff_ESI = *unaff_ESI + (char)((uint)unaff_EBX >> 8);
  uVar2 = in_EAX & 0xffffff41;
  *(char *)(unaff_EBP + 0x24) = *(char *)(unaff_EBP + 0x24) + (char)param_1;
  cVar3 = (char)(uVar2 >> 8);
  *(char *)(unaff_EDI + 0x24) = *(char *)(unaff_EDI + 0x24) + cVar3;
  *(char *)(unaff_EDI + 0x24) = *(char *)(unaff_EDI + 0x24) + cVar3;
  *(char *)(unaff_EDI + 0x24) = *(char *)(unaff_EDI + 0x24) + cVar3;
  *(char *)(unaff_EDI + 0x24) = *(char *)(unaff_EDI + 0x24) + cVar3;
  *(char *)(unaff_EDI + 0x24) = *(char *)(unaff_EDI + 0x24) + cVar3;
  *(char *)(unaff_EDI + 0x24) = *(char *)(unaff_EDI + 0x24) + cVar3;
  *(char *)(uVar2 + 0x23) = *(char *)(uVar2 + 0x23) + (char)((uint)param_2 >> 8);
  *unaff_EBX = *unaff_EBX + cVar3;
  *(char *)(uVar2 + 0x8b909090) = *(char *)(uVar2 + 0x8b909090) + (char)param_2;
  if (((0xd < (int)(in_EAX & 0xffffff00)) && ((int)(in_EAX & 0xffffff00) < 0x10)) &&
     ((&DAT_0075533c)[DAT_00756648 * 0x25] == 0)) {
    (&DAT_0062979c)[param_3._1_4_ * 0xa5] = 9;
  }
  return;
}


