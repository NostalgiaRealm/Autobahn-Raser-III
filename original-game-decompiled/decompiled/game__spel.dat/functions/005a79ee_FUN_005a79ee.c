
/* ==== FUN_005a79ee @ 005a79ee ==== 
 * signature: undefined __fastcall FUN_005a79ee(void * param_1, int * param_2)
 * body: 005a79ee-005a79ef
 */

void __fastcall FUN_005a79ee(void *param_1,int *param_2)

{
  byte bVar1;
  byte *in_EAX;
  char *pcVar2;
  int unaff_EBX;
  int unaff_EDI;
  char in_AF;
  
  *(char *)((int)param_2 + 0x5a) = *(char *)((int)param_2 + 0x5a) + (char)((uint)unaff_EBX >> 8);
  *in_EAX = *in_EAX + (char)param_1;
  if ((POPCOUNT(*in_EAX) & 1U) == 0) {
    *param_2 = unaff_EDI;
    FUN_005ad7f8(param_1);
  }
  else {
    bVar1 = *in_EAX;
    *in_EAX = *in_EAX + (byte)unaff_EBX;
    if ((POPCOUNT(*in_EAX) & 1U) != 0) {
      pcVar2 = (char *)((int)param_2 + unaff_EDI * 2);
      *pcVar2 = *pcVar2 + (char)((uint)param_1 >> 8);
      *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + (char)param_1;
      return;
    }
    pcVar2 = (char *)CONCAT22((short)((uint)in_EAX >> 0x10),
                              CONCAT11(((char)*in_EAX < '\0') << 7 | (*in_EAX == 0) << 6 |
                                       in_AF << 4 | 6U | CARRY1(bVar1,(byte)unaff_EBX),(char)in_EAX)
                             );
    *pcVar2 = *pcVar2 + (char)in_EAX;
  }
  return;
}


