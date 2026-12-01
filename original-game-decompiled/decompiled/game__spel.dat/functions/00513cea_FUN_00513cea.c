
/* ==== FUN_00513cea @ 00513cea ==== 
 * signature: undefined __fastcall FUN_00513cea(uint * param_1, char * param_2)
 * body: 00513cea-00513ceb
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00513cea(uint *param_1,char *param_2)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  undefined4 in_EAX;
  uint uVar4;
  char cVar5;
  undefined4 unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  uint unaff_EDI;
  byte in_AF;
  
  bVar3 = (byte)in_EAX;
  *(char *)(unaff_ESI + 0x37) = *(char *)(unaff_ESI + 0x37) + bVar3;
  cVar5 = (char)unaff_EBX + (char)((uint)param_1 >> 8);
  bVar2 = 9 < (bVar3 & 0xf) | in_AF;
  uVar4 = CONCAT31((int3)((uint)in_EAX >> 8),bVar3 + bVar2 * '\x06') & 0xffffff0f;
  *param_2 = *param_2 + (char)((uint)in_EAX >> 8) + bVar2;
  *(char *)(unaff_EBP + 0x37) = *(char *)(unaff_EBP + 0x37) + (char)((uint)unaff_EBX >> 8);
  *(char *)(param_1 + 0xe) = (char)param_1[0xe] + cVar5;
  pcVar1 = (char *)(CONCAT31((int3)((uint)unaff_EBX >> 8),cVar5) + -0x15ffaec8);
  *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
  *param_1 = *param_1 & unaff_EDI;
  pcVar1 = (char *)(CONCAT22((short)(uVar4 >> 0x10),CONCAT11(0x37,(char)uVar4)) + 0x39);
  *pcVar1 = *pcVar1 + cVar5;
  *(char *)(unaff_EDI + 0x6b005139) = *(char *)(unaff_EDI + 0x6b005139) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


