
/* ==== FUN_004f95e0 @ 004f95e0 ==== 
 * signature: undefined FUN_004f95e0(void)
 * body: 004f95e0-004f969d
 */

undefined4 FUN_004f95e0(undefined4 param_1,int param_2,int *param_3)

{
  undefined1 *puVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  char cVar9;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  undefined3 uVar11;
  char cVar12;
  int iVar13;
  int unaff_EBX;
  int iVar14;
  byte *pbVar15;
  int unaff_EBP;
  char *unaff_ESI;
  int unaff_EDI;
  undefined2 in_FS;
  char cVar10;
  
  iVar5 = CONCAT31((int3)((uint)param_1 >> 8),(char)param_1 + (char)param_2) - *param_3;
  cVar10 = *unaff_ESI;
  pcVar6 = (char *)CONCAT31((int3)((uint)iVar5 >> 8),cVar10);
  param_2 = param_2 + 1;
  pcVar6[-0x1bffbce5] = pcVar6[-0x1bffbce5] + cVar10;
  *(char *)(unaff_EBX + -0x673bffba) = *(char *)(unaff_EBX + -0x673bffba) + (char)param_3 + -1;
  pcVar2 = (char *)(unaff_EBP + -0x6a5bffbf + param_2 * 4);
  *pcVar2 = *pcVar2 + (char)((uint)param_3 >> 8);
  iVar13 = (int)param_3 + 1;
  cVar9 = (char)((uint)iVar5 >> 8);
  pcVar6[-0x5c] = pcVar6[-0x5c] + cVar9;
  unaff_ESI[(unaff_EBX + 3) * 4 + -0x732fffb0] =
       unaff_ESI[(unaff_EBX + 3) * 4 + -0x732fffb0] + (char)((uint)iVar13 >> 8);
  cVar12 = (char)iVar13;
  *pcVar6 = *pcVar6 + cVar12;
  pcVar2 = (char *)(iVar13 + (int)pcVar6 * 4);
  *pcVar2 = *pcVar2 + cVar9;
  pcVar2 = (char *)(unaff_EDI + 0x42 + param_2 * 4);
  *pcVar2 = *pcVar2 + (char)(unaff_EBX + 6);
  pcVar2 = (char *)(unaff_EDI + 0x42 + param_2 * 4);
  *pcVar2 = *pcVar2 + (char)((uint)(unaff_EBX + 6) >> 8);
  cVar10 = (char)((uint)param_2 >> 8) + cVar10;
  pcVar7 = (char *)CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(cVar10,(char)param_2));
  pcVar2 = (char *)(iVar13 + unaff_EBX + 7);
  *pcVar2 = *pcVar2 + (char)((uint)(unaff_EBX + 7) >> 8);
  pcVar7[0x44] = pcVar7[0x44] + (char)((uint)(unaff_EBX + 8) >> 8);
  (&stack0x1ab80043)[(int)pcVar7 * 2] = (&stack0x1ab80043)[(int)pcVar7 * 2] + cVar10;
  *pcVar7 = *pcVar7 + cVar12;
  uVar8 = (uint)pcVar7 & 0x24780043;
  *(char *)(unaff_EDI + 0x42) = *(char *)(unaff_EDI + 0x42) + (char)((uint)(unaff_EBX + 0xb) >> 8);
  bVar4 = (byte)uVar8;
  *(char *)(uVar8 + 0x26) = *(char *)(uVar8 + 0x26) + bVar4;
  iVar5 = CONCAT22((short)(uVar8 >> 0x10),(ushort)bVar4);
  puVar1 = (undefined1 *)(iVar5 * 2 + -0x7ad7ffbd);
  *puVar1 = *puVar1;
  puVar1 = (undefined1 *)(unaff_EBP + -0x7ed7ffbd + iVar5 * 4);
  *puVar1 = *puVar1;
  *(char *)(iVar5 + 0x5c004385) = *(char *)(iVar5 + 0x5c004385) + cVar12;
  pcVar2 = (char *)(iVar5 + (int)(pcVar6 + -1) * 2);
  *pcVar2 = *pcVar2 + bVar4;
  iVar14 = unaff_EBX + 0x10;
  pcVar2 = (char *)(unaff_EBX + -0x3357ffad + iVar14 * 2);
  *pcVar2 = *pcVar2 + bVar4;
  pcVar6[iVar14 * 2] = pcVar6[iVar14 * 2] + (char)((uint)iVar14 >> 8);
  pcVar2 = (char *)(iVar13 * 8 + 0x5ad80042);
  *pcVar2 = *pcVar2 + bVar4;
  pbVar15 = (byte *)(unaff_EBX + 0x12);
  *(char *)(iVar5 + -0x37ffbca6) = *(char *)(iVar5 + -0x37ffbca6) + bVar4;
  LOCK();
  bVar3 = *pbVar15;
  *pbVar15 = bVar4;
  uVar11 = (undefined3)((uint)iVar5 >> 8);
  UNLOCK();
  *(undefined2 *)(pbVar15 + CONCAT31(uVar11,bVar3) * 2) = in_FS;
  (&stack0x00000000)[iVar13 * 8] = (&stack0x00000000)[iVar13 * 8];
  (&stack0x00000042)[iVar13 * 8] = (&stack0x00000042)[iVar13 * 8] + bVar3;
  return CONCAT31(uVar11,bVar3 + (char)(pcVar6 + -1) + '\x02');
}


