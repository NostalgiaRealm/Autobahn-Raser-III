
/* ==== FUN_1008_2fec @ 1008:2fec ==== 
 * signature: int __cdecl16far FUN_1008_2fec(void)
 * body: 1008:2fec-1008:3029;1008:30aa-1008:3dd1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl16far FUN_1008_2fec(void)

{
  byte *pbVar1;
  uint uVar2;
  char *pcVar3;
  uint *puVar4;
  byte *pbVar5;
  undefined2 in_DX;
  int iVar6;
  int iVar7;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  uint unaff_SS;
  bool bVar13;
  undefined4 uVar14;
  code *pcVar15;
  undefined4 uVar16;
  uint local_d16 [512];
  byte local_916 [1024];
  byte local_516 [512];
  byte local_316 [512];
  uint local_116 [128];
  byte *local_16;
  undefined4 local_a;
  byte *local_6;
  
  do {
    uVar11 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
    iVar8 = (int)DAT_1018_05bc;
    if ((*(int *)(iVar8 + 0x16) != 0) || (*(char *)(iVar8 + 0x18) != '\0')) {
      if ((*(int *)(iVar8 + 0x16) == 0) && (*(char *)(iVar8 + 0x18) == '\0')) {
        return 0;
      }
      return -2;
    }
    FUN_1010_9afa();
    DAT_1018_05a8 = 0;
    iVar8 = (int)((ulong)_DAT_1018_0124 >> 0x10);
    uVar11 = 0x1008;
    uVar12 = 0x1008;
    switch(*_DAT_1018_0124) {
    case '\0':
    case '\x12':
      uVar11 = 0x1008;
      iVar8 = FUN_1008_548e();
      goto LAB_1008_30af;
    default:
      uVar11 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
      FUN_1008_cdac((char *)*(undefined2 *)((int)DAT_1018_05b4 + 0x1c),
                    *(undefined2 *)((int)DAT_1018_05b4 + 0x1e));
      return -2;
    case '\x02':
      break;
    case '\x03':
      FUN_1008_d732();
      _local_16 = (byte *)CONCAT22(DAT_1018_0126 + (-(uint)((char *)0xfffd < DAT_1018_0124) & 0x8c),
                                   DAT_1018_0124 + 2);
      FUN_1008_d52a((uint *)&local_16,unaff_SS,2);
      pbVar1 = _local_16;
      iVar7 = (int)((ulong)_local_16 >> 0x10);
      iVar8 = iVar7;
      local_16 = (byte *)pbVar1;
      pbVar5 = local_16;
      _local_16 = pbVar1;
      FUN_1008_b5aa((byte *)CONCAT22(unaff_SS,local_916),pbVar5,iVar8,0x100);
      pbVar1 = _local_16;
      iVar7 = (int)((ulong)_local_16 >> 0x10);
      iVar8 = iVar7;
      for (; *local_16 != 0; local_16 = local_16 + 1) {
      }
      pbVar5 = local_16 + 1;
      _local_16 = pbVar1;
      FUN_1008_b5aa((byte *)CONCAT22(unaff_SS,local_d16),pbVar5,iVar8,0x400);
      uVar11 = 0x1010;
      iVar8 = FUN_1010_6fca(0,local_d16,unaff_SS,local_916,unaff_SS,(int)DAT_1018_0124[1]);
      if (iVar8 == 2) {
        return -2;
      }
      if (iVar8 == 3) goto switchD_1008_3025_caseD_d;
      break;
    case '\x04':
      if (DAT_1018_05b2 == '\x01') goto LAB_1008_3184;
      _local_16 = (byte *)CONCAT22(iVar8 + (-(uint)((char *)0xfffd < DAT_1018_0124) & 0x8c),
                                   DAT_1018_0124 + 2);
      FUN_1008_d52a((uint *)&local_16,unaff_SS,1);
      pbVar1 = _local_16;
      iVar7 = (int)((ulong)_local_16 >> 0x10);
      iVar8 = iVar7;
      local_16 = (byte *)pbVar1;
      uVar11 = 0x1008;
      pbVar5 = local_16;
      _local_16 = pbVar1;
      FUN_1008_b5aa((byte *)CONCAT22(unaff_SS,local_d16),pbVar5,iVar8,0x400);
      if ((DAT_1018_0124[1] & 2U) != 0) {
        iVar8 = LSTRLEN(0x1008,local_d16);
        if ((DAT_1018_048c == 0) || (DAT_1018_0ab6 != 0)) {
          uVar11 = 0x1098;
          LSTRCPY(0x1098,0xb44c,0x1010,(int)local_d16 + iVar8);
        }
        else {
          uVar11 = 0x1098;
          _WSPRINTF(0x1098,(int)local_d16 + iVar8);
        }
      }
      iVar8 = LSTRLEN(uVar11,local_d16);
      uVar16 = Ordinal_14(0x1098,0,0,0,0,0,0,iVar8 + 1,iVar8 + 1 >> 0xf);
      Ordinal_11(0x1098,0,0,1000,0,0x4050,0,0,0,DAT_1018_0bb4,DAT_1018_0bb6,0xffff,0xffff,uVar16);
      FUN_1008_c872((char *)local_d16,unaff_SS,0,0,(char *)0x0,(char *)0x0,0,(char *)0x0,0);
      uVar11 = 0x1008;
      break;
    case '\x05':
      uVar11 = uVar12;
      if (DAT_1018_05b2 != '\x01') {
        FUN_1010_41f6(DAT_1018_001a,DAT_1018_001c,0xb450,0x1010);
        DAT_1018_0988 = 1;
        iVar6 = DAT_1018_0126 + (-(uint)((char *)0xfffe < DAT_1018_0124) & 0x8c);
        local_16 = (byte *)FUN_1008_d818(DAT_1018_0124 + 1,iVar6);
        iVar8 = iVar6;
        pbVar5 = (byte *)FUN_1008_d818((char *)local_16,iVar6);
        FUN_1008_b590(local_316,unaff_SS,local_16,iVar6);
        iVar6 = DAT_1018_0986;
        _local_16 = (byte *)CONCAT22(unaff_SS,local_316);
        _local_6 = (byte *)CONCAT22(iVar8,pbVar5);
        pbVar5 = DAT_1018_0984;
        while (pbVar1 = _local_6, *_local_6 != 0) {
          iVar8 = (int)((ulong)_local_6 >> 0x10);
          if (local_6 == (byte *)0xffff) {
            iVar8 = iVar8 + 0x8c;
          }
          _local_6 = (byte *)CONCAT22(iVar8,local_6 + 1);
          *pbVar5 = *pbVar1;
          pbVar5 = pbVar5 + 1;
        }
        *pbVar5 = 0;
        FUN_1008_b5aa((byte *)CONCAT22(DAT_1018_0986,DAT_1018_0984),DAT_1018_0984,DAT_1018_0986,
                      0x7800);
        iVar8 = DAT_1018_0986;
        pbVar5 = DAT_1018_0984;
        LSTRCPY(0x1008,DAT_1018_0124 + 1,
                DAT_1018_0126 + (-(uint)((char *)0xfffe < DAT_1018_0124) & 0x8c),local_916);
        if (local_916[0] != 0x25) {
          LSTRCPY(0x1098,0xb452,0x1010,local_916);
          LSTRCAT(0x1098,DAT_1018_0124 + 1,
                  DAT_1018_0126 + (-(uint)((char *)0xfffe < DAT_1018_0124) & 0x8c),local_916);
        }
        FUN_1008_b590(local_916,unaff_SS,local_916,unaff_SS);
        iVar6 = FUN_1010_6bc0();
        if (((iVar6 != 0) && (DAT_1018_05b2 != '\x02')) && (DAT_1018_058e == 0)) {
          FILEWRITE(0x16,0xb45a,0x1010);
        }
        uVar11 = 0x1010;
        if (*pbVar5 == 0) {
          iVar8 = WRITEPRIVATEPROFILESTRING(0x1010,local_916,unaff_SS,0,0,0,0,(byte *)_local_16);
          uVar11 = 0x1098;
          if (iVar8 == 0) {
            FUN_1010_41f6(DAT_1018_001a,DAT_1018_001c,0xb472,0x1010);
            uVar11 = 0x1010;
          }
        }
        else {
          while (pbVar10 = pbVar5, *pbVar5 != 0) {
            for (; ((*pbVar10 != 0 && (*pbVar10 != 0x3d)) && (*pbVar10 != 0xd));
                pbVar10 = pbVar10 + 1) {
            }
            if ((*pbVar10 == 0x3d) || (*pbVar10 == 0xd)) {
              if (*pbVar10 == 0x3d) {
                pbVar9 = pbVar10 + 1;
                *pbVar10 = 0;
                local_a = (byte *)CONCAT22(iVar8,pbVar9);
                for (; (pbVar10 = pbVar9, *pbVar9 != 0 && (*pbVar9 != 0xd)); pbVar9 = pbVar9 + 1) {
                }
              }
              else {
                local_a = &DAT_1010_b450;
              }
              if (*pbVar10 == 0xd) {
                *pbVar10 = 0;
                do {
                  do {
                    pbVar10 = pbVar10 + 1;
                  } while (*pbVar10 == 10);
                } while (*pbVar10 == 0xd);
              }
            }
            else {
              local_a = &DAT_1010_b450;
            }
            GETPRIVATEPROFILESTRING
                      (uVar11,local_916,unaff_SS,0x200,local_516,unaff_SS,0xb450,0x1010,pbVar5,iVar8
                       ,local_16);
            uVar12 = (undefined2)((ulong)local_a >> 0x10);
            pbVar9 = (byte *)local_a;
            uVar11 = uVar12;
            if (*local_a == 0) {
              pbVar9 = (byte *)0x0;
              uVar11 = 0;
            }
            iVar6 = WRITEPRIVATEPROFILESTRING
                              (0x1098,local_916,unaff_SS,pbVar9,uVar11,pbVar5,iVar8,local_16);
            if (iVar6 == 0) {
              FUN_1010_41f6(DAT_1018_001a,DAT_1018_001c,0xb472,0x1010);
            }
            pbVar1 = _local_16;
            iVar7 = (int)((ulong)_local_16 >> 0x10);
            iVar6 = iVar7;
            local_16 = (byte *)pbVar1;
            uVar11 = 0x1008;
            pbVar9 = local_16;
            _local_16 = pbVar1;
            FUN_1008_c872((char *)local_916,unaff_SS,(int)pbVar9,iVar6,
                          (char *)CONCAT22(iVar8,pbVar5),(char *)local_516,unaff_SS,
                          (char *)(byte *)local_a,uVar12);
            pbVar5 = pbVar10;
          }
        }
      }
      break;
    case '\x06':
      FUN_1008_3dd2();
      uVar11 = 0x1008;
      break;
    case '\a':
      uVar11 = 0x1010;
      iVar8 = FUN_1010_ac60((byte *)CONCAT22(iVar8 + (-(uint)((char *)0xfffe < DAT_1018_0124) & 0x8c
                                                     ),DAT_1018_0124 + 1));
      goto LAB_1008_30af;
    case '\b':
      uVar11 = uVar12;
      if (DAT_1018_0124[1] != '\0') {
        DAT_1018_0599 = DAT_1018_0599 + -1;
        iVar8 = 0;
        uVar2 = FUN_1000_0bc8();
        iVar7 = (iVar8 + (uint)CARRY2(uVar2,DAT_1018_0b88)) * 0x100 + DAT_1018_0b8a;
        _DAT_1018_0124 =
             (char *)CONCAT22(((undefined2 *)(uVar2 + DAT_1018_0b88))[1],
                              *(undefined2 *)(uVar2 + DAT_1018_0b88));
        return 0;
      }
      break;
    case '\t':
      if ((DAT_1018_0124[1] & 4U) != 0) {
        FUN_1008_d732();
      }
      uVar11 = 0x1010;
      iVar8 = FUN_1010_a360((int *)&DAT_1018_0124,DAT_1018_0b88,DAT_1018_0b8a,&DAT_1018_0599,
                            (undefined *)0xb77c,0x1008,DAT_1018_0482);
      goto LAB_1008_30af;
    case '\n':
      uVar11 = 0x1010;
      iVar8 = FUN_1010_9304(local_316,unaff_SS,(char *)local_d16,unaff_SS);
      goto LAB_1008_3910;
    case '\v':
      if ((DAT_1018_05b2 != '\x01') || (uVar11 = uVar12, (DAT_1018_0124[1] & 1U) != 0)) {
        uVar11 = 0x1008;
        FUN_1008_b590((byte *)local_d16,unaff_SS,(byte *)(DAT_1018_0124 + 2),
                      iVar8 + (-(uint)((char *)0xfffd < DAT_1018_0124) & 0x8c));
        bVar13 = true;
        if ((DAT_1018_0124[1] & 8U) != 0) {
          LSTRCPY(0x1008,local_d16,unaff_SS,local_916);
          uVar11 = extraout_DX;
          pbVar5 = (byte *)FUN_1008_d4d6((char *)local_916,unaff_SS);
          _local_16 = (byte *)CONCAT22(uVar11,pbVar5);
          *_local_16 = 0;
          FUN_1010_416a((char *)0xb47c,0x1010,local_516,unaff_SS);
          LSTRCAT(0x1010,0xb33c,0x1010,local_516);
          iVar8 = LSTRLEN(0x1098,local_916);
          uVar2 = FUN_1000_03b0((byte *)CONCAT22(unaff_SS,local_516),
                                (byte *)CONCAT22(unaff_SS,local_916),iVar8);
          bVar13 = uVar2 != 0;
          FUN_1010_416a((char *)0xb480,0x1010,local_516,unaff_SS);
          LSTRCAT(0x1010,0xb33c,0x1010,local_516);
          iVar8 = LSTRLEN(0x1098,local_916);
          uVar11 = 0x1000;
          uVar2 = FUN_1000_03b0((byte *)CONCAT22(unaff_SS,local_516),
                                (byte *)CONCAT22(unaff_SS,local_916),iVar8);
          if (uVar2 == 0) {
            bVar13 = false;
          }
        }
        if (bVar13) {
          FUN_1008_d6e6();
          FUN_1010_3f16((char *)local_d16,unaff_SS,(int)DAT_1018_0124[1],1);
          iVar8 = DAT_1018_0126 + (-(uint)((char *)0xfffe < DAT_1018_0124) & 0x8c);
          uVar11 = 0x1010;
          if ((DAT_1018_0124[1] & 4U) != 0) {
            pbVar5 = (byte *)FUN_1008_d4d6((char *)local_d16,unaff_SS);
            _local_16 = (byte *)CONCAT22(iVar8,pbVar5);
            pbVar5[-1] = 0;
            FUN_1010_6146();
            uVar11 = 0x1010;
          }
        }
      }
      break;
    case '\f':
      uVar11 = 0x1008;
      iVar8 = FUN_1008_b80c();
LAB_1008_30af:
      if (iVar8 != 0) {
        return iVar8;
      }
      break;
    case '\r':
switchD_1008_3025_caseD_d:
      iVar8 = FUN_1008_b77c();
      if (iVar8 != 0) {
switchD_1008_3025_caseD_18:
        return -1;
      }
LAB_1008_3184:
      uVar11 = 0x1008;
      break;
    case '\x0f':
      if (DAT_1018_05b2 != '\x01') {
        DAT_1018_0bb6 = 0;
        DAT_1018_0bb4 = 0;
        if (DAT_1018_04c2 != 0 || DAT_1018_04c0 != 0) {
          uVar16 = Ordinal_21(0x1008,0x3ec,0xb474,0x1010,DAT_1018_04c0);
          uVar14 = Ordinal_7(0x1098,0,0,uVar16,uVar16,DAT_1018_04c0,DAT_1018_04c2);
          DAT_1018_0bb6 = (int)((ulong)uVar14 >> 0x10);
          DAT_1018_0bb4 = (int)uVar14;
          uVar11 = 0x1098;
          Ordinal_22(0x1098,uVar16,DAT_1018_04c0,DAT_1018_04c2);
        }
        if ((DAT_1018_048e & 4) != 0) {
          uVar12 = 0xffff;
LAB_1008_3895:
          SETWINDOWPOS(uVar11,0x13,0,0,0,0,uVar12);
          uVar11 = 0x1098;
        }
      }
      break;
    case '\x10':
      if (DAT_1018_05b2 != '\x01') {
        if (DAT_1018_0bb6 != 0 || DAT_1018_0bb4 != 0) {
          uVar11 = 0x1098;
          Ordinal_8(0x1008,DAT_1018_0bb4);
        }
        if ((DAT_1018_048e & 4) != 0) {
          uVar12 = 0xfffe;
          goto LAB_1008_3895;
        }
      }
      break;
    case '\x11':
      if (DAT_1018_05b2 != '\x01') {
        FUN_1008_b590((byte *)local_d16,unaff_SS,(byte *)(DAT_1018_0124 + 1),
                      iVar8 + (-(uint)((char *)0xfffe < DAT_1018_0124) & 0x8c));
        FUN_1008_d07a((char *)local_d16,unaff_SS);
        uVar11 = 0x1008;
      }
      break;
    case '\x14':
      uVar11 = 0x1008;
      iVar8 = FUN_1008_7282();
LAB_1008_3910:
      if (iVar8 != 0) {
        return -2;
      }
      break;
    case '\x15':
      FUN_1008_4dd6((uint)DAT_1018_0124,iVar8);
      uVar11 = 0x1008;
      break;
    case '\x16':
      FUN_1008_2f8e((char *)local_d16,unaff_SS,-0x4b78,0x1010);
      pcVar3 = FUN_1008_d4d6((char *)local_d16,unaff_SS);
      FUN_1010_41f6(DAT_1018_0124 + 1,
                    DAT_1018_0126 + (-(uint)((char *)0xfffe < DAT_1018_0124) & 0x8c),pcVar3,in_DX);
      uVar16 = LSTRLEN(0x1010,local_d16);
      uVar11 = (undefined2)((ulong)uVar16 >> 0x10);
      puVar4 = FUN_1000_0e8b((int)uVar16 + 1);
      uVar2 = (uint)DAT_1018_11c6;
      uVar12 = (undefined2)((ulong)DAT_1018_0ad2 >> 0x10);
      iVar8 = (int)DAT_1018_0ad2;
      *(undefined2 *)(uVar2 * 4 + iVar8) = puVar4;
      *(undefined2 *)(uVar2 * 4 + iVar8 + 2) = uVar11;
      LSTRCPY(0x1000,local_d16,unaff_SS,
              *(undefined2 *)((uint)DAT_1018_11c6 * 4 + (int)DAT_1018_0ad2));
      DAT_1018_11c6 = DAT_1018_11c6 + 1;
      uVar11 = 0x1098;
      break;
    case '\x17':
      if (DAT_1018_0124[6] == '\0') {
        uVar11 = uVar12;
        if ((DAT_1018_0124[1] & 2U) == 0) {
          SNDPLAYSOUND(0x1008,0,0);
          DAT_1018_0476 = 0;
          uVar11 = 0x1098;
        }
      }
      else {
        FUN_1008_b590((byte *)local_d16,unaff_SS,(byte *)(DAT_1018_0124 + 6),
                      iVar8 + (-(uint)((char *)0xfff9 < DAT_1018_0124) & 0x8c));
        uVar11 = 0x1010;
        FUN_1010_69b6(local_d16,unaff_SS,0);
        if ((DAT_1018_0124[1] & 2U) == 0) {
          SNDPLAYSOUND(0x1010,-((DAT_1018_0124[1] & 1U) != 0) & 8U | 3,local_d16);
          DAT_1018_0476 = 1;
          uVar11 = 0x1098;
        }
        else {
          if (DAT_1018_05ac == 0) {
            uVar11 = 0x1098;
            DAT_1018_05ac = LOADLIBRARY(0x1010,0xb48c);
          }
          if (0x1f < DAT_1018_05ac) {
            pcVar15 = (code *)GETPROCADDRESS(uVar11,0xb498,0x1010);
            uVar11 = 0x1098;
            if (pcVar15 != (code *)0x0) {
              iVar8 = (*(code *)pcVar15)(0x1098,DAT_1018_0482,DAT_1018_0af8,0x102,0x5000,local_d16);
              uVar12 = 0;
              uVar16 = FUN_1000_0bd4((uint)((long)*(int *)(DAT_1018_0124 + 2) * (long)DAT_1018_0ab2)
                                     ,(uint)((ulong)((long)*(int *)(DAT_1018_0124 + 2) *
                                                    (long)DAT_1018_0ab2) >> 0x10),0x280,0);
              uVar11 = (undefined2)uVar16;
              uVar16 = FUN_1000_0bd4((uint)((long)*(int *)(DAT_1018_0124 + 4) * (long)DAT_1018_0ab4)
                                     ,(uint)((ulong)((long)*(int *)(DAT_1018_0124 + 4) *
                                                    (long)DAT_1018_0ab4) >> 0x10),0x1e0,0);
              SETWINDOWPOS(0x1000,0x11,0,0,(int)uVar16,uVar11,uVar12);
              uVar11 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
              if ((DAT_1018_0124[1] & 1U) == 0) {
                pbVar1 = (byte *)((int)DAT_1018_05bc + 0x26);
                *pbVar1 = *pbVar1 & 0xfb;
              }
              else {
                pbVar1 = (byte *)((int)DAT_1018_05bc + 0x26);
                *pbVar1 = *pbVar1 | 4;
              }
              uVar11 = 0x1098;
              if (iVar8 != 0) {
                SENDMESSAGE(0x1098,0,0,0,0x806);
                uVar11 = 0x1098;
              }
            }
          }
        }
      }
      break;
    case '\x18':
    case '?':
      goto switchD_1008_3025_caseD_18;
    case '\x19':
      FUN_1008_45aa();
      uVar11 = 0x1008;
      break;
    case '\x1a':
      if (DAT_1018_05b2 != '\x01') {
        FUN_1008_486c();
        uVar11 = 0x1008;
      }
      break;
    case '\x1b':
      while (*_DAT_1018_0124 == '\x1b') {
        _DAT_1018_0124 =
             (char *)CONCAT22(DAT_1018_0126 + (-(uint)((char *)0xfffe < DAT_1018_0124) & 0x8c),
                              DAT_1018_0124 + 1);
      }
      DAT_1018_05a8 = 0;
      return 0;
    case '\x1c':
      if ((DAT_1018_05b2 != '\x01') &&
         (((DAT_1018_0010 != -1 || (uVar11 = uVar12, DAT_1018_0012 != -1)) &&
          (uVar11 = uVar12, DAT_1018_058e == 0)))) {
        FUN_1008_b590((byte *)local_d16,unaff_SS,(byte *)(DAT_1018_0124 + 1),
                      iVar8 + (-(uint)((char *)0xfffe < DAT_1018_0124) & 0x8c));
        puVar4 = local_d16;
        uVar2 = unaff_SS;
        uVar11 = LSTRLEN(0x1008,puVar4);
        FILEWRITE(uVar11,uVar2,puVar4);
        uVar11 = 0x1010;
      }
      break;
    case '\x1d':
      uVar11 = uVar12;
      if (DAT_1018_05b2 != '\x01') {
        FUN_1008_b590((byte *)local_d16,unaff_SS,(byte *)(DAT_1018_0124 + 1),
                      iVar8 + (-(uint)((char *)0xfffe < DAT_1018_0124) & 0x8c));
        iVar8 = DAT_1018_0126 + (-(uint)((char *)0xfffe < DAT_1018_0124) & 0x8c);
        pbVar5 = (byte *)FUN_1008_d818(DAT_1018_0124 + 1,iVar8);
        _local_16 = (byte *)CONCAT22(iVar8,pbVar5);
        FUN_1008_b590(local_916,unaff_SS,pbVar5,iVar8);
        LSTRCPY(0x1008,local_d16,unaff_SS,local_516);
        FUN_1010_49a6((char *)local_516,unaff_SS);
        LSTRCAT(0x1010,0xb33c,0x1010,local_516);
        LSTRCAT(0x1098,local_916,unaff_SS,local_516);
        FUN_1000_010e(local_116,unaff_SS,0x100);
        FUN_1000_068a();
        FUN_1010_6602();
        FUN_1000_068a();
        uVar11 = 0x1000;
      }
      break;
    case '\x1e':
      if (DAT_1018_0124[1] != '\0') {
        if (DAT_1018_0124[1] == '\x01') {
          DAT_1018_058e = 1;
          break;
        }
        FUN_1010_8584();
        FUN_1008_b590(DAT_1018_05ae,DAT_1018_05b0,(byte *)(DAT_1018_0124 + 2),
                      DAT_1018_0126 + (-(uint)((char *)0xfffd < DAT_1018_0124) & 0x8c));
        FUN_1008_2f8e(DAT_1018_04f6,DAT_1018_04f8,-0x4b7c,0x1010);
        FUN_1008_ce0e(DAT_1018_04f6,DAT_1018_04f8);
      }
      DAT_1018_058e = 0;
      uVar11 = 0x1008;
    }
    UPDATEWINDOW(uVar11);
    UPDATESCREEN(0);
    in_DX = extraout_DX_00;
    FUN_1008_b518();
  } while( true );
}


