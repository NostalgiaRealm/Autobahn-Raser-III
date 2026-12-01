
/* ==== FUN_004027ee @ 004027ee ==== 
 * signature: undefined __fastcall FUN_004027ee(byte param_1, int param_2)
 * body: 004027ee-004027ef
 */

void __fastcall FUN_004027ee(byte param_1,int param_2)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  int in_EAX;
  int iVar6;
  byte bVar7;
  byte bVar9;
  byte *pbVar8;
  byte unaff_BL;
  byte unaff_BH;
  undefined4 *puVar10;
  undefined4 *unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  byte in_CF;
  byte in_AF;
  bool in_OF;
  undefined4 uStack_8;
  
  bVar9 = (byte)((uint)param_2 >> 8);
  if (!in_OF) {
    *(char *)(unaff_ESI + 0x27) = *(char *)(unaff_ESI + 0x27) + bVar9;
    *(char *)(unaff_EDI + 0x40) = *(char *)(unaff_EDI + 0x40) + unaff_BH;
    pbVar8 = (byte *)(param_2 + -0x77ffbfd9);
    bVar5 = *pbVar8;
    bVar4 = (byte)(in_EAX + 2);
    *pbVar8 = *pbVar8 + bVar4;
    bVar2 = 9 < (bVar4 & 0xf) | in_AF;
    iVar6 = CONCAT31((int3)((uint)(in_EAX + 2) >> 8),
                     bVar4 + bVar2 * '\x06' + (0x99 < bVar4 || CARRY1(bVar5,bVar4)) * '`') + 1;
    pbVar8 = (byte *)(unaff_ESI + -0x6bffbfd9);
    bVar5 = *pbVar8;
    *pbVar8 = *pbVar8 + param_1;
    bVar4 = (byte)iVar6;
    bVar2 = 9 < (bVar4 & 0xf) | bVar2;
    iVar6 = CONCAT31((int3)((uint)iVar6 >> 8),
                     bVar4 + bVar2 * '\x06' + (0x99 < bVar4 || CARRY1(bVar5,param_1)) * '`') + 1;
    pbVar8 = (byte *)(param_2 + -0x5fffbfd9);
    bVar5 = *pbVar8;
    *pbVar8 = *pbVar8 + unaff_BL;
    bVar4 = (byte)iVar6;
    in_AF = 9 < (bVar4 & 0xf) | bVar2;
    in_EAX = CONCAT31((int3)((uint)iVar6 >> 8),
                      bVar4 + in_AF * '\x06' + (0x99 < bVar4 || CARRY1(bVar5,unaff_BL)) * '`') + 1;
    pbVar8 = (byte *)(unaff_ESI + -0x53ffbfd9);
    bVar5 = (byte)((uint)in_EAX >> 8);
    in_CF = CARRY1(*pbVar8,bVar5);
    *pbVar8 = *pbVar8 + bVar5;
  }
  bVar5 = (byte)in_EAX;
  bVar2 = 9 < (bVar5 & 0xf) | in_AF;
  iVar6 = CONCAT31((int3)((uint)in_EAX >> 8),bVar5 + bVar2 * '\x06' + (0x99 < bVar5 | in_CF) * '`')
          + 1;
  pbVar8 = (byte *)(param_2 + -0x47ffbfd9);
  bVar5 = *pbVar8;
  *pbVar8 = *pbVar8 + bVar9;
  bVar4 = (byte)iVar6;
  bVar2 = 9 < (bVar4 & 0xf) | bVar2;
  iVar6 = CONCAT31((int3)((uint)iVar6 >> 8),
                   bVar4 + bVar2 * '\x06' + (0x99 < bVar4 || CARRY1(bVar5,bVar9)) * '`') + 1;
  pbVar8 = (byte *)(unaff_ESI + -0x3bffbfd9);
  bVar5 = *pbVar8;
  *pbVar8 = *pbVar8 + unaff_BH;
  bVar4 = (byte)iVar6;
  bVar2 = 9 < (bVar4 & 0xf) | bVar2;
  iVar6 = CONCAT31((int3)((uint)iVar6 >> 8),
                   bVar4 + bVar2 * '\x06' + (0x99 < bVar4 || CARRY1(bVar5,unaff_BH)) * '`') + 1;
  bVar7 = (byte)param_2 + param_1;
  bVar5 = (byte)iVar6;
  bVar2 = 9 < (bVar5 & 0xf) | bVar2;
  iVar6 = CONCAT31((int3)((uint)iVar6 >> 8),
                   bVar5 + bVar2 * '\x06' + (0x99 < bVar5 || CARRY1((byte)param_2,param_1)) * '`') +
          1;
  bVar4 = (byte)iVar6;
  bVar5 = bVar4 + bVar7;
  bVar2 = 9 < (bVar5 & 0xf) | bVar2;
  iVar6 = CONCAT31((int3)((uint)iVar6 >> 8),
                   bVar5 + bVar2 * '\x06' + (0x99 < bVar5 || CARRY1(bVar4,bVar7)) * '`') + 1;
  bVar5 = (byte)iVar6;
  bVar2 = 9 < (bVar5 & 0xf) | bVar2;
  iVar6 = CONCAT31((int3)((uint)iVar6 >> 8),
                   bVar5 + bVar2 * '\x06' + (0x99 < bVar5 || CARRY1(bVar9,bVar7)) * '`') + 1;
  bVar4 = (byte)((uint)iVar6 >> 8);
  bVar5 = (byte)iVar6;
  bVar2 = 9 < (bVar5 & 0xf) | bVar2;
  iVar6 = CONCAT31((int3)(CONCAT22((short)((uint)iVar6 >> 0x10),CONCAT11(bVar4 + unaff_BL,bVar5)) >>
                         8),bVar5 + bVar2 * '\x06' + (0x99 < bVar5 || CARRY1(bVar4,unaff_BL)) * '`')
          + 1;
  bVar4 = (byte)((uint)iVar6 >> 8);
  pbVar8 = (byte *)CONCAT31((int3)(CONCAT22((short)((uint)param_2 >> 0x10),
                                            CONCAT11(bVar9 + bVar7,bVar7)) >> 8),bVar7 + bVar4);
  bVar5 = (byte)iVar6;
  pbVar8[0x7aae100d] = pbVar8[0x7aae100d] + param_1;
  pcVar1 = (char *)(CONCAT31((int3)((uint)iVar6 >> 8),
                             bVar5 + (9 < (bVar5 & 0xf) | bVar2) * '\x06' +
                             (0x99 < bVar5 || CARRY1(bVar7,bVar4)) * '`') + 0x75c88402);
  *pcVar1 = *pcVar1 + bVar9 + bVar7;
  *pbVar8 = *pbVar8 | param_1;
  puVar10 = (undefined4 *)&stack0xfffffffc;
  cVar3 = '\x0f';
  do {
    unaff_EBP = unaff_EBP + -1;
    puVar10 = puVar10 + -1;
    *puVar10 = *unaff_EBP;
    cVar3 = cVar3 + -1;
  } while ('\0' < cVar3);
  FUN_005a7b20(0x402d40);
  return;
}


