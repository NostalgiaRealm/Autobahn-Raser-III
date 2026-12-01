
/* ==== FUN_0042d143 @ 0042d143 ==== 
 * signature: undefined FUN_0042d143(void)
 * body: 0042d143-0042d193
 */

void FUN_0042d143(int param_1,char *param_2,undefined4 param_3,char param_4)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  uint *puVar4;
  undefined4 *extraout_ECX;
  int extraout_EDX;
  int unaff_EBX;
  int iVar5;
  int unaff_EBP;
  char *unaff_ESI;
  char *unaff_EDI;
  char *pcVar6;
  undefined4 *in_FS_OFFSET;
  byte bVar7;
  undefined4 uStack_10;
  code *pcStack_c;
  
  bVar7 = 0;
  do {
    iVar5 = unaff_EBX;
    puVar4 = (uint *)CONCAT22((short)((uint)param_1 >> 0x10),
                              CONCAT11((char)((uint)param_1 >> 8) + (char)((uint)param_2 >> 8),
                                       (char)param_1));
    puVar4 = (uint *)func_0x50431180((uint)puVar4 ^ *puVar4);
    *puVar4 = *puVar4 ^ (uint)puVar4;
    *(uint *)((int)in_FS_OFFSET + (int)puVar4) =
         *(uint *)((int)in_FS_OFFSET + (int)puVar4) ^ (uint)puVar4;
    pcVar6 = unaff_EDI + (uint)bVar7 * -2 + 1;
    *unaff_EDI = *unaff_ESI;
    sVar3 = (short)puVar4 - (short)*extraout_ECX;
    bVar2 = (byte)sVar3;
    param_1 = CONCAT31((int3)(CONCAT22(sVar3 >> 0xf,CONCAT11(bVar2 / 0x42,bVar2)) >> 8),bVar2 % 0x42
                      );
    (&stack0xd6080045)[unaff_EBP] = (&stack0xd6080045)[unaff_EBP] + (char)((uint)iVar5 >> 8);
    param_2 = (char *)(extraout_EDX + 1);
    *param_2 = *param_2 + (char)extraout_ECX;
    unaff_EDI = pcVar6 + (uint)bVar7 * -2 + 1;
    cVar1 = in((short)param_2);
    *pcVar6 = cVar1;
    unaff_ESI = (char *)(*(int *)(param_1 + 0x62) * 0x6472616f);
    unaff_EBX = 0;
  } while (iVar5 == -1);
  *unaff_EDI = *unaff_EDI + bVar2 % 0x42;
  puVar4 = (uint *)CONCAT31((int3)((uint)(extraout_EDX + 2) >> 8),
                            (byte)(extraout_EDX + 2) | *(byte *)(iVar5 + 0x6d + param_1 * 2));
  *puVar4 = *puVar4 << 1 | (uint)((int)*puVar4 < 0);
  *(byte *)puVar4 = (byte)*puVar4 >> 1 | (byte)*puVar4 << 7;
  param_4 = param_4 + (char)&param_4;
  *unaff_EDI = *unaff_EDI + (char)&param_4;
  cVar1 = in((short)puVar4);
  *unaff_EDI = cVar1;
  FUN_0042d220((int)&param_4);
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  EmptyClipboard();
  *in_FS_OFFSET = uStack_10;
  pcStack_c = (code *)0x42d1cb;
  FUN_0042d1f4((int)&param_4);
  return;
}


