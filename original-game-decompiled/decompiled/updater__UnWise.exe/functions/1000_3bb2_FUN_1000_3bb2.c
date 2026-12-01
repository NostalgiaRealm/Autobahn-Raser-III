
/* ==== FUN_1000_3bb2 @ 1000:3bb2 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_3bb2(undefined2 param_1, undefined2 param_2, byte * param_3)
 * body: 1000:3bb2-1000:63e4
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16near FUN_1000_3bb2(undefined2 param_1,undefined2 param_2,byte *param_3)

{
  int *piVar1;
  char *pcVar2;
  int **ppiVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int **ppiVar7;
  byte *pbVar8;
  undefined2 extraout_DX;
  uint extraout_DX_00;
  uint extraout_DX_01;
  uint extraout_DX_02;
  uint extraout_DX_03;
  undefined2 extraout_DX_04;
  undefined2 extraout_DX_05;
  undefined2 extraout_DX_06;
  undefined2 extraout_DX_07;
  undefined2 extraout_DX_08;
  undefined2 extraout_DX_09;
  undefined2 extraout_DX_10;
  undefined2 extraout_DX_11;
  undefined2 extraout_DX_12;
  undefined2 extraout_DX_13;
  undefined2 extraout_DX_14;
  undefined2 extraout_DX_15;
  undefined2 extraout_DX_16;
  undefined2 extraout_DX_17;
  undefined2 extraout_DX_18;
  undefined2 extraout_DX_19;
  undefined2 extraout_DX_20;
  undefined2 extraout_DX_21;
  uint extraout_DX_22;
  uint extraout_DX_23;
  undefined2 extraout_DX_24;
  undefined2 extraout_DX_25;
  undefined2 extraout_DX_26;
  undefined2 extraout_DX_27;
  undefined2 extraout_DX_28;
  undefined2 extraout_DX_29;
  undefined2 extraout_DX_30;
  undefined2 extraout_DX_31;
  undefined2 extraout_DX_32;
  undefined2 extraout_DX_33;
  undefined2 extraout_DX_34;
  undefined2 extraout_DX_35;
  undefined2 extraout_DX_36;
  undefined2 extraout_DX_37;
  undefined2 extraout_DX_38;
  uint extraout_DX_39;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined2 *puVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 unaff_CS;
  undefined2 uVar15;
  int unaff_SS;
  undefined2 *puVar16;
  undefined4 uVar17;
  byte *pbVar18;
  byte *pbVar19;
  undefined4 uVar20;
  byte **ppbVar21;
  int *piVar22;
  undefined1 uVar23;
  byte *local_1846;
  undefined2 uVar24;
  int *local_1646 [64];
  uint local_1546;
  uint local_1544;
  int local_153a;
  byte local_1538 [256];
  byte local_1438 [260];
  int local_1334;
  int local_1332;
  int local_1330;
  undefined4 local_132e;
  int local_132a;
  byte *local_1328;
  int local_1326;
  int local_1324;
  int local_1322;
  undefined2 local_1320;
  uint local_131e;
  int local_131c;
  int **local_131a;
  int *local_1316 [65];
  int *local_1212 [65];
  undefined1 local_110e [260];
  undefined1 local_100a [260];
  undefined1 local_f06 [260];
  char local_e02 [512];
  char local_c02 [511];
  undefined1 auStack_a03 [512];
  char acStack_803 [5];
  char local_7fe;
  char local_7fd;
  undefined1 local_7fc;
  byte local_7fb [2];
  undefined1 local_7f9 [2];
  byte local_7f7;
  byte local_7f6;
  char local_7f5;
  undefined1 local_7f4 [2];
  int *local_7f2 [508];
  
  LSTRCPY(unaff_CS,0xb828,0x1000,local_1212);
  LSTRCPY(0x11f0,0xb828,0x1000,local_1316);
  pbVar19 = param_3;
  LSTRCPY(0x11f0,param_1,param_2,(byte *)param_3);
  uVar13 = (undefined2)((ulong)pbVar19 >> 0x10);
  _local_131a = (int **)FUN_1000_acb2((char *)(byte *)param_3,param_3._2_2_);
  if ((byte *)param_3 < (byte *)_local_131a) {
    ((byte *)_local_131a)[-1] = 0;
  }
  FUN_1000_9cba((char *)(byte *)param_3,param_3._2_2_,0);
  iVar9 = param_3._2_2_;
  LSTRCAT(0x11f0,0xb7bc,0x1000,(byte *)param_3);
  local_1334 = 0;
  local_1330 = GETDRIVETYPE(0x11f0,0,iVar9,uVar13);
  local_1332 = GETDRIVETYPE(0x11f0,1);
  puVar16 = FUN_1000_acf2(0x10a);
  iVar9 = DAT_1008_07fe * 4;
  uVar13 = (undefined2)((ulong)DAT_1008_070e >> 0x10);
  iVar11 = (int)DAT_1008_070e;
  *(undefined2 *)(iVar9 + iVar11) = (undefined2 *)puVar16;
  *(undefined2 *)(iVar9 + iVar11 + 2) = (int)((ulong)puVar16 >> 0x10);
  uVar20 = *(undefined4 *)(DAT_1008_07fe * 4 + (int)DAT_1008_070e);
  *(undefined2 *)((int)uVar20 + 0x104) = 0;
  uVar20 = *(undefined4 *)(DAT_1008_07fe * 4 + (int)DAT_1008_070e);
  *(undefined2 *)((int)uVar20 + 0x106) = 0;
  uVar20 = *(undefined4 *)(DAT_1008_07fe * 4 + (int)DAT_1008_070e);
  *(undefined2 *)((int)uVar20 + 0x108) = 0x7fff;
  uVar13 = (undefined2)((ulong)DAT_1008_070e >> 0x10);
  ppiVar7 = (int **)*(undefined2 *)(DAT_1008_07fe * 4 + (int)DAT_1008_070e);
  local_132e = (int **)CONCAT22(*(undefined2 *)(DAT_1008_07fe * 4 + (int)DAT_1008_070e + 2),ppiVar7)
  ;
  LSTRCPY(0x11f0,param_1,param_2,ppiVar7);
  FUN_1000_9cba((char *)local_132e,local_132e._2_2_,1);
  iVar4 = LSTRLEN(0x11f0,(char *)local_132e);
  _local_131a = (int **)CONCAT22(local_132e._2_2_,(char *)local_132e + iVar4 + -1);
  while( true ) {
    pcVar2 = (char *)_local_131a;
    iVar4 = (int)((ulong)_local_131a >> 0x10);
    if ((local_131a <= (char *)local_132e) || (*pcVar2 == '\\')) break;
    *pcVar2 = '\0';
    _local_131a = (int **)CONCAT22(iVar4,(char *)((int)local_131a + -1));
  }
  if (*pcVar2 == '\\') {
    *(char *)((int)local_131a + 1) = '\0';
  }
  _local_131a = local_132e;
  iVar9 = LSTRLEN(0x11f0,(char *)local_132e);
  if (iVar9 < 4) {
    *(char *)local_132e = '\0';
  }
  local_1326 = 1;
  for (local_1324 = 0; local_1324 < 2; local_1324 = local_1324 + 1) {
    if (local_1324 == 0) {
      GETSYSTEMDIRECTORY(0x11f0,0x100,(int)acStack_803 + 1);
    }
    else {
      GETWINDOWSDIRECTORY(0x11f0,0x100,(int)acStack_803 + 1);
    }
    iVar9 = LSTRLEN(0x11f0,(int)acStack_803 + 1);
    if (acStack_803[iVar9] != '\\') {
      LSTRCAT(0x11f0,0xb7bc,0x1000,(int)acStack_803 + 1);
    }
    iVar9 = LSTRLEN(0x11f0,local_131a);
    uVar5 = FUN_1000_106a((byte *)_local_131a,(byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),iVar9)
    ;
    if (uVar5 == 0) {
      local_1326 = 0;
    }
  }
  GETWINDOWSDIRECTORY(0x11f0,0x104,local_f06);
  GETSYSTEMDIRECTORY(0x11f0,0x104,local_100a);
  LSTRCPY(0x11f0,local_100a,unaff_SS,local_110e);
  LSTRCAT(0xf0,0xb82a,0x1000,local_110e);
  if (DAT_1008_03d0 == 1) {
    FUN_1000_b4a8();
    LSTRCPY(0x1000,(char)DAT_1008_06c2,DAT_1008_06c4,local_1438);
    LSTRCAT(0x11f0,0xb7bc,0,local_1438);
    iVar9 = LSTRLEN(0x11f0,(char)_local_131a);
    uVar5 = FUN_1000_106a((byte *)_local_131a,(byte *)CONCAT22(unaff_SS,local_1438),iVar9);
    if (uVar5 == 0) {
      local_1326 = 0;
    }
  }
  else {
    LSTRCPY(0x11f0,(char)local_100a,unaff_SS,DAT_1008_06c2);
  }
  if ((local_1326 != 0) && (*(char *)_local_131a != '\0')) {
    DAT_1008_07fe = DAT_1008_07fe + 1;
  }
  local_132a = _LOPEN(0x11f0,0,param_1);
  if (local_132a == -1) {
    FUN_1000_a122(DAT_1008_07ce,3,(char *)((int)acStack_803 + 1),unaff_SS,0x100);
    FUN_1000_a122(DAT_1008_07ce,2,auStack_a03 + 1,unaff_SS,0x100);
    MESSAGEBOX(0x11f0,0,auStack_a03 + 1,unaff_SS,(int)acStack_803 + 1,(char)unaff_SS);
  }
  else {
    local_131c = 1;
    FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,local_132a,0);
    if (local_7fe == ' ') {
      DAT_1008_06a4 = 1;
    }
    DAT_1008_03f2 = DAT_1008_03f2 + 1;
    local_7fe = '\0';
    uVar17 = LSTRCMP(0x11f0,0xb832,0x1000,(char)((int)acStack_803 + 1));
    uVar20 = CONCAT22((int)((ulong)uVar17 >> 0x10),local_1324);
    if ((int)uVar17 == 0) {
      do {
        FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,local_132a,0);
        local_7fc = 0;
        uVar17 = LSTRCMP(0x11f0,0xb838,0x1000,(int)acStack_803 + 1);
        uVar20 = CONCAT22((int)((ulong)uVar17 >> 0x10),local_1324);
        if ((int)uVar17 == 0) break;
      } while (acStack_803[1] != 0);
      if (acStack_803[1] != 0) {
        local_131c = 0;
        LSTRCPY(0x11f0,local_7fb,unaff_SS,DAT_1008_0714);
        local_1324 = LSTRLEN(0x11f0,DAT_1008_0714);
        if (0xd < local_1324) {
          iVar9 = LSTRCMPI(0x11f0,0xb840,0x1000,local_1324 + DAT_1008_0714 + -0xd);
          if (iVar9 == 0) {
            *(undefined1 *)((int)_DAT_1008_0714 + local_1324 + -0xd) = 0;
          }
        }
        uVar20 = LSTRLEN(0xf0,DAT_1008_0714);
        local_1324 = (int)uVar20;
        if (8 < local_1324) {
          uVar17 = LSTRCMPI(0x11f0,0xb84e,0x1000,(char)(local_1324 + DAT_1008_0714 + -8));
          uVar13 = (undefined2)((ulong)uVar17 >> 0x10);
          uVar20 = CONCAT22(uVar13,local_1324);
          if ((int)uVar17 == 0) {
            *(undefined1 *)((int)_DAT_1008_0714 + local_1324 + -8) = 0;
            uVar20 = CONCAT22(uVar13,local_1324);
          }
        }
        local_1324 = (int)uVar20;
        if (DAT_1008_068c == 0 && DAT_1008_068a == 0) {
          FUN_1000_a122(DAT_1008_07ce,0x19,(char *)local_1538,unaff_SS,0x100);
          uVar13 = 0x1000;
          _WSPRINTF(0x11f0,local_1438);
          SETWINDOWTEXT(uVar13,local_1438);
          uVar20 = CONCAT22(extraout_DX,local_1324);
        }
      }
    }
    local_1324 = (int)uVar20;
    uVar13 = 0x11f0;
    if (local_131c == 0) {
LAB_1000_63b8:
      uVar15 = (undefined2)((ulong)uVar20 >> 0x10);
      local_1324 = (int)uVar20;
      FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,local_132a,0);
      pbVar19 = (byte *)CONCAT22(uVar15,local_1328);
LAB_1000_63cd:
      uVar5 = (uint)((ulong)pbVar19 >> 0x10);
      local_1328 = (byte *)pbVar19;
      if (acStack_803[1] == 0) {
        _LCLOSE(uVar13,(char)local_132a);
        return 0;
      }
      local_131e = 1;
      iVar9 = FUN_1000_1024((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                            (byte *)"Non-System File:");
      if (iVar9 == 0) {
        local_1320 = 1;
        FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,local_132a,0);
      }
      else {
        local_1320 = 0;
      }
      iVar9 = FUN_1000_1024((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                            (byte *)"Shared DLL counter ignored:");
      if (iVar9 == 0) {
        local_1322 = 1;
        FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,local_132a,0);
      }
      else {
        local_1322 = 0;
      }
      uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),(byte *)"File Copy: ",
                            0xb);
      if (((uVar6 == 0) ||
          (uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                 (byte *)"Shell Link: ",0xc), uVar6 == 0)) ||
         (uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                (byte *)"File Overwrite: ",0x10), uVar6 == 0)) {
        local_153a = 0;
        _local_131a = (int **)FUN_1000_0ff2((char *)CONCAT22(unaff_SS,(int)acStack_803 + 1),'|');
        uVar15 = (undefined2)((ulong)_local_131a >> 0x10);
        ppiVar7 = (int **)_local_131a;
        if (_local_131a != (int **)0x0) {
          if (*(char *)((int)ppiVar7 + -1) == ' ') {
            ppiVar7 = (int **)((int)ppiVar7 + -1);
            _local_131a = (int **)CONCAT22(uVar15,ppiVar7);
          }
          *(char *)ppiVar7 = '\0';
        }
        if (acStack_803[1] == 0x53) {
          uVar15 = 0x11f0;
          LSTRCPY(uVar13,&local_7f6,unaff_SS,local_1538);
          uVar5 = extraout_DX_00;
          if (DAT_1008_03f0 != 0 || DAT_1008_03ee != (undefined2 *)0x0) {
            uVar20 = LSTRLEN(0x11f0,local_1212);
            uVar5 = (uint)((ulong)uVar20 >> 0x10);
            uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,local_1538),
                                  (byte *)CONCAT22(unaff_SS,local_1212),(int)uVar20);
            if (uVar6 == 0) {
              uVar15 = 0x11f0;
              uVar20 = LSTRLEN(0x11f0,local_1316);
              uVar5 = (uint)((ulong)uVar20 >> 0x10);
              uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,local_1538),
                                    (byte *)CONCAT22(unaff_SS,local_1316),(int)uVar20);
              if (uVar6 != 0) {
                local_1538[0] = 0;
                goto LAB_1000_432c;
              }
            }
            uVar15 = 0x11f0;
          }
        }
        else if (local_7fd == 'C') {
          uVar15 = 0x11f0;
          LSTRCPY(uVar13,&local_7f7,unaff_SS,local_1538);
          uVar5 = extraout_DX_01;
        }
        else {
          uVar15 = 0x11f0;
          LSTRCPY(uVar13,local_7f2,unaff_SS,local_1538);
          local_153a = 1;
          uVar5 = extraout_DX_02;
          if (DAT_1008_03f8 != 0) {
            uVar15 = 0x1000;
            uVar6 = FUN_1000_b4a8();
            uVar5 = uVar5 | uVar6;
            if (uVar5 == 0) {
              local_1546 = 0x100;
              local_1544 = 0;
              uVar6 = FUN_1000_b4a8();
              uVar5 = uVar5 | uVar6;
              if (uVar5 == 0) {
                local_153a = 0;
              }
              uVar15 = 0x1000;
              FUN_1000_b4a8();
            }
          }
        }
LAB_1000_432c:
        FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,local_132a,0);
        local_1438[0] = 0;
        uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                              (byte *)"Backup Copy: ",0xd);
        if (uVar6 == 0) {
          LSTRCPY(uVar15,&local_7f5,unaff_SS,local_1438);
          DAT_1008_0800 = 1;
          uVar5 = extraout_DX_03;
          uVar15 = 0x11f0;
        }
        else {
          local_131e = 0;
        }
        uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,local_1538),&UNK_1000_b8c6,2);
        uVar13 = uVar15;
        if ((uVar6 != 0) || (pbVar19 = (byte *)CONCAT22(uVar5,local_1328), local_1330 != 2)) {
          uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,local_1538),&UNK_1000_b8ca,2);
          if (((uVar6 != 0) || (pbVar19 = (byte *)CONCAT22(uVar5,local_1328), local_1332 != 2)) &&
             (((local_153a == 0 ||
               (pbVar19 = (byte *)CONCAT22(uVar5,local_1328), local_1438[0] != 0)) &&
              (pbVar19 = (byte *)CONCAT22(uVar5,local_1328), local_1538[0] != 0)))) {
            iVar9 = FUN_1000_9e72();
            pbVar19 = (byte *)CONCAT22(uVar5,local_1328);
            if (iVar9 == 0) {
              LSTRCPY(uVar15,local_1538,unaff_SS,auStack_a03 + 1);
              iVar4 = LSTRLEN(0x11f0,auStack_a03 + 1);
              _local_131a = (int **)CONCAT22(unaff_SS,auStack_a03 + iVar4);
              while ((auStack_a03 + 1 < local_131a && (*(char *)_local_131a != '\\'))) {
                *(char *)_local_131a = '\0';
                iVar4 = (int)((ulong)_local_131a >> 0x10);
                _local_131a = (int **)CONCAT22(iVar4,(int **)((int)local_131a + -1));
              }
              if (*(char *)_local_131a == '\\') {
                *(char *)_local_131a = '\0';
              }
              uVar20 = LSTRCMPI(0x11f0,local_f06,unaff_SS,auStack_a03 + 1);
              uVar15 = (undefined2)((ulong)uVar20 >> 0x10);
              if ((int)uVar20 != 0) {
                uVar20 = LSTRCMPI(0x11f0,local_100a,unaff_SS,auStack_a03 + 1);
                uVar15 = (undefined2)((ulong)uVar20 >> 0x10);
                if ((int)uVar20 != 0) {
                  uVar20 = LSTRCMPI(0x11f0,DAT_1008_06c2,DAT_1008_06c4,auStack_a03 + 1);
                  uVar15 = (undefined2)((ulong)uVar20 >> 0x10);
                  if ((int)uVar20 != 0) {
                    uVar20 = LSTRCMPI(0x11f0,local_110e,unaff_SS,auStack_a03 + 1);
                    uVar15 = (undefined2)((ulong)uVar20 >> 0x10);
                    if ((int)uVar20 != 0) {
                      uVar13 = (undefined2)((ulong)DAT_1008_03e2 >> 0x10);
                      local_1646[0] =
                           FUN_1000_ae92((undefined2 *)DAT_1008_03e2 + DAT_1008_0400 * 2,uVar13,
                                         (int *)CONCAT22(((undefined2 *)DAT_1008_03e2)[1],
                                                         (int *)*DAT_1008_03e2),0x220,DAT_1008_0400,
                                         (char *)local_1538,unaff_SS,0,0,0,0);
                      uVar5 = (uint)((ulong)local_1646[0] >> 0x10);
                      piVar22 = (int *)local_1646[0];
                      if ((uVar5 | (uint)piVar22) == 0) {
                        *(undefined2 *)
                         ((int)*(undefined4 *)((undefined2 *)DAT_1008_03e2 + DAT_1008_0400 * 2) +
                         0x210) = 0;
                        puVar12 = (undefined2 *)DAT_1008_03e2;
                        uVar13 = (undefined2)((ulong)DAT_1008_03e2 >> 0x10);
                        if (DAT_1008_06a4 == 0) {
                          Ordinal_6(0x11f0,puVar12[DAT_1008_0400 * 2] + 8,
                                    puVar12[DAT_1008_0400 * 2 + 1],local_1538);
                        }
                        else {
                          LSTRCPY(0x11f0,local_1538,unaff_SS,puVar12[DAT_1008_0400 * 2] + 8);
                        }
                        puVar12 = (undefined2 *)DAT_1008_03e2;
                        uVar13 = (undefined2)((ulong)DAT_1008_03e2 >> 0x10);
                        if (DAT_1008_06a4 == 0) {
                          Ordinal_6(0x11f0,puVar12[DAT_1008_0400 * 2] + 0x10c,
                                    puVar12[DAT_1008_0400 * 2 + 1],local_1438);
                          uVar15 = extraout_DX_08;
                        }
                        else {
                          LSTRCPY(0x11f0,local_1438,unaff_SS,puVar12[DAT_1008_0400 * 2] + 0x10c);
                          uVar15 = extraout_DX_07;
                        }
                        *(undefined2 *)
                         ((int)*(undefined4 *)((undefined2 *)DAT_1008_03e2 + DAT_1008_0400 * 2) +
                         0x216) = 0;
                        uVar13 = (undefined2)
                                 ((ulong)*(undefined4 *)
                                          ((undefined2 *)DAT_1008_03e2 + DAT_1008_0400 * 2) >> 0x10)
                        ;
                        iVar9 = (int)*(undefined4 *)
                                      ((undefined2 *)DAT_1008_03e2 + DAT_1008_0400 * 2);
                        *(undefined2 *)(iVar9 + 0x214) = *(undefined2 *)(iVar9 + 0x216);
                        *(int *)((int)*(undefined4 *)
                                       ((undefined2 *)DAT_1008_03e2 + DAT_1008_0400 * 2) + 0x218) =
                             DAT_1008_03f2;
                        *(int *)((int)*(undefined4 *)
                                       ((undefined2 *)DAT_1008_03e2 + DAT_1008_0400 * 2) + 0x21a) =
                             DAT_1008_03f2;
                        uVar13 = (undefined2)((ulong)DAT_1008_03e2 >> 0x10);
                        if (local_1322 == 0) {
                          uVar20 = *(undefined4 *)((undefined2 *)DAT_1008_03e2 + DAT_1008_0400 * 2);
                          *(int *)((int)uVar20 + 0x21c) = DAT_1008_03f2;
                          *(undefined2 *)
                           ((int)*(undefined4 *)((undefined2 *)DAT_1008_03e2 + DAT_1008_0400 * 2) +
                           0x21e) = 1;
                        }
                        else {
                          uVar20 = *(undefined4 *)((undefined2 *)DAT_1008_03e2 + DAT_1008_0400 * 2);
                          *(undefined2 *)((int)uVar20 + 0x21c) = 0;
                        }
                        uVar13 = (undefined2)((ulong)DAT_1008_03e2 >> 0x10);
                        if ((local_153a == 0) && (local_1438[0] == 0)) {
                          uVar20 = *(undefined4 *)((undefined2 *)DAT_1008_03e2 + DAT_1008_0400 * 2);
                          *(undefined2 *)((int)uVar20 + 0x212) = 1;
                        }
                        else {
                          uVar20 = *(undefined4 *)((undefined2 *)DAT_1008_03e2 + DAT_1008_0400 * 2);
                          *(undefined2 *)((int)uVar20 + 0x212) = 0;
                        }
                        DAT_1008_0400 = DAT_1008_0400 + 1;
                        uVar13 = 0x11f0;
                        pbVar19 = (byte *)CONCAT22(uVar15,local_1328);
                      }
                      else {
                        piVar22[0x10c] = DAT_1008_03f2;
                        if (local_1322 == 0) {
                          piVar22[0x10e] = DAT_1008_03f2;
                          piVar22[0x10f] = piVar22[0x10f] + 1;
                        }
                        uVar13 = 0x11f0;
                        pbVar19 = (byte *)CONCAT22(uVar5 | (uint)piVar22,local_1328);
                        if (local_1438[0] != 0) {
                          LSTRCPY(0x11f0,local_1438,unaff_SS,piVar22 + 0x86);
                          ((int *)local_1646[0])[0x10d] = DAT_1008_03f2;
                          uVar13 = 0x11f0;
                          pbVar19 = (byte *)CONCAT22(extraout_DX_09,local_1328);
                        }
                      }
                      goto LAB_1000_63b1;
                    }
                  }
                }
              }
              for (local_1326 = 0; local_1326 < DAT_1008_07aa; local_1326 = local_1326 + 1) {
                uVar13 = (undefined2)((ulong)DAT_1008_0730 >> 0x10);
                uVar20 = LSTRCMPI(0x11f0,*(undefined2 *)(local_1326 * 4 + (int)DAT_1008_0730),
                                  *(undefined2 *)(local_1326 * 4 + (int)DAT_1008_0730 + 2),
                                  local_1538);
                uVar15 = (undefined2)((ulong)uVar20 >> 0x10);
                if ((int)uVar20 == 0) break;
              }
              if (local_1326 < DAT_1008_07aa) {
                iVar9 = local_1326 * 4;
                uVar20 = *(undefined4 *)(iVar9 + (int)DAT_1008_0730);
                *(int *)((int)uVar20 + 0x210) = DAT_1008_03f2;
                if (local_1322 == 0) {
                  uVar20 = *(undefined4 *)(iVar9 + (int)DAT_1008_0730);
                  *(int *)((int)uVar20 + 0x214) = DAT_1008_03f2;
                  uVar20 = *(undefined4 *)(iVar9 + (int)DAT_1008_0730);
                  piVar1 = (int *)((int)uVar20 + 0x216);
                  *piVar1 = *piVar1 + 1;
                }
                uVar13 = 0x11f0;
                pbVar19 = (byte *)CONCAT22(uVar15,local_1328);
                if (local_1438[0] != 0) {
                  iVar9 = local_1326 * 4;
                  LSTRCPY(0x11f0,local_1438,unaff_SS,*(int *)(iVar9 + (int)DAT_1008_0730) + 0x104);
                  uVar20 = *(undefined4 *)((int)DAT_1008_0730 + iVar9);
                  *(int *)((int)uVar20 + 0x212) = DAT_1008_03f2;
                  uVar13 = 0x11f0;
                  pbVar19 = (byte *)CONCAT22(extraout_DX_06,local_1328);
                }
              }
              else {
                puVar16 = FUN_1000_acf2(0x218);
                iVar9 = DAT_1008_07aa * 4;
                uVar13 = (undefined2)((ulong)DAT_1008_0730 >> 0x10);
                iVar11 = (int)DAT_1008_0730;
                *(undefined2 *)(iVar9 + iVar11) = (undefined2 *)puVar16;
                *(undefined2 *)(iVar9 + iVar11 + 2) = (int)((ulong)puVar16 >> 0x10);
                uVar20 = *(undefined4 *)(DAT_1008_07aa * 4 + (int)DAT_1008_0730);
                *(undefined2 *)((int)uVar20 + 0x208) = local_1320;
                iVar9 = (int)DAT_1008_0730;
                uVar13 = (undefined2)((ulong)DAT_1008_0730 >> 0x10);
                if (DAT_1008_06a4 == 0) {
                  Ordinal_6(0x11f0,*(undefined2 *)(DAT_1008_07aa * 4 + iVar9),
                            *(undefined2 *)(DAT_1008_07aa * 4 + iVar9 + 2),local_1538);
                }
                else {
                  LSTRCPY(0x11f0,local_1538,unaff_SS,*(undefined2 *)(DAT_1008_07aa * 4 + iVar9));
                }
                iVar9 = (int)DAT_1008_0730;
                uVar13 = (undefined2)((ulong)DAT_1008_0730 >> 0x10);
                if (DAT_1008_06a4 == 0) {
                  Ordinal_6(0x11f0,*(int *)(DAT_1008_07aa * 4 + iVar9) + 0x104,
                            *(undefined2 *)(DAT_1008_07aa * 4 + iVar9 + 2),local_1438);
                  uVar15 = extraout_DX_05;
                }
                else {
                  LSTRCPY(0x11f0,local_1438,unaff_SS,*(int *)(DAT_1008_07aa * 4 + iVar9) + 0x104);
                  uVar15 = extraout_DX_04;
                }
                uVar20 = *(undefined4 *)(DAT_1008_07aa * 4 + (int)DAT_1008_0730);
                *(undefined2 *)((int)uVar20 + 0x20e) = 0;
                uVar20 = *(undefined4 *)(DAT_1008_07aa * 4 + (int)DAT_1008_0730);
                uVar13 = (undefined2)((ulong)uVar20 >> 0x10);
                iVar9 = (int)uVar20;
                *(undefined2 *)(iVar9 + 0x20c) = *(undefined2 *)(iVar9 + 0x20e);
                uVar20 = *(undefined4 *)(DAT_1008_07aa * 4 + (int)DAT_1008_0730);
                *(int *)((int)uVar20 + 0x210) = DAT_1008_03f2;
                uVar20 = *(undefined4 *)(DAT_1008_07aa * 4 + (int)DAT_1008_0730);
                *(int *)((int)uVar20 + 0x212) = DAT_1008_03f2;
                uVar13 = (undefined2)((ulong)DAT_1008_0730 >> 0x10);
                if (local_1322 == 0) {
                  uVar20 = *(undefined4 *)(DAT_1008_07aa * 4 + (int)DAT_1008_0730);
                  *(int *)((int)uVar20 + 0x214) = DAT_1008_03f2;
                  uVar20 = *(undefined4 *)(DAT_1008_07aa * 4 + (int)DAT_1008_0730);
                  *(undefined2 *)((int)uVar20 + 0x216) = 1;
                }
                else {
                  uVar20 = *(undefined4 *)(DAT_1008_07aa * 4 + (int)DAT_1008_0730);
                  *(undefined2 *)((int)uVar20 + 0x214) = 0;
                }
                uVar13 = (undefined2)((ulong)DAT_1008_0730 >> 0x10);
                if ((local_153a == 0) && (local_1438[0] == 0)) {
                  uVar20 = *(undefined4 *)(DAT_1008_07aa * 4 + (int)DAT_1008_0730);
                  *(undefined2 *)((int)uVar20 + 0x20a) = 1;
                }
                else {
                  uVar20 = *(undefined4 *)(DAT_1008_07aa * 4 + (int)DAT_1008_0730);
                  *(undefined2 *)((int)uVar20 + 0x20a) = 0;
                }
                DAT_1008_07aa = DAT_1008_07aa + 1;
                uVar13 = 0x11f0;
                pbVar19 = (byte *)CONCAT22(uVar15,local_1328);
              }
            }
          }
        }
      }
      else {
        uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),(byte *)"RegDB Key: ",
                              0xb);
        if (uVar6 == 0) {
          LSTRCPY(uVar13,&local_7f7,unaff_SS,local_c02);
          local_131e = 0;
          uVar15 = extraout_DX_10;
          FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,local_132a,0);
          uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                (byte *)"RegDB Val: ",0xb);
          uVar13 = 0x11f0;
          pbVar19 = (byte *)CONCAT22(uVar15,local_1328);
          if (uVar5 == 0) {
            FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,local_132a,0);
            local_e02[0] = '\0';
            local_1326 = 0;
            local_1324 = 0;
            uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                  (byte *)"RegDB Name: ",0xc);
            if (uVar5 == 0) {
              LSTRCPY(0x11f0,&local_7f6,unaff_SS,local_e02);
              uVar15 = extraout_DX_11;
              FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,local_132a,0);
            }
            uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                  (byte *)"RegDB Type: ",0xc);
            if (uVar5 == 0) {
              uVar20 = thunk_FUN_1000_0dc4((byte *)CONCAT22(unaff_SS,&local_7f6));
              uVar15 = (undefined2)((ulong)uVar20 >> 0x10);
              local_1324 = (int)uVar20;
              FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,local_132a,0);
            }
            uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                  (byte *)"RegDB Root: ",0xc);
            if (uVar5 == 0) {
              uVar20 = thunk_FUN_1000_0dc4((byte *)CONCAT22(unaff_SS,&local_7f6));
              uVar15 = (undefined2)((ulong)uVar20 >> 0x10);
              local_1326 = (int)uVar20;
              FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,local_132a,0);
            }
            uVar13 = 0x11f0;
            if ((local_1326 != 1) ||
               (pbVar19 = (byte *)CONCAT22(uVar15,local_1328),
               DAT_1008_03f0 == 0 && DAT_1008_03ee == (undefined2 *)0x0)) {
              uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                    (byte *)"RegDB Old: ",0xb);
              if (uVar5 == 0) {
                uVar13 = (undefined2)((ulong)DAT_1008_0704 >> 0x10);
                local_1646[0] =
                     FUN_1000_ae92((undefined2 *)DAT_1008_0704 + DAT_1008_06fe * 2,uVar13,
                                   (int *)CONCAT22(((undefined2 *)DAT_1008_0704)[1],
                                                   (int *)*DAT_1008_0704),0x1210,DAT_1008_06fe,
                                   local_c02,unaff_SS,(int)local_e02,unaff_SS,0,0);
                if (local_1646[0] == (int *)0x0) {
                  *(undefined2 *)
                   ((int)*(undefined4 *)((undefined2 *)DAT_1008_0704 + DAT_1008_06fe * 2) + 0x120c)
                       = 0;
                  *(undefined2 *)
                   ((int)*(undefined4 *)((undefined2 *)DAT_1008_0704 + DAT_1008_06fe * 2) + 0x120a)
                       = local_1324;
                  *(int *)((int)*(undefined4 *)((undefined2 *)DAT_1008_0704 + DAT_1008_06fe * 2) +
                          0x1208) = local_1326;
                  *(int *)((int)*(undefined4 *)((undefined2 *)DAT_1008_0704 + DAT_1008_06fe * 2) +
                          0x120e) = DAT_1008_03f2;
                  LSTRCPY(0x11f0,local_c02,unaff_SS,
                          ((undefined2 *)DAT_1008_0704)[DAT_1008_06fe * 2] + 8);
                  LSTRCPY(0x11f0,local_e02,unaff_SS,
                          ((undefined2 *)DAT_1008_0704)[DAT_1008_06fe * 2] + 0x108);
                  uVar13 = (undefined2)((ulong)DAT_1008_0704 >> 0x10);
                  _local_131a = (int **)CONCAT22(((undefined2 *)DAT_1008_0704)
                                                 [DAT_1008_06fe * 2 + 1],
                                                 (int **)(((undefined2 *)DAT_1008_0704)
                                                          [DAT_1008_06fe * 2] + 0x208));
                  do {
                    LSTRCPY(0x11f0,&local_7f7,unaff_SS,local_131a);
                    iVar9 = LSTRLEN(0x11f0,local_131a);
                    iVar4 = (int)((ulong)_local_131a >> 0x10);
                    _local_131a = (int **)CONCAT22(iVar4,(int **)((int)local_131a + iVar9 + 1));
                    FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,local_132a,0);
                    uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                          (byte *)"RegDB Old: ",0xb);
                  } while (uVar5 == 0);
                  *(char *)_local_131a = '\0';
                  uVar13 = (undefined2)((ulong)DAT_1008_0704 >> 0x10);
                  iVar9 = ((undefined2 *)DAT_1008_0704)[DAT_1008_06fe * 2];
                  LSTRCPY(0x11f0,iVar9 + 0x208,((undefined2 *)DAT_1008_0704)[DAT_1008_06fe * 2 + 1],
                          iVar9 + 0xa08);
                  DAT_1008_06fe = DAT_1008_06fe + 1;
                  uVar13 = 0x11f0;
                  pbVar19 = (byte *)CONCAT22(extraout_DX_12,local_1328);
                }
                else {
                  _local_131a = (int **)CONCAT22(unaff_SS,&local_1846);
                  do {
                    LSTRCPY(0x11f0,&local_7f7,unaff_SS,local_131a);
                    iVar9 = LSTRLEN(0x11f0,local_131a);
                    iVar4 = (int)((ulong)_local_131a >> 0x10);
                    _local_131a = (int **)CONCAT22(iVar4,(int **)((int)local_131a + iVar9 + 1));
                    FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,local_132a,0);
                    uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                          (byte *)"RegDB Old: ",0xb);
                  } while (uVar5 == 0);
                  *(char *)_local_131a = '\0';
                  LSTRCPY(0x11f0,&local_1846,unaff_SS,(int *)local_1646[0] + 0x504);
                  ((int *)local_1646[0])[0x907] = DAT_1008_03f2;
                  uVar13 = 0x11f0;
                  pbVar19 = (byte *)CONCAT22(extraout_DX_13,local_1328);
                }
              }
              else {
                uVar15 = (undefined2)((ulong)DAT_1008_06b0 >> 0x10);
                _local_1846 = (byte *)FUN_1000_ae92((undefined2 *)DAT_1008_06b0 + DAT_1008_0712 * 2,
                                                    uVar15,(int *)CONCAT22(((undefined2 *)
                                                                           DAT_1008_06b0)[1],
                                                                           (int *)*DAT_1008_06b0),
                                                    0x212,DAT_1008_0712,local_c02,unaff_SS,
                                                    (int)local_e02,unaff_SS,0,0);
                uVar5 = (uint)((ulong)_local_1846 >> 0x10);
                uVar6 = uVar5 | (uint)(byte *)_local_1846;
                if (uVar6 == 0) {
                  *(undefined2 *)
                   ((int)*(undefined4 *)((undefined2 *)DAT_1008_06b0 + DAT_1008_0712 * 2) + 0x20e) =
                       0;
                  *(int *)((int)*(undefined4 *)((undefined2 *)DAT_1008_06b0 + DAT_1008_0712 * 2) +
                          0x20c) = local_1326;
                  *(int *)((int)*(undefined4 *)((undefined2 *)DAT_1008_06b0 + DAT_1008_0712 * 2) +
                          0x210) = DAT_1008_03f2;
                  LSTRCPY(0x11f0,local_c02,unaff_SS,
                          ((undefined2 *)DAT_1008_06b0)[DAT_1008_0712 * 2] + 8);
                  LSTRCPY(0x11f0,local_e02,unaff_SS,
                          ((undefined2 *)DAT_1008_06b0)[DAT_1008_0712 * 2] + 0x10c);
                  DAT_1008_0712 = DAT_1008_0712 + 1;
                  uVar13 = 0x11f0;
                  pbVar19 = (byte *)CONCAT22(extraout_DX_14,local_1328);
                }
                else {
                  *(int *)((byte *)_local_1846 + 0x210) = DAT_1008_03f2;
                  pbVar19 = (byte *)CONCAT22(uVar6,local_1328);
                }
              }
            }
          }
        }
        else {
          uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                (byte *)"File Edit: ",0xb);
          iVar9 = unaff_SS;
          if (uVar6 == 0) {
            LSTRCPY(uVar13,&local_7f7,unaff_SS,&local_1846);
            uVar15 = extraout_DX_15;
            FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,local_132a,0);
            local_1646[0] = (int *)((ulong)local_1646[0] & 0xffffff00);
            uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                  (byte *)"Backup Copy: ",0xd);
            if (uVar5 == 0) {
              LSTRCPY(0x11f0,&local_7f5,unaff_SS,local_1646);
              uVar15 = extraout_DX_16;
            }
            else {
              local_131e = 0;
            }
            uVar13 = 0x11f0;
            uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,&local_1846),&UNK_1000_b8c6,2);
            if ((uVar5 != 0) || (pbVar19 = (byte *)CONCAT22(uVar15,local_1328), local_1330 != 2)) {
              uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,&local_1846),&UNK_1000_b8ca,2);
              if (((uVar5 != 0) || (pbVar19 = (byte *)CONCAT22(uVar15,local_1328), local_1332 != 2))
                 && (pbVar19 = (byte *)CONCAT22(uVar15,local_1328), (char)local_1646[0] != '\0')) {
                iVar11 = FUN_1000_9e72();
                pbVar19 = (byte *)CONCAT22(uVar15,local_1328);
                if (iVar11 == 0) {
                  LSTRCPY(0x11f0,&local_1846,unaff_SS,(char)(auStack_a03 + 1));
                  local_1326 = 0;
                  while ((local_1326 < DAT_1008_07ac &&
                         (uVar13 = (undefined2)((ulong)_DAT_1008_079e >> 0x10),
                         iVar11 = LSTRCMPI(0x11f0,*(undefined2 *)
                                                   (local_1326 * 4 + (int)_DAT_1008_079e),
                                           *(undefined2 *)(local_1326 * 4 + (int)_DAT_1008_079e + 2)
                                           ,&local_1846), iVar11 != 0))) {
                    local_1326 = local_1326 + 1;
                  }
                  uVar13 = 0x11f0;
                  if (local_1326 < DAT_1008_07ac) {
                    uVar20 = *(undefined4 *)(local_1326 * 4 + (int)_DAT_1008_079e);
                    *(int *)((int)uVar20 + 0x208) = DAT_1008_03f2;
                    piVar22 = (int *)(*(int *)(local_1326 * 4 + (int)_DAT_1008_079e) + 0x104);
                    ppiVar7 = local_1646;
                    goto LAB_1000_4f87;
                  }
                  puVar16 = FUN_1000_acf2(0x20a);
                  iVar9 = DAT_1008_07ac * 4;
                  uVar13 = (undefined2)((ulong)_DAT_1008_079e >> 0x10);
                  iVar11 = (int)_DAT_1008_079e;
                  *(undefined2 *)(iVar9 + iVar11) = (undefined2 *)puVar16;
                  *(undefined2 *)(iVar9 + iVar11 + 2) = (int)((ulong)puVar16 >> 0x10);
                  iVar9 = (int)_DAT_1008_079e;
                  uVar13 = (undefined2)((ulong)_DAT_1008_079e >> 0x10);
                  if (DAT_1008_06a4 == 0) {
                    Ordinal_6(0x11f0,*(undefined2 *)(DAT_1008_07ac * 4 + iVar9),
                              *(undefined2 *)(DAT_1008_07ac * 4 + iVar9 + 2),&local_1846);
                  }
                  else {
                    LSTRCPY(0x11f0,&local_1846,unaff_SS,*(undefined2 *)(DAT_1008_07ac * 4 + iVar9));
                  }
                  iVar9 = (int)_DAT_1008_079e;
                  uVar13 = (undefined2)((ulong)_DAT_1008_079e >> 0x10);
                  if (DAT_1008_06a4 == 0) {
                    Ordinal_6(0x11f0,*(int *)(DAT_1008_07ac * 4 + iVar9) + 0x104,
                              *(undefined2 *)(DAT_1008_07ac * 4 + iVar9 + 2),local_1646);
                    uVar15 = extraout_DX_18;
                  }
                  else {
                    LSTRCPY(0x11f0,local_1646,unaff_SS,*(int *)(DAT_1008_07ac * 4 + iVar9) + 0x104);
                    uVar15 = extraout_DX_17;
                  }
                  uVar20 = *(undefined4 *)(DAT_1008_07ac * 4 + (int)_DAT_1008_079e);
                  *(int *)((int)uVar20 + 0x208) = DAT_1008_03f2;
                  DAT_1008_07ac = DAT_1008_07ac + 1;
                  uVar13 = 0x11f0;
                  pbVar19 = (byte *)CONCAT22(uVar15,local_1328);
                }
              }
            }
          }
          else {
            uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                  (byte *)"Create Service: ",0x10);
            if (uVar6 == 0) {
              for (local_1326 = 0; uVar15 = uVar13, local_1326 < DAT_1008_07f6;
                  local_1326 = local_1326 + 1) {
                uVar14 = (undefined2)((ulong)_DAT_1008_07e4 >> 0x10);
                uVar15 = 0x11f0;
                uVar20 = LSTRCMPI(uVar13,*(undefined2 *)(local_1326 * 4 + (int)_DAT_1008_07e4),
                                  *(undefined2 *)(local_1326 * 4 + (int)_DAT_1008_07e4 + 2),
                                  local_7f2);
                uVar5 = (uint)((ulong)uVar20 >> 0x10);
                if ((int)uVar20 == 0) break;
                uVar13 = uVar15;
              }
              if (local_1326 < DAT_1008_07f6) {
                uVar20 = *(undefined4 *)(local_1326 * 4 + (int)_DAT_1008_07e4);
                *(int *)((int)uVar20 + 0x106) = DAT_1008_03f2;
                uVar13 = uVar15;
                pbVar19 = (byte *)CONCAT22(uVar5,local_1328);
              }
              else {
                puVar16 = FUN_1000_acf2(0x108);
                iVar9 = DAT_1008_07f6 * 4;
                uVar13 = (undefined2)((ulong)_DAT_1008_07e4 >> 0x10);
                iVar11 = (int)_DAT_1008_07e4;
                *(undefined2 *)(iVar9 + iVar11) = (undefined2 *)puVar16;
                *(undefined2 *)(iVar9 + iVar11 + 2) = (int)((ulong)puVar16 >> 0x10);
                uVar20 = *(undefined4 *)(DAT_1008_07f6 * 4 + (int)_DAT_1008_07e4);
                *(undefined2 *)((int)uVar20 + 0x104) = 0;
                uVar20 = *(undefined4 *)(DAT_1008_07f6 * 4 + (int)_DAT_1008_07e4);
                *(int *)((int)uVar20 + 0x106) = DAT_1008_03f2;
                LSTRCPY(uVar15,local_7f2,unaff_SS,
                        *(undefined2 *)(DAT_1008_07f6 * 4 + (int)_DAT_1008_07e4));
                DAT_1008_07f6 = DAT_1008_07f6 + 1;
                uVar13 = 0x11f0;
                pbVar19 = (byte *)CONCAT22(extraout_DX_20,local_1328);
              }
            }
            else {
              uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                    (byte *)"Add Device: ",0xc);
              if (uVar6 == 0) {
                _local_1846 = (byte *)CONCAT22(unaff_SS,&local_7f6);
                for (local_1326 = 0; iVar9 = local_1326, pbVar19 = _local_1846,
                    local_1326 < DAT_1008_0400; local_1326 = local_1326 + 1) {
                  uVar24 = (undefined2)((ulong)_local_1846 >> 0x10);
                  uVar15 = uVar24;
                  local_1846 = (byte *)pbVar19;
                  pbVar8 = local_1846;
                  _local_1846 = pbVar19;
                  uVar20 = LSTRCMPI(uVar13,pbVar8,uVar15,
                                    ((undefined2 *)DAT_1008_03e2)[local_1326 * 2] + 8);
                  uVar5 = (uint)((ulong)uVar20 >> 0x10);
                  if ((int)uVar20 == 0) {
                    *(int *)((int)*(undefined4 *)((undefined2 *)DAT_1008_03e2 + iVar9 * 2) + 0x216)
                         = DAT_1008_03f2;
                  }
                  uVar13 = 0x11f0;
                }
                for (local_1326 = 0; pbVar18 = _local_1846,
                    pbVar19 = (byte *)CONCAT22(uVar5,local_1328), local_1326 < DAT_1008_07aa;
                    local_1326 = local_1326 + 1) {
                  iVar9 = local_1326 * 4;
                  uVar24 = (undefined2)((ulong)_local_1846 >> 0x10);
                  uVar15 = uVar24;
                  local_1846 = (byte *)pbVar18;
                  pbVar8 = local_1846;
                  _local_1846 = pbVar18;
                  uVar20 = LSTRCMPI(uVar13,pbVar8,uVar15,*(undefined2 *)(iVar9 + (int)DAT_1008_0730)
                                   );
                  uVar5 = (uint)((ulong)uVar20 >> 0x10);
                  if ((int)uVar20 == 0) {
                    uVar20 = *(undefined4 *)((int)DAT_1008_0730 + iVar9);
                    *(int *)((int)uVar20 + 0x20e) = DAT_1008_03f2;
                  }
                  uVar13 = 0x11f0;
                }
              }
              else {
                uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                      (byte *)"Self-Register: ",0xf);
                if (uVar6 == 0) {
                  LSTRCPY(uVar13,local_7f4 + 1,unaff_SS,auStack_a03 + 1);
                  FUN_1000_9cba(auStack_a03 + 1,unaff_SS,1);
                  uVar15 = extraout_DX_21;
                  for (local_1326 = 0; iVar9 = local_1326, local_1326 < DAT_1008_0400;
                      local_1326 = local_1326 + 1) {
                    uVar13 = (undefined2)((ulong)DAT_1008_03e2 >> 0x10);
                    LSTRCPY(0x11f0,((undefined2 *)DAT_1008_03e2)[local_1326 * 2] + 8,
                            ((undefined2 *)DAT_1008_03e2)[local_1326 * 2 + 1],local_c02);
                    FUN_1000_9cba(local_c02,unaff_SS,1);
                    uVar20 = LSTRCMPI(0x11f0,auStack_a03 + 1,unaff_SS,local_c02);
                    uVar15 = (undefined2)((ulong)uVar20 >> 0x10);
                    if ((int)uVar20 == 0) {
                      *(int *)((int)*(undefined4 *)((undefined2 *)DAT_1008_03e2 + iVar9 * 2) + 0x214
                              ) = DAT_1008_03f2;
                    }
                  }
                  local_1326 = 0;
                  while( true ) {
                    uVar13 = 0x11f0;
                    pbVar19 = (byte *)CONCAT22(uVar15,local_1328);
                    if (DAT_1008_07aa <= local_1326) break;
                    iVar9 = local_1326 * 4;
                    uVar13 = (undefined2)((ulong)DAT_1008_0730 >> 0x10);
                    LSTRCPY(0x11f0,*(undefined2 *)(iVar9 + (int)DAT_1008_0730),
                            *(undefined2 *)(iVar9 + (int)DAT_1008_0730 + 2),local_c02);
                    FUN_1000_9cba(local_c02,unaff_SS,1);
                    uVar20 = LSTRCMPI(0x11f0,auStack_a03 + 1,unaff_SS,local_c02);
                    uVar15 = (undefined2)((ulong)uVar20 >> 0x10);
                    if ((int)uVar20 == 0) {
                      uVar20 = *(undefined4 *)((int)DAT_1008_0730 + iVar9);
                      *(int *)((int)uVar20 + 0x20c) = DAT_1008_03f2;
                    }
                    local_1326 = local_1326 + 1;
                  }
                }
                else {
                  uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                        (byte *)"INI New: ",9);
                  if (uVar6 == 0) {
                    local_131e = uVar6;
                    FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,local_132a,0);
                    uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                          (byte *)"INI File: ",10);
                    pbVar19 = (byte *)CONCAT22(uVar5,local_1328);
                    if (uVar6 == 0) {
                      _local_1846 = (byte *)CONCAT22(unaff_SS,local_7fb + 3);
                      uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,local_7fb + 3),&UNK_1000_b8c6,
                                            2);
                      if ((((uVar6 != 0) || (local_1330 != 2)) &&
                          ((uVar6 = FUN_1000_106a(_local_1846,&UNK_1000_b8ca,2), uVar6 != 0 ||
                           (local_1332 != 2)))) && (iVar9 = FUN_1000_9e72(), iVar9 == 0)) {
                        uVar15 = uVar13;
                        for (local_1326 = 0; uVar13 = uVar15, local_1326 < DAT_1008_06ae;
                            local_1326 = local_1326 + 1) {
                          uVar14 = (undefined2)((ulong)_DAT_1008_069e >> 0x10);
                          uVar13 = 0x11f0;
                          uVar20 = LSTRCMPI(uVar15,*(undefined2 *)
                                                    (local_1326 * 4 + (int)_DAT_1008_069e),
                                            *(undefined2 *)
                                             (local_1326 * 4 + (int)_DAT_1008_069e + 2),local_1846);
                          uVar5 = (uint)((ulong)uVar20 >> 0x10);
                          if ((int)uVar20 == 0) break;
                          uVar15 = uVar13;
                        }
                        if (local_1326 < DAT_1008_06ae) {
                          uVar20 = *(undefined4 *)(local_1326 * 4 + (int)_DAT_1008_069e);
                          *(int *)((int)uVar20 + 0x106) = DAT_1008_03f2;
                        }
                        else {
                          puVar16 = FUN_1000_acf2(0x108);
                          pbVar19 = _local_1846;
                          iVar9 = DAT_1008_06ae * 4;
                          uVar15 = (undefined2)((ulong)_DAT_1008_069e >> 0x10);
                          iVar11 = (int)_DAT_1008_069e;
                          *(undefined2 *)(iVar9 + iVar11) = (undefined2 *)puVar16;
                          *(undefined2 *)(iVar9 + iVar11 + 2) = (int)((ulong)puVar16 >> 0x10);
                          uVar20 = *(undefined4 *)(DAT_1008_06ae * 4 + (int)_DAT_1008_069e);
                          *(undefined2 *)((int)uVar20 + 0x104) = 0;
                          uVar24 = (undefined2)((ulong)_local_1846 >> 0x10);
                          uVar15 = uVar24;
                          iVar9 = (int)_DAT_1008_069e;
                          uVar14 = (undefined2)((ulong)_DAT_1008_069e >> 0x10);
                          _local_1846 = pbVar19;
                          if (DAT_1008_06a4 == 0) {
                            pbVar8 = local_1846;
                            Ordinal_6(uVar13,*(undefined2 *)(DAT_1008_06ae * 4 + iVar9),
                                      *(undefined2 *)(DAT_1008_06ae * 4 + iVar9 + 2),pbVar8,
                                      (char)((ulong)pbVar19 >> 0x10));
                            uVar5 = extraout_DX_23;
                          }
                          else {
                            pbVar8 = local_1846;
                            LSTRCPY(uVar13,pbVar8,uVar15,*(undefined2 *)(DAT_1008_06ae * 4 + iVar9))
                            ;
                            uVar5 = extraout_DX_22;
                          }
                          uVar13 = 0x11f0;
                          uVar20 = *(undefined4 *)(DAT_1008_06ae * 4 + (int)_DAT_1008_069e);
                          *(int *)((int)uVar20 + 0x106) = DAT_1008_03f2;
                          DAT_1008_06ae = DAT_1008_06ae + 1;
                        }
                      }
                      do {
                        FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,local_132a
                                      ,0);
                        uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                              &UNK_1000_b96e,4);
                        pbVar19 = (byte *)CONCAT22(uVar5,local_1328);
                        if ((uVar6 != 0) ||
                           (pbVar19 = (byte *)CONCAT22(uVar5,local_1328), local_7fe == 'F')) break;
                        pbVar19 = (byte *)CONCAT22(uVar5,local_1328);
                      } while (local_7fe != 'N');
                    }
                  }
                  else {
                    uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                          (byte *)"INI File: ",10);
                    if (uVar6 == 0) {
                      uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,local_7fb + 3),&UNK_1000_b8c6,
                                            2);
                      if (((uVar5 == 0) && (local_1330 == 2)) ||
                         ((uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,local_7fb + 3),
                                                 &UNK_1000_b8ca,2), uVar5 == 0 && (local_1332 == 2))
                         )) {
                        _local_1846 = (byte *)((ulong)_local_1846 & 0xffff0000);
                      }
                      else {
                        uVar24 = (undefined2)((ulong)_local_1846 >> 0x10);
                        _local_1846 = (byte *)CONCAT22(uVar24,(byte *)0x1);
                      }
                      if (DAT_1008_06a4 == 0) {
                        Ordinal_6(uVar13,local_e02);
                        uVar15 = extraout_DX_25;
                      }
                      else {
                        LSTRCPY(uVar13,local_7fb + 3,unaff_SS,local_e02);
                        uVar15 = extraout_DX_24;
                      }
                      FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,local_132a,0
                                   );
                      if (local_1846 != (byte *)0x0) {
                        local_131e = 0;
                        uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                              (byte *)"INI Sect: ",10);
                        if (uVar5 == 0) {
                          LSTRCPY(0x11f0,local_7fb + 3,(char)unaff_SS,auStack_a03 + 1);
                          uVar15 = extraout_DX_26;
                          FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,
                                        local_132a,0);
                          uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                                (byte *)"INI Item: ",10);
                          if (uVar5 == 0) {
                            uVar13 = 0x11f0;
                            LSTRCPY(0x11f0,local_7fb + 3,unaff_SS,(char)local_c02);
                            uVar15 = extraout_DX_27;
                            FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,
                                          local_132a,0);
                            uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                                  (byte *)"INI Val: ",9);
                            if (uVar5 == 0) {
                              FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,
                                            local_132a,0);
                              uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                                    (byte *)"INI Old: ",9);
                              if (uVar5 == 0) {
                                local_131e = 1;
                                _local_131a = (int **)CONCAT22(unaff_SS,local_7fb + 2);
                              }
                              else {
                                _local_131a = (int **)&UNK_1000_b7e8;
                              }
                              uVar15 = (undefined2)((ulong)DAT_1008_03f4 >> 0x10);
                              local_1646[0] =
                                   FUN_1000_ae92((undefined2 *)DAT_1008_03f4 + DAT_1008_0402 * 2,
                                                 uVar15,(int *)CONCAT22(((undefined2 *)DAT_1008_03f4
                                                                        )[1],(int *)*DAT_1008_03f4),
                                                 0x710,DAT_1008_0402,local_e02,unaff_SS,
                                                 (int)(auStack_a03 + 1),unaff_SS,(int)local_c02,
                                                 unaff_SS);
                              ppiVar3 = _local_131a;
                              if (local_1646[0] != (int *)0x0) {
                                piVar22 = (int *)local_1646[0] + 0x286;
                                iVar4 = (int)((ulong)_local_131a >> 0x10);
                                local_131a = (int **)ppiVar3;
                                ppiVar7 = local_131a;
                                iVar9 = iVar4;
                                _local_131a = ppiVar3;
                                goto LAB_1000_4f87;
                              }
                              *(undefined2 *)
                               ((int)*(undefined4 *)
                                      ((undefined2 *)DAT_1008_03f4 + DAT_1008_0402 * 2) + 0x70c) = 0
                              ;
                              *(int *)((int)*(undefined4 *)
                                             ((undefined2 *)DAT_1008_03f4 + DAT_1008_0402 * 2) +
                                      0x70e) = DAT_1008_03f2;
                              LSTRCPY(0x11f0,local_e02,unaff_SS,
                                      ((undefined2 *)DAT_1008_03f4)[DAT_1008_0402 * 2] + 8);
                              LSTRCPY(0x11f0,auStack_a03 + 1,unaff_SS,
                                      ((undefined2 *)DAT_1008_03f4)[DAT_1008_0402 * 2] + 0x10c);
                              LSTRCPY(0x11f0,local_c02,unaff_SS,
                                      ((undefined2 *)DAT_1008_03f4)[DAT_1008_0402 * 2] + 0x20c);
                              ppiVar3 = _local_131a;
                              iVar4 = (int)((ulong)_local_131a >> 0x10);
                              uVar13 = iVar4;
                              local_131a = (int **)ppiVar3;
                              ppiVar7 = local_131a;
                              _local_131a = ppiVar3;
                              LSTRCPY(0x11f0,ppiVar7,uVar13,
                                      ((undefined2 *)DAT_1008_03f4)[DAT_1008_0402 * 2] + 0x30c);
                              uVar13 = (undefined2)((ulong)DAT_1008_03f4 >> 0x10);
                              iVar9 = ((undefined2 *)DAT_1008_03f4)[DAT_1008_0402 * 2];
                              LSTRCPY(0x11f0,iVar9 + 0x30c,
                                      ((undefined2 *)DAT_1008_03f4)[DAT_1008_0402 * 2 + 1],
                                      iVar9 + 0x50c);
                              DAT_1008_0402 = DAT_1008_0402 + 1;
                              uVar13 = 0x11f0;
                              pbVar19 = (byte *)CONCAT22(extraout_DX_28,local_1328);
                              goto LAB_1000_63b1;
                            }
                          }
                        }
                      }
                      uVar13 = 0x11f0;
                      pbVar19 = (byte *)CONCAT22(uVar15,local_1328);
                    }
                    else {
                      uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                            (byte *)"Execute Path: ",0xe);
                      if ((uVar6 == 0) ||
                         (uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                                (byte *)"Execute Program: ",0x11), uVar6 == 0)) {
                        if (local_7f9[0] == 'r') {
                          local_1328 = (byte *)((int)(undefined2 *)&DAT_1008_0010 + 1);
                        }
                        else {
                          local_1328 = (byte *)0xe;
                        }
                        for (local_1326 = 0; uVar15 = uVar13, local_1326 < DAT_1008_06b8;
                            local_1326 = local_1326 + 1) {
                          uVar14 = (undefined2)((ulong)DAT_1008_06bc >> 0x10);
                          uVar15 = 0x11f0;
                          uVar20 = LSTRCMPI(uVar13,*(undefined2 *)
                                                    (local_1326 * 4 + (int)DAT_1008_06bc),
                                            *(undefined2 *)(local_1326 * 4 + (int)DAT_1008_06bc + 2)
                                            ,(int)acStack_803 + 1U + (int)local_1328);
                          uVar5 = (uint)((ulong)uVar20 >> 0x10);
                          if ((int)uVar20 == 0) break;
                          uVar13 = uVar15;
                        }
                        if (local_1326 < DAT_1008_06b8) {
                          uVar20 = *(undefined4 *)(local_1326 * 4 + (int)DAT_1008_06bc);
                          *(int *)((int)uVar20 + 0x206) = DAT_1008_03f2;
                          uVar13 = uVar15;
                          pbVar19 = (byte *)CONCAT22(uVar5,local_1328);
                        }
                        else {
                          puVar16 = FUN_1000_acf2(0x208);
                          iVar9 = DAT_1008_06b8 * 4;
                          uVar13 = (undefined2)((ulong)DAT_1008_06bc >> 0x10);
                          iVar11 = (int)DAT_1008_06bc;
                          *(undefined2 *)(iVar9 + iVar11) = (undefined2 *)puVar16;
                          *(undefined2 *)(iVar9 + iVar11 + 2) = (int)((ulong)puVar16 >> 0x10);
                          uVar20 = *(undefined4 *)(DAT_1008_06b8 * 4 + (int)DAT_1008_06bc);
                          *(undefined2 *)((int)uVar20 + 0x204) = 0;
                          uVar20 = *(undefined4 *)(DAT_1008_06b8 * 4 + (int)DAT_1008_06bc);
                          *(int *)((int)uVar20 + 0x206) = DAT_1008_03f2;
                          LSTRCPY(uVar15,(int)acStack_803 + 1U + (int)local_1328,unaff_SS,
                                  *(undefined2 *)(DAT_1008_06b8 * 4 + (int)DAT_1008_06bc));
                          uVar20 = *(undefined4 *)(DAT_1008_06b8 * 4 + (int)DAT_1008_06bc);
                          *(undefined1 *)((int)uVar20 + 0x104) = 0;
                          uVar15 = extraout_DX_29;
                          FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,
                                        local_132a,0);
                          uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                                (byte *)"Execute Name: ",0xe);
                          if (uVar5 == 0) {
                            LSTRCPY(0x11f0,local_7f4,unaff_SS,
                                    *(int *)(DAT_1008_06b8 * 4 + (int)DAT_1008_06bc) + 0x104);
                            uVar15 = extraout_DX_30;
                          }
                          else {
                            local_131e = 0;
                          }
                          DAT_1008_06b8 = DAT_1008_06b8 + 1;
                          uVar13 = 0x11f0;
                          pbVar19 = (byte *)CONCAT22(uVar15,local_1328);
                        }
                      }
                      else {
                        uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                              (byte *)"Icon Group: ",0xc);
                        if (uVar6 == 0) {
                          LSTRCPY(uVar13,&local_7f6,unaff_SS,auStack_a03 + 1);
                          uVar15 = extraout_DX_31;
                          FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,
                                        local_132a,0);
                          uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                                (byte *)"Icon Name: ",0xb);
                          if (uVar5 == 0) {
                            LSTRCPY(0x11f0,&local_7f7,unaff_SS,local_c02);
                            uVar15 = extraout_DX_32;
                            FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,
                                          local_132a,0);
                            uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                                  (byte *)"Icon Cmd: ",10);
                            if (uVar5 == 0) {
                              for (local_1326 = 0; local_1326 < DAT_1008_06f8;
                                  local_1326 = local_1326 + 1) {
                                iVar10 = local_1326 * 4;
                                iVar11 = LSTRCMPI(0x11f0,auStack_a03 + 1,unaff_SS,
                                                  *(undefined2 *)(iVar10 + (int)DAT_1008_03d8));
                                if ((iVar11 == 0) &&
                                   (uVar13 = *(undefined2 *)((int)DAT_1008_03d8 + iVar10),
                                   iVar11 = LSTRCMPI(0x11f0,local_c02,unaff_SS,
                                                     CONCAT11((char)((uint)uVar13 >> 8) + '\x01',
                                                              (char)uVar13)), iVar11 == 0)) break;
                              }
                              uVar13 = 0x11f0;
                              if (local_1326 < DAT_1008_06f8) {
                                uVar15 = *(undefined2 *)(local_1326 * 4 + (int)DAT_1008_03d8);
                                piVar22 = (int *)CONCAT11((char)((uint)uVar15 >> 8) + '\x02',
                                                          (char)uVar15);
                                ppiVar7 = (int **)(local_7fb + 3);
                                goto LAB_1000_4f87;
                              }
                              puVar16 = FUN_1000_acf2(0x304);
                              iVar9 = DAT_1008_06f8 * 4;
                              uVar13 = (undefined2)((ulong)DAT_1008_03d8 >> 0x10);
                              iVar11 = (int)DAT_1008_03d8;
                              *(undefined2 *)(iVar9 + iVar11) = (undefined2 *)puVar16;
                              *(undefined2 *)(iVar9 + iVar11 + 2) = (int)((ulong)puVar16 >> 0x10);
                              uVar20 = *(undefined4 *)(DAT_1008_06f8 * 4 + (int)DAT_1008_03d8);
                              *(undefined2 *)((int)uVar20 + 0x300) = 0;
                              uVar20 = *(undefined4 *)(DAT_1008_06f8 * 4 + (int)DAT_1008_03d8);
                              *(int *)((int)uVar20 + 0x302) = DAT_1008_03f2;
                              uVar13 = *(undefined2 *)(DAT_1008_06f8 * 4 + (int)DAT_1008_03d8);
                              LSTRCPY(0x11f0,local_c02,unaff_SS,
                                      CONCAT11((char)((uint)uVar13 >> 8) + '\x01',(char)uVar13));
                              LSTRCPY(0x11f0,auStack_a03 + 1,unaff_SS,
                                      *(undefined2 *)(DAT_1008_06f8 * 4 + (int)DAT_1008_03d8));
                              uVar13 = *(undefined2 *)(DAT_1008_06f8 * 4 + (int)DAT_1008_03d8);
                              LSTRCPY(0x11f0,local_7fb + 3,unaff_SS,
                                      CONCAT11((char)((uint)uVar13 >> 8) + '\x02',(char)uVar13));
                              DAT_1008_06f8 = DAT_1008_06f8 + 1;
                              uVar13 = 0x11f0;
                              pbVar19 = (byte *)CONCAT22(extraout_DX_33,local_1328);
                              goto LAB_1000_63b1;
                            }
                          }
                          local_131e = 0;
                          uVar13 = 0x11f0;
                          pbVar19 = (byte *)CONCAT22(uVar15,local_1328);
                        }
                        else {
                          uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                                (byte *)"SubSystem: B",0xc);
                          if (uVar6 == 0) {
                            iVar9 = LSTRLEN(uVar13,&local_7f7);
                            puVar16 = FUN_1000_acf2(iVar9 + 1);
                            DAT_1008_069c = (undefined2)((ulong)puVar16 >> 0x10);
                            DAT_1008_069a = (undefined2 *)puVar16;
                            LSTRCPY(0x11f0,&local_7f7,unaff_SS,DAT_1008_069a);
                            DAT_1008_07de = 0;
                            uVar13 = 0x11f0;
                            pbVar19 = (byte *)CONCAT22(extraout_DX_34,local_1328);
                          }
                          else {
                            uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                                  (byte *)"Made Dir: ",10);
                            if (uVar6 == 0) {
                              LSTRCAT(uVar13,0xb7bc,0x1000,(int)acStack_803 + 1);
                              LSTRCPY(0x11f0,local_7fb + 3,unaff_SS,auStack_a03 + 1);
                              FUN_1000_9cba(auStack_a03 + 1,unaff_SS,0);
                              iVar9 = LSTRLEN(0x11f0,auStack_a03 + 1);
                              uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,auStack_a03 + 1),
                                                    param_3,iVar9);
                              if (uVar5 == 0) {
                                iVar9 = LSTRLEN(0x11f0,auStack_a03 + 1);
                                ((byte *)param_3)[iVar9] = 0;
                              }
                              uVar13 = 0x11f0;
                              pbVar19 = (byte *)LSTRLEN(0x11f0,local_7fb + 3);
                              local_1328 = (byte *)pbVar19;
                              if ((3 < (int)local_1328) &&
                                 (((local_7f9[1] == '\\' && (local_7f7 == 0x5c)) ||
                                  (((*(byte *)(local_7f9[1] + 0x145) & 3) != 0 &&
                                   ((local_7f7 == 0x3a && (local_7f6 == 0x5c)))))))) {
                                for (local_1326 = 0; local_1326 < DAT_1008_07fe;
                                    local_1326 = local_1326 + 1) {
                                  piVar22 = (int *)(local_1326 * 4);
                                  iVar9 = LSTRLEN(0x11f0,*(undefined2 *)
                                                          ((int)piVar22 + (int)DAT_1008_070e));
                                  local_1646[0] = (int *)CONCAT22(local_1646[0]._2_2_,piVar22);
                                  pbVar8 = local_1328;
                                  if (iVar9 <= (int)local_1328) {
                                    pbVar8 = (byte *)LSTRLEN(0x11f0,*(undefined2 *)
                                                                     ((int)piVar22 +
                                                                     (int)DAT_1008_070e));
                                  }
                                  uVar24 = (undefined2)((ulong)_local_1846 >> 0x10);
                                  _local_1846 = (byte *)CONCAT22(uVar24,pbVar8);
                                  uVar13 = (undefined2)((ulong)DAT_1008_070e >> 0x10);
                                  uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,local_7fb + 3),
                                                        (byte *)CONCAT22(*(undefined2 *)
                                                                          (local_1326 * 4 +
                                                                           (int)DAT_1008_070e + 2),
                                                                         (byte *)*(undefined2 *)
                                                                                  (local_1326 * 4 +
                                                                                  (int)DAT_1008_070e
                                                                                  )),(int)pbVar8);
                                  if (uVar5 == 0) break;
                                }
                                if (DAT_1008_07fe <= local_1326) {
                                  puVar16 = FUN_1000_acf2(0x10a);
                                  iVar9 = DAT_1008_07fe * 4;
                                  uVar13 = (undefined2)((ulong)DAT_1008_070e >> 0x10);
                                  iVar11 = (int)DAT_1008_070e;
                                  *(undefined2 *)(iVar9 + iVar11) = (undefined2 *)puVar16;
                                  *(undefined2 *)(iVar9 + iVar11 + 2) =
                                       (int)((ulong)puVar16 >> 0x10);
                                  uVar20 = *(undefined4 *)(DAT_1008_07fe * 4 + (int)DAT_1008_070e);
                                  *(undefined2 *)((int)uVar20 + 0x104) = 0;
                                  uVar20 = *(undefined4 *)(DAT_1008_07fe * 4 + (int)DAT_1008_070e);
                                  *(undefined2 *)((int)uVar20 + 0x106) = 0;
                                  uVar20 = *(undefined4 *)(DAT_1008_07fe * 4 + (int)DAT_1008_070e);
                                  *(int *)((int)uVar20 + 0x108) = DAT_1008_03f2;
                                  iVar9 = (int)DAT_1008_070e;
                                  uVar13 = (undefined2)((ulong)DAT_1008_070e >> 0x10);
                                  if (DAT_1008_06a4 != 0) {
                                    uVar13 = *(undefined2 *)(DAT_1008_07fe * 4 + iVar9);
                                    pbVar8 = local_7fb + 3;
                                    goto LAB_1000_5e10;
                                  }
                                  Ordinal_6(0x11f0,*(undefined2 *)(DAT_1008_07fe * 4 + iVar9),
                                            *(undefined2 *)(DAT_1008_07fe * 4 + iVar9 + 2),
                                            local_7fb + 3);
                                  uVar15 = extraout_DX_35;
                                  goto LAB_1000_5e17;
                                }
                                piVar22 = (int *)(local_1326 * 4);
                                uVar20 = LSTRLEN(0x11f0,*(undefined2 *)
                                                         ((int)piVar22 + (int)DAT_1008_070e));
                                pbVar18 = (byte *)CONCAT22((int)((ulong)uVar20 >> 0x10),local_1328);
                                local_1646[0] = (int *)CONCAT22(local_1646[0]._2_2_,piVar22);
                                if ((int)uVar20 <= (int)local_1328) {
                                  pbVar18 = (byte *)LSTRLEN(0x11f0,*(undefined2 *)
                                                                    ((int)piVar22 +
                                                                    (int)DAT_1008_070e));
                                }
                                pbVar19 = (byte *)CONCAT22((int)((ulong)pbVar18 >> 0x10),local_1328)
                                ;
                                uVar24 = (undefined2)((ulong)_local_1846 >> 0x10);
                                _local_1846 = (byte *)CONCAT22(uVar24,(byte *)pbVar18);
                                iVar9 = local_1326 * 4;
                                uVar20 = *(undefined4 *)(iVar9 + (int)DAT_1008_070e);
                                ((byte *)pbVar18)[(int)uVar20] = 0;
LAB_1000_5cb4:
                                uVar20 = *(undefined4 *)(iVar9 + (int)DAT_1008_070e);
                                *(int *)((int)uVar20 + 0x108) = DAT_1008_03f2;
                                uVar13 = 0x11f0;
                              }
                            }
                            else {
                              uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                                    (byte *)"File Tree: ",0xb);
                              if (uVar6 == 0) {
                                local_1328 = (byte *)LSTRLEN(uVar13,&local_7f7);
                                pbVar8 = local_7fb + (int)local_1328;
                                iVar9 = LSTRCMP(0x11f0,0xba1e,0x1000,pbVar8);
                                if (iVar9 == 0) {
                                  *pbVar8 = 0;
                                }
                                LSTRCAT(0x11f0,0xb7bc,0x1000,(int)acStack_803 + 1);
                                uVar13 = 0x11f0;
                                pbVar19 = (byte *)LSTRLEN(0x11f0,&local_7f7);
                                if ((3 < (int)(byte *)pbVar19) &&
                                   (((local_7f7 == 0x5c && (local_7f6 == 0x5c)) ||
                                    (((*(byte *)((char)local_7f7 + 0x145) & 3) != 0 &&
                                     ((local_7f6 == 0x3a && (local_7f5 == '\\')))))))) {
                                  for (local_1326 = 0; local_1328 = (byte *)pbVar19,
                                      local_1326 < DAT_1008_07fe; local_1326 = local_1326 + 1) {
                                    uVar13 = (undefined2)((ulong)DAT_1008_070e >> 0x10);
                                    uVar20 = LSTRCMPI(0x11f0,*(undefined2 *)
                                                              (local_1326 * 4 + (int)DAT_1008_070e),
                                                      *(undefined2 *)
                                                       (local_1326 * 4 + (int)DAT_1008_070e + 2),
                                                      &local_7f7);
                                    pbVar19 = (byte *)CONCAT22((int)((ulong)uVar20 >> 0x10),
                                                               local_1328);
                                    if ((int)uVar20 == 0) break;
                                  }
                                  local_1328 = (byte *)pbVar19;
                                  if (local_1326 < DAT_1008_07fe) {
                                    iVar9 = local_1326 * 4;
                                    uVar20 = *(undefined4 *)(iVar9 + (int)DAT_1008_070e);
                                    *(int *)((int)uVar20 + 0x106) = DAT_1008_03f2;
                                    goto LAB_1000_5cb4;
                                  }
                                  puVar16 = FUN_1000_acf2(0x10a);
                                  iVar9 = DAT_1008_07fe * 4;
                                  uVar13 = (undefined2)((ulong)DAT_1008_070e >> 0x10);
                                  iVar11 = (int)DAT_1008_070e;
                                  *(undefined2 *)(iVar9 + iVar11) = (undefined2 *)puVar16;
                                  *(undefined2 *)(iVar9 + iVar11 + 2) =
                                       (int)((ulong)puVar16 >> 0x10);
                                  uVar20 = *(undefined4 *)(DAT_1008_07fe * 4 + (int)DAT_1008_070e);
                                  *(undefined2 *)((int)uVar20 + 0x104) = 0;
                                  uVar20 = *(undefined4 *)(DAT_1008_07fe * 4 + (int)DAT_1008_070e);
                                  *(int *)((int)uVar20 + 0x106) = DAT_1008_03f2;
                                  uVar20 = *(undefined4 *)(DAT_1008_07fe * 4 + (int)DAT_1008_070e);
                                  *(int *)((int)uVar20 + 0x108) = DAT_1008_03f2;
                                  uVar13 = *(undefined2 *)(DAT_1008_07fe * 4 + (int)DAT_1008_070e);
                                  pbVar8 = &local_7f7;
LAB_1000_5e10:
                                  LSTRCPY(0x11f0,pbVar8,unaff_SS,uVar13);
                                  uVar15 = extraout_DX_36;
LAB_1000_5e17:
                                  DAT_1008_07fe = DAT_1008_07fe + 1;
                                  uVar13 = 0x11f0;
                                  pbVar19 = (byte *)CONCAT22(uVar15,local_1328);
                                }
                              }
                              else {
                                uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1
                                                                      ),(byte *)"RegDB Tree: ",0xc);
                                if (uVar6 == 0) {
                                  LSTRCPY(uVar13,&local_7f6,unaff_SS,local_c02);
                                  local_131e = 0;
                                  uVar15 = extraout_DX_37;
                                  FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,
                                                local_132a,0);
                                  local_1328 = (byte *)0x0;
                                  uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 +
                                                                                  1),
                                                        (byte *)"RegDB Root: ",0xc);
                                  if (uVar5 == 0) {
                                    pbVar19 = (byte *)thunk_FUN_1000_0dc4((byte *)CONCAT22(unaff_SS,
                                                  &local_7f6));
                                    uVar15 = (undefined2)((ulong)pbVar19 >> 0x10);
                                    local_1328 = (byte *)pbVar19;
                                    FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,
                                                  0x800,local_132a,0);
                                  }
                                  for (local_1326 = 0; local_1326 < DAT_1008_070a;
                                      local_1326 = local_1326 + 1) {
                                    iVar9 = local_1326 * 4;
                                    uVar13 = (undefined2)((ulong)_DAT_1008_07be >> 0x10);
                                    uVar20 = LSTRCMPI(0x11f0,*(undefined2 *)
                                                              (iVar9 + (int)_DAT_1008_07be),
                                                      *(undefined2 *)
                                                       (iVar9 + (int)_DAT_1008_07be + 2),local_c02);
                                    uVar15 = (undefined2)((ulong)uVar20 >> 0x10);
                                    if (((int)uVar20 == 0) &&
                                       (uVar20 = *(undefined4 *)((int)_DAT_1008_07be + iVar9),
                                       (byte *)*(int *)((int)uVar20 + 0x100) == local_1328)) break;
                                  }
                                  if (local_1326 < DAT_1008_070a) {
                                    uVar20 = *(undefined4 *)(local_1326 * 4 + (int)_DAT_1008_07be);
                                    *(int *)((int)uVar20 + 0x104) = DAT_1008_03f2;
                                    uVar13 = 0x11f0;
                                    pbVar19 = (byte *)CONCAT22(uVar15,local_1328);
                                  }
                                  else {
                                    puVar16 = FUN_1000_acf2(0x106);
                                    iVar9 = DAT_1008_070a * 4;
                                    uVar13 = (undefined2)((ulong)_DAT_1008_07be >> 0x10);
                                    iVar11 = (int)_DAT_1008_07be;
                                    *(undefined2 *)(iVar9 + iVar11) = (undefined2 *)puVar16;
                                    *(undefined2 *)(iVar9 + iVar11 + 2) =
                                         (int)((ulong)puVar16 >> 0x10);
                                    uVar20 = *(undefined4 *)
                                              (DAT_1008_070a * 4 + (int)_DAT_1008_07be);
                                    *(undefined2 *)((int)uVar20 + 0x102) = 0;
                                    uVar20 = *(undefined4 *)
                                              (DAT_1008_070a * 4 + (int)_DAT_1008_07be);
                                    *(undefined2 *)((int)uVar20 + 0x100) = local_1328;
                                    uVar20 = *(undefined4 *)
                                              (DAT_1008_070a * 4 + (int)_DAT_1008_07be);
                                    *(int *)((int)uVar20 + 0x104) = DAT_1008_03f2;
                                    LSTRCPY(0x11f0,local_c02,unaff_SS,
                                            *(undefined2 *)(DAT_1008_070a * 4 + (int)_DAT_1008_07be)
                                           );
                                    DAT_1008_070a = DAT_1008_070a + 1;
                                    uVar13 = 0x11f0;
                                    pbVar19 = (byte *)CONCAT22(extraout_DX_38,local_1328);
                                  }
                                }
                                else {
                                  uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 +
                                                                                  1),&UNK_1000_b832,
                                                        4);
                                  if (uVar6 == 0) {
                                    uVar5 = LSTRLEN(uVar13,(int)acStack_803 + 1);
                                    iVar9 = (DAT_1008_0702 - uVar5) + DAT_1008_03c8;
                                    DAT_1008_06aa = iVar9 + -1;
                                    DAT_1008_06ac =
                                         (((((int)DAT_1008_0702 >> 0xf) - ((int)uVar5 >> 0xf)) -
                                          (uint)(DAT_1008_0702 < uVar5)) + DAT_1008_03ca +
                                         (uint)CARRY2(DAT_1008_0702 - uVar5,DAT_1008_03c8)) -
                                         (uint)(iVar9 == 0);
                                    DAT_1008_03f2 = DAT_1008_03f2 + 1;
                                    uVar13 = 0x11f0;
                                    if (local_7fe == ' ') {
                                      DAT_1008_06a4 = 1;
                                      pbVar19 = (byte *)CONCAT22(DAT_1008_06ac,local_1328);
                                    }
                                    else {
                                      DAT_1008_06a4 = 0;
                                      pbVar19 = (byte *)CONCAT22(DAT_1008_06ac,local_1328);
                                    }
                                  }
                                  else {
                                    uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803
                                                                                    + 1),
                                                          (byte *)"Uninstall MIF: ",0xf);
                                    if (uVar6 == 0) {
                                      piVar22 = (int *)&DAT_1008_0404;
LAB_1000_6029:
                                      ppiVar7 = (int **)(local_7f4 + 1);
                                    }
                                    else {
                                      uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)
                                                  acStack_803 + 1),(byte *)"Manufacturer: ",0xe);
                                      if (uVar6 == 0) {
                                        piVar22 = (int *)0x484;
                                        ppiVar7 = (int **)local_7f4;
                                      }
                                      else {
                                        uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)
                                                  acStack_803 + 1),(byte *)"Product: ",9);
                                        if (uVar6 == 0) {
                                          piVar22 = (int *)0x504;
                                          ppiVar7 = (int **)(local_7fb + 2);
                                        }
                                        else {
                                          uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)
                                                  acStack_803 + 1),(byte *)"Version Number: ",0x10);
                                          if (uVar6 != 0) {
                                            uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)
                                                  acStack_803 + 1),(byte *)"Serial Number: ",0xf);
                                            if (uVar6 == 0) {
                                              piVar22 = (int *)0x604;
                                              goto LAB_1000_6029;
                                            }
                                            iVar9 = FUN_1000_1024((byte *)CONCAT22(unaff_SS,(int)
                                                  acStack_803 + 1),(byte *)"User Rights: Admin");
                                            if (iVar9 == 0) {
                                              pbVar19 = (byte *)CONCAT22(uVar5,local_1328);
                                              if ((local_1334 == 0) &&
                                                 (pbVar19 = (byte *)CONCAT22(uVar5,local_1328),
                                                 DAT_1008_03d0 == 1)) {
                                                local_1334 = 1;
                                                uVar13 = 0x1000;
                                                local_1546 = FUN_1000_b4a8();
                                                uVar6 = uVar5 | local_1546;
                                                local_1544 = uVar5;
                                                if (uVar6 != 0) {
LAB_1000_63a9:
                                                  FUN_1000_b4a8();
                                                  uVar13 = 0x1000;
                                                  pbVar19 = (byte *)CONCAT22(uVar6,local_1328);
                                                  goto LAB_1000_63b1;
                                                }
                                                FUN_1000_a122(DAT_1008_07ce,0x19,(char *)local_1646,
                                                              unaff_SS,0x100);
                                                FUN_1000_a122(DAT_1008_07ce,0x43,(char *)&local_1846
                                                              ,unaff_SS,0x100);
                                                uVar23 = (undefined1)DAT_1008_03d6;
                                                ppbVar21 = &local_1846;
                                                ppiVar7 = local_1646;
                                                goto LAB_1000_40c6;
                                              }
                                            }
                                            else {
                                              uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)
                                                  acStack_803 + 1),(byte *)"Per-User ID: ",0xd);
                                              pbVar19 = (byte *)CONCAT22(uVar5,local_1328);
                                              if (uVar6 == 0) {
                                                puVar16 = FUN_1000_acf2(0x100);
                                                DAT_1008_03f0 = (int)((ulong)puVar16 >> 0x10);
                                                DAT_1008_03ee = (undefined2 *)puVar16;
                                                LSTRCPY(uVar13,&local_7f5,unaff_SS,DAT_1008_03ee);
                                                uVar13 = 0x11f0;
                                                pbVar19 = (byte *)CONCAT22(extraout_DX_39,local_1328
                                                                          );
                                                if (DAT_1008_03f8 != 0) {
                                                  uVar6 = extraout_DX_39;
                                                  uVar5 = FUN_1000_b4a8();
                                                  uVar6 = uVar6 | uVar5;
                                                  if (uVar6 == 0) {
                                                    local_1546 = 0x100;
                                                    local_1544 = 0;
                                                    uVar5 = FUN_1000_b4a8();
                                                    uVar6 = uVar6 | uVar5;
                                                    if ((uVar6 == 0) && (auStack_a03[1] != '\0')) {
                                                      LSTRCPY(0x1000,auStack_a03 + 1,unaff_SS,
                                                              local_1212);
                                                      uVar20 = LSTRLEN(0x11f0,local_1212);
                                                      uVar6 = (uint)((ulong)uVar20 >> 0x10);
                                                      _local_131a = (int **)CONCAT22(unaff_SS,(int *
                                                  *)((int)local_1212 + (int)uVar20));
                                                  while( true ) {
                                                    if ((local_131a <= local_1212) ||
                                                       (*(char *)_local_131a == '\\')) break;
                                                    iVar4 = (int)((ulong)_local_131a >> 0x10);
                                                    _local_131a = (int **)CONCAT22(iVar4,(int **)((
                                                  int)local_131a + -1));
                                                  }
                                                  if (local_131a <= local_1212) goto LAB_1000_6279;
                                                  do {
                                                    iVar4 = (int)((ulong)_local_131a >> 0x10);
                                                    _local_131a = (int **)CONCAT22(iVar4,(int **)((
                                                  int)local_131a + -1));
LAB_1000_6279:
                                                  } while ((local_1212 < local_131a) &&
                                                          (*(char *)_local_131a != '\\'));
                                                  *(char *)((int)local_131a + 1) = '\0';
                                                  }
                                                  FUN_1000_b4a8();
                                                  }
                                                  if (DAT_1008_03d0 == 1) {
                                                    uVar5 = FUN_1000_b4a8();
                                                    uVar6 = uVar6 | uVar5;
                                                    if (uVar6 == 0) {
                                                      local_1546 = 0x100;
                                                      local_1544 = 0;
                                                      uVar5 = FUN_1000_b4a8();
                                                      uVar6 = uVar6 | uVar5;
                                                      if ((uVar6 == 0) && (auStack_a03[1] != '\0'))
                                                      {
                                                        LSTRCPY(0x1000,auStack_a03 + 1,unaff_SS,
                                                                local_1316);
                                                        uVar20 = LSTRLEN(0x11f0,local_1316);
                                                        uVar6 = (uint)((ulong)uVar20 >> 0x10);
                                                        _local_131a = (int **)CONCAT22(unaff_SS,(int
                                                                                                 **)
                                                  ((int)local_1316 + (int)uVar20));
                                                  while( true ) {
                                                    ppiVar3 = _local_131a;
                                                    iVar4 = (int)((ulong)_local_131a >> 0x10);
                                                    if ((local_131a <= local_1316) ||
                                                       (*(char *)ppiVar3 == '\\')) break;
                                                    _local_131a = (int **)CONCAT22(iVar4,(int **)((
                                                  int)local_131a + -1));
                                                  }
                                                  *(char *)((int)local_131a + 1) = '\0';
                                                  _local_131a = ppiVar3;
                                                  }
                                                  goto LAB_1000_63a9;
                                                  }
                                                  }
                                                  uVar13 = 0x1000;
                                                  pbVar19 = (byte *)CONCAT22(uVar6,local_1328);
                                                }
                                              }
                                            }
                                            goto LAB_1000_63b1;
                                          }
                                          piVar22 = (int *)0x584;
                                          ppiVar7 = local_7f2;
                                        }
                                      }
                                    }
LAB_1000_4f87:
                                    LSTRCPY(uVar13,ppiVar7,iVar9,piVar22);
                                    uVar13 = 0x11f0;
                                    pbVar19 = (byte *)CONCAT22(extraout_DX_19,local_1328);
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_1000_63b1:
      local_1328 = (byte *)pbVar19;
      uVar20 = CONCAT22((int)((ulong)pbVar19 >> 0x10),local_1324);
      if (local_131e != 0) goto LAB_1000_63b8;
      goto LAB_1000_63cd;
    }
    FUN_1000_a122(DAT_1008_07ce,4,(char *)((int)acStack_803 + 1),unaff_SS,0x100);
    FUN_1000_a122(DAT_1008_07ce,2,auStack_a03 + 1,unaff_SS,0x100);
    uVar23 = (undefined1)DAT_1008_03d6;
    ppbVar21 = (byte **)((int)acStack_803 + 1);
    ppiVar7 = (int **)(auStack_a03 + 1);
LAB_1000_40c6:
    MESSAGEBOX(uVar13,0,ppiVar7,unaff_SS,ppbVar21,unaff_SS);
    _LCLOSE(0x11f0,local_132a,uVar23);
  }
  return 1;
}


