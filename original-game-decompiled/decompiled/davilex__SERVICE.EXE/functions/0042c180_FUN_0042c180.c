
/* ==== FUN_0042c180 @ 0042c180 ==== 
 * signature: undefined FUN_0042c180(void)
 * body: 0042c180-0042c1bb
 */

void FUN_0042c180(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  uint *puVar5;
  int unaff_EBX;
  char *unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  char *pcStack_10;
  
  puVar5 = (uint *)(param_2 + 1);
  *unaff_EDI = *unaff_EDI + (char)unaff_EBX;
  *(char *)(param_1 + 0xa0042c6) = *(char *)(param_1 + 0xa0042c6) + (char)((uint)(param_3 + 1) >> 8)
  ;
  pcVar1 = unaff_EDI + 1;
  cVar3 = in((short)puVar5);
  *unaff_EDI = cVar3;
  *puVar5 = *puVar5 << 7 | *puVar5 >> 0x19;
  bVar2 = *(byte *)(unaff_EBX + 0x6d + param_1 * 2);
  cVar3 = (char)param_1;
  cVar4 = cVar3 + 'A';
  pcStack_10 = (char *)CONCAT31((int3)(CONCAT22((short)((uint)param_1 >> 0x10),
                                                CONCAT11((char)((uint)param_1 >> 8) + cVar3,cVar3))
                                      >> 8),cVar4);
  *pcStack_10 = *pcStack_10 + cVar4;
  *pcVar1 = *pcVar1 + cVar4;
  cVar3 = in((short)CONCAT31((int3)((uint)puVar5 >> 8),(byte)puVar5 | bVar2));
  *pcVar1 = cVar3;
  pcStack_14 = (code *)0x42c1cb;
  FUN_0042c248((int)pcStack_10);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffff4;
  EmptyClipboard();
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0042c1fb;
  pcStack_18 = (code *)0x42c1f3;
  FUN_0042c21c((int)pcStack_10);
  return;
}


