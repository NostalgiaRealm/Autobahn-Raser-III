
/* ==== FUN_00435471 @ 00435471 ==== 
 * signature: undefined __fastcall FUN_00435471(char * param_1, char * param_2)
 * body: 00435471-00435473
 */

void __fastcall FUN_00435471(char *param_1,char *param_2)

{
  char *pcVar1;
  char *in_EAX;
  char cVar2;
  char cVar3;
  int unaff_EBX;
  int unaff_EBP;
  char *unaff_ESI;
  
  out((short)param_2,in_EAX);
  cVar2 = (char)param_2;
  *in_EAX = *in_EAX + cVar2;
  cVar3 = (char)((uint)param_2 >> 8);
  *param_2 = *param_2 + cVar3;
  *(char *)(unaff_EBX + 0x56) = *(char *)(unaff_EBX + 0x56) + cVar2;
  *(char *)(unaff_EBP + 0x53) = *(char *)(unaff_EBP + 0x53) + cVar3;
  unaff_ESI[-0x44ffbcad] = unaff_ESI[-0x44ffbcad] + cVar2;
  *unaff_ESI = *unaff_ESI + (char)in_EAX;
  *param_1 = *param_1 + cVar3;
  pcVar1 = (char *)(CONCAT22((short)((uint)in_EAX >> 0x10),
                             CONCAT11((char)((uint)in_EAX >> 8) + (char)unaff_EBX + '\x06',
                                      (char)in_EAX)) + -0x176f6f70);
  *pcVar1 = *pcVar1 + cVar2;
  return;
}


