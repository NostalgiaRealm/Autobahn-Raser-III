
/* ==== DISPLAYGRAPHICS @ 1008:1aa4 ==== 
 * signature: undefined __stdcall16far DISPLAYGRAPHICS(int param_1)
 * body: 1008:1aa4-1008:244f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far DISPLAYGRAPHICS(int param_1)

{
  uint *puVar1;
  byte *pbVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined2 uVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  undefined2 uVar14;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined2 uVar18;
  undefined2 local_45c [512];
  uint local_5c [8];
  uint local_4c;
  uint local_4a;
  int local_48;
  int local_46;
  undefined2 local_44;
  undefined2 local_42;
  uint local_40;
  uint local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  uint local_38;
  uint local_36;
  undefined2 local_34;
  undefined2 local_32;
  int local_30;
  int local_2e;
  int local_2c;
  int local_2a;
  undefined2 *local_28;
  int local_26;
  uint local_24;
  int local_22;
  int local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  undefined4 local_12;
  undefined2 local_e;
  int local_c;
  byte local_9;
  undefined2 local_8;
  int local_6;
  undefined2 local_4;
  
  uVar18 = 0x1018;
  if (DAT_1018_05de != 0 || DAT_1018_05dc != 0) {
    iVar9 = param_1;
    iVar4 = GETDEVICECAPS(unaff_CS,0xe);
    iVar13 = param_1;
    iVar5 = GETDEVICECAPS(0x1098,0xc);
    iVar4 = iVar5 * iVar4 + 7;
    iVar4 = ((int)(iVar4 + (iVar4 >> 0xf & 7U)) >> 3) + 1;
    local_30 = iVar4 * 6;
    local_e = CREATECOMPATIBLEDC(0x1098,param_1,iVar13,iVar9,uVar18);
    uVar18 = 0x1098;
    local_1e = CREATECOMPATIBLEDC(0x1098,param_1);
    local_2e = iVar4 * 8;
    for (local_2c = 0; local_2c < 0x20; local_2c = local_2c + 1) {
      uVar14 = (undefined2)((ulong)_DAT_1018_05dc >> 0x10);
      iVar13 = (int)_DAT_1018_05dc;
      if (*(int *)(local_2c * 0x20 + iVar13 + 2) == 0 && *(int *)(local_2c * 0x20 + iVar13) == 0)
      break;
      puVar11 = (uint *)(local_2c * 0x20 + iVar13);
      local_12 = (uint *)CONCAT22(uVar14,(uint *)local_12);
      if ((puVar11[0xd] != 0) || ((*(byte *)((int)DAT_1018_05bc + 0x26) & 2) == 0)) {
        local_38 = puVar11[0xb];
        local_24 = local_38 & 2;
        local_36 = local_38 & 0x40;
        local_38 = local_38 & 0x400;
        if (local_38 == 0) {
          uVar12 = puVar11[7] + 10;
          local_18 = uVar12 + *puVar11;
          local_16 = (puVar11[8] + (uint)(0xfff5 < puVar11[7]) + (uint)CARRY2(uVar12,*puVar11)) *
                     0x100 + puVar11[1];
          FUN_1010_5ce2(*puVar11 + 10,puVar11[1] + (-(uint)(0xfff5 < *puVar11) & 0x8c),local_e,
                        (int *)((int)DAT_1018_05bc + 0x28),DAT_1018_05bc._2_2_);
          FUN_1010_5ce2(*puVar11 + 10,puVar11[1] + (-(uint)(0xfff5 < *puVar11) & 0x8c),local_1e,
                        (int *)&DAT_1018_04c4,0x1018);
          FUN_1010_5ce2(*puVar11 + 10,puVar11[1] + (-(uint)(0xfff5 < *puVar11) & 0x8c),param_1,
                        (int *)&DAT_1018_04e6,0x1018);
          SETSTRETCHBLTMODE(0x1010,3);
          uVar18 = 0x1098;
          SETSTRETCHBLTMODE();
        }
        local_9 = (byte)(puVar11[0xb] >> 7) & 7;
        local_22 = 0;
        local_1a = 0;
        local_14 = 0;
        local_20 = 0;
        local_1c = 0;
        local_2a = 1;
        if (1 < local_9) {
          local_2a = 0;
          local_22 = CREATECOMPATIBLEDC();
          local_3e = puVar11[9];
          local_40 = puVar11[10];
          if (local_9 < 4) {
            local_4c = puVar11[9];
            local_48 = local_4c + puVar11[5];
          }
          else {
            local_4a = puVar11[10];
            local_46 = local_4a + puVar11[6];
          }
          if (local_9 == 2) {
            local_4a = 0;
            local_46 = puVar11[6] + puVar11[10];
            puVar11[10] = puVar11[10] +
                          ((int)(((1 - puVar11[6]) - puVar11[10]) - local_30) / local_30) * local_30
            ;
            local_20 = local_30 * 2;
            local_1a = local_30 * -2;
          }
          else if (local_9 == 3) {
            local_4a = puVar11[10];
            local_46 = DAT_1018_0ab4;
            puVar11[10] = puVar11[10] +
                          ((int)((DAT_1018_0ab4 - local_4a) + local_30 + -1) / local_30) * local_30;
            local_20 = local_30 * 2;
            local_1a = 0;
          }
          else if (local_9 == 4) {
            local_4c = 0;
            local_48 = puVar11[5] + puVar11[9];
            puVar11[9] = puVar11[9] +
                         ((int)(((1 - puVar11[5]) - puVar11[9]) - local_2e) / local_2e) * local_2e;
            local_1c = local_2e * 2;
            local_14 = local_2e * -2;
          }
          else if (local_9 == 5) {
            local_4c = puVar11[9];
            local_48 = DAT_1018_0ab2;
            puVar11[9] = puVar11[9] +
                         ((int)((DAT_1018_0ab2 - (local_4c - local_2e)) + -1) / local_2e) * local_2e
            ;
            local_1c = local_2e * 2;
            local_14 = 0;
          }
          iVar13 = local_48 - local_4c;
          iVar9 = local_46 - local_4a;
          local_42 = CREATECOMPATIBLEBITMAP(0x1098,iVar9,iVar13);
          local_44 = SELECTOBJECT(0x1098,local_42);
          uVar18 = 0x1098;
          BITBLT(0x1098,0x20,0xcc,local_4a,local_4c,param_1,(char)iVar9,(char)iVar13,0,0);
        }
        if (local_36 != 0) {
          puVar11[10] = 0;
          puVar11[9] = 0;
        }
        do {
          local_32 = CREATECOMPATIBLEBITMAP(uVar18,puVar11[6] + local_20,puVar11[5] + local_1c);
          local_34 = SELECTOBJECT();
          if (local_9 == 1) {
            local_3a = CREATECOMPATIBLEBITMAP(0x98,puVar11[6] + local_20,puVar11[5] + local_1c);
            local_3c = SELECTOBJECT(0x1098,local_3a);
            BITBLT(0x1098,0x20,0xcc,puVar11[10],puVar11[9],param_1,puVar11[6],(char)puVar11[5],0,0);
          }
          if (local_38 == 0) {
            if (local_22 != 0) {
              BITBLT(0x1098,0x20,0xcc,(puVar11[10] - local_4a) + local_1a,
                     (puVar11[9] - local_4c) + local_14,local_22,puVar11[6] + local_20,
                     puVar11[5] + local_1c,0,0);
            }
            uVar18 = 0x1098;
            if (local_24 != 0) {
              if (local_22 == 0) {
                BITBLT(0x1098,0x20,0xcc,puVar11[10],puVar11[9],param_1,puVar11[6],puVar11[5],0,0);
              }
              uVar12 = *puVar11;
              uVar8 = *(int *)(uVar12 + 10) + 10;
              local_28 = (undefined2 *)(uVar8 + uVar12);
              local_26 = (uint)CARRY2(uVar8,uVar12) * 0x100 + puVar11[1];
              FUN_1000_053e((undefined2 *)CONCAT22(unaff_SS,local_45c),
                            (undefined2 *)
                            CONCAT13((char)((uint)local_26 >> 8),CONCAT12((char)local_26,local_28)),
                            puVar11[4] << 2);
              puVar3 = local_28;
              local_c = 0;
              local_12 = (uint *)CONCAT22(local_12._2_2_,puVar11);
              iVar13 = 0;
              while( true ) {
                uVar14 = (undefined2)((ulong)local_12 >> 0x10);
                puVar11 = (uint *)local_12;
                if ((int)puVar11[4] <= iVar13) break;
                if (((*(char *)(puVar3 + iVar13 * 2) == -1) &&
                    (*(char *)((int)puVar3 + iVar13 * 4 + 1) == '\0')) &&
                   (*(char *)(puVar3 + iVar13 * 2 + 1) == '\0')) {
                  *(undefined1 *)(puVar3 + iVar13 * 2 + 1) = 0xff;
                  *(undefined1 *)((int)puVar3 + iVar13 * 4 + 1) = 0xff;
                }
                else {
                  FUN_1000_059c((undefined2 *)
                                CONCAT13((char)((uint)local_26 >> 8),
                                         CONCAT12((char)local_26,puVar3 + iVar13 * 2)),0,3);
                }
                iVar13 = iVar13 + 1;
              }
              uVar18 = 0x1098;
              STRETCHDIBITS(0x1000,0xc6,0x88,0,*local_12 + 10,
                            puVar11[1] + (-(uint)(0xfff5 < *local_12) & 0x8c),local_18,local_16,
                            puVar11[3],puVar11[2],0,0,puVar11[6],puVar11[5],(char)-local_1a,
                            (char)-local_14);
              puVar3 = local_28;
              local_c = 0;
              for (iVar13 = 0; puVar11 = (uint *)local_12, iVar13 < (int)puVar11[4];
                  iVar13 = iVar13 + 1) {
                if (((*(char *)(puVar3 + iVar13 * 2) == -1) &&
                    (*(char *)((int)puVar3 + iVar13 * 4 + 1) == -1)) &&
                   (*(char *)(puVar3 + iVar13 * 2 + 1) == -1)) {
                  FUN_1000_059c((undefined2 *)CONCAT22(local_26,puVar3 + iVar13 * 2),0,3);
                }
                else {
                  FUN_1000_053e((undefined2 *)CONCAT22(local_26,puVar3 + iVar13 * 2),
                                (undefined2 *)
                                CONCAT13((char)((uint)unaff_SS >> 8),
                                         CONCAT12((char)unaff_SS,local_45c + iVar13 * 2)),3);
                }
                uVar18 = 0x1000;
              }
            }
            if (local_24 == 0) {
              uVar14 = 0x20;
              uVar10 = 0xcc;
            }
            else {
              uVar14 = 0x86;
              uVar10 = 0xee;
            }
            STRETCHDIBITS(uVar18,uVar14,uVar10,0,*puVar11 + 10,
                          puVar11[1] + (-(uint)(0xfff5 < *puVar11) & 0x8c),local_18,local_16,
                          puVar11[3],puVar11[2],0,0,puVar11[6],puVar11[5],(char)-local_1a,
                          (char)-local_14);
          }
          else {
            if (local_22 == 0) {
              uVar12 = puVar11[5];
              uVar8 = puVar11[6];
              uVar6 = puVar11[9];
              uVar7 = puVar11[10];
              iVar13 = param_1;
            }
            else {
              uVar12 = puVar11[5] + local_1c;
              uVar8 = puVar11[6] + local_20;
              uVar6 = (puVar11[9] - local_4c) + local_14;
              uVar7 = (puVar11[10] - local_4a) + local_1a;
              iVar13 = local_22;
            }
            BITBLT(0x1098,0x20,0xcc,uVar7,uVar6,iVar13,uVar8,uVar12,0,0);
            SETMAPMODE(0x1098,8);
            GETVIEWPORTEXTEX(0x1098,&local_6,unaff_SS);
            uVar15 = FUN_1000_0a5c((uint)((long)(int)puVar11[5] * 0x32),
                                   (uint)((ulong)((long)(int)puVar11[5] * 0x32) >> 0x10),puVar11[2],
                                   (int)puVar11[2] >> 0xf);
            uVar18 = (undefined2)uVar15;
            uVar15 = FUN_1000_0a5c((uint)((long)(int)puVar11[6] * 0x32),
                                   (uint)((ulong)((long)(int)puVar11[6] * 0x32) >> 0x10),puVar11[3],
                                   (int)puVar11[3] >> 0xf);
            SETVIEWPORTEXTEX(0x1000,0,0,(int)uVar15,uVar18);
            SETVIEWPORTORGEX(0x1098,0,0,-local_1a,-local_14);
            PLAYMETAFILE(0x1098,puVar11[0xf]);
            SETVIEWPORTEXTEX(0x1098,0,0,local_4,local_6);
            SETVIEWPORTORGEX(0x1098,0,0,0,0);
          }
          local_12 = (uint *)CONCAT22(local_12._2_2_,puVar11);
          for (uVar12 = 0; uVar12 < 8; uVar12 = uVar12 + 1) {
            local_5c[uVar12] = 0xff;
          }
          local_c = 0;
          do {
            if ((local_9 != 1) && (local_c != 0)) break;
            if (local_9 == 1) {
              iVar13 = 0;
              do {
                uVar12 = FUN_1000_0610();
                uVar12 = (int)uVar12 % 0x40;
                if ((*(uint *)((int)local_5c + ((uVar12 & 0xfffb) >> 2)) & 1 << ((byte)uVar12 & 7))
                    != 0) {
                  puVar1 = (uint *)((int)local_5c + ((uVar12 & 0xfffb) >> 2));
                  *puVar1 = *puVar1 & ~(1 << ((byte)uVar12 & 7));
                  iVar13 = iVar13 + 1;
                }
                iVar9 = local_1e;
              } while (iVar13 < 2);
              puVar11 = (uint *)local_12;
              uVar17 = (undefined1)local_1e;
              uVar16 = 8;
              iVar4 = CREATEBITMAP(0x1000,local_5c,unaff_SS,1,1,8);
              local_6 = iVar4;
              local_8 = CREATEPATTERNBRUSH(0x1098,iVar4,uVar16,uVar17);
              local_4 = SELECTOBJECT(0x1098,local_8);
              iVar13 = iVar9;
              BITBLT(0x1098,0x744,0xac,0,0,local_e,puVar11[6] + local_20,puVar11[5] + local_1c,0,0);
              SELECTOBJECT(0x1098,local_4);
              uVar18 = local_8;
              DELETEOBJECT(0x1098,local_8,iVar9,iVar13);
              DELETEOBJECT(0x1098,local_6);
            }
            else {
              uVar16 = (undefined1)(((uint *)local_12)[9] + local_14);
              iVar4 = ((uint *)local_12)[10] + local_1a;
              iVar13 = ((uint *)local_12)[5] + local_1c;
              iVar9 = ((uint *)local_12)[6] + local_20;
              uVar18 = local_e;
            }
            BITBLT(0x1098,0x20,0xcc,0,0,uVar18,iVar9,iVar13,iVar4,uVar16);
            local_c = local_c + 1;
          } while (local_c < 0x20);
          uVar16 = (undefined1)local_e;
          SELECTOBJECT(0x1098,(char)local_34);
          DELETEOBJECT(0x1098,(char)local_32,uVar16);
          if (local_9 == 1) {
            iVar13 = local_1e;
            SELECTOBJECT(0x1098,local_3c);
            DELETEOBJECT(0x1098,local_3a,iVar13);
          }
          uVar18 = 0x1098;
          puVar11 = (uint *)local_12;
          if (local_24 != 0) {
            uVar18 = 0x1000;
            FUN_1000_053e((undefined2 *)CONCAT22(local_26,local_28),
                          (undefined2 *)CONCAT22(unaff_SS,local_45c),((uint *)local_12)[4] << 2);
          }
          if ((local_36 != 0) &&
             (puVar11[9] = puVar11[9] + puVar11[2], DAT_1018_0ab2 <= (int)puVar11[9])) {
            puVar11[9] = 0;
            puVar11[10] = puVar11[10] + puVar11[3];
          }
          if (local_22 != 0) {
            if (puVar11[10] == local_40) {
              if (puVar11[9] == local_3e) {
                local_2a = 1;
              }
              else if (local_9 == 4) {
                puVar11[9] = puVar11[9] + local_2e;
              }
              else {
                puVar11[9] = puVar11[9] - local_2e;
              }
            }
            else if (local_9 == 2) {
              puVar11[10] = puVar11[10] + local_30;
            }
            else {
              puVar11[10] = puVar11[10] - local_30;
            }
          }
        } while (((local_36 != 0) && ((int)puVar11[10] < DAT_1018_0ab4)) || (local_2a == 0));
        if (local_22 != 0) {
          iVar13 = local_22;
          SELECTOBJECT(uVar18,local_44);
          DELETEOBJECT(0x1098,local_42,iVar13);
          uVar18 = 0x1098;
          DELETEDC();
        }
        ((uint *)local_12)[0xb] = ((uint *)local_12)[0xb] & 0xfc7f;
      }
    }
    uVar18 = local_e;
    DELETEDC();
    DELETEDC(0x1098,local_1e,uVar18);
    pbVar2 = (byte *)((int)DAT_1018_05bc + 0x26);
    *pbVar2 = *pbVar2 & 0xfd;
  }
  return;
}


