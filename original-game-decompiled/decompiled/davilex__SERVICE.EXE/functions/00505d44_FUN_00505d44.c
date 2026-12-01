
/* ==== FUN_00505d44 @ 00505d44 ==== 
 * signature: undefined FUN_00505d44(void)
 * body: 00505d44-00505d92;00505d9f-00505e6b
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00505d44(uint param_1,int param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  char cVar7;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  undefined3 uVar8;
  char cVar9;
  char cVar10;
  int extraout_ECX;
  byte *pbVar11;
  byte *extraout_EDX;
  byte *pbVar12;
  byte bVar13;
  char cVar15;
  byte bVar16;
  int unaff_EBX;
  byte *pbVar14;
  undefined4 *puVar17;
  undefined4 *unaff_EBP;
  int iVar19;
  int *piVar20;
  undefined4 *unaff_ESI;
  undefined1 *unaff_EDI;
  undefined2 in_ES;
  undefined4 uStack_7e;
  undefined4 uStack_7a;
  undefined4 uStack_8;
  undefined4 *puVar18;
  
  cVar2 = *(char *)(unaff_EBX + (param_1 & 0xff));
  pcVar5 = (char *)CONCAT31((int3)(param_1 >> 8),cVar2);
  *pcVar5 = *pcVar5 + cVar2;
  pcVar6 = (char *)((int)unaff_EBP + unaff_EBX * 2 + 0x50);
  cVar9 = (char)param_3;
  *pcVar6 = *pcVar6 + cVar9;
  pcVar6 = (char *)(param_3 + 0x40 + (int)unaff_ESI * 2);
  cVar10 = (char)((uint)param_3 >> 8);
  *pcVar6 = *pcVar6 + cVar10;
  pcVar6 = (char *)(param_3 + (int)unaff_ESI * 2);
  cVar15 = (char)((uint)unaff_EBX >> 8);
  *pcVar6 = *pcVar6 + cVar15;
  pcVar5[1] = pcVar5[1] + cVar9;
  out(*unaff_ESI,(short)param_2);
  pcVar4 = pcVar5 + 2;
  pcVar6 = pcVar5 + 0x78004070;
  cVar2 = *pcVar6;
  cVar7 = (char)((uint)pcVar4 >> 8);
  *pcVar6 = *pcVar6 + cVar7;
  if (*pcVar6 == '\0' || SCARRY1(cVar2,cVar7) != *pcVar6 < '\0') {
    pcVar5[0x81] = pcVar5[0x81] + cVar9;
    pcVar5 = pcVar5 + 3;
    pcVar6 = (char *)CONCAT22((short)((uint)pcVar5 >> 0x10),
                              CONCAT11((char)((uint)pcVar5 >> 8) + cVar15,(char)pcVar5));
    pbVar11 = (byte *)(param_2 + 1);
    pcVar4 = pcVar6 + -0x7fffbf81;
    cVar2 = *pcVar4;
    cVar7 = (char)((uint)pbVar11 >> 8);
    *pcVar4 = *pcVar4 + cVar7;
    if (*pcVar4 == '\0' || SCARRY1(cVar2,cVar7) != *pcVar4 < '\0') {
      iVar19 = CONCAT31((int3)((uint)pcVar6 >> 8),(char)pcVar5 + (char)unaff_EBX);
      out((short)pbVar11,iVar19);
      pcVar6 = (char *)(iVar19 + 1);
      *(char *)(iVar19 + -0x7fffbf10) = *(char *)(iVar19 + -0x7fffbf10) + cVar10;
      *(char *)(iVar19 + 0x37) = *(char *)(iVar19 + 0x37) + (char)param_2 + '\x02';
      pbVar11 = (byte *)(param_2 + 3);
      *(char *)(iVar19 + -0x77ffbf7d) = *(char *)(iVar19 + -0x77ffbf7d) + cVar15;
      *pcVar6 = *pcVar6 + -0x7c;
      uVar3 = in((short)pbVar11);
      pcVar6 = (char *)(CONCAT31((int3)((uint)pcVar6 >> 8),uVar3) + 1);
      *pcVar6 = *pcVar6 + cVar15;
      goto LAB_00505dd3;
    }
  }
  else {
    iVar19 = CONCAT31((int3)((uint)pcVar4 >> 8),(char)pcVar4 + (char)((uint)param_2 >> 8)) + 1;
    uStack_8 = 0x505dac;
    pcVar6 = (char *)func_0x9a140041(CONCAT31((int3)((uint)iVar19 >> 8),(char)iVar19 * '\x02'));
    *extraout_EDX = *extraout_EDX ^ (byte)pcVar6;
    *unaff_EDI = (char)((uint)extraout_ECX >> 8);
    pbVar11 = extraout_EDX + 1;
    param_3 = extraout_ECX;
  }
  cVar2 = (char)((uint)pcVar6 >> 8);
  *(char *)((int)unaff_EBP + 0x43) = *(char *)((int)unaff_EBP + 0x43) + cVar2;
  DAT_3e3c0043 = DAT_3e3c0043 + (char)((uint)pbVar11 >> 8);
  *(char *)((int)(unaff_ESI + 1) + (int)unaff_EDI) =
       *(char *)((int)(unaff_ESI + 1) + (int)unaff_EDI) + (char)param_3;
  pbVar11 = pbVar11 + 2;
  *pcVar6 = *pcVar6 + cVar2;
  iVar19 = (int)pcVar6 - *(int *)((int)pcVar6 * 2 + -0x3c);
  pcVar6 = (char *)CONCAT31((int3)((uint)iVar19 >> 8),(char)iVar19 - *(char *)(iVar19 * 2 + 0x40));
  unaff_EBX = -0x4513ffbc;
LAB_00505dd3:
  pcVar6[-0x37] = pcVar6[-0x37] + (char)((uint)unaff_EBX >> 8);
  cVar9 = (char)param_3;
  pcVar6[-0x37] = pcVar6[-0x37] + cVar9;
  pbVar14 = (byte *)(unaff_EBX + 2);
  pcVar4 = (char *)(param_3 + (int)pcVar6 * 8);
  cVar10 = (char)((uint)param_3 >> 8);
  *pcVar4 = *pcVar4 + cVar10;
  pbVar12 = pbVar11 + 1;
  bVar16 = (byte)((uint)pbVar14 >> 8);
  cVar7 = (char)((uint)pcVar6 >> 8) + bVar16;
  iVar19 = CONCAT22((short)((uint)pcVar6 >> 0x10),CONCAT11(cVar7,(char)pcVar6));
  *pbVar12 = *pbVar12;
  *(code **)pbVar12 = unit_019_finalization;
  puVar17 = (undefined4 *)&stack0xfffffffc;
  puVar18 = (undefined4 *)&stack0xfffffffc;
  cVar2 = '\v';
  do {
    unaff_EBP = unaff_EBP + -1;
    puVar17 = puVar17 + -1;
    *puVar17 = *unaff_EBP;
    cVar2 = cVar2 + -1;
  } while ('\0' < cVar2);
  puVar17 = &uStack_7a;
  cVar2 = '\a';
  do {
    puVar18 = puVar18 + -1;
    puVar17 = puVar17 + -1;
    *puVar17 = *puVar18;
    cVar2 = cVar2 + -1;
  } while ('\0' < cVar2);
  pcVar4 = (char *)(iVar19 + 0x52);
  bVar13 = (byte)pbVar14;
  *pcVar4 = *pcVar4 + bVar13;
  uVar8 = (undefined3)((uint)iVar19 >> 8);
  cVar2 = (char)pcVar6 + (char)((uint)(pbVar11 + 3) >> 8);
  iVar19 = CONCAT31(uVar8,cVar2 * '\x02');
  *(char *)(iVar19 + 0x4f) = *(char *)(iVar19 + 0x4f) + (char)((uint)(pbVar11 + 5) >> 8);
  unaff_EDI[param_3 * 2] = unaff_EDI[param_3 * 2] + (char)((uint)(pbVar11 + 6) >> 8);
  *(char *)(iVar19 + 0x6800423e) = *(char *)(iVar19 + 0x6800423e) + bVar13;
  *(char *)(iVar19 + -0x13) = *(char *)(iVar19 + -0x13) + bVar16;
  pcVar6 = (char *)((int)&uStack_7a * 8 + 0x66f00044);
  *pcVar6 = *pcVar6 + cVar7;
  cVar2 = cVar2 * '\x04';
  pcVar6 = (char *)CONCAT31(uVar8,cVar2);
  *pcVar6 = *pcVar6 + cVar10;
  iVar19 = CONCAT22((short)((uint)((int)&uStack_7a + 1U) >> 0x10),
                    (short)(undefined1 *)((int)&uStack_7a + 1U) + 1) + 1;
  pbVar12 = (byte *)CONCAT31(uVar8,cVar2 + bVar16);
  piVar20 = (int *)CONCAT22((short)((uint)iVar19 >> 0x10),(short)iVar19 + 1);
  bVar1 = *pbVar12;
  *pbVar12 = *pbVar12 + bVar16;
  pbVar12 = pbVar12 + (-(uint)CARRY1(bVar1,bVar16) - *piVar20);
  *pbVar14 = *pbVar14 | bVar13;
  cVar2 = (char)((uint)pbVar12 >> 8) * '\x02';
  iVar19 = CONCAT22((short)((uint)pbVar12 >> 0x10),CONCAT11(cVar2,(char)pbVar12));
  *(undefined2 *)((int)piVar20 + 1) = in_ES;
  *(char *)((int)piVar20 + iVar19 * 2 + 0x4566a001) = cVar9;
  *(char *)(iVar19 + 0x66) = *(char *)(iVar19 + 0x66) + (char)((uint)(pbVar11 + 8) >> 8);
  uVar8 = (undefined3)((uint)iVar19 >> 8);
  pcVar6 = (char *)(CONCAT31(uVar8,(char)pbVar12 + bVar13) + -0x17ffbac4);
  *pcVar6 = *pcVar6 + cVar2;
  pcVar6 = (char *)CONCAT31(uVar8,0x45);
  pcVar6[-0x33ffba50] = pcVar6[-0x33ffba50] + bVar16;
  pcVar6[-0x37] = pcVar6[-0x37] + cVar9;
  *pcVar6 = *pcVar6 + 'E';
  pcVar6[0x100045ca] = pcVar6[0x100045ca] + 'E';
  return;
}


