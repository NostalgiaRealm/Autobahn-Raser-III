
/* ==== CUSTOMDLG @ 1008:7926 ==== 
 * signature: int __stdcall16far CUSTOMDLG(undefined2 param_1, byte * param_2, byte * param_3, byte * param_4, int param_5, undefined2 * param_6)
 * body: 1008:7926-1008:99d2
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __stdcall16far
CUSTOMDLG(byte *param_1,byte *param_2,byte *param_3,byte *param_4,int param_5,undefined2 *param_6)

{
  byte *pbVar1;
  char *pcVar2;
  undefined1 uVar3;
  char cVar4;
  char *pcVar5;
  uint uVar6;
  byte *pbVar7;
  undefined2 uVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  uint *puVar12;
  undefined1 extraout_DL;
  int in_DX;
  int extraout_DX;
  int iVar13;
  int iVar14;
  int extraout_DX_00;
  undefined2 extraout_DX_01;
  int extraout_DX_02;
  byte *extraout_DX_03;
  byte *extraout_DX_04;
  byte *extraout_DX_05;
  byte *extraout_DX_06;
  byte *extraout_DX_07;
  byte *pbVar15;
  byte *pbVar16;
  int iVar17;
  byte *pbVar18;
  undefined2 unaff_CS;
  uint unaff_SS;
  bool bVar19;
  byte *pbVar20;
  undefined4 uVar21;
  long lVar22;
  undefined2 uVar23;
  undefined2 uVar24;
  undefined2 uVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined2 *puVar28;
  undefined1 uVar29;
  undefined1 uVar30;
  undefined2 uVar31;
  byte bVar32;
  undefined1 uVar33;
  undefined2 uVar34;
  byte local_6ea;
  byte local_6e9 [1023];
  undefined1 local_2ea [240];
  uint local_1fa [8];
  byte local_1ea;
  char local_fa [128];
  undefined2 local_7a [16];
  int local_5a [14];
  byte *local_3e;
  int local_3c;
  uint local_3a;
  undefined1 local_38;
  undefined2 local_36;
  undefined2 local_34;
  uint local_32;
  byte *local_30;
  undefined4 local_2e;
  int local_2a;
  int local_28;
  int local_26;
  byte *local_24;
  undefined4 local_22;
  undefined4 local_1e;
  byte *local_1a;
  uint local_18;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  byte *local_a;
  int in_stack_0000fff8;
  byte *local_6;
  undefined2 uStack_4;
  
  uVar34 = 0x1018;
  if ((DAT_1018_0a56 == 0) || (DAT_1018_11d4 != 0)) {
    local_2a = param_5;
  }
  else {
    local_2a = DAT_1018_0ad6;
  }
  local_24 = param_1;
  local_1a = param_3;
  local_30 = param_2;
  uVar3 = (undefined1)param_5;
  if (param_4 == (byte *)0x2) {
    if ((DAT_1018_11d4 == 0) && (DAT_1018_05c0 < 0)) {
      DAT_1018_05c0 = 0x400;
    }
    uVar34 = 0x1008;
    pcVar5 = (char *)FUN_1008_ae8e(param_5);
    local_12 = (char *)CONCAT22(in_DX,pcVar5);
    if (in_DX != 0 || pcVar5 != (char *)0x0) {
      local_26 = (int)*local_12;
      for (iVar17 = 0; iVar17 < local_26; iVar17 = iVar17 + 1) {
        uVar6 = iVar17 * 4 + 1;
        iVar13 = (uint)CARRY2(uVar6,(uint)(char *)local_12) * 0x100 + local_12._2_2_;
        uVar9 = *(uint *)((char *)local_12 + uVar6);
        pcVar5 = (char *)local_12 + uVar9;
        iVar13 = (*(uint *)((int)((char *)local_12 + uVar6) + 2) +
                 (uint)CARRY2(uVar9,(uint)(char *)local_12)) * 0x100 + local_12._2_2_;
        local_1e = (char *)CONCAT22(iVar13,pcVar5);
        if ((*pcVar5 == '\x06') && ((pcVar5[9] & 3U) == 3)) {
          GETDLGITEM(uVar34,pcVar5[1]);
          uVar34 = 0x1098;
          SETWINDOWLONG(0x98,DAT_1018_0b80,(char)DAT_1018_0b82,0xfffc);
        }
      }
    }
    if (*(int *)(DAT_1018_11d4 * 2 + 0xad8) != 0) {
      DELETEOBJECT((char)uVar34,(char)*(undefined2 *)(DAT_1018_11d4 * 2 + 0xad8));
    }
  }
  else {
    uVar33 = (undefined1)unaff_SS;
    uVar9 = unaff_SS >> 8;
    if (param_4 == (byte *)0xf) {
      if (DAT_1018_05d2 == 0) {
        DAT_1018_0bb8 = 1;
      }
      DAT_1018_05d2 = 0;
      BEGINPAINT((char)unaff_CS,local_7a,uVar33,uVar3);
      iVar17 = extraout_DX;
      pcVar5 = (char *)FUN_1008_ae8e(param_5);
      local_12 = (char *)CONCAT22(iVar17,pcVar5);
      if (iVar17 != 0 || pcVar5 != (char *)0x0) {
        local_26 = (int)*local_12;
        local_16 = GETDIALOGBASEUNITS(8);
        uVar3 = (undefined1)local_7a[0];
        uVar34 = 0x1098;
        SETSTRETCHBLTMODE(0x98,3);
        for (iVar17 = 0; uVar26 = (undefined1)uVar34, iVar17 < local_26; iVar17 = iVar17 + 1) {
          uVar6 = iVar17 * 4 + 1;
          iVar13 = (uint)CARRY2(uVar6,(uint)(char *)local_12) * 0x100 + local_12._2_2_;
          uVar9 = *(uint *)((char *)local_12 + uVar6);
          pcVar5 = (char *)local_12 + uVar9;
          iVar13 = (*(uint *)((int)((char *)local_12 + uVar6) + 2) +
                   (uint)CARRY2(uVar9,(uint)(char *)local_12)) * 0x100 + local_12._2_2_;
          local_1e = (char *)CONCAT22(iVar13,pcVar5);
          if ((*pcVar5 == '\0') && (pcVar5[4] == '\x02')) {
            uVar6 = DAT_1018_05e0 * 4 + 0x13;
            iVar14 = (((int)uVar6 >> 0xf) + (uint)CARRY2(uVar6,(uint)pcVar5)) * 0x100 + iVar13;
            uVar9 = *(uint *)(pcVar5 + uVar6);
            pbVar7 = (byte *)((char *)local_12 + uVar9);
            iVar14 = (*(uint *)((int)(pcVar5 + uVar6) + 2) +
                     (uint)CARRY2(uVar9,(uint)(char *)local_12)) * 0x100 + local_12._2_2_;
            local_22 = (byte *)CONCAT22(iVar14,pbVar7);
            uStack_4._0_1_ = *pbVar7;
            uStack_4._1_1_ = (char)(byte)uStack_4 >> 7;
            if (((byte)uStack_4 & 1) == 0) {
              iVar14 = (int)&local_e + 2;
              puVar28 = (undefined2 *)param_5;
              uVar34 = GETDLGITEM(uVar34,pcVar5[1]);
              FUN_1010_75fc(param_5,uVar34,puVar28,iVar14);
              uVar34 = 0x1008;
              FUN_1008_9b30(local_7a[0],
                            (uint *)CONCAT22(local_22._2_2_ +
                                             (-(uint)((byte *)0xfffe < (byte *)local_22) & 0x8c),
                                             (byte *)local_22 + 1),*(int *)((char *)local_1e + 0xb),
                            *(int *)((char *)local_1e + 0xd),*(uint *)((char *)local_1e + 0xf),
                            *(uint *)((char *)local_1e + 0x11),(byte)uStack_4 & 2,0,0,0,0,
                            (uint *)0x0,0,(uint *)((int)&local_e + 2),unaff_SS);
            }
            else {
              uVar31 = 0;
              iVar14 = iVar14 + (-(uint)((byte *)0xfffe < pbVar7) & 0x8c);
              local_1a = *(byte **)(pbVar7 + 1);
              local_18 = *(uint *)(pbVar7 + 3);
              uVar34 = 0x1098;
              pbVar7 = (byte *)GLOBALALLOC(uVar26,local_1a,(char)local_18);
              if (pbVar7 != (byte *)0x0) {
                local_6 = local_1a;
                uStack_4._0_1_ = (byte)local_18;
                uStack_4._1_1_ = (byte)(local_18 >> 8);
                local_e = (byte *)CONCAT22(local_22._2_2_ +
                                           (-(uint)((byte *)0xfffa < (byte *)local_22) & 0x8c),
                                           (byte *)local_22 + 5);
                local_28 = iVar17;
                pbVar20 = (byte *)GLOBALLOCK(0x1098,(char)pbVar7,uVar31,uVar3);
                local_a = (byte *)pbVar20;
                pbVar15 = local_a;
                pbVar18 = (byte *)local_e;
                for (; (-1 < (int)uStack_4 && ((0 < (int)uStack_4 || (local_6 != (byte *)0x0))));
                    local_6 = local_6 + -1) {
                  *pbVar15 = *pbVar18;
                  uStack_4 = (byte *)((int)uStack_4 - (uint)(local_6 == (byte *)0x0));
                  pbVar15 = pbVar15 + 1;
                  pbVar18 = pbVar18 + 1;
                }
                local_24 = pbVar7;
                uVar8 = SETMETAFILEBITS(0x98,pbVar7);
                SETMAPMODE(0x1098,8);
                GETVIEWPORTEXTEX(0x1098,(int)&local_2e + 2,unaff_SS);
                iVar13 = (int)local_16._2_2_;
                iVar17 = (int)local_16;
                SETVIEWPORTEXTEX(0x1098,0,0,(uint)((int)local_16._2_2_ * 0x32) >> 4,
                                 (uint)((int)local_16 * 0x32) >> 3);
                uVar25 = local_7a[0];
                SETVIEWPORTORGEX(0x1098,0,0,(uint)(*(int *)((char *)local_1e + 0xd) * iVar13) >> 3,
                                 (uint)(*(int *)((char *)local_1e + 0xb) * iVar17) >> 2);
                uVar24 = local_7a[0];
                PLAYMETAFILE(0x1098,uVar8);
                uVar23 = local_7a[0];
                SETVIEWPORTEXTEX(0x1098,0,0,local_2a,local_2e._2_2_);
                uVar31 = local_7a[0];
                SETVIEWPORTORGEX();
                uVar34 = 0x1098;
                DELETEMETAFILE(0x1098,uVar8,uVar31,uVar23,uVar24,uVar25);
                iVar17 = local_28;
              }
            }
          }
        }
        ENDPAINT(uVar26,local_7a,uVar33);
      }
    }
    else {
      uVar26 = SUB21(param_3,0);
      if (param_4 == (byte *)&DAT_1018_0014) {
        if (DAT_1018_0bb8 == 0) {
          DAT_1018_05d2 = 1;
        }
        pbVar7 = param_3;
        SAVEDC();
        uVar34 = 0x1008;
        iVar17 = extraout_DX_00;
        pcVar5 = (char *)FUN_1008_ae8e(param_5);
        local_12 = (char *)CONCAT22(iVar17,pcVar5);
        if (iVar17 != 0 || pcVar5 != (char *)0x0) {
          local_26 = (int)*local_12;
          for (iVar17 = 0; iVar17 < local_26; iVar17 = iVar17 + 1) {
            uVar6 = iVar17 * 4 + 1;
            iVar13 = (uint)CARRY2(uVar6,(uint)(char *)local_12) * 0x100 + local_12._2_2_;
            uVar9 = *(uint *)((char *)local_12 + uVar6);
            pcVar5 = (char *)local_12 + uVar9;
            iVar13 = (*(uint *)((int)((char *)local_12 + uVar6) + 2) +
                     (uint)CARRY2(uVar9,(uint)(char *)local_12)) * 0x100 + local_12._2_2_;
            local_1e = (char *)CONCAT22(iVar13,pcVar5);
            if ((*pcVar5 == '\0') && (pcVar5[4] == '\x02')) {
              uVar6 = DAT_1018_05e0 * 4 + 0x13;
              iVar14 = (((int)uVar6 >> 0xf) + (uint)CARRY2(uVar6,(uint)pcVar5)) * 0x100 + iVar13;
              uVar9 = *(uint *)(pcVar5 + uVar6);
              uStack_4._0_1_ = ((char *)local_12)[uVar9];
              uStack_4._1_1_ = (char)(byte)uStack_4 >> 7;
              puVar12 = &local_3a;
              puVar28 = (undefined2 *)param_5;
              uVar34 = GETDLGITEM((char)uVar34,pcVar5[1]);
              FUN_1010_75fc(param_5,uVar34,puVar28,puVar12);
              uVar34 = 0x1098;
              iVar13 = RECTVISIBLE(0x10,&local_3a,uVar33);
              if (iVar13 != 0) {
                if (((byte)uStack_4 & 1) == 0) {
                  EXCLUDECLIPRECT(0x1098,local_34,local_36,(char)_local_38,local_3a);
                }
                uVar34 = 0x1098;
                if (DAT_1018_0bb8 == 0) {
                  uVar34 = 0x1098;
                  INVALIDATERECT(0x1098,0,&local_3a,uVar33,param_5);
                }
              }
            }
          }
        }
        if (DAT_1018_0a56 != 0) {
          if ((DAT_1018_0bbc != 0 || DAT_1018_0bba != (uint *)0x0) && (param_5 == DAT_1018_0562)) {
            FUN_1008_9b30(param_3,_DAT_1018_0bba,DAT_1018_065a,DAT_1018_0658,*_DAT_1018_0bba,
                          DAT_1018_0bba[1],DAT_1018_0ba8 & 1,DAT_1018_0ba8 & 2,1,DAT_1018_04e8,
                          DAT_1018_04ea,&local_3a,unaff_SS,(uint *)0x0,0);
            uVar34 = 0x1098;
            EXCLUDECLIPRECT(0x1008,(undefined1)local_34,local_36,local_38,local_3a);
            if (DAT_1018_0bb8 == 0) {
              uVar34 = 0x1098;
              INVALIDATERECT(0x1098,0,&local_3a,uVar33,param_5);
            }
          }
        }
        if (DAT_1018_1226 == 0 && DAT_1018_1224 == 0) {
          uVar3 = 5;
        }
        else {
          uVar3 = 0xf;
        }
        uVar34 = GETSYSCOLOR(uVar34,uVar3,(char)pbVar7);
        uVar3 = extraout_DL;
        uVar34 = CREATESOLIDBRUSH(0x98,uVar34);
        GETCLIENTRECT(0x1098,&local_3a,uVar33);
        FILLRECT(0x1098,uVar34,&local_3a,unaff_SS);
        DELETEOBJECT(0x1098,uVar34,uVar26,param_5,uVar3);
        RESTOREDC(0x1098,0xffff);
        DAT_1018_0bb8 = 0;
        return 1;
      }
      uVar27 = SUB21(param_1,0);
      if (param_4 != (byte *)((int)(undefined2 *)&DAT_1018_0018 + 1)) {
        if (param_4 == (byte *)&DAT_1018_0020) {
          iVar17 = GETCURSOR();
          if (iVar17 != DAT_1018_04a8) {
            return 0;
          }
        }
        else if (param_4 == (byte *)((int)(undefined2 *)&DAT_1018_002a + 1)) {
          pcVar5 = (char *)FUN_1008_ae8e(param_5);
          local_12 = (char *)CONCAT22(in_DX,pcVar5);
          if (in_DX == 0 && pcVar5 == (char *)0x0) {
            return 0;
          }
          local_26 = (int)*local_12;
          for (iVar17 = 0; iVar17 < local_26; iVar17 = iVar17 + 1) {
            uVar6 = iVar17 * 4 + 1;
            iVar13 = (uint)CARRY2(uVar6,(uint)pcVar5) * 0x100 + in_DX;
            uVar9 = *(uint *)(pcVar5 + uVar6);
            pcVar10 = pcVar5 + uVar9;
            iVar13 = (*(uint *)((int)(pcVar5 + uVar6) + 2) + (uint)CARRY2(uVar9,(uint)pcVar5)) *
                     0x100 + in_DX;
            local_1e = (char *)CONCAT22(iVar13,pcVar10);
            if (((*pcVar10 == '\x06') && ((pcVar10[9] & 3U) == 2)) &&
               ((uint)(byte)pcVar10[1] - (int)local_1a == -1)) break;
            if (((*local_1e == '\x06') && ((pcVar10[9] & 3U) == 3)) &&
               ((byte *)(uint)(byte)pcVar10[1] == local_1a)) {
              FUN_1010_5580((int)param_1,(int)param_2);
              return 1;
            }
          }
          FUN_1010_59b8((int)param_1,param_2,(uint)(local_26 <= iVar17));
        }
        else if (param_4 == (byte *)&DAT_1018_002c) {
          local_6 = param_1;
          if (DAT_1018_01f0 == -1) {
            uStack_4 = param_2;
            iVar17 = param_5;
            iVar13 = SENDMESSAGE((char)unaff_CS,0,0,0,0x31);
            if (iVar13 == 0) {
              iVar13 = GETSTOCKOBJECT(0x1098,0xd,(char)iVar17);
            }
            uVar34 = GETDC(0x98,param_5);
            SELECTOBJECT(0x98,iVar13);
            GETTEXTMETRICS(0x1098,local_5a,uVar33);
            GETOBJECT(0x1098,(int)&local_16 + 2,unaff_SS,0xe);
            if (local_12._2_2_ < local_5a[0]) {
              local_12._2_2_ = local_5a[0];
            }
            DAT_1018_01f0 = local_12._2_2_;
            RELEASEDC(0x1098,uVar34);
            param_2 = uStack_4;
          }
          uStack_4._1_1_ = (byte)((uint)param_2 >> 8);
          uStack_4._0_1_ = (byte)param_2;
          *(int *)(local_6 + 8) = DAT_1018_01f0;
        }
        else {
          if (param_4 != (byte *)0x110) {
            if (param_4 != (byte *)0x111) {
              if (param_4 == (byte *)0x200) {
                uVar3 = 8;
                uVar34 = 0x9716;
                pcVar5 = (char *)FUN_1008_ae8e(param_5);
                local_12 = (char *)CONCAT22(in_DX,pcVar5);
                if (in_DX == 0 && pcVar5 == (char *)0x0) {
                  return 0;
                }
                local_26 = (int)*local_12;
                local_a = (byte *)0x0;
                for (iVar17 = 0; iVar17 < local_26; iVar17 = iVar17 + 1) {
                  uVar6 = iVar17 * 4 + 1;
                  iVar13 = (uint)CARRY2(uVar6,(uint)(char *)local_12) * 0x100 + local_12._2_2_;
                  uVar9 = *(uint *)((char *)local_12 + uVar6);
                  pcVar5 = (char *)local_12 + uVar9;
                  iVar13 = (*(uint *)((int)((char *)local_12 + uVar6) + 2) +
                           (uint)CARRY2(uVar9,(uint)(char *)local_12)) * 0x100 + local_12._2_2_;
                  local_1e = (char *)CONCAT22(iVar13,pcVar5);
                  if ((*pcVar5 == '\x02') && ((pcVar5[9] & 2U) == 2)) {
                    local_6 = param_2;
                    CLIENTTOSCREEN(uVar3,&stack0xfff8,uVar33);
                    uVar31 = GETDLGITEM(0x98,((char *)local_1e)[1]);
                    uVar34 = uVar31;
                    GETWINDOWRECT(0x98,&local_1a,uVar33);
                    uStack_4._0_1_ = (byte)*(undefined2 *)((char *)local_1e + 9);
                    uStack_4._1_1_ = (byte)((uint)*(undefined2 *)((char *)local_1e + 9) >> 8);
                    uVar3 = 0x98;
                    iVar13 = PTINRECT(0x1098,param_1,(char)local_6,&local_1a);
                    if (iVar13 == 0) {
                      ((char *)local_1e)[9] = ((char *)local_1e)[9] & 0x7f;
                    }
                    else {
                      ((char *)local_1e)[9] = ((char *)local_1e)[9] | 0x80;
                      local_a = (byte *)0x1;
                    }
                    if (*(int *)((char *)local_1e + 9) != CONCAT11(uStack_4._1_1_,(byte)uStack_4)) {
                      GETCLIENTRECT(0x1098,&local_1a,uVar33);
                      uVar3 = 0x98;
                      INVALIDATERECT(0x1098,1,&local_1a,unaff_SS,(char)uVar31);
                    }
                  }
                }
                if (local_a == (byte *)0x0) {
                  iVar17 = GETCURSOR(uVar3);
                  if (iVar17 != DAT_1018_04a8) {
                    return 0;
                  }
                  uVar3 = 0;
                  uVar34 = LOADCURSOR(0x1098,0,0);
                }
                else {
                  iVar17 = GETCURSOR(uVar3);
                  if (iVar17 == DAT_1018_04a8) {
                    return 0;
                  }
                  uVar3 = (undefined1)DAT_1018_04a8;
                }
                SETCURSOR(0x98,uVar34,uVar3);
                return 0;
              }
              if (param_4 != (byte *)0x201) {
                if ((param_4 != (byte *)0x30f) && (param_4 != (byte *)0x311)) {
                  return 0;
                }
                iVar17 = FUN_1010_ae0e((int)param_4,param_5,param_5,(int)param_3);
                return iVar17;
              }
              uVar3 = 8;
              pcVar5 = (char *)FUN_1008_ae8e(param_5);
              local_12 = (char *)CONCAT22(in_DX,pcVar5);
              if (in_DX == 0 && pcVar5 == (char *)0x0) {
                return 0;
              }
              local_26 = (int)*local_12;
              iVar17 = 0;
              do {
                if (local_26 <= iVar17) {
                  return 0;
                }
                uVar6 = iVar17 * 4 + 1;
                iVar13 = (uint)CARRY2(uVar6,(uint)(char *)local_12) * 0x100 + local_12._2_2_;
                uVar9 = *(uint *)((char *)local_12 + uVar6);
                local_1e._0_2_ = (char *)local_12 + uVar9;
                local_1e._2_2_ =
                     (*(uint *)((int)((char *)local_12 + uVar6) + 2) +
                     (uint)CARRY2(uVar9,(uint)(char *)local_12)) * 0x100 + local_12._2_2_;
                if ((*(char *)local_1e == '\x02') && ((((char *)local_1e)[9] & 2U) == 2)) {
                  local_6 = param_1;
                  uStack_4 = param_2;
                  CLIENTTOSCREEN(uVar3,&local_6,uVar33);
                  GETDLGITEM(0x98,((char *)local_1e)[1]);
                  GETWINDOWRECT(0x98,&local_e,uVar33);
                  uVar3 = 0x98;
                  iVar13 = PTINRECT(0x1098,local_6,(byte)uStack_4,&local_e);
                  if (iVar13 != 0) {
                    POSTMESSAGE(0x1098,0,0,((char *)local_1e)[1],0x11);
                    return 0;
                  }
                }
                iVar17 = iVar17 + 1;
              } while( true );
            }
            if (DAT_1018_05d4 != 0) {
              return 0;
            }
            DAT_1018_05d4 = 1;
            if (param_3 == (byte *)0x2) {
              if (*(int *)((int)DAT_1018_05bc + 0x16) == 4) {
                iVar17 = 1;
              }
              else {
                unaff_CS = 0x1008;
                iVar17 = FUN_1008_dad2(local_2a);
              }
              uVar26 = (undefined1)unaff_CS;
              if (iVar17 != 0) {
                uVar26 = 8;
                FUN_1008_99d4(param_5,0x400);
              }
              SETFOCUS(uVar26,(char)*(undefined2 *)(DAT_1018_11d4 * 2 + 0x562),uVar34);
              in_DX = extraout_DX_02;
            }
            local_32 = 0;
            local_2e = (byte *)0x0;
            local_3c = 0;
            local_3e = (byte *)0x0;
            uVar34 = 0x1008;
            pcVar5 = (char *)FUN_1008_ae8e(param_5);
            local_12 = (char *)CONCAT22(in_DX,pcVar5);
            if (in_DX != 0 || pcVar5 != (char *)0x0) {
              local_26 = (int)*local_12;
              for (local_28 = 0; local_28 < local_26; local_28 = local_28 + 1) {
                uVar11 = local_28 * 4 + 1;
                iVar17 = (uint)CARRY2(uVar11,(uint)(char *)local_12) * 0x100 + local_12._2_2_;
                uVar6 = *(uint *)((char *)local_12 + uVar11);
                pcVar5 = (char *)local_12 + uVar6;
                iVar17 = (*(uint *)((int)((char *)local_12 + uVar11) + 2) +
                         (uint)CARRY2(uVar6,(uint)(char *)local_12)) * 0x100 + local_12._2_2_;
                local_1e = (char *)CONCAT22(iVar17,pcVar5);
                local_22 = (byte *)CONCAT22(iVar17 + (-(uint)((char *)0xfff4 < pcVar5) & 0x8c),
                                            pcVar5 + 0xb);
                pbVar7 = (byte *)(iVar17 + (-(uint)((char *)0xfff6 < pcVar5) & 0x8c));
                local_18 = *(uint *)(pcVar5 + 9);
                local_a = (byte *)0x0;
                pbVar15 = (byte *)0x0;
                while (pbVar18 = pbVar15, (int)pbVar18 < DAT_1018_064a) {
                  while( true ) {
                    if (*local_22 == 0) break;
                    local_22 = (byte *)CONCAT22(local_22._2_2_ +
                                                (-(uint)((byte *)0xfffe < (byte *)local_22) & 0x8c),
                                                (byte *)local_22 + 1);
                  }
                  local_22 = (byte *)CONCAT22(local_22._2_2_ +
                                              (-(uint)((byte *)0xfffe < (byte *)local_22) & 0x8c),
                                              (byte *)local_22 + 1);
                  local_a = pbVar18;
                  pbVar15 = pbVar18 + 1;
                }
                if (((*local_1e == '\x04') &&
                    (pbVar7 = (byte *)(iVar17 + (-(uint)((char *)0xfffe < pcVar5) & 0x8c)),
                    (byte *)(uint)(byte)pcVar5[1] <= local_1a)) &&
                   (pbVar7 = (byte *)(iVar17 + (-(uint)((char *)0xfffd < pcVar5) & 0x8c)),
                   local_1a < (byte *)(uint)(byte)pcVar5[2])) {
                  if (*local_22 != 0) {
                    pcVar5 = FUN_1010_99a2((char *)(byte *)local_22,(int)((ulong)local_22 >> 0x10),
                                           0x7f);
                    uStack_4._0_1_ = (byte)pbVar7;
                    uStack_4._1_1_ = (byte)((uint)pbVar7 >> 8);
                    uVar6 = (uint)pbVar7 | (uint)pcVar5;
                    if (uVar6 != 0) {
                      *pcVar5 = '\0';
                    }
                    pcVar10 = (char *)FUN_1008_d63a((char *)(byte *)local_22,local_22._2_2_);
                    local_e = (byte *)CONCAT22(uVar6,(byte *)local_e);
                    if (CONCAT11(uStack_4._1_1_,(byte)uStack_4) != 0 || pcVar5 != (char *)0x0) {
                      *pcVar5 = '\x7f';
                    }
                    pcVar5 = FUN_1008_aec6(pcVar10,uVar6,(byte)local_18);
                    local_e = (byte *)CONCAT22(uVar6,(byte *)local_e);
                    iVar17 = (int)((char *)local_1e)[1];
                    uVar34 = 0x1008;
                    while( true ) {
                      pbVar7 = (byte *)(local_1e._2_2_ +
                                       (-(uint)((char *)0xfffd < (char *)local_1e) & 0x8c));
                      if (((char *)local_1e)[2] <= iVar17) break;
                      pcVar10 = pcVar5;
                      if ((((char)iVar17 - ((char *)local_1e)[1] & 1U) == 0) ||
                         (uVar31 = uVar34, (local_18 & 2) == 0)) {
                        uVar31 = 0x1098;
                        lVar22 = SENDDLGITEMMESSAGE(uVar34,0,0,0,0,iVar17);
                        if (lVar22 != 0) {
                          if ((local_18 & 2) == 0) {
                            cVar4 = (char)iVar17 - ((char *)local_1e)[1];
                          }
                          else {
                            cVar4 = (char)((iVar17 - ((char *)local_1e)[1]) / 2);
                          }
                          pcVar10 = pcVar5 + 1;
                          *pcVar5 = cVar4 + 'A';
                        }
                      }
                      iVar17 = iVar17 + 1;
                      pcVar5 = pcVar10;
                      uVar34 = uVar31;
                    }
                    *pcVar5 = '\0';
                  }
                }
                iVar17 = (int)((ulong)local_1e >> 0x10);
                pcVar5 = (char *)local_1e;
                if ((*local_1e == '\x06') && (((byte)local_18 & 3) == 2)) {
                  pcVar10 = pcVar5 + 0xb;
                  local_6 = (byte *)(iVar17 + (-(uint)((char *)0xfff4 < pcVar5) & 0x8c));
                  pbVar7 = (byte *)0x0;
                  while (pbVar15 = pbVar7, (int)pbVar15 < DAT_1018_05e0) {
                    for (; *(char *)CONCAT22(local_6,pcVar10) != '\0';
                        local_6 = local_6 + (-(uint)bVar19 & 0x8c)) {
                      bVar19 = (char *)0xfffe < pcVar10;
                      pcVar10 = pcVar10 + 1;
                    }
                    bVar19 = (char *)0xfffe < pcVar10;
                    pcVar10 = pcVar10 + 1;
                    local_6 = local_6 + (-(uint)bVar19 & 0x8c);
                    local_a = pbVar15;
                    pbVar7 = pbVar15 + 1;
                  }
                  pbVar7 = (byte *)(iVar17 + (-(uint)((char *)0xfffe < pcVar5) & 0x8c));
                  uVar26 = SUB21(local_24,0);
                  if ((uint)(byte)pcVar5[1] - (int)local_1a == -1) {
                    if (local_30 == (byte *)0x2) {
                      iVar17 = SENDMESSAGE(uVar34,0,0,0,0x409);
                      uVar34 = 0x1098;
                      uVar21 = SENDMESSAGE(0x1098,0,0,iVar17,uVar26);
                      pbVar7 = (byte *)((ulong)uVar21 >> 0x10);
                      local_e = (byte *)CONCAT22((int)uVar21,(byte *)local_e);
                      local_a = pbVar7;
                      if (pbVar7 != (byte *)0xc) {
                        SENDMESSAGE(0x1098,DAT_1018_098a,DAT_1018_098c,(byte)iVar17,0x40a);
                        pbVar7 = extraout_DX_03;
                        if ((local_a == (byte *)0xb) && (iVar17 != 0)) {
                          local_a = (byte *)0x0;
                          local_e = (byte *)CONCAT22(DAT_1018_098c,DAT_1018_098a);
                          pbVar7 = DAT_1018_098c;
                          pbVar15 = DAT_1018_098a;
                          uStack_4._0_1_ = (byte)iVar17;
                          uStack_4._1_1_ = (byte)((uint)iVar17 >> 8);
                          for (iVar13 = 0; iVar13 <= CONCAT11(uStack_4._1_1_,(byte)uStack_4);
                              iVar13 = iVar13 + 1) {
                            SENDMESSAGE(0x1098,(char)pbVar15,local_e._2_2_,(char)iVar13,0x40a);
                            uVar21 = LSTRLEN(0x1098,(char)pbVar15);
                            pbVar7 = (byte *)((ulong)uVar21 >> 0x10);
                            pbVar15 = pbVar15 + (int)uVar21 + -1;
                            if ((*pbVar15 != 0x5c) &&
                               (iVar13 < CONCAT11(uStack_4._1_1_,(byte)uStack_4))) {
                              pbVar15 = pbVar15 + 1;
                              *pbVar15 = 0x5c;
                            }
                            pbVar15 = pbVar15 + 1;
                          }
                        }
                        uVar34 = 0x1010;
                        iVar17 = FUN_1010_619a(DAT_1018_098a,DAT_1018_098c);
                        if (iVar17 == 0) {
                          uVar34 = 0x1010;
                          FUN_1010_50c4(param_5,(int)local_1a,(char *)CONCAT22(local_6,pcVar10),
                                        (byte)local_18);
                        }
                      }
                    }
                  }
                  else {
                    pbVar7 = (byte *)(iVar17 + (-(uint)((char *)0xfffe < pcVar5) & 0x8c));
                    if (((uint)(byte)pcVar5[1] - (int)local_1a == -2) && (local_30 == (byte *)0x1))
                    {
                      uVar34 = SENDMESSAGE(uVar34,0,0,0,0x407);
                      SENDMESSAGE(0x1098,local_fa,uVar33,uVar34,uVar26);
                      pbVar7 = extraout_DX_04;
                      iVar17 = FUN_1000_06f0();
                      uStack_4._0_1_ = 1;
                      uStack_4._1_1_ = 0;
                      uVar34 = 0x1000;
                      iVar13 = FUN_1000_071a(local_fa[0] + -0x60);
                      if (iVar13 == 0) {
                        uVar34 = 0x1010;
                        puVar12 = FUN_1010_629c(0x100,local_1fa,unaff_SS);
                        bVar19 = pbVar7 != (byte *)0x0;
                        pbVar7 = (byte *)0x0;
                        if (bVar19 || puVar12 != (uint *)0x0) {
                          iVar13 = FUN_1010_619a(local_1fa,unaff_SS);
                          if (iVar13 != 0) {
                            _WSPRINTF(0x1010,local_1fa);
                            FUN_1010_619a(local_1fa,unaff_SS);
                          }
                          FUN_1010_50c4(param_5,(int)(local_1a + -1),
                                        (char *)CONCAT13((char)((uint)local_6 >> 8),
                                                         CONCAT12((char)local_6,pcVar10)),
                                        (byte)local_18);
                          uVar34 = 0x1098;
                          SENDDLGITEMMESSAGE(0x1010,0,0,0,0x418,(char)(local_1a + -1));
                          uStack_4._0_1_ = 0;
                          uStack_4._1_1_ = 0;
                          pbVar7 = extraout_DX_05;
                        }
                      }
                      if (CONCAT11(uStack_4._1_1_,(byte)uStack_4) != 0) {
                        FUN_1000_071a((char)iVar17);
                        _WSPRINTF(0x1000,(char)local_fa);
                        uVar34 = 0x1098;
                        SENDMESSAGE(0x1098,local_fa,uVar33,0xffff,0xd);
                        pbVar7 = extraout_DX_06;
                      }
                    }
                  }
                }
                if ((((*local_1e == '\x06') && (((byte)local_18 & 3) == 2)) || (*local_1e == '\x01')
                    ) || (*local_1e == '\x05')) {
                  if (*local_22 != 0) {
                    pbVar15 = (byte *)FUN_1008_d63a((char *)(byte *)local_22,
                                                    (int)((ulong)local_22 >> 0x10));
                    local_e = (byte *)CONCAT22(pbVar7,(byte *)local_e);
                    GETDLGITEM(8,((char *)local_1e)[1]);
                    SENDMESSAGE(0x1098,pbVar15,(char)((ulong)local_e >> 0x10),0x100,0xd);
                    if (((*local_1e == '\x05') && ((local_18 & 2) != 0)) &&
                       (pbVar15[2] = 0, (*(byte *)((char)*pbVar15 + 0x209) & 2) != 0)) {
                      *pbVar15 = *pbVar15 - 0x20;
                    }
                    pbVar7 = extraout_DX_07;
                    if ((*local_1e == '\x01') && (local_32 == 0)) {
                      iVar17 = LSTRLEN(0x98,pbVar15);
                      uStack_4._0_1_ = (byte)iVar17;
                      uStack_4._1_1_ = (byte)((uint)iVar17 >> 8);
                      pbVar7 = (byte *)(local_1e._2_2_ +
                                       (-(uint)((char *)0xfffa < (char *)local_1e) & 0x8c));
                      if (iVar17 < *(int *)((char *)local_1e + 5)) {
                        pbVar7 = (byte *)(local_1e._2_2_ +
                                         (-(uint)((char *)0xfffe < (char *)local_1e) & 0x8c));
                        local_32 = (uint)(byte)((char *)local_1e)[1];
                      }
                    }
                    uVar34 = 0x1098;
                    if ((((*local_1e == '\x05') && (*pbVar15 == 0)) && ((local_18 & 1) != 0)) &&
                       (local_32 == 0)) {
                      pbVar7 = (byte *)(local_1e._2_2_ +
                                       (-(uint)((char *)0xfffe < (char *)local_1e) & 0x8c));
                      local_32 = (uint)(byte)((char *)local_1e)[1];
                    }
                    if ((local_18 & 0x400) != 0) {
                      uVar34 = 0x1008;
                      FUN_1008_b2ea(pbVar15,(int)local_e._2_2_);
                      if (local_2e._2_2_ == 0 && (byte *)local_2e == (byte *)0x0) {
                        local_2e = (byte *)CONCAT22(local_e._2_2_,pbVar15);
                      }
                    }
                    if (((local_18 & 0x800) != 0) && (local_3c == 0 && local_3e == (byte *)0x0)) {
                      local_3c = (int)local_e._2_2_;
                      local_3e = pbVar15;
                    }
                  }
                }
                pbVar20 = (byte *)CONCAT22(pbVar7,local_a);
                if ((*local_1e == '\x06') &&
                   (pbVar20 = (byte *)CONCAT22(pbVar7,local_a), ((byte)local_18 & 3) != 2)) {
                  pbVar20 = (byte *)CONCAT22(pbVar7,local_a);
                  if (*local_22 != 0) {
                    pcVar5 = FUN_1010_99a2((char *)(byte *)local_22,(int)((ulong)local_22 >> 0x10),
                                           0x7f);
                    pbVar15 = (byte *)((uint)pbVar7 | (uint)pcVar5);
                    if (pbVar15 != (byte *)0x0) {
                      *pcVar5 = '\0';
                    }
                    uVar26 = 8;
                    local_16._2_2_ = pbVar7;
                    pbVar7 = (byte *)FUN_1008_d63a((char *)(byte *)local_22,local_22._2_2_);
                    local_e = (byte *)CONCAT22(pbVar15,pbVar7);
                    if (local_16._2_2_ != (byte *)0x0 || pcVar5 != (char *)0x0) {
                      *pcVar5 = '\x7f';
                    }
                    local_6 = pbVar15;
                    if ((local_18 & 0x80) != 0) {
                      uVar27 = uVar3;
                      iVar17 = SENDDLGITEMMESSAGE(0x1008,0,0,0,9,((char *)local_1e)[1]);
                      uVar26 = 0x98;
                      _WSPRINTF(0x1098,(byte *)local_e,(char)((ulong)local_e >> 0x10),0xb6fa,0x10,
                                iVar17 + 1,uVar27);
                      local_e = (byte *)CONCAT22(local_e._2_2_,(byte *)local_e + 2);
                    }
                    GETDLGITEM(uVar26,((char *)local_1e)[1]);
                    pbVar20 = (byte *)SENDMESSAGE(0x1098,0,0,0,0xc);
                    uStack_4._0_1_ = 0;
                    uStack_4._1_1_ = 0;
                    iVar17 = 0;
                    pbVar15 = (byte *)local_e;
                    while( true ) {
                      local_a = (byte *)pbVar20;
                      uVar34 = 0x1098;
                      if ((int)local_a <= iVar17) break;
                      GETDLGITEM(0x98,((char *)local_1e)[1]);
                      if (((byte)local_18 & 3) == 3) {
                        uVar26 = 0x1a;
                      }
                      else {
                        uVar26 = 8;
                      }
                      uVar21 = SENDMESSAGE(0x1098,0,0,iVar17,uVar26);
                      uVar6 = (uint)((ulong)uVar21 >> 0x10) | (uint)uVar21;
                      pbVar18 = pbVar15;
                      if (uVar6 != 0) {
                        if ((local_18 & 4) == 0) {
                          if ((pbVar7 != pbVar15) || (local_6 != local_e._2_2_)) {
                            pbVar18 = pbVar15 + 1;
                            *pbVar15 = 0x20;
                          }
                          GETDLGITEM(0x98,((char *)local_1e)[1]);
                          SENDMESSAGE(0x1098,pbVar18,local_e._2_2_,iVar17,10);
                          uVar21 = LSTRLEN(0x1098,pbVar18);
                          uVar6 = (uint)((ulong)uVar21 >> 0x10);
                          pbVar18 = pbVar18 + (int)uVar21;
                        }
                        else {
                          pbVar18 = pbVar15 + 1;
                          *pbVar15 = (char)iVar17 + 0x41;
                        }
                      }
                      pbVar20 = (byte *)CONCAT22(uVar6,local_a);
                      iVar17 = iVar17 + 1;
                      pbVar15 = pbVar18;
                    }
                    *pbVar15 = 0;
                  }
                }
                uVar31 = (undefined2)((ulong)pbVar20 >> 0x10);
                local_a = (byte *)pbVar20;
                if (*local_1e == '\x03') {
                  if (*local_22 != 0) {
                    bVar32 = (byte)local_18;
                    pcVar5 = (char *)FUN_1008_d63a((char *)(byte *)local_22,
                                                   (int)((ulong)local_22 >> 0x10));
                    local_e = (byte *)CONCAT22(uVar31,(byte *)local_e);
                    uVar34 = 0x1008;
                    pbVar7 = (byte *)FUN_1008_aec6(pcVar5,uVar31,bVar32);
                    uStack_4._0_1_ = ((char *)local_1e)[1];
                    uVar6 = (uint)(byte)uStack_4;
                    local_e = (byte *)CONCAT22(uVar31,pbVar7);
                    uStack_4._1_1_ = 0;
                    while( true ) {
                      if ((int)(uint)(byte)((char *)local_1e)[2] <= (int)uVar6) break;
                      GETDLGITEM((char)uVar34,uVar6);
                      uVar34 = 0x1098;
                      lVar22 = SENDMESSAGE(0x1098,0,0,0,0);
                      if (lVar22 == 1) break;
                      uVar6 = uVar6 + 1;
                    }
                    if ((int)uVar6 < (int)(uint)(byte)((char *)local_1e)[2]) {
                      *local_e = ((char)uVar6 - ((char *)local_1e)[1]) + 0x41;
                      ((byte *)local_e)[1] = 0;
                    }
                  }
                }
              }
              uVar26 = 0x10;
              FUN_1010_9baa(0xb700,0x1010,(undefined2 *)param_5);
              if (*(int *)((int)DAT_1018_05bc + 0x16) != 0) {
                uVar26 = 8;
                FUN_1008_99d4(param_5,0x400);
              }
              for (iVar17 = 0; iVar17 < local_26; iVar17 = iVar17 + 1) {
                uVar11 = iVar17 * 4 + 1;
                iVar13 = (uint)CARRY2(uVar11,(uint)(char *)local_12) * 0x100 + local_12._2_2_;
                uVar6 = *(uint *)((char *)local_12 + uVar11);
                pcVar5 = (char *)local_12 + uVar6;
                iVar13 = (*(uint *)((int)((char *)local_12 + uVar11) + 2) +
                         (uint)CARRY2(uVar6,(uint)(char *)local_12)) * 0x100 + local_12._2_2_;
                local_1e = (char *)CONCAT22(iVar13,pcVar5);
                local_22 = (byte *)CONCAT22(iVar13 + (-(uint)((char *)0xfff4 < pcVar5) & 0x8c),
                                            pcVar5 + 0xb);
                local_18 = *(uint *)(pcVar5 + 9);
                local_a = (byte *)0x0;
                pbVar7 = (byte *)0x0;
                while (pbVar15 = pbVar7, (int)pbVar15 < DAT_1018_064a) {
                  while( true ) {
                    if (*local_22 == 0) break;
                    local_22 = (byte *)CONCAT22(local_22._2_2_ +
                                                (-(uint)((byte *)0xfffe < (byte *)local_22) & 0x8c),
                                                (byte *)local_22 + 1);
                  }
                  local_22 = (byte *)CONCAT22(local_22._2_2_ +
                                              (-(uint)((byte *)0xfffe < (byte *)local_22) & 0x8c),
                                              (byte *)local_22 + 1);
                  local_a = pbVar15;
                  pbVar7 = pbVar15 + 1;
                }
                local_28 = iVar17;
                if ((*local_1e == '\x02') && ((byte *)(uint)(byte)pcVar5[1] == local_1a)) {
                  if (pcVar5[4] == '\x04') {
                    FUN_1010_416a((char *)0xb3da,0x1010,&local_6ea,unaff_SS);
                    if (local_6ea == 0) {
                      DAT_1018_05d4 = 0;
                      return 1;
                    }
                    iVar17 = local_1e._2_2_ + (-(uint)((char *)0xfffa < (char *)local_1e) & 0x8c);
                    WINHELP(0x1010,*(undefined2 *)((char *)local_1e + 5),
                            (char)*(undefined2 *)((char *)local_1e + 7),1,(char)&local_6ea,unaff_SS)
                    ;
                    DAT_1018_05d4 = 0;
                    return 1;
                  }
                  if ((pcVar5[4] == '\x06') || (pcVar5[4] == '\a')) {
                    local_6 = (byte *)local_22;
                    iVar17 = local_22._2_2_;
                    while( true ) {
                      uStack_4._1_1_ = (byte)((uint)iVar17 >> 8);
                      uStack_4._0_1_ = (byte)iVar17;
                      pbVar7 = local_6;
                      if (*(char *)CONCAT13(uStack_4._1_1_,CONCAT12((byte)uStack_4,local_6)) == '\0'
                         ) break;
                      bVar19 = (byte *)0xfffe < local_6;
                      local_6 = local_6 + 1;
                      iVar17 = iVar17 + (-(uint)bVar19 & 0x8c);
                    }
                    do {
                      local_6 = pbVar7;
                      pbVar7 = local_6 + 1;
                      iVar17 = iVar17 + (-(uint)((byte *)0xfffe < local_6) & 0x8c);
                      uStack_4._0_1_ = (byte)iVar17;
                      uStack_4._1_1_ = (byte)((uint)iVar17 >> 8);
                    } while (*(char *)CONCAT13(uStack_4._1_1_,CONCAT12((byte)uStack_4,pbVar7)) !=
                             '\0');
                    local_6 = local_6 + 10;
                    iVar17 = iVar17 + (-(uint)((byte *)0xfff6 < pbVar7) & 0x8c);
                    uStack_4._0_1_ = (byte)iVar17;
                    uStack_4._1_1_ = (byte)((uint)iVar17 >> 8);
                    if (pcVar5[4] != '\a') {
                      pbVar20 = (byte *)CONCAT13(uStack_4._1_1_,CONCAT12((byte)uStack_4,local_6));
                      uStack_4 = (byte *)iVar17;
                      iVar17 = thunk_FUN_1000_0f88(pbVar20);
                      local_6ea = (byte)iVar17;
                      iVar17 = (int)uStack_4;
                      while( true ) {
                        uStack_4._1_1_ = (byte)((uint)iVar17 >> 8);
                        uStack_4._0_1_ = (byte)iVar17;
                        pcVar2 = (char *)CONCAT13(uStack_4._1_1_,CONCAT12((byte)uStack_4,local_6));
                        if ((*pcVar2 == '\0') || (*pcVar2 == '\x7f')) break;
                        bVar19 = (byte *)0xfffe < local_6;
                        local_6 = local_6 + 1;
                        iVar17 = iVar17 + (-(uint)bVar19 & 0x8c);
                      }
                      if (*pcVar2 == '\x7f') {
                        bVar19 = (byte *)0xfffe < local_6;
                        local_6 = local_6 + 1;
                        iVar17 = iVar17 + (-(uint)bVar19 & 0x8c);
                      }
                      local_a = local_6e9;
                      while( true ) {
                        uStack_4._1_1_ = (byte)((uint)iVar17 >> 8);
                        uStack_4._0_1_ = (byte)iVar17;
                        pbVar20 = (byte *)CONCAT13(uStack_4._1_1_,CONCAT12((byte)uStack_4,local_6));
                        if (*pbVar20 == 0) break;
                        bVar32 = *pbVar20;
                        *(byte *)CONCAT22(unaff_SS,local_a) = bVar32;
                        if (bVar32 == 0x7f) {
                          *(byte *)CONCAT22(unaff_SS,local_a) = 0;
                        }
                        bVar19 = (byte *)0xfffe < local_a;
                        local_a = local_a + 1;
                        unaff_SS = unaff_SS + (-(uint)bVar19 & 0x8c);
                        bVar19 = (byte *)0xfffe < local_6;
                        local_6 = local_6 + 1;
                        iVar17 = iVar17 + (-(uint)bVar19 & 0x8c);
                      }
                      *(byte *)CONCAT22(unaff_SS,local_a) = 0;
                      uStack_4 = (byte *)iVar17;
                      FUN_1010_ac60((byte *)CONCAT13((char)uVar9,CONCAT12(uVar33,&local_6ea)));
                      DAT_1018_05d4 = 0;
                      return 1;
                    }
                    local_a = &local_6ea;
                    uVar9 = unaff_SS;
                    while( true ) {
                      uStack_4._1_1_ = (byte)((uint)iVar17 >> 8);
                      uStack_4._0_1_ = (byte)iVar17;
                      pbVar20 = (byte *)CONCAT13(uStack_4._1_1_,CONCAT12((byte)uStack_4,local_6));
                      if (*pbVar20 == 0) break;
                      bVar19 = local_6 == (byte *)0xffff;
                      local_6 = local_6 + 1;
                      if (bVar19) {
                        iVar17 = iVar17 + 0x8c;
                      }
                      pbVar1 = (byte *)CONCAT22(uVar9,local_a);
                      bVar19 = local_a == (byte *)0xffff;
                      local_a = local_a + 1;
                      if (bVar19) {
                        uVar9 = uVar9 + 0x8c;
                      }
                      *pbVar1 = *pbVar20;
                    }
                    *(byte *)CONCAT22(uVar9,local_a) = 0;
                    uStack_4 = (byte *)iVar17;
                    FUN_1010_9baa(&local_6ea,unaff_SS,(undefined2 *)param_5);
                    FUN_1008_9ea8(param_5,0);
                    FUN_1010_9baa(0xb700,0x1010,(undefined2 *)param_5);
                    if (*(int *)((int)DAT_1018_05bc + 0x16) == 0) {
                      DAT_1018_05d4 = 0;
                      return 1;
                    }
                    uVar3 = 0;
                    uVar33 = 4;
                  }
                  else {
                    if (pcVar5[4] == '\x03') {
                      iVar17 = FUN_1008_dad2(local_2a);
                      if (iVar17 == 0) {
                        DAT_1018_05d4 = 0;
                        return 1;
                      }
                      goto LAB_1008_8fe7;
                    }
                    if ((local_18 & 1) == 0) {
                      pbVar7 = (byte *)local_2e;
                      if ((local_2e._2_2_ != 0 || (byte *)local_2e != (byte *)0x0) &&
                         (DAT_1018_05b2 != '\x01')) {
                        local_e = (byte *)CONCAT22(local_2e._2_2_,(byte *)local_e);
                        uVar9 = FUN_1000_03b0(local_2e,(byte *)FUN_1010_b708,2);
                        uVar26 = 0;
                        if (uVar9 == 0) {
                          pbVar7 = pbVar7 + 2;
                          while ((*pbVar7 != 0 && (*pbVar7 != 0x5c))) {
                            pbVar20 = (byte *)ANSINEXT(uVar26,pbVar7);
                            pbVar7 = (byte *)pbVar20;
                            uVar26 = 0x98;
                            local_e = (byte *)CONCAT22((int)((ulong)pbVar20 >> 0x10),(byte *)local_e
                                                      );
                          }
                          if (*pbVar7 == 0x5c) {
                            pbVar7 = pbVar7 + 1;
                          }
                        }
                        while ((*pbVar7 != 0 && (*pbVar7 != 0x5c))) {
                          pbVar20 = (byte *)ANSINEXT(uVar26,pbVar7);
                          pbVar7 = (byte *)pbVar20;
                          uVar26 = 0x98;
                          local_e = (byte *)CONCAT22((int)((ulong)pbVar20 >> 0x10),(byte *)local_e);
                        }
                        if (*pbVar7 == 0x5c) {
                          pbVar7 = pbVar7 + 1;
                        }
                        local_a = (byte *)0x0;
                        if ((*pbVar7 == 0) && (*local_2e != 0)) {
                          LSTRCPY(uVar26,(byte *)local_2e,(char)((ulong)local_2e >> 0x10),&local_6ea
                                 );
                          uVar34 = 0x1010;
                          cVar4 = FUN_1010_99da((char *)&local_6ea,unaff_SS);
                          if (cVar4 != '\\') {
                            uVar34 = 0x1098;
                            LSTRCAT(0x1010,0x3c,0x1010,(char)&local_6ea);
                          }
                          LSTRCAT(uVar34,0xc,0x1010,(char)&local_6ea);
                          iVar17 = FUN_1010_631e(&local_6ea,unaff_SS,0x17,local_2ea,unaff_SS);
                          if (iVar17 == 0) {
                            uVar26 = 0x10;
                            FUN_1010_65bc((int)local_2ea,unaff_SS);
                          }
                          else {
                            uVar34 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
                            iVar17 = (int)DAT_1018_05b4;
                            uVar26 = 0x10;
                            FUN_1010_6fca(local_2a,*(undefined2 *)(iVar17 + 0x54),
                                          *(undefined2 *)(iVar17 + 0x56),
                                          *(undefined2 *)(iVar17 + 0x48),
                                          *(undefined2 *)(iVar17 + 0x4a),2);
                            local_a = (byte *)0x1;
                          }
                        }
                        while ((local_a == (byte *)0x0 && (*pbVar7 != 0))) {
                          while ((*pbVar7 != 0 && (*pbVar7 != 0x5c))) {
                            pbVar20 = (byte *)ANSINEXT(uVar26,pbVar7);
                            pbVar7 = (byte *)pbVar20;
                            uVar26 = 0x98;
                            local_e = (byte *)CONCAT22((int)((ulong)pbVar20 >> 0x10),(byte *)local_e
                                                      );
                          }
                          local_e = (byte *)CONCAT22(local_e._2_2_,pbVar7);
                          pbVar15 = (byte *)local_2e;
                          uStack_4._1_1_ = *pbVar7;
                          *pbVar7 = 0;
                          local_6 = (byte *)0x0;
                          iVar17 = FUN_1010_631e((byte *)local_2e,local_2e._2_2_,7,local_2ea,
                                                 unaff_SS);
                          if (iVar17 == 0) {
                            if ((local_1ea & 0x10) == 0) {
                              local_6 = (byte *)0x1;
                            }
                            FUN_1010_65bc((int)local_2ea,unaff_SS);
                          }
                          uVar33 = 0x10;
                          if (local_6 == (byte *)0x0) {
                            if ((pbVar15[1] != 0x3a) || (pbVar15[2] != 0)) {
                              uVar9 = FUN_1010_60f2();
                              if (uVar9 == 0) {
                                uVar33 = 0x10;
                                iVar17 = FUN_1010_6bc0();
                                if (iVar17 != 0) {
                                  uVar23 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
                                  iVar17 = (int)DAT_1018_05b4;
                                  uVar34 = *(undefined2 *)(iVar17 + 0x4a);
                                  uVar29 = (undefined1)*(undefined2 *)(iVar17 + 0x48);
                                  uVar30 = (undefined1)((uint)*(undefined2 *)(iVar17 + 0x48) >> 8);
                                  uVar31 = *(undefined2 *)(iVar17 + 0x56);
                                  uVar26 = (undefined1)*(undefined2 *)(iVar17 + 0x54);
                                  uVar27 = (undefined1)((uint)*(undefined2 *)(iVar17 + 0x54) >> 8);
                                  goto LAB_1008_9203;
                                }
                              }
                              else if (uStack_4._1_1_ == 0) {
                                uVar33 = 0x10;
                                FUN_1010_6146();
                              }
                              else {
                                uVar33 = 8;
                                FUN_1008_d0fa();
                              }
                            }
                          }
                          else {
                            uVar23 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
                            iVar17 = (int)DAT_1018_05b4;
                            uVar34 = *(undefined2 *)(iVar17 + 0x4a);
                            uVar29 = (undefined1)*(undefined2 *)(iVar17 + 0x48);
                            uVar30 = (undefined1)((uint)*(undefined2 *)(iVar17 + 0x48) >> 8);
                            uVar31 = *(undefined2 *)(iVar17 + 0x52);
                            uVar26 = (undefined1)*(undefined2 *)(iVar17 + 0x50);
                            uVar27 = (undefined1)((uint)*(undefined2 *)(iVar17 + 0x50) >> 8);
LAB_1008_9203:
                            uVar33 = 0x10;
                            FUN_1010_6fca(local_2a,CONCAT11(uVar27,uVar26),uVar31,
                                          CONCAT11(uVar30,uVar29),uVar34,2);
                            local_a = (byte *)0x1;
                          }
                          local_e = (byte *)CONCAT22(local_e._2_2_,pbVar7);
                          *pbVar7 = uStack_4._1_1_;
                          uVar26 = uVar33;
                          if (uStack_4._1_1_ != 0) {
                            uVar26 = 0x98;
                            local_e = (byte *)ANSINEXT(uVar33,pbVar7);
                          }
                          pbVar7 = (byte *)local_e;
                        }
                        if (local_a != (byte *)0x0) {
                          DAT_1018_05d4 = 0;
                          return 1;
                        }
                      }
                      pbVar7 = local_3e;
                      if (local_3c != 0 || local_3e != (byte *)0x0) {
                        uStack_4._0_1_ = 0;
                        if ((((*(byte *)((char)*local_3e + 0x209) & 3) == 0) ||
                            (local_3e[1] != 0x3a)) || (local_3e[2] != 0)) {
                          uStack_4._0_1_ = 1;
                        }
                        uStack_4._1_1_ = 0;
                        local_e = (byte *)CONCAT22(local_3c,(byte *)local_e);
                        uVar26 = 0;
                        uVar9 = FUN_1000_03b0((byte *)CONCAT22(local_3c,local_3e),
                                              (byte *)FUN_1010_b708,2);
                        if (uVar9 == 0) {
                          pbVar7 = pbVar7 + 2;
                          local_e = (byte *)CONCAT22(local_e._2_2_,pbVar7);
                          while ((*pbVar7 != 0 && (*pbVar7 != 0x5c))) {
                            pbVar20 = (byte *)ANSINEXT(uVar26,pbVar7);
                            pbVar7 = (byte *)pbVar20;
                            uVar26 = 0x98;
                            local_e = (byte *)CONCAT22((int)((ulong)pbVar20 >> 0x10),(byte *)local_e
                                                      );
                          }
                          if (*pbVar7 == 0x5c) {
                            pbVar7 = pbVar7 + 1;
                          }
                          while ((*pbVar7 != 0 && (*pbVar7 != 0x5c))) {
                            pbVar20 = (byte *)ANSINEXT(uVar26,pbVar7);
                            pbVar7 = (byte *)pbVar20;
                            uVar26 = 0x98;
                            local_e = (byte *)CONCAT22((int)((ulong)pbVar20 >> 0x10),(byte *)local_e
                                                      );
                          }
                          if (*pbVar7 == 0x5c) {
                            pbVar7 = pbVar7 + 1;
                          }
                          if (*pbVar7 == 0) {
                            uStack_4._0_1_ = 0;
                            uStack_4._1_1_ = 0;
                          }
                        }
                        if (CONCAT11(uStack_4._1_1_,(byte)uStack_4) != 0) {
                          uVar26 = 0x10;
                          iVar17 = FUN_1010_6bc0();
                          if (iVar17 == 0) {
                            _WSPRINTF(0x1010,&local_6ea);
                            uVar34 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
                            uVar26 = 0x10;
                            iVar17 = FUN_1010_6fca(local_2a,&local_6ea,unaff_SS,
                                                   *(undefined2 *)((int)DAT_1018_05b4 + 0x48),
                                                   *(undefined2 *)((int)DAT_1018_05b4 + 0x4a),3);
                            if (iVar17 == 3) {
                              DAT_1018_05d4 = 0;
                              return 1;
                            }
                          }
                        }
                      }
                      if (local_32 == 0) {
                        FUN_1010_9baa(0xb710,0x1010,(undefined2 *)param_5);
                        if (*(int *)((int)DAT_1018_05bc + 0x16) != 0) {
                          FUN_1008_99d4(param_5,0x400);
                        }
                        uVar26 = 0x10;
                        FUN_1010_416a((char *)0xb718,0x1010,&local_6ea,unaff_SS);
                        if (local_6ea == 0) {
                          DAT_1018_05d4 = 0;
                          return 1;
                        }
                      }
                    }
                    if ((local_32 != 0) && ((local_18 & 1) == 0)) {
                      uVar34 = GETDLGITEM(uVar26,local_32);
                      SETFOCUS(0x98,uVar34,uVar3);
                      DAT_1018_05d4 = 0;
                      return 1;
                    }
                    pbVar18 = (byte *)((ulong)local_22 >> 0x10);
                    pbVar7 = (byte *)local_22;
                    pbVar15 = pbVar18;
                    if (*local_22 != 0) {
                      while (local_6 = pbVar15, *(byte *)CONCAT22(local_6,pbVar7) != 0) {
                        bVar19 = (byte *)0xfffe < pbVar7;
                        pbVar7 = pbVar7 + 1;
                        pbVar15 = local_6 + (-(uint)bVar19 & 0x8c);
                      }
                      pbVar15 = pbVar7 + 1;
                      pbVar16 = local_6 + (-(uint)((byte *)0xfffe < pbVar7) & 0x8c);
                      pbVar7 = pbVar16;
                      pbVar18 = (byte *)FUN_1008_d63a((char *)(byte *)local_22,pbVar18);
                      uVar26 = 8;
                      FUN_1008_b590(pbVar18,pbVar16,pbVar15,(int)pbVar7);
                    }
                    if ((((char *)local_1e)[4] != '\x05') &&
                       ((((char *)local_1e)[4] != '\x02' || (DAT_1018_0a56 == 0)))) {
LAB_1008_8fe7:
                      uVar3 = (undefined1)local_28;
                      uVar33 = (undefined1)((uint)local_28 >> 8);
                      goto LAB_1008_966e;
                    }
                    DAT_1018_11d4 = DAT_1018_11d4 + 1;
                    ENABLEWINDOW(uVar26,0);
                    pcVar5 = FUN_1008_7544((int)((char *)local_1e)[3]);
                    DAT_1018_05d4 = 1;
                    iVar17 = param_5;
                    ENABLEWINDOW(0x1008,1);
                    DAT_1018_11d4 = DAT_1018_11d4 + -1;
                    SETFOCUS(0x1098,(char)*(undefined2 *)(DAT_1018_11d4 * 2 + 0x562),iVar17,uVar3);
                    FUN_1008_9ea8(param_5,0);
                    FUN_1010_9baa(0xb6ee,0x1010,(undefined2 *)param_5);
                    if (*(int *)((int)DAT_1018_05bc + 0x16) != 0) {
                      FUN_1008_99d4(param_5,0x400);
                    }
                    DAT_1018_05d4 = 0;
                    if (((int)pcVar5 < 0) || (0x3ff < (int)pcVar5)) {
                      uVar3 = SUB21(pcVar5,0);
                      uVar33 = (undefined1)((uint)pcVar5 >> 8);
                    }
                    else {
                      uVar9 = (int)pcVar5 * 4 + 1;
                      iVar13 = DAT_1018_11d4 * 4;
                      puVar12 = (uint *)(uVar9 + *(uint *)(iVar13 + 0xa60));
                      iVar17 = (uint)CARRY2(uVar9,*(uint *)(iVar13 + 0xa60)) * 0x100 +
                               *(int *)(iVar13 + 0xa62);
                      uVar9 = *puVar12;
                      local_6 = (byte *)(uVar9 + *(uint *)(iVar13 + 0xa60));
                      uStack_4 = (byte *)((puVar12[1] +
                                          (uint)CARRY2(uVar9,*(uint *)(iVar13 + 0xa60))) * 0x100 +
                                         *(int *)(iVar13 + 0xa62));
                      if (local_6[4] == 1) {
                        FUN_1008_99d4(param_5,0x800);
                      }
                      if (local_6[4] != 3) {
                        DAT_1018_05d4 = 0;
                        return 1;
                      }
                      uVar3 = 0;
                      uVar33 = 4;
                    }
                  }
LAB_1008_966e:
                  FUN_1008_99d4(param_5,CONCAT11(uVar33,uVar3));
                  DAT_1018_05d4 = 0;
                  return 1;
                }
                uVar26 = 8;
                FUN_1008_af1c(param_5,(char *)CONCAT13((char)((uint)iVar13 >> 8),
                                                       CONCAT12((char)iVar13,pcVar5)),local_22);
              }
            }
            DAT_1018_05d4 = 0;
            return 0;
          }
          iVar17 = DAT_1018_11d4 * 2;
          *(undefined2 *)(iVar17 + 0xad8) = 0;
          FUN_1010_76c8(param_5,(int *)CONCAT13(0x10,CONCAT12(0x18,iVar17 + 0xad8)));
          DAT_1018_05d4 = 1;
          FUN_1008_b590(DAT_1018_0984,DAT_1018_0986,DAT_1018_0aca,DAT_1018_0acc);
          if ((DAT_1018_0a56 == 0) || (DAT_1018_11d4 != 0)) {
            SETWINDOWTEXT(8,DAT_1018_0984,(char)DAT_1018_0986,uVar3);
            FUN_1010_49d4(param_5,'\x01',*(uint *)(DAT_1018_11d4 * 2 + 0x540));
          }
          else {
            SETWINDOWPOS(0x1008,0x1d,0,0,0,0,0);
            GETWINDOWTEXT(0x98,0x100,(char)&local_6ea);
            iVar17 = LSTRCMP(0x1098,DAT_1018_0984,DAT_1018_0986,&local_6ea);
            if (iVar17 != 0) {
              SETWINDOWTEXT(0x1098,DAT_1018_0984,DAT_1018_0986,DAT_1018_0ad6);
            }
            if (DAT_1018_09aa != 0) {
              iVar17 = param_5;
              GETWINDOWRECT(0x1098,&local_a,uVar33);
              iVar17 = GETSYSTEMMETRICS(0x1098,7,in_stack_0000fff8,local_a,(char)DAT_1018_0ad6,
                                        iVar17);
              uVar23 = 0x1098;
              iVar17 = GETSYSTEMMETRICS(0x1098,4,local_6 + (iVar17 - (int)local_a));
              uVar31 = 8;
              uVar34 = 0x1098;
              iVar13 = GETSYSTEMMETRICS();
              MOVEWINDOW(0x1098,0,(iVar17 - in_stack_0000fff8) + iVar13 +
                                  CONCAT11(uStack_4._1_1_,(byte)uStack_4),uVar34,uVar31,uVar23);
              FUN_1010_49d4(DAT_1018_0ad6,'\x01',*(uint *)(DAT_1018_11d4 * 2 + 0x540));
              DAT_1018_09aa = 0;
              SHOWWINDOW();
            }
          }
          *(int *)(DAT_1018_11d4 * 2 + 0x562) = param_5;
          FUN_1008_9ea8(param_5,1);
          FUN_1010_9baa(0xb6ee,0x1010,(undefined2 *)param_5);
          DAT_1018_05d4 = 0;
          POSTMESSAGE(0x1010,0xffff,0xffff,0xffff,0x11);
          if (*(int *)((int)DAT_1018_05bc + 0x16) != 0) {
            FUN_1008_99d4(param_5,0x400);
          }
        }
        return 1;
      }
      if (param_2 == (byte *)0x6) {
        pcVar5 = (char *)FUN_1008_ae8e(param_5);
        local_12 = (char *)CONCAT22(in_DX,pcVar5);
        if (in_DX == 0 && pcVar5 == (char *)0x0) {
          return 0;
        }
        local_26 = (int)*local_12;
        unaff_CS = 0x1008;
        for (iVar17 = 0; iVar17 < local_26; iVar17 = iVar17 + 1) {
          uVar6 = iVar17 * 4 + 1;
          iVar13 = (uint)CARRY2(uVar6,(uint)(char *)local_12) * 0x100 + local_12._2_2_;
          uVar9 = *(uint *)((char *)local_12 + uVar6);
          pcVar5 = (char *)local_12 + uVar9;
          iVar13 = (*(uint *)((int)((char *)local_12 + uVar6) + 2) +
                   (uint)CARRY2(uVar9,(uint)(char *)local_12)) * 0x100 + local_12._2_2_;
          local_1e = (char *)CONCAT22(iVar13,pcVar5);
          uVar34 = unaff_CS;
          if ((*pcVar5 == '\x02') && ((pcVar5[9] & 2U) == 2)) {
            uVar34 = 0x1098;
            pbVar7 = (byte *)GETDLGITEM(unaff_CS,pcVar5[1]);
            if (pbVar7 == param_1) {
              local_22 = (byte *)CONCAT22(local_1e._2_2_ +
                                          (-(uint)((char *)0xfff4 < (char *)local_1e) & 0x8c),
                                          (char *)local_1e + 0xb);
              pbVar7 = (byte *)0x0;
              while (pbVar15 = pbVar7, (int)pbVar15 < DAT_1018_064a) {
                while( true ) {
                  if (*local_22 == '\0') break;
                  local_22 = (byte *)CONCAT22(local_22._2_2_ +
                                              (-(uint)((char *)0xfffe < (byte *)local_22) & 0x8c),
                                              (byte *)local_22 + 1);
                }
                local_22 = (byte *)CONCAT22(local_22._2_2_ +
                                            (-(uint)((char *)0xfffe < (byte *)local_22) & 0x8c),
                                            (byte *)local_22 + 1);
                local_a = pbVar15;
                pbVar7 = pbVar15 + 1;
              }
              while (*local_22 != '\0') {
                local_22 = (byte *)CONCAT22(local_22._2_2_ +
                                            (-(uint)((char *)0xfffe < (byte *)local_22) & 0x8c),
                                            (byte *)local_22 + 1);
              }
              do {
                pcVar10 = (char *)(byte *)local_22;
                pcVar5 = (char *)((byte *)local_22 + 1);
                local_22._2_2_ =
                     local_22._2_2_ + (-(uint)((char *)0xfffe < (byte *)local_22) & 0x8c);
                local_22 = (byte *)CONCAT22(local_22._2_2_,pcVar5);
              } while (*local_22 != '\0');
              local_22._0_2_ = (byte *)(pcVar10 + 2);
              local_22._2_2_ = local_22._2_2_ + (-(uint)((char *)0xfffe < pcVar5) & 0x8c);
              SETBKMODE(0x98,1);
              pcVar5 = (char *)(byte *)local_22;
              iVar17 = local_22._2_2_;
              if ((((char *)local_1e)[9] & 0x80U) != 0) {
                pcVar5 = (char *)((byte *)local_22 + 4);
                iVar17 = local_22._2_2_ + (-(uint)((char *)0xfffb < (byte *)local_22) & 0x8c);
              }
              SETTEXTCOLOR(0x98,*(undefined2 *)pcVar5,(char)*(undefined2 *)(pcVar5 + 2));
              return DAT_1018_065e;
            }
          }
          unaff_CS = uVar34;
        }
      }
      if (((param_2 == (byte *)0x1) && (DAT_1018_0aa2 != 0)) &&
         (uVar9 = GETWINDOWLONG(unaff_CS,0xf0), (uVar9 & 0x800) != 0)) {
        uVar3 = GETSYSCOLOR(0x98,0xf,uVar26,uVar27);
        SETBKCOLOR(0x1098,uVar3,extraout_DX_01);
        return DAT_1018_11ce;
      }
    }
  }
  return 0;
}


