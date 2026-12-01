
/* ==== FUN_1000_82d2 @ 1000:82d2 ==== 
 * signature: undefined __cdecl16near FUN_1000_82d2(void)
 * body: 1000:82d2-1000:851a
 */

void __cdecl16near FUN_1000_82d2(void)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  char *pcVar4;
  undefined2 unaff_SS;
  long lVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  char local_110 [256];
  int local_10;
  undefined2 local_c;
  undefined4 local_a;
  char *local_6;
  
  uVar18 = 0x1008;
  uVar17 = 0x3fc;
  uVar16 = 0x1000;
  uVar15 = 0xb480;
  uVar14 = 3;
  uVar13 = 0xf000;
  uVar12 = 0;
  uVar11 = 0;
  iVar1 = Ordinal_2();
  uVar7 = CONCAT22(DAT_1008_07fc,DAT_1008_07fa);
  if (iVar1 == 0) {
    local_6 = (char *)Ordinal_21(0x11f0,0x3ec,0xbb50,0x1000,DAT_1008_03fc,DAT_1008_03fe,uVar11,
                                 uVar12,uVar13,uVar14,uVar15,uVar16,uVar17,uVar18);
    lVar5 = Ordinal_7(0x11f0,0,0,local_6,local_6,DAT_1008_03fc,DAT_1008_03fe);
    DAT_1008_07fc = (undefined2)((ulong)lVar5 >> 0x10);
    DAT_1008_07fa = (undefined2)lVar5;
    uVar7 = 0;
    if (lVar5 != 0) {
      local_a = Ordinal_21(0x11f0,0x3ec,0xbb58,0x1000,DAT_1008_03fc,DAT_1008_03fe);
      lVar5 = Ordinal_11(0x11f0,0,0,5000,0,0x20b0,1,local_a,DAT_1008_07fa,DAT_1008_07fc,0,0,0,0);
      uVar7 = CONCAT22(DAT_1008_07fc,DAT_1008_07fa);
      if (lVar5 != 0) {
        local_6 = (char *)lVar5;
        Ordinal_16(0x11f0,0,0,0x4000,0,DAT_1008_0720,DAT_1008_0722,lVar5);
        uVar11 = DAT_1008_0722;
        iVar1 = LSTRLEN(0x11f0,DAT_1008_0720);
        pcVar6 = (char *)FUN_1000_acf2(iVar1 + 1);
        DAT_1008_0726 = (undefined2)((ulong)pcVar6 >> 0x10);
        DAT_1008_0724 = (char *)pcVar6;
        LSTRCPY();
        Ordinal_19(0x11f0,local_6,(int)((ulong)pcVar6 >> 0x10),uVar11);
        iVar1 = 0;
        local_c = DAT_1008_0726;
        pcVar4 = DAT_1008_0724;
        while (uVar7 = CONCAT22(DAT_1008_07fc,DAT_1008_07fa), *pcVar4 != '\0') {
          pcVar6 = FUN_1000_0ff2((char *)CONCAT22(local_c,pcVar4),'\r');
          local_6 = pcVar6;
          if (pcVar6 == (char *)0x0) {
            LSTRCPY(0x11f0,pcVar4,local_c,local_110);
          }
          else {
            iVar2 = -((int)pcVar4 - (int)(char *)pcVar6);
            FUN_1000_0d92((char *)CONCAT22(unaff_SS,local_110),(char *)CONCAT22(local_c,pcVar4),
                          iVar2);
            local_110[iVar2] = '\0';
          }
          uVar10 = CONCAT22(DAT_1008_03fc,unaff_SS);
          uVar9 = CONCAT22(local_110,0x3ec);
          uVar11 = DAT_1008_03fe;
          uVar7 = Ordinal_21(0x11f0);
          local_a = uVar7;
          lVar5 = Ordinal_11(0x11f0,0,0,5000,0,0x20b0,1,uVar7,DAT_1008_07fa,DAT_1008_07fc,0,0,0,0,
                             uVar9,uVar10,uVar11);
          local_6 = (char *)lVar5;
          if (lVar5 != 0) {
            Ordinal_16(0x11f0,0,0,0x4000,0,DAT_1008_0720,DAT_1008_0722,lVar5);
            uVar12 = DAT_1008_0722;
            iVar2 = LSTRLEN(0x11f0,DAT_1008_0720);
            puVar8 = FUN_1000_acf2(iVar2 + 1);
            puVar3 = (undefined2 *)(iVar1 * 4 + (int)DAT_1008_03e6);
            uVar11 = DAT_1008_03e6._2_2_;
            *puVar3 = (undefined2 *)puVar8;
            puVar3[1] = (int)((ulong)puVar8 >> 0x10);
            uVar13 = (undefined2)((ulong)DAT_1008_03e6 >> 0x10);
            puVar3 = (undefined2 *)((int)DAT_1008_03e6 + iVar1 * 4);
            uVar11 = puVar3[1];
            LSTRCPY(0x11f0,DAT_1008_0720,DAT_1008_0722,*puVar3);
            iVar1 = iVar1 + 1;
            Ordinal_19(0x11f0,local_6,uVar11,uVar12);
          }
          for (; (*pcVar4 != '\0' && (*pcVar4 != '\r')); pcVar4 = pcVar4 + 1) {
          }
          for (; (*pcVar4 == '\r' || (local_10 = iVar1, *pcVar4 == '\n')); pcVar4 = pcVar4 + 1) {
          }
        }
      }
    }
  }
  DAT_1008_07fc = (undefined2)((ulong)uVar7 >> 0x10);
  DAT_1008_07fa = (undefined2)uVar7;
  return;
}


