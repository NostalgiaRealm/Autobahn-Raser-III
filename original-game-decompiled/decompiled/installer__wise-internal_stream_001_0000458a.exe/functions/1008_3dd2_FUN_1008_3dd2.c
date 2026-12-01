
/* ==== FUN_1008_3dd2 @ 1008:3dd2 ==== 
 * signature: undefined __cdecl16far FUN_1008_3dd2(void)
 * body: 1008:3dd2-1008:43f7
 */

/* WARNING: Removing unreachable block (ram,0x10084241) */

void __cdecl16far FUN_1008_3dd2(void)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  uint uVar6;
  undefined2 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined2 *puVar13;
  int *piVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  bool bVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  undefined4 uVar22;
  uint uVar23;
  int local_16;
  uint local_12;
  int local_10;
  undefined4 local_a;
  
  iVar10 = DAT_1018_0126 + (-(uint)(0xfffe < DAT_1018_0124) & 0x8c);
  uVar2 = *(uint *)(DAT_1018_0124 + 1);
  if ((*(byte *)(DAT_1018_0124 + 2) & 0x40) != 0) {
    FUN_1008_d732();
  }
  if ((uVar2 & 0x3805) != 0) {
    iVar10 = -1;
    while ((iVar10 < 0x1f &&
           (iVar11 = iVar10 * 0x20 + DAT_1018_05dc,
           *(int *)(iVar11 + 0x22) != 0 || *(int *)(iVar11 + 0x20) != 0))) {
      iVar10 = iVar10 + 1;
    }
    if ((uVar2 & 1) == 0) {
      uVar23 = (uint)(byte)(((byte)(uVar2 >> 8) & 0x38 | (byte)uVar2 & 4) >> 2);
    }
    else {
      uVar23 = 0x20;
    }
    for (; (uVar23 != 0 && (-1 < iVar10)); iVar10 = iVar10 + -1) {
      FUN_1008_d9e0(iVar10,0);
      FUN_1010_854e((undefined2 *)(iVar10 * 0x20 + DAT_1018_05dc),DAT_1018_05de);
      if (*(int *)(iVar10 * 0x20 + DAT_1018_05dc + 0x18) != 0) {
        iVar11 = 0x1f;
        while ((-1 < iVar11 &&
               (piVar14 = (int *)(iVar11 * 0x20 + DAT_1018_05dc), piVar14[1] != 0 || *piVar14 != 0))
              ) {
          FUN_1010_854e((undefined2 *)(iVar11 * 0x20 + DAT_1018_05dc),DAT_1018_05de);
          DAT_1018_0122 = -1;
          iVar11 = iVar11 + -1;
        }
      }
      uVar23 = uVar23 - 1;
    }
  }
  pbVar1 = (byte *)((int)DAT_1018_05bc + 0x26);
  *pbVar1 = *pbVar1 & 3;
  iVar10 = 0;
  while( true ) {
    uVar15 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
    if ((0x1f < iVar10) ||
       (piVar14 = (int *)(iVar10 * 0x20 + DAT_1018_05dc), piVar14[1] == 0 && *piVar14 == 0)) break;
    if ((*(byte *)(iVar10 * 0x20 + DAT_1018_05dc + 0x16) & 0x42) == 0x40) {
      pbVar1 = (byte *)((int)DAT_1018_05bc + 0x26);
      *pbVar1 = *pbVar1 | 1;
    }
    iVar10 = iVar10 + 1;
  }
  if (((byte)uVar2 & 0x42) == 0x40) {
    pbVar1 = (byte *)((int)DAT_1018_05bc + 0x26);
    *pbVar1 = *pbVar1 | 1;
  }
  if ((DAT_1018_048f & 0x10) != 0) {
    pbVar1 = (byte *)((int)DAT_1018_05bc + 0x26);
    *pbVar1 = *pbVar1 | 1;
  }
  uVar15 = DAT_1018_05de;
  bVar18 = false;
  bVar5 = false;
  local_16 = 0;
  while ((local_16 < 0x20 &&
         (piVar14 = (int *)(local_16 * 0x20 + DAT_1018_05dc), piVar14[1] != 0 || *piVar14 != 0))) {
    if (*(int *)(local_16 * 0x20 + DAT_1018_05dc + 0x18) != 0) {
      bVar18 = true;
    }
    local_16 = local_16 + 1;
  }
  if ((bVar18) && ((*(byte *)(DAT_1018_0124 + 4) & 0x80) != 0)) {
    local_16 = 0x1f;
    do {
      piVar14 = (int *)(local_16 * 0x20 + DAT_1018_05dc);
      if (piVar14[1] == 0 && *piVar14 == 0) break;
      local_16 = local_16 + -1;
    } while (-1 < local_16);
    DAT_1018_0122 = (char)((int)(100 - (uint)DAT_1018_058c) / (0x21 - local_16)) + DAT_1018_058c;
    bVar5 = true;
  }
  if (local_16 < 0x20) {
    puVar13 = (undefined2 *)(local_16 * 0x20 + DAT_1018_05dc);
    puVar13[0xd] = 0;
    iVar10 = DAT_1018_05e0 * 0xc;
    uVar6 = iVar10 + 0xf;
    iVar11 = (((int)uVar6 >> 0xf) + (uint)CARRY2(uVar6,DAT_1018_0124)) * 0x100 + DAT_1018_0126;
    uVar23 = *(uint *)(uVar6 + DAT_1018_0124);
    uVar6 = ((uint *)(uVar6 + DAT_1018_0124))[1];
    if ((-1 < (int)uVar6) && ((0 < (int)uVar6 || (uVar23 != 0)))) {
      puVar13[0xb] = uVar2;
      uVar12 = uVar6;
      puVar7 = (undefined2 *)FUN_1010_850c((int)puVar13,uVar15,uVar23,uVar6);
      local_a = (undefined2 *)CONCAT22(uVar12,puVar7);
      if (uVar12 != 0 || puVar7 != (undefined2 *)0x0) {
        uVar8 = iVar10 + 7;
        iVar11 = (((int)uVar8 >> 0xf) + (uint)CARRY2(uVar8,DAT_1018_0124)) * 0x100 + DAT_1018_0126;
        uVar9 = iVar10 + 0xb;
        iVar10 = (((int)uVar9 >> 0xf) + (uint)CARRY2(uVar9,DAT_1018_0124)) * 0x100 + DAT_1018_0126;
        uVar3 = *(uint *)(uVar8 + DAT_1018_0124);
        uVar8 = ((uint *)(uVar8 + DAT_1018_0124))[1];
        uVar4 = *(uint *)(uVar9 + DAT_1018_0124);
        uVar9 = ((uint *)(uVar9 + DAT_1018_0124))[1];
        bVar18 = CARRY2(uVar3,DAT_1018_11c8);
        iVar10 = uVar8 + DAT_1018_11ca;
        uVar16 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
        iVar11 = (int)DAT_1018_05bc;
        *(int *)(iVar11 + 4) = uVar3 + DAT_1018_11c8;
        *(int *)(iVar11 + 6) = iVar10 + (uint)bVar18;
        FUN_1008_da7c();
        uVar16 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
        iVar10 = (int)DAT_1018_05bc;
        *(undefined2 *)(iVar10 + 0x72) = puVar7;
        *(uint *)(iVar10 + 0x74) = uVar12;
        DAT_1018_04ba = 0;
        DAT_1018_04b8 = 0;
        uVar17 = 0x1010;
        FUN_1010_7a7e(*(undefined2 *)((int)DAT_1018_05bc + 0x14),0,0,uVar4 - uVar3,
                      (uVar9 - uVar8) - (uint)(uVar4 < uVar3),0,0);
        uVar16 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
        iVar10 = (int)DAT_1018_05bc;
        *(undefined2 *)(iVar10 + 0x74) = 0;
        *(undefined2 *)(iVar10 + 0x72) = 0;
        if ((uVar2 & 0x400) == 0) {
          puVar13[2] = *local_a;
          puVar13[3] = puVar7[1];
          iVar10 = uVar12 + (-(uint)((undefined2 *)0xfffb < puVar7) & 0x8c);
          uVar16 = puVar7[3];
          puVar13[7] = puVar7[2];
          puVar13[8] = uVar16;
          puVar13[4] = puVar7[4];
        }
        else {
          puVar13[2] = *(undefined2 *)((uVar23 - 4) + (int)puVar7);
          puVar13[3] = *(undefined2 *)((uVar23 - 2) + (int)puVar7);
        }
        puVar13[0xc] = (uint)((*(byte *)(DAT_1018_0124 + 4) & 0x80) != 0);
        if ((uVar2 & 0x20) == 0) {
          puVar13[5] = puVar13[2];
          uVar16 = puVar13[3];
        }
        else {
          uVar19 = FUN_1000_0bd4((uint)((long)DAT_1018_0ab2 * 10000),
                                 (uint)((ulong)((long)DAT_1018_0ab2 * 10000) >> 0x10),0x280,0);
          uVar20 = FUN_1000_0bd4((uint)((long)DAT_1018_0ab4 * 10000),
                                 (uint)((ulong)((long)DAT_1018_0ab4 * 10000) >> 0x10),0x1e0,0);
          if (uVar20 < uVar19) {
            uVar19 = uVar20;
          }
          local_10 = (int)(uVar19 >> 0x10);
          local_12 = (uint)uVar19;
          uVar6 = 0;
          uVar23 = 10000;
          lVar21 = FUN_1000_0af6(puVar13[2],(int)puVar13[2] >> 0xf,local_12,local_10);
          uVar22 = FUN_1000_0bd4((uint)lVar21,(uint)((ulong)lVar21 >> 0x10),uVar23,uVar6);
          puVar13[5] = (int)uVar22;
          uVar6 = 0;
          uVar23 = 10000;
          lVar21 = FUN_1000_0af6(puVar13[3],(int)puVar13[3] >> 0xf,local_12,local_10);
          uVar17 = 0x1000;
          uVar22 = FUN_1000_0bd4((uint)lVar21,(uint)((ulong)lVar21 >> 0x10),uVar23,uVar6);
          uVar16 = (undefined2)uVar22;
        }
        puVar13[6] = uVar16;
        if ((uVar2 & 8) == 0) {
          if ((*(byte *)(DAT_1018_0124 + 4) & 0x40) == 0) {
            uVar23 = *(uint *)(DAT_1018_0124 + 3) & 0x3fff;
            puVar13[9] = uVar23;
            lVar21 = (long)(int)uVar23 * (long)DAT_1018_0ab2;
            uVar17 = 0x1000;
            uVar22 = FUN_1000_0bd4((uint)lVar21,(uint)((ulong)lVar21 >> 0x10),0x280,0);
            iVar10 = (int)uVar22;
          }
          else {
            iVar10 = DAT_1018_0ab2 - puVar13[5];
          }
        }
        else {
          iVar10 = (DAT_1018_0ab2 - puVar13[5]) / 2;
        }
        puVar13[9] = iVar10;
        if ((uVar2 & 0x10) == 0) {
          if ((*(byte *)(DAT_1018_0124 + 6) & 0x40) == 0) {
            uVar23 = *(uint *)(DAT_1018_0124 + 5) & 0x3fff;
            puVar13[10] = uVar23;
            lVar21 = (long)(int)uVar23 * (long)DAT_1018_0ab4;
            uVar17 = 0x1000;
            uVar22 = FUN_1000_0bd4((uint)lVar21,(uint)((ulong)lVar21 >> 0x10),0x1e0,0);
            iVar10 = (int)uVar22;
          }
          else {
            iVar10 = DAT_1018_0ab4 - puVar13[6];
          }
        }
        else {
          iVar10 = (DAT_1018_0ab4 - puVar13[6]) / 2;
        }
        puVar13[10] = iVar10;
        if ((*(byte *)((int)puVar13 + 0x17) & 4) != 0) {
          uVar16 = SETMETAFILEBITS(uVar17,puVar13[0xe]);
          puVar13[0xf] = uVar16;
        }
        *puVar13 = puVar7;
        puVar13[1] = uVar12;
        if (!bVar5) {
          if ((uVar2 & 0x3805) == 0) {
            puVar13[0xd] = 1;
            pbVar1 = (byte *)((int)DAT_1018_05bc + 0x26);
            *pbVar1 = *pbVar1 | 2;
          }
          FUN_1008_d9e0(local_16,1);
        }
      }
    }
  }
  return;
}


