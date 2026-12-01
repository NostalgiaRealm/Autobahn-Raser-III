
/* ==== FUN_1000_9732 @ 1000:9732 ==== 
 * signature: undefined __cdecl16near FUN_1000_9732(void)
 * body: 1000:9732-1000:98f9
 */

void __cdecl16near FUN_1000_9732(void)

{
  undefined4 uVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  code *pcVar9;
  undefined4 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  uint local_92;
  int local_90;
  byte bStack_5;
  
  uVar2 = GETVERSION();
  if ((3 < (byte)uVar2) || (bStack_5 = (byte)((uint)uVar2 >> 8), 0x5e < bStack_5)) {
    DAT_1008_03d0 = 2;
  }
  uVar3 = GETWINFLAGS(0x11f0);
  if (((uVar3 & 0x4000) == 0) &&
     (uVar10 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4), lVar11 = CONCAT22(DAT_1008_07a8,DAT_1008_07a6)
     , uVar1 = CONCAT22(DAT_1008_07b8,DAT_1008_07b6), lVar12 = CONCAT22(DAT_1008_072e,DAT_1008_072c)
     , DAT_1008_03d0 != 2)) goto LAB_1000_98f6;
  uVar4 = GETMODULEHANDLE(0x11f0,0xbc9a);
  uVar15 = uVar4;
  pcVar9 = (code *)GETPROCADDRESS(0x11f0,0xbca2,0x1000);
  DAT_1008_07f4 = (int)((ulong)pcVar9 >> 0x10);
  DAT_1008_07f2 = (code *)pcVar9;
  uVar14 = uVar4;
  uVar10 = GETPROCADDRESS(0x11f0,0xbcb4,0x1000);
  DAT_1008_03c2 = (int)((ulong)uVar10 >> 0x10);
  DAT_1008_03c0 = (int)uVar10;
  uVar2 = uVar4;
  pcVar9 = (code *)GETPROCADDRESS(0x11f0,0xbcc4,0x1000);
  DAT_1008_07e2 = (int)((ulong)pcVar9 >> 0x10);
  DAT_1008_07e0 = (code *)pcVar9;
  uVar8 = 0x11f0;
  lVar11 = GETPROCADDRESS(0x11f0,0xbcd6,0x1000);
  DAT_1008_07a8 = (undefined2)((ulong)lVar11 >> 0x10);
  DAT_1008_07a6 = (undefined2)lVar11;
  uVar10 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4);
  uVar1 = CONCAT22(DAT_1008_07b8,DAT_1008_07b6);
  lVar12 = CONCAT22(DAT_1008_072e,DAT_1008_072c);
  if ((DAT_1008_07f4 == 0 && DAT_1008_07f2 == (code *)0x0) ||
     (((uVar10 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4),
       uVar1 = CONCAT22(DAT_1008_07b8,DAT_1008_07b6), lVar12 = CONCAT22(DAT_1008_072e,DAT_1008_072c)
       , DAT_1008_03c2 == 0 && DAT_1008_03c0 == 0 ||
       (uVar10 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4),
       uVar1 = CONCAT22(DAT_1008_07b8,DAT_1008_07b6), lVar12 = CONCAT22(DAT_1008_072e,DAT_1008_072c)
       , DAT_1008_07e2 == 0 && DAT_1008_07e0 == (code *)0x0)) ||
      (uVar10 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4), uVar1 = CONCAT22(DAT_1008_07b8,DAT_1008_07b6)
      , lVar12 = CONCAT22(DAT_1008_072e,DAT_1008_072c), lVar11 == 0)))) goto LAB_1000_98f6;
  uVar10 = (*DAT_1008_07f2)(0x11f0,0,0,0,0,0xbce2,0x1000,uVar4,uVar2,uVar14,uVar15);
  DAT_1008_06b6 = (int)((ulong)uVar10 >> 0x10);
  DAT_1008_06b4 = (int)uVar10;
  lVar12 = (*DAT_1008_07f2)(0x11f0,0,0,0,0,0xbcf0,0x1000);
  uVar10 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4);
  lVar11 = CONCAT22(DAT_1008_07a8,DAT_1008_07a6);
  uVar1 = CONCAT22(DAT_1008_07b8,DAT_1008_07b6);
  if ((DAT_1008_06b6 == 0 && DAT_1008_06b4 == 0) ||
     (uVar10 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4), lVar11 = CONCAT22(DAT_1008_07a8,DAT_1008_07a6)
     , uVar1 = CONCAT22(DAT_1008_07b8,DAT_1008_07b6), lVar12 == 0)) goto LAB_1000_98f6;
  iVar7 = 0;
  do {
    lVar11 = CONCAT22(DAT_1008_06b6,DAT_1008_06b4);
    DAT_1008_072e = (undefined2)((ulong)lVar12 >> 0x10);
    DAT_1008_072c = (undefined2)lVar12;
    if (10 < iVar7) {
      lVar11 = lVar12;
    }
    iVar6 = iVar7 * 4;
    uVar10 = (*DAT_1008_07e0)(0x11f0,*(undefined2 *)(iVar6 + 0x10),*(undefined2 *)(iVar6 + 0x12),
                              lVar11);
    iVar5 = (int)((ulong)uVar10 >> 0x10);
    *(undefined2 *)(iVar6 + 0x736) = (int)uVar10;
    *(int *)(iVar6 + 0x738) = iVar5;
    lVar12 = CONCAT22(DAT_1008_072e,DAT_1008_072c);
    uVar10 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4);
    lVar11 = CONCAT22(DAT_1008_07a8,DAT_1008_07a6);
    uVar1 = CONCAT22(DAT_1008_07b8,DAT_1008_07b6);
    if (iVar5 == 0 && *(int *)(iVar6 + 0x736) == 0) goto LAB_1000_98f6;
    iVar7 = iVar7 + 1;
  } while (iVar7 < 0x18);
  if (DAT_1008_03d0 == 2) {
LAB_1000_98b9:
    DAT_1008_03f8 = 1;
  }
  else {
    DAT_1008_03d0 = 1;
    uVar8 = 0x1000;
    FUN_1000_b4a8();
    if ((local_90 != 0) || (3 < local_92)) goto LAB_1000_98b9;
  }
  lVar13 = (*DAT_1008_07f2)(uVar8,0,0,0,0,0xbcfe,0x1000);
  DAT_1008_07b8 = (undefined2)((ulong)lVar13 >> 0x10);
  DAT_1008_07b6 = (undefined2)lVar13;
  uVar10 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4);
  lVar11 = CONCAT22(DAT_1008_07a8,DAT_1008_07a6);
  uVar1 = 0;
  lVar12 = CONCAT22(DAT_1008_072e,DAT_1008_072c);
  if (lVar13 != 0) {
    uVar10 = (*DAT_1008_07e0)(uVar8,0xbd0a,0x1000,lVar13);
    lVar11 = CONCAT22(DAT_1008_07a8,DAT_1008_07a6);
    uVar1 = CONCAT22(DAT_1008_07b8,DAT_1008_07b6);
    lVar12 = CONCAT22(DAT_1008_072e,DAT_1008_072c);
  }
LAB_1000_98f6:
  DAT_1008_072e = (undefined2)((ulong)lVar12 >> 0x10);
  DAT_1008_072c = (undefined2)lVar12;
  DAT_1008_07b8 = (undefined2)((ulong)uVar1 >> 0x10);
  DAT_1008_07b6 = (undefined2)uVar1;
  DAT_1008_07a8 = (undefined2)((ulong)lVar11 >> 0x10);
  DAT_1008_07a6 = (undefined2)lVar11;
  DAT_1008_03c6 = (undefined2)((ulong)uVar10 >> 0x10);
  DAT_1008_03c4 = (undefined2)uVar10;
  return;
}


