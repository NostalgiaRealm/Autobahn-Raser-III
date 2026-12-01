
/* ==== FUN_1008_9edc @ 1008:9edc ==== 
 * signature: undefined __cdecl16far FUN_1008_9edc(int param_1, int param_2, int param_3)
 * body: 1008:9edc-1008:ac96
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1008_9edc(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  uint *puVar6;
  char *pcVar7;
  byte *pbVar8;
  undefined2 uVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  undefined2 extraout_DX;
  uint extraout_DX_00;
  uint extraout_DX_01;
  uint extraout_DX_02;
  uint uVar14;
  uint extraout_DX_03;
  int extraout_DX_04;
  int extraout_DX_05;
  int extraout_DX_06;
  int extraout_DX_07;
  uint extraout_DX_08;
  undefined2 unaff_CS;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined2 unaff_SS;
  undefined4 uVar18;
  undefined4 uVar19;
  int iVar20;
  undefined1 uVar21;
  char cVar22;
  undefined4 local_334;
  undefined1 local_330 [256];
  byte local_230;
  char local_22f;
  byte local_130;
  char local_12f;
  byte local_12e [254];
  int local_30;
  int local_2e;
  int local_2c;
  int local_2a;
  int local_28;
  int local_26;
  undefined2 local_24;
  undefined4 local_22;
  int local_1e;
  undefined4 local_1c;
  byte *local_18;
  int local_16;
  int local_14;
  undefined4 local_12;
  byte *local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar14 = *(uint *)(DAT_1018_11d4 * 4 + 0xa5c);
  iVar13 = *(int *)(DAT_1018_11d4 * 4 + 0xa5e);
  uVar5 = param_3 * 4 + 1;
  puVar6 = (uint *)(uVar5 + uVar14);
  iVar12 = (uint)CARRY2(uVar5,uVar14) * 0x100 + iVar13;
  uVar5 = *puVar6;
  pcVar7 = (char *)(uVar5 + uVar14);
  iVar13 = (puVar6[1] + (uint)CARRY2(uVar5,uVar14)) * 0x100 + iVar13;
  local_6 = (char *)CONCAT22(iVar13,pcVar7);
  local_1c = (byte *)CONCAT22(iVar13 + (-(uint)((char *)0xfff4 < pcVar7) & 0x8c),pcVar7 + 0xb);
  local_24 = *(uint *)(pcVar7 + 9);
  local_1e = 0;
  iVar12 = 0;
  while (iVar20 = iVar12, iVar20 < DAT_1018_05e0) {
    while( true ) {
      if (*local_1c == 0) break;
      local_1c = (byte *)CONCAT22(local_1c._2_2_ +
                                  (-(uint)((byte *)0xfffe < (byte *)local_1c) & 0x8c),
                                  (byte *)local_1c + 1);
    }
    local_1c = (byte *)CONCAT22(local_1c._2_2_ + (-(uint)((byte *)0xfffe < (byte *)local_1c) & 0x8c)
                                ,(byte *)local_1c + 1);
    local_1e = iVar20;
    iVar12 = iVar20 + 1;
  }
  local_18 = (byte *)local_1c;
  local_16 = local_1c._2_2_;
  local_12 = local_1c;
  while (iVar12 = iVar20, iVar12 < DAT_1018_064a) {
    while( true ) {
      if (*local_12 == 0) break;
      local_12 = (byte *)CONCAT22(local_12._2_2_ +
                                  (-(uint)((byte *)0xfffe < (byte *)local_12) & 0x8c),
                                  (byte *)local_12 + 1);
    }
    local_12 = (byte *)CONCAT22(local_12._2_2_ + (-(uint)((byte *)0xfffe < (byte *)local_12) & 0x8c)
                                ,(byte *)local_12 + 1);
    local_1e = iVar12;
    iVar20 = iVar12 + 1;
  }
  if ((((*local_6 == '\x03') || (*local_6 == '\x04')) || (*local_6 == '\x05')) ||
     (*local_6 == '\x06')) {
    iVar12 = local_1c._2_2_;
    pbVar8 = (byte *)FUN_1010_99a2((char *)(byte *)local_12,local_12._2_2_,0x7f);
    if (iVar12 != 0 || pbVar8 != (byte *)0x0) {
      *pbVar8 = 0;
    }
    uVar15 = 0x1010;
    local_22._2_2_ = iVar12;
    FUN_1010_416a((char *)(byte *)local_12,local_12._2_2_,&local_230,unaff_SS);
    if (local_22._2_2_ != 0 || pbVar8 != (byte *)0x0) {
      *pbVar8 = 0x7f;
    }
    local_22 = (byte *)CONCAT22(local_22._2_2_,pbVar8);
    bVar4 = (byte)local_24;
    if ((*local_6 == '\x06') && (((byte)local_24 & 3) == 2)) {
      local_1e = 1;
      LSTRCPY(0x1010,(char)local_1c,local_1c._2_2_,(char)&local_130);
      uVar21 = 8;
      uVar15 = extraout_DX;
      FUN_1008_b590(&local_130,unaff_SS,&local_130,unaff_SS);
      _local_e = (byte *)CONCAT22(unaff_SS,&local_130);
      if (((*(byte *)((char)local_130 + 0x209) & 3) != 0) && (local_12f == ':')) {
        if ((*(byte *)((char)local_130 + 0x209) & 2) != 0) {
          local_130 = local_130 - 0x20;
        }
        uVar21 = 0;
        iVar12 = FUN_1000_071a(local_130 - 0x40);
        if (iVar12 == 0) {
          local_1e = 0;
        }
        _local_e = (byte *)CONCAT22(unaff_SS,local_12e);
      }
      if (local_1e != 0) {
        pcVar11 = (char *)FUN_1008_d63a((char *)0xb728,0x1010);
        if ((*(byte *)(*pcVar11 + 0x1c9) & 2) == 0) {
          local_14 = *pcVar11 + -0x40;
        }
        else {
          local_14 = *pcVar11 + -0x60;
        }
        uVar21 = 0;
        FUN_1000_071a((char)local_14);
      }
      bVar4 = pcVar7[1];
      GETDLGITEM(uVar21,bVar4 + 3);
      uVar19 = GETDLGITEM(0x1098,bVar4 + 2);
      uVar15 = (undefined2)((ulong)uVar19 >> 0x10);
      FUN_1010_4eb4((int)uVar19);
      FUN_1010_619a(0xb33c,0x1010);
      if (*_local_e != 0) {
        if ((local_24 & 8) == 0) {
          pcVar11 = FUN_1010_9a12((char *)(byte *)_local_e,(int)((ulong)_local_e >> 0x10),0x5c);
          *pcVar11 = '\0';
        }
        if (*_local_e == 0x5c) {
          FUN_1010_619a((byte *)_local_e,(int)((ulong)_local_e >> 0x10));
        }
      }
      local_a = local_12;
      while( true ) {
        iVar12 = (int)((ulong)local_a >> 0x10);
        pbVar8 = (byte *)local_a;
        if (*local_a == 0) break;
        local_a = (byte *)CONCAT22(iVar12 + (-(uint)((byte *)0xfffe < pbVar8) & 0x8c),pbVar8 + 1);
      }
      iVar12 = iVar12 + (-(uint)((byte *)0xfffe < pbVar8) & 0x8c);
      iVar20 = iVar12;
      FUN_1008_b590(pbVar8 + 1,iVar12,(byte *)local_1c,local_1c._2_2_);
      pcVar11 = FUN_1010_99a2((char *)(pbVar8 + 1),iVar12,0xd);
      _local_e = (byte *)CONCAT22(iVar20,local_e);
      if (iVar20 != 0 || pcVar11 != (char *)0x0) {
        *pcVar11 = '\0';
      }
      iVar12 = iVar13 + (-(uint)((char *)0xfffe < pcVar7) & 0x8c);
      local_334 = (byte *)CONCAT22(iVar12,pcVar7 + 1);
      FUN_1010_50c4(param_1,(byte)pcVar7[1] + 1,(char *)local_1c,(byte)local_24);
      GETDLGITEM(0x1010,*local_334);
      GETWINDOWRECT(0x1098,&local_30,unaff_SS);
      local_28 = local_30 + 1;
      local_26 = local_2e;
      uVar15 = 0x1098;
      SCREENTOCLIENT(0x1098,&local_28,unaff_SS);
      uVar19 = CONCAT22(DAT_1018_0b82,DAT_1018_0b80);
      uVar14 = local_24;
      if (param_2 != 0) {
        uVar15 = 0x1098;
        MOVEWINDOW(0x1098,1,local_2a - local_2e,(local_2c - local_30) + -1,local_26,local_28);
        uVar19 = CONCAT22(DAT_1018_0b82,DAT_1018_0b80);
        uVar14 = local_24;
      }
    }
    else if ((*local_6 == '\x05') && ((local_24 & 2) != 0)) {
      if ((*(byte *)((char)local_230 + 0x209) & 3) != 0) {
        if ((*(byte *)((char)local_230 + 0x209) & 2) != 0) {
          local_230 = local_230 - 0x20;
        }
        uVar15 = 0x1000;
        FUN_1000_071a(local_230 - 0x40);
      }
      cVar22 = pcVar7[1];
      GETDLGITEM(uVar15,cVar22 + '\x01');
      iVar12 = GETDLGITEM(0x1098,cVar22);
      uVar15 = 0x1010;
      FUN_1010_4eb4(iVar12);
      uVar19 = CONCAT22(DAT_1018_0b82,DAT_1018_0b80);
      uVar14 = local_24;
    }
    else {
      if (((*local_6 == '\x06') && (((byte)local_24 & 3) == 1)) ||
         ((*local_6 == '\x05' && ((local_24 & 1) != 0)))) {
        uVar16 = 0x1010;
        FUN_1010_053e();
      }
      else {
        uVar16 = 0x1008;
        FUN_1008_b5aa(_DAT_1018_0984,(byte *)local_1c,local_1c._2_2_,0x7800);
      }
      uVar19 = CONCAT22(DAT_1018_0b82,DAT_1018_0b80);
      if (((*local_6 == '\x06') &&
          (uVar19 = CONCAT22(DAT_1018_0b82,DAT_1018_0b80), (bVar4 & 3) == 3)) &&
         (uVar19 = CONCAT22(DAT_1018_0b82,DAT_1018_0b80), param_2 != 0)) {
        GETDLGITEM(uVar16,pcVar7[1]);
        uVar16 = 0x1098;
        uVar19 = SETWINDOWLONG(0x1098,0x99f2,8,0xfffc);
      }
      DAT_1018_0b82 = (undefined2)((ulong)uVar19 >> 0x10);
      DAT_1018_0b80 = (undefined2)uVar19;
      uVar17 = uVar16;
      if ((*local_6 == '\x06') && ((bVar4 & 3) != 2)) {
        uVar17 = 0x1098;
        SENDDLGITEMMESSAGE(uVar16,0,0,0,0x405,pcVar7[1]);
        uVar19 = CONCAT22(DAT_1018_0b82,DAT_1018_0b80);
      }
      local_1c = _DAT_1018_0984;
      local_1e = 0;
      pbVar8 = &local_130;
      _local_e = (byte *)CONCAT22(unaff_SS,pbVar8);
      bVar3 = true;
      uVar14 = DAT_1018_0986;
      while( true ) {
        pbVar1 = _local_e;
        DAT_1018_0b82 = (undefined2)((ulong)uVar19 >> 0x10);
        DAT_1018_0b80 = (undefined2)uVar19;
        if (*local_1c == 0) break;
        uVar16 = (undefined2)((ulong)_local_e >> 0x10);
        _local_e = pbVar1;
        if (*local_1c == 0xd) {
          pbVar1 = pbVar8;
          *pbVar1 = 0;
          while ((*local_1c == 0xd || (*local_1c == 10))) {
            local_1c = (byte *)CONCAT22(local_1c._2_2_ +
                                        (-(uint)((byte *)0xfffe < (byte *)local_1c) & 0x8c),
                                        (byte *)local_1c + 1);
          }
          if ((*local_6 == '\x03') || (*local_6 == '\x04')) {
            iVar12 = local_1e;
            if ((*local_6 == '\x04') && ((local_24 & 2) != 0)) {
              iVar12 = local_1e * 2;
              local_14 = GETDLGITEM(uVar17,(char)(iVar12 + (uint)(byte)pcVar7[1] + 1));
              if (*local_22 != 0) {
                local_22 = (byte *)CONCAT22(local_22._2_2_,(byte *)local_22 + 1);
              }
              FUN_1008_b04a(local_22,(uint *)CONCAT13((char)((uint)unaff_SS >> 8),
                                                      CONCAT12((char)unaff_SS,&local_e)));
              while ((*local_22 != 0 && (*local_22 != 0x7f))) {
                local_22 = (byte *)CONCAT22(local_22._2_2_,(byte *)local_22 + 1);
              }
              _WSPRINTF(0x1008,local_330);
              uVar17 = 0x1098;
              SETWINDOWTEXT(0x1098,local_330);
              uVar19 = CONCAT22(DAT_1018_0b82,DAT_1018_0b80);
            }
            DAT_1018_0b82 = (undefined2)((ulong)uVar19 >> 0x10);
            DAT_1018_0b80 = (undefined2)uVar19;
            local_14 = GETDLGITEM(uVar17,(char)((uint)(byte)pcVar7[1] + iVar12));
            SETWINDOWTEXT(0x1098,&local_130);
            iVar10 = local_1e + 0x41;
            uVar15 = 0x1010;
            iVar20 = extraout_DX_04;
            pcVar11 = FUN_1010_99a2((char *)&local_230,unaff_SS,iVar10);
            if (iVar20 == 0 && pcVar11 == (char *)0x0) {
              iVar20 = 0;
              if (*local_6 != '\x03') {
                uVar15 = 0x1098;
                iVar10 = param_1;
                SENDDLGITEMMESSAGE(0x1010,0,0,0,0x401,(uint)(byte)pcVar7[1] + iVar12);
                iVar20 = extraout_DX_07;
              }
            }
            else {
              if (*local_6 == '\x03') {
                iVar10 = param_1;
                CHECKRADIOBUTTON(0x1010,(uint)(byte)pcVar7[1] + iVar12,(byte)pcVar7[2] - 1,
                                 (uint)(byte)pcVar7[1]);
                iVar20 = extraout_DX_05;
              }
              else {
                iVar10 = param_1;
                SENDDLGITEMMESSAGE(0x1010,0,0,1,0x401,(uint)(byte)pcVar7[1] + iVar12);
                iVar20 = extraout_DX_06;
              }
              uVar15 = 0x1098;
              bVar3 = false;
            }
            uVar17 = 0x1010;
            pcVar11 = FUN_1010_99a2((char *)&local_230,unaff_SS,local_1e + 0x61);
            if (iVar20 == 0 && pcVar11 == (char *)0x0) {
              uVar17 = 0x1098;
              uVar18 = ISWINDOWENABLED(0x1010,local_14,iVar10);
              uVar19 = CONCAT22(DAT_1018_0b82,DAT_1018_0b80);
              uVar14 = (uint)((ulong)uVar18 >> 0x10);
              if ((int)uVar18 != 0) goto LAB_1008_aa7e;
              uVar15 = 1;
            }
            ENABLEWINDOW(uVar17,uVar15);
            uVar19 = CONCAT22(DAT_1018_0b82,DAT_1018_0b80);
            uVar14 = extraout_DX_08;
            uVar17 = 0x1098;
          }
          else {
            if ((*local_6 == '\x06') && (((byte)local_24 & 0x43) == 0x43)) {
              if (*local_22 != 0) {
                local_22 = (byte *)CONCAT22(local_22._2_2_,(byte *)local_22 + 1);
              }
              FUN_1008_b04a(local_22,(uint *)CONCAT22(unaff_SS,&local_e));
              while ((*local_22 != 0 && (*local_22 != 0x7f))) {
                local_22 = (byte *)CONCAT22(local_22._2_2_,(byte *)local_22 + 1);
              }
              _WSPRINTF(0x1008,local_330);
              uVar17 = 0x1098;
              LSTRCAT(0x1098,local_330,unaff_SS,&local_130);
              uVar19 = CONCAT22(DAT_1018_0b82,DAT_1018_0b80);
              uVar14 = extraout_DX_00;
            }
            uVar5 = local_24;
            DAT_1018_0b82 = (undefined2)((ulong)uVar19 >> 0x10);
            DAT_1018_0b80 = (undefined2)uVar19;
            bVar2 = true;
            bVar4 = (byte)local_24;
            if (((*local_6 == '\x06') && ((bVar4 & 3) == 1)) ||
               ((uVar15 = uVar17, *local_6 == '\x05' && ((local_24 & 1) != 0)))) {
              if (*local_6 == '\x06') {
                uVar9 = 0x423;
              }
              else {
                uVar9 = 0x418;
              }
              uVar15 = 0x1098;
              SENDDLGITEMMESSAGE(uVar17,&local_130,unaff_SS,0xffff,uVar9,pcVar7[1]);
              uVar14 = extraout_DX_01;
              uVar19 = CONCAT22(DAT_1018_0b82,DAT_1018_0b80);
              if (-1 < (int)extraout_DX_01) {
                bVar2 = false;
                uVar19 = CONCAT22(DAT_1018_0b82,DAT_1018_0b80);
              }
            }
            DAT_1018_0b82 = (undefined2)((ulong)uVar19 >> 0x10);
            DAT_1018_0b80 = (undefined2)uVar19;
            uVar17 = uVar15;
            if (bVar2) {
              if (*local_6 == '\x06') {
                uVar9 = 0x401;
              }
              else {
                uVar9 = 0x403;
              }
              uVar17 = 0x1098;
              SENDDLGITEMMESSAGE(uVar15,&local_130,unaff_SS,0,uVar9,pcVar7[1]);
              uVar19 = CONCAT22(DAT_1018_0b82,DAT_1018_0b80);
              uVar14 = extraout_DX_02;
            }
            DAT_1018_0b82 = (undefined2)((ulong)uVar19 >> 0x10);
            DAT_1018_0b80 = (undefined2)uVar19;
            if (*local_6 == '\x06') {
              bVar2 = false;
              if ((uVar5 & 4) == 0) {
                uVar15 = 0x1098;
                uVar19 = LSTRCMPI(uVar17,&local_230,unaff_SS,(char)&local_130);
                uVar14 = (uint)((ulong)uVar19 >> 0x10);
                uVar17 = uVar15;
                if ((int)uVar19 == 0) goto LAB_1008_a7fd;
              }
              else {
                uVar15 = 0x1010;
                pcVar11 = FUN_1010_99a2((char *)&local_230,unaff_SS,local_1e + 0x41);
                uVar14 = uVar14 | (uint)pcVar11;
                uVar17 = uVar15;
                if (uVar14 != 0) {
LAB_1008_a7fd:
                  bVar2 = true;
                  uVar17 = uVar15;
                }
              }
              uVar19 = CONCAT22(DAT_1018_0b82,DAT_1018_0b80);
              if (bVar2) {
                if ((uVar5 & 0x80) == 0) {
                  bVar3 = false;
                }
                if ((uVar5 & 0x10) == 0) {
                  iVar12 = local_1e;
                  if ((bVar4 & 3) == 3) {
                    cVar22 = pcVar7[1];
                    uVar15 = 0x41b;
                    iVar20 = 1;
                  }
                  else {
                    cVar22 = pcVar7[1];
                    uVar15 = 0x407;
                    iVar20 = 0;
                  }
                }
                else {
                  cVar22 = pcVar7[1];
                  uVar15 = 0x406;
                  iVar20 = local_1e;
                  iVar12 = 1;
                }
                SENDDLGITEMMESSAGE(uVar17,iVar20,0,iVar12,uVar15,cVar22);
                uVar19 = CONCAT22(DAT_1018_0b82,DAT_1018_0b80);
                uVar14 = extraout_DX_03;
                uVar17 = 0x1098;
              }
            }
          }
LAB_1008_aa7e:
          local_1e = local_1e + 1;
          pbVar8 = &local_130;
          _local_e = (byte *)CONCAT22(unaff_SS,local_e);
        }
        else {
          if ((int)pbVar8 - (int)&local_130 < 0xff) {
            pbVar1 = pbVar8;
            *pbVar1 = *local_1c;
            pbVar8 = pbVar8 + 1;
            pbVar1 = _local_e;
          }
          _local_e = pbVar1;
          local_1c = (byte *)CONCAT22(local_1c._2_2_ +
                                      (-(uint)((byte *)0xfffe < (byte *)local_1c) & 0x8c),
                                      (byte *)local_1c + 1);
        }
      }
      uVar15 = uVar17;
      if ((bVar3) && (*local_6 == '\x03')) {
        uVar15 = 0x1098;
        SENDDLGITEMMESSAGE(uVar17,0,0,1,0x401,pcVar7[1]);
        uVar19 = CONCAT22(DAT_1018_0b82,DAT_1018_0b80);
      }
      uVar14 = local_24;
      DAT_1018_0b82 = (undefined2)((ulong)uVar19 >> 0x10);
      DAT_1018_0b80 = (undefined2)uVar19;
      if (((bVar3) && (*local_6 == '\x06')) && ((local_24 & 0x10) == 0)) {
        local_a._2_2_ = 0;
        uVar17 = uVar15;
        if (((local_24 & 0x80) != 0) && ((*(byte *)((char)local_230 + 0x209) & 4) != 0)) {
          uVar17 = 0x1000;
          local_a._2_2_ = thunk_FUN_1000_0f88((byte *)CONCAT22(unaff_SS,&local_230));
          uVar19 = CONCAT22(DAT_1018_0b82,DAT_1018_0b80);
          local_a._2_2_ = local_a._2_2_ + -1;
        }
        DAT_1018_0b82 = (undefined2)((ulong)uVar19 >> 0x10);
        DAT_1018_0b80 = (undefined2)uVar19;
        if (local_a._2_2_ < 0) {
          local_a._2_2_ = 0;
        }
        uVar15 = 0x1098;
        SENDDLGITEMMESSAGE(uVar17,0,0,local_a._2_2_,0x407,pcVar7[1]);
        uVar19 = CONCAT22(DAT_1018_0b82,DAT_1018_0b80);
      }
    }
    DAT_1018_0b82 = (undefined2)((ulong)uVar19 >> 0x10);
    DAT_1018_0b80 = (undefined2)uVar19;
    if (*local_6 == '\x05') {
      uVar17 = 0x1098;
      uVar19 = GETDLGITEM(uVar15,pcVar7[1]);
      iVar12 = (int)((ulong)uVar19 >> 0x10);
      local_14 = (int)uVar19;
      if ((uVar14 & 1) == 0) {
        if ((uVar14 & 4) != 0) {
          uVar15 = 0x1098;
          iVar12 = SENDMESSAGE(0x1098,&local_230,unaff_SS,0xffff,0x418);
          uVar19 = CONCAT22(DAT_1018_0b82,DAT_1018_0b80);
          if (iVar12 != -1) {
            uVar15 = 0x1098;
            SENDMESSAGE(0x1098,0,0,iVar12,0x40e);
            uVar19 = CONCAT22(DAT_1018_0b82,DAT_1018_0b80);
          }
          goto LAB_1008_ac32;
        }
        pbVar8 = &local_230;
      }
      else {
        FUN_1008_b5aa(_DAT_1018_0984,local_18,local_16,0x7800);
        uVar17 = 0x1010;
        pcVar11 = FUN_1010_99a2((char *)DAT_1018_0984,DAT_1018_0986,0xd);
        _local_e = (byte *)CONCAT22(iVar12,local_e);
        if (iVar12 != 0 || pcVar11 != (char *)0x0) {
          *pcVar11 = '\0';
        }
        pbVar8 = DAT_1018_0984;
      }
      uVar15 = 0x1098;
      SETWINDOWTEXT(uVar17,pbVar8);
      uVar19 = CONCAT22(DAT_1018_0b82,DAT_1018_0b80);
    }
    goto LAB_1008_ac32;
  }
  uVar15 = 0x1098;
  iVar12 = param_1;
  local_14 = GETDLGITEM(unaff_CS,pcVar7[1]);
  local_a = local_12;
  while( true ) {
    if (*local_a == 0) break;
    local_a = (byte *)CONCAT22(local_a._2_2_ + (-(uint)((byte *)0xfffe < (byte *)local_a) & 0x8c),
                               (byte *)local_a + 1);
  }
  pbVar8 = (byte *)local_a + 1;
  local_a._2_2_ = local_a._2_2_ + (-(uint)((byte *)0xfffe < (byte *)local_a) & 0x8c);
  local_a = (byte *)CONCAT22(local_a._2_2_,pbVar8);
  if ((*local_6 == '\x01') && (*local_a != 0)) {
    iVar20 = local_12._2_2_;
    FUN_1008_b590(&local_130,unaff_SS,pbVar8,local_a._2_2_);
    uVar15 = 0x1010;
    pbVar8 = (byte *)FUN_1010_6674(&local_130,unaff_SS,0,0);
    _local_e = (byte *)CONCAT22(iVar20,pbVar8);
    if ((pbVar8 != (byte *)0xffff) || (iVar20 != -1)) {
      iVar20 = FUN_1010_673a(pbVar8,iVar20,DAT_1018_0984,DAT_1018_0986,0x77ff);
      if (0 < iVar20) {
        ((byte *)_DAT_1018_0984)[iVar20] = 0;
        SETWINDOWTEXT(0x1010,(char)_DAT_1018_0984,DAT_1018_0986,(char)local_14,iVar12);
      }
      uVar15 = 0x1010;
      FUN_1010_6982();
    }
  }
  else if ((*local_6 != '\0') || (pcVar7[4] != '\x02')) {
    FUN_1008_b5aa(_DAT_1018_0984,(byte *)local_1c,local_1c._2_2_,0x7800);
    if (((*local_6 == '\0') && (pcVar7[4] == '\0')) && ((pcVar7[3] & 2U) != 0)) {
      FUN_1008_ac98(local_14,(char *)DAT_1018_0984,DAT_1018_0986);
    }
    if (param_2 == 0) {
      uVar15 = 0x1008;
      iVar20 = FUN_1008_ae40((char *)local_1c);
      if (iVar20 == 0) goto LAB_1008_a189;
    }
    uVar15 = 0x1098;
    SETWINDOWTEXT(0x1008,(char)_DAT_1018_0984,DAT_1018_0986,(char)local_14,iVar12);
  }
LAB_1008_a189:
  uVar17 = uVar15;
  if ((*local_6 == '\0') && (local_24._1_1_ != '\0')) {
    uVar19 = *(undefined4 *)(DAT_1018_11d4 * 4 + 0x500);
    uVar17 = 0x1098;
    SENDMESSAGE(uVar15,0,0,*(undefined2 *)((int)uVar19 + (local_24 >> 8) * 2 + -2),0x30);
  }
  uVar15 = uVar17;
  if (((*local_6 == '\x02') && ((local_24 & 2) != 0)) && (local_24._1_1_ != '\0')) {
    uVar19 = *(undefined4 *)(DAT_1018_11d4 * 4 + 0x500);
    uVar15 = 0x1098;
    SENDMESSAGE(uVar17,0,0,*(undefined2 *)((int)uVar19 + (local_24 >> 8) * 2 + -2),0x30);
  }
  uVar19 = CONCAT22(DAT_1018_0b82,DAT_1018_0b80);
  if ((*local_6 == '\x02') && (uVar19 = CONCAT22(DAT_1018_0b82,DAT_1018_0b80), *local_12 != 0)) {
    pbVar8 = &local_230;
    uVar15 = 0x1010;
    FUN_1010_416a((char *)(byte *)local_12,local_12._2_2_,pbVar8,unaff_SS);
    if ((local_230 == 0x21) && (local_22f == '\0')) {
      uVar17 = 0;
    }
    else {
      uVar15 = 0x1098;
      iVar12 = ISWINDOWENABLED((char)pbVar8,local_14,0x10);
      uVar19 = CONCAT22(DAT_1018_0b82,DAT_1018_0b80);
      if (iVar12 != 0) goto LAB_1008_ac32;
      uVar17 = 1;
    }
    uVar21 = (undefined1)uVar15;
    uVar15 = 0x1098;
    ENABLEWINDOW(uVar21,uVar17);
    uVar19 = CONCAT22(DAT_1018_0b82,DAT_1018_0b80);
  }
LAB_1008_ac32:
  DAT_1018_0b82 = (undefined2)((ulong)uVar19 >> 0x10);
  DAT_1018_0b80 = (undefined2)uVar19;
  if (*local_6 == '\x01') {
    SENDDLGITEMMESSAGE(uVar15,0,0,*(undefined2 *)(pcVar7 + 7),0x415,pcVar7[1]);
    uVar19 = CONCAT22(DAT_1018_0b82,DAT_1018_0b80);
  }
  DAT_1018_0b82 = (undefined2)((ulong)uVar19 >> 0x10);
  DAT_1018_0b80 = (undefined2)uVar19;
  FUN_1008_af1c(param_1,(char *)CONCAT22(iVar13,pcVar7),local_12);
  return;
}


