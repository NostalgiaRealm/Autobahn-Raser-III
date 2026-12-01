
/* ==== FUN_1008_589e @ 1008:589e ==== 
 * signature: int __cdecl16far FUN_1008_589e(void)
 * body: 1008:589e-1008:6d8c
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl16far FUN_1008_589e(void)

{
  byte *pbVar1;
  uint *puVar2;
  int *piVar3;
  undefined2 *puVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  uint extraout_DX;
  undefined2 extraout_DX_00;
  uint extraout_DX_01;
  uint extraout_DX_02;
  uint extraout_DX_03;
  uint extraout_DX_04;
  uint extraout_DX_05;
  int iVar10;
  undefined2 unaff_SI;
  int iVar11;
  uint uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  byte *unaff_SS;
  bool bVar15;
  long lVar16;
  undefined4 uVar17;
  char *pcVar18;
  byte *pbVar19;
  undefined1 uVar20;
  char cVar21;
  byte local_db8 [1024];
  undefined1 local_9b8 [256];
  byte local_8b8;
  undefined1 local_748 [256];
  char local_648 [256];
  uint local_548 [128];
  uint local_448 [128];
  char local_348 [256];
  uint local_248 [128];
  byte local_148 [256];
  uint local_48;
  uint local_46;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  byte *local_3e;
  byte *local_3c;
  char *local_3a;
  int local_38;
  undefined1 *local_36;
  int local_32;
  int local_30;
  uint local_2e;
  uint local_2c;
  uint local_2a;
  int local_28;
  uint local_26;
  uint local_24;
  uint local_22;
  int local_20;
  undefined4 local_1e;
  uint local_1a;
  int local_18;
  uint local_16;
  uint local_14;
  undefined2 local_12;
  undefined2 local_10;
  byte local_e;
  byte local_d;
  undefined4 local_c;
  uint local_8;
  uint local_6;
  uint local_4;
  
  local_14 = 0;
  local_18 = 0;
  local_1a = 0;
  local_d = *(byte *)(DAT_1018_0124 + 1);
  local_e = *(byte *)(DAT_1018_0124 + 2);
  iVar7 = FUN_1010_6ca0(local_d);
  if (iVar7 != 0) {
    return -2;
  }
  FUN_1010_41f6(DAT_1018_001a,DAT_1018_001c,0xb450,0x1010);
  FUN_1008_d6e6();
  FUN_1008_b590(local_148,unaff_SS,(byte *)(DAT_1018_0124 + 0x2b),
                DAT_1018_0126 + (-(uint)(0xffd4 < DAT_1018_0124) & 0x8c));
  iVar7 = DAT_1018_0126 + (-(uint)(0xffd8 < DAT_1018_0124) & 0x8c);
  local_22 = *(uint *)(DAT_1018_0124 + 0x27);
  local_20 = *(int *)(DAT_1018_0124 + 0x29);
  iVar7 = DAT_1018_0126 + (-(uint)(0xfff0 < DAT_1018_0124) & 0x8c);
  local_26 = *(uint *)(DAT_1018_0124 + 0xf);
  uVar8 = *(uint *)(DAT_1018_0124 + 0x11);
  local_28 = 0;
  local_2a = 0;
  local_2c = 0;
  local_2e = 0;
  local_24 = uVar8;
  if ((((DAT_1018_0490 & 0x40) != 0) && ((local_e & 0x48) == 0)) && ((local_d & 0x40) == 0)) {
    local_18 = 1;
    if ((local_20 != 0 || local_22 != 0) &&
       ((local_6 = FUN_1010_6674(local_148,unaff_SS,0,0), local_4 = uVar8, local_6 != 0xffff ||
        (uVar8 != 0xffff)))) {
      uVar12 = FUN_1010_6806(local_6,uVar8,0,0,2);
      local_c = CONCAT22(local_c._2_2_,(uint)local_c);
      if ((local_26 == uVar12) &&
         (local_c = CONCAT22(local_c._2_2_,(uint)local_c), local_24 == uVar8)) {
        puVar4 = (undefined2 *)((int)DAT_1018_05bc + 0x7a);
        local_c = (*(code *)*puVar4)(0x1010,0,0,0);
        FUN_1010_6806(local_6,local_4,0,0,0);
        lVar16 = local_c;
        while( true ) {
          local_c = lVar16;
          iVar7 = FUN_1010_673a(local_6,local_4,DAT_1018_0984,DAT_1018_0986,0x7800);
          if (iVar7 < 1) break;
          puVar4 = (undefined2 *)((int)DAT_1018_05bc + 0x7a);
          lVar16 = (*(code *)*puVar4)(0x1010,(char)iVar7,DAT_1018_0984,(char)DAT_1018_0986);
        }
        if (local_c == CONCAT22(local_20,local_22)) {
          local_1a = 1;
        }
      }
      FUN_1010_6982();
    }
    iVar7 = DAT_1018_0126 + (-(uint)(0xffec < DAT_1018_0124) & 0x8c);
    local_c._0_2_ = *(uint *)(DAT_1018_0124 + 0x13);
    local_c._2_2_ = *(uint *)(DAT_1018_0124 + 0x15);
    if (((local_d & 1) != 0) && (local_c._2_2_ != 0 || (uint)local_c != 0)) {
      iVar7 = DAT_1018_0126 + (-(uint)(0xffe8 < DAT_1018_0124) & 0x8c);
      local_44 = *(undefined2 *)(DAT_1018_0124 + 0x17);
      local_42 = *(undefined2 *)(DAT_1018_0124 + 0x19);
      iVar7 = DAT_1018_0126 + (-(uint)(0xffe4 < DAT_1018_0124) & 0x8c);
      local_40 = *(undefined2 *)(DAT_1018_0124 + 0x1b);
      local_3e = (byte *)*(undefined2 *)(DAT_1018_0124 + 0x1d);
      iVar7 = DAT_1018_0126 + (-(uint)(0xffe0 < DAT_1018_0124) & 0x8c);
      local_3c = (byte *)*(undefined2 *)(DAT_1018_0124 + 0x1f);
      local_3a = (char *)*(undefined2 *)(DAT_1018_0124 + 0x21);
      iVar7 = DAT_1018_0126 + (-(uint)(0xffdc < DAT_1018_0124) & 0x8c);
      local_38 = *(undefined2 *)(DAT_1018_0124 + 0x23);
      local_36 = (undefined1 *)*(undefined2 *)(DAT_1018_0124 + 0x25);
      local_48 = (uint)local_c;
      local_46 = local_c._2_2_;
      iVar7 = FUN_1010_80f6(0,0,local_148,unaff_SS,&local_48,(int)unaff_SS);
      if (iVar7 == 0) {
        local_1a = 1;
      }
    }
  }
  iVar7 = FUN_1010_6bc0();
  if (iVar7 == 0) {
    local_3e = local_148;
    local_3c = unaff_SS;
  }
  else {
    local_3e = (byte *)0x0;
    local_3c = (byte *)0x0;
  }
  if (((local_d & 0x18) == 0x18) && (local_3c != (byte *)0x0 || local_3e != (byte *)0x0)) {
    FUN_1010_41f6(DAT_1018_001a,DAT_1018_001c,0xb472,0x1010);
    local_1a = 1;
  }
  if (DAT_1018_05b2 != '\x01') {
    FUN_1008_d07a((char *)local_148,unaff_SS);
  }
  iVar7 = DAT_1018_0126 + (-(uint)(0xffd4 < DAT_1018_0124) & 0x8c);
  local_1e._0_2_ = (byte *)FUN_1008_d818((char *)(DAT_1018_0124 + 0x2b),iVar7);
  local_8 = DAT_1018_064a;
  for (uVar8 = DAT_1018_064a; local_1e._2_2_ = iVar7, uVar8 != 0; uVar8 = uVar8 - 1) {
    local_1e._0_2_ = (byte *)FUN_1008_d818((char *)(byte *)local_1e,iVar7);
  }
  FUN_1008_b590((byte *)local_248,unaff_SS,(byte *)local_1e,iVar7);
  iVar11 = local_18;
  if (((DAT_1018_05b2 == '\x01') && ((local_d & 4) == 0)) || ((local_d & 0x40) == 0)) {
    if (((DAT_1018_05b2 == '\x01') && ((local_d & 4) == 0)) || ((local_d & 1) != 0)) {
      local_14 = 1;
    }
    if (DAT_1018_05b2 == '\x01') {
      FUN_1008_2f8e((char *)local_db8,unaff_SS,-0x4a0a,0x1010);
    }
    else {
      FUN_1010_84be((char *)local_db8,unaff_SS,local_148,unaff_SS);
    }
  }
  else {
    local_1e._0_2_ = (byte *)FUN_1008_d818((char *)(byte *)local_1e,local_1e._2_2_);
    local_1e._2_2_ = iVar7;
    FUN_1008_b590(local_db8,unaff_SS,(byte *)local_1e,iVar7);
    uVar8 = FUN_1000_03b0((byte *)CONCAT22(unaff_SS,local_db8),&UNK_1010_b5e6,6);
    if ((uVar8 == 0) ||
       (uVar8 = FUN_1000_03b0((byte *)CONCAT22(unaff_SS,local_db8),&UNK_1010_b5ee,7), uVar8 == 0)) {
      local_18 = 1;
      iVar11 = 1;
    }
  }
  uVar13 = 0x1008;
  local_3a = FUN_1008_d4d6((char *)local_db8,unaff_SS);
  local_38 = iVar7;
  if (((local_d & 0x18) != 0) && ((local_d & 0x18) != 0x18)) {
    if (((local_d & 2) == 0) || ((DAT_1018_0aa2 == 0 || (DAT_1018_048c == 0)))) {
      local_4 = 0;
    }
    else {
      local_4 = 1;
    }
    uVar13 = 0x1008;
    iVar7 = FUN_1008_d832(local_148,unaff_SS,local_db8,unaff_SS,iVar11,local_4);
    if (iVar7 != 0) {
      uVar13 = 0x1010;
      FUN_1010_41f6(DAT_1018_001a,DAT_1018_001c,0xb5fa,0x1010);
      local_1a = 1;
    }
  }
  uVar14 = uVar13;
  if (DAT_1018_0ab0 == 0 && DAT_1018_0aae == 0) {
    if (DAT_1018_11c4 == (char *)0x0) {
      if (((local_d & 0x20) == 0) && (*(int *)((int)DAT_1018_05bc + 0x20) == 0)) {
        if (DAT_1018_0ad6 != 0) {
          DESTROYWINDOW(uVar13,(char)DAT_1018_0ad6);
          DAT_1018_0ad6 = 0;
        }
        uVar13 = 0;
        uVar20 = 2;
        iVar7 = FUN_1010_adf2();
        DAT_1018_11c4 = (char *)CREATEDIALOG(0x1010,0x2450,0x1008,iVar7,uVar20,uVar13);
        FUN_1010_49d4(DAT_1018_11c4,'\x02',0);
        SHOWWINDOW(0x1010,5);
        uVar14 = 0x1098;
        ENABLEWINDOW(0x1098,0);
      }
    }
    else {
      uVar14 = 0x1098;
      INVALIDATERGN(uVar13,0,0,(char)DAT_1018_11c4,unaff_SI);
    }
  }
  cVar6 = (char)unaff_SS;
  iVar7 = (int)DAT_1018_05b4;
  uVar13 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
  if (local_1a == 0) {
    if (iVar11 == 0) {
      uVar8 = *(uint *)(iVar7 + 0xc);
      local_4 = *(uint *)(iVar7 + 0xe);
    }
    else {
      uVar8 = *(uint *)(iVar7 + 0x34);
      local_4 = *(uint *)(iVar7 + 0x36);
    }
    uVar20 = (undefined1)local_4;
    local_6 = uVar8;
  }
  else {
    uVar20 = (undefined1)*(undefined2 *)(iVar7 + 0x3a);
    uVar8 = *(uint *)(iVar7 + 0x38);
  }
  LSTRCPY(uVar14,uVar8,uVar20,&stack0xee48);
  iVar7 = LSTRLEN(0x1098,(char)&stack0xee48);
  local_36 = &stack0xee48 + iVar7;
  iVar7 = DAT_1018_0126 + (-(uint)(0xffd4 < DAT_1018_0124) & 0x8c);
  pcVar9 = FUN_1008_d818((char *)(DAT_1018_0124 + 0x2b),iVar7);
  local_1e = (char *)CONCAT22(iVar7,pcVar9);
  FUN_1008_d52a((uint *)&local_1e,unaff_SS,1);
  pcVar9 = (char *)local_1e;
  if (*local_1e == '\0') {
    uVar13 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
    uVar14 = 0x1098;
    LSTRCAT(0x1008,*(undefined2 *)((int)DAT_1018_05b4 + 0x10),
            *(undefined2 *)((int)DAT_1018_05b4 + 0x12),&stack0xee48);
  }
  else {
    pbVar19 = unaff_SS;
    iVar7 = LSTRLEN(0x1008,&stack0xee48);
    uVar14 = 0x1008;
    FUN_1008_b590(&stack0xee48 + iVar7,unaff_SS,pbVar19,(int)pcVar9);
  }
  LSTRCAT(uVar14,0xb5fc,0x1010,&stack0xee48);
  LSTRLEN(0x1098,&stack0xee48);
  uVar13 = 0x1098;
  LSTRCPY(0x1098,local_148,unaff_SS,local_348);
  if (DAT_1018_0ab0 == 0 && DAT_1018_0aae == 0) {
    pcVar9 = local_348;
    pcVar18 = DAT_1018_11c4;
    iVar7 = GETDLGITEM();
    uVar13 = 0x1008;
    FUN_1008_ac98(iVar7,pcVar18,pcVar9);
  }
  uVar14 = 0x1098;
  LSTRCAT(uVar13,local_348,unaff_SS,&stack0xee48);
  uVar8 = extraout_DX;
  if (((local_d & 0x20) == 0) && (*(int *)((int)DAT_1018_05bc + 0x20) == 0)) {
    FUN_1010_87f8(&stack0xee48,unaff_SS);
    uVar14 = 0x1010;
    FUN_1010_766e();
  }
  if (local_1a != 0) {
    if (local_14 != 0) {
      FUN_1010_61e4();
    }
    if ((((local_d & 2) != 0) && (DAT_1018_0aa2 != 0)) && (DAT_1018_048c != 0)) {
      if ((local_d & 4) == 0) {
        FUN_1008_c872((char *)local_148,unaff_SS,0,0,(char *)CONCAT22(local_3c,local_3e),(char *)0x0
                      ,0,(char *)0x0,0);
      }
      FUN_1008_71c0(local_148,unaff_SS,1,0);
    }
    if (((local_e & 0x10) != 0) && (DAT_1018_05b2 != '\x01')) {
      FUN_1010_af24(local_148,unaff_SS);
    }
    if ((DAT_1018_0490 & 1) == 0) {
      return 0;
    }
    uVar13 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
    iVar7 = (int)DAT_1018_05bc;
    puVar2 = (uint *)(iVar7 + 0x10);
    uVar8 = *puVar2;
    *puVar2 = *puVar2 + local_26;
    piVar3 = (int *)(iVar7 + 0x12);
    *piVar3 = *piVar3 + local_24 + (uint)CARRY2(uVar8,local_26);
    return 0;
  }
  if (((*_DAT_1018_05ae == '\0') && (DAT_1018_05b2 != '\x01')) &&
     (((local_d & 4) == 0 && (DAT_1018_099c == 0)))) {
    LSTRCPY();
    uVar13 = extraout_DX_00;
    pcVar9 = FUN_1008_d4d6((char *)_DAT_1018_05ae,DAT_1018_05b0);
    local_1e = (char *)CONCAT22(uVar13,pcVar9);
    uVar14 = 0x1098;
    LSTRCPY(0x1008,0xb600,0x1010,pcVar9);
    uVar8 = extraout_DX_01;
  }
  if ((local_d & 0x40) == 0) {
    uVar14 = 0x1010;
    local_c._0_2_ = FUN_1010_6674(local_db8,unaff_SS,1,1);
    local_c._2_2_ = uVar8;
    if ((int)uVar8 < 0) {
      FUN_1010_4d34(local_148,unaff_SS,1);
      return -2;
    }
    if (local_18 == 0) {
      iVar7 = DAT_1018_0126 + (-(uint)(0xfff8 < DAT_1018_0124) & 0x8c);
      iVar11 = DAT_1018_0126 + (-(uint)(0xfffc < DAT_1018_0124) & 0x8c);
      puVar2 = (uint *)(DAT_1018_0124 + 3);
      local_16 = *(uint *)(DAT_1018_0124 + 7) - *puVar2;
      local_14 = (*(int *)(DAT_1018_0124 + 9) - *(int *)(DAT_1018_0124 + 5)) -
                 (uint)(*(uint *)(DAT_1018_0124 + 7) < *puVar2);
      uVar8 = *(uint *)(DAT_1018_0124 + 3);
      bVar15 = CARRY2(uVar8,DAT_1018_11c8);
      iVar7 = *(int *)(DAT_1018_0124 + 5) + DAT_1018_11ca;
      uVar13 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
      iVar11 = (int)DAT_1018_05bc;
      *(int *)(iVar11 + 4) = uVar8 + DAT_1018_11c8;
      *(int *)(iVar11 + 6) = iVar7 + (uint)bVar15;
      uVar14 = 0x1008;
      FUN_1008_da7c();
    }
  }
  else {
    local_16 = local_26;
    local_14 = local_24;
  }
  uVar13 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
  iVar11 = (int)DAT_1018_05bc;
  DAT_1018_0594 = *(uint *)(iVar11 + 0x10);
  DAT_1018_0596 = *(int *)(iVar11 + 0x12);
  DAT_1018_04b8 = local_26;
  DAT_1018_04ba = local_24;
  uVar8 = local_24;
  iVar7 = local_18;
  if ((local_d & 0x40) == 0) {
    if (local_18 == 0) {
      uVar13 = *(undefined2 *)(iVar11 + 0x14);
    }
    else {
      iVar7 = DAT_1018_0126 + (-(uint)(0xfff8 < DAT_1018_0124) & 0x8c);
      local_16 = *(uint *)(DAT_1018_0124 + 7);
      local_14 = *(uint *)(DAT_1018_0124 + 9);
      iVar7 = DAT_1018_0126 + (-(uint)(0xfffc < DAT_1018_0124) & 0x8c);
      uVar12 = *(uint *)(DAT_1018_0124 + 3) & 0x3fff;
      uVar8 = *(uint *)(DAT_1018_0124 + 5);
      local_6 = FUN_1000_0c34();
      local_4 = uVar8;
      FUN_1008_6d8e(uVar12 % 0x24,0);
      FUN_1008_6d8e((uint)(((ulong)uVar12 / 0x24) % 0x24),0);
      FUN_1008_6d8e(uVar12 / 0x510,0);
      _WSPRINTF(0x1008,local_448);
      FUN_1008_b5aa((byte *)CONCAT22(unaff_SS,local_448),(byte *)local_448,(int)unaff_SS,0x100);
      if (DAT_1018_008c == uVar12) {
        uVar8 = 0;
        if ((DAT_1018_0490 & 1) != 0) {
          uVar13 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
          iVar7 = (int)DAT_1018_05bc;
          puVar2 = (uint *)(iVar7 + 0x10);
          uVar12 = *puVar2;
          *puVar2 = *puVar2 + local_26;
          piVar3 = (int *)(iVar7 + 0x12);
          *piVar3 = *piVar3 + local_24 + (uint)CARRY2(uVar12,local_26);
        }
      }
      else {
        if ((int)DAT_1018_008c < 0) {
          FUN_1008_2f8e((char *)DAT_1018_05d6,DAT_1018_05d8,-0x49ea,0x1010);
        }
        else {
          FUN_1010_61e4();
        }
        uVar8 = FUN_1010_8bc8();
        uVar13 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
        DAT_1018_008c = uVar12;
        local_8 = uVar8;
        if ((*(char *)((int)DAT_1018_05bc + 0x18) != '\0') ||
           (*(int *)((int)DAT_1018_05bc + 0x16) != 0)) {
          FUN_1010_6982();
          goto LAB_1008_638a;
        }
      }
      if (uVar8 != 0) {
LAB_1008_6411:
        FUN_1010_6982();
        FUN_1010_61e4();
        return -2;
      }
      FUN_1010_69b6(DAT_1018_05d6,DAT_1018_05d8,0);
      uVar13 = _LOPEN();
      _LREAD(0x1098,4,&local_32,unaff_SS);
      if ((local_32 != DAT_1018_04bc) || (local_30 != DAT_1018_04be)) {
        uVar13 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
        FUN_1008_cdac((char *)*(undefined2 *)((int)DAT_1018_05b4 + 0xac),
                      *(undefined2 *)((int)DAT_1018_05b4 + 0xae));
        goto LAB_1008_6411;
      }
      _LLSEEK(0x1098,0,local_6,local_4);
    }
    iVar7 = local_18;
    local_6 = _DAT_1018_048e;
    local_4 = DAT_1018_0490;
    if (((local_e & 0x40) != 0) || (local_18 != 0)) {
      pbVar1 = (byte *)((int)DAT_1018_05bc + 0x24);
      *pbVar1 = *pbVar1 & 0xfe;
    }
    FUN_1010_7a7e(uVar13,(uint)local_c,local_c._2_2_,local_16,local_14,&local_22,unaff_SS);
    uVar13 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
    iVar11 = (int)DAT_1018_05bc;
    *(uint *)(iVar11 + 0x22) = local_6;
    *(uint *)(iVar11 + 0x24) = local_4;
    uVar8 = DAT_1018_0126 + (-(uint)(0xfff4 < DAT_1018_0124) & 0x8c);
    FUN_1010_6856();
    if (iVar7 != 0) {
      _LCLOSE(0x1010);
      uVar8 = extraout_DX_03;
    }
    uVar14 = 0x1010;
    FUN_1010_6982();
    uVar13 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
    iVar11 = (int)DAT_1018_05bc;
    if ((*(char *)(iVar11 + 0x18) != '\0') || (*(int *)(iVar11 + 0x16) != 0)) goto LAB_1008_638a;
  }
  if (((local_d & 0x20) == 0) && (*(int *)(iVar11 + 0x20) == 0)) {
    if ((byte)local_248[0] != 0) {
      LSTRCPY();
      LSTRCAT(0x1098,local_36,unaff_SS,local_548);
      FUN_1010_87f8(local_548,unaff_SS);
      if ((((DAT_1018_0490 & 1) != 0) && ((local_e & 0x40) == 0)) && (iVar7 == 0)) {
        bVar15 = CARRY2(local_26,DAT_1018_0594);
        iVar11 = local_24 + DAT_1018_0596;
        uVar13 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
        iVar10 = (int)DAT_1018_05bc;
        *(int *)(iVar10 + 0x10) = local_26 + DAT_1018_0594;
        *(int *)(iVar10 + 0x12) = iVar11 + (uint)bVar15;
      }
    }
    if (DAT_1018_0ab0 == 0 && DAT_1018_0aae == 0) {
      INVALIDATERGN();
    }
    uVar14 = 0x1008;
    UPDATESCREEN(1);
    uVar8 = extraout_DX_02;
  }
  if ((byte)local_248[0] != 0) {
    LSTRCPY(uVar14);
    LSTRCPY(0x1098,local_db8);
    FUN_1010_69b6(local_448,(uint)unaff_SS,0);
    FUN_1010_69b6(local_248,(uint)unaff_SS,0);
    FUN_1010_69b6(local_548,(uint)unaff_SS,0);
    uVar17 = (*DAT_1018_04ec)(0x1010,local_648);
    uVar8 = (uint)((ulong)uVar17 >> 0x10);
    if ((int)uVar17 != 0) {
      FUN_1010_61e4();
      goto LAB_1008_6be7;
    }
  }
  local_348[0] = '\0';
  if ((DAT_1018_05b2 == '\x01') || ((local_d & 1) == 0)) {
    iVar11 = FUN_1010_6bc0();
    if (iVar11 == 0) {
      local_1a = 1;
    }
    if ((DAT_1018_05b2 == '\x01') && ((local_d & 4) == 0)) goto LAB_1008_6a76;
    if ((DAT_1018_058d != '\0') && ((local_d & 4) == 0)) {
      LSTRCPY(0x1010);
      cVar6 = FUN_1008_d14a(local_348,unaff_SS,0,0,1,0,0,0,&local_2a,(int)unaff_SS,
                            (uint *)CONCAT22(unaff_SS,&local_2e));
      if (CONCAT11(extraout_AH_00,cVar6) != 0) {
        local_348[0] = '\0';
      }
    }
    if ((local_d & 0x40) != 0) {
      FUN_1010_84be(&stack0xee48,unaff_SS,local_148,unaff_SS);
      if (iVar7 == 0) {
        uVar13 = 0x1008;
        cVar6 = FUN_1008_d14a((char *)local_db8,unaff_SS,(int)&stack0xee48,(int)unaff_SS,0,local_16,
                              local_14,0,&local_22,(int)unaff_SS,
                              (uint *)CONCAT22(unaff_SS,&local_26));
        local_8 = CONCAT11(extraout_AH_01,cVar6);
      }
      else {
        uVar13 = 0x1010;
        local_8 = FUN_1010_8bc8();
      }
      if (local_8 != 0) {
        LSTRCPY(uVar13);
        FUN_1010_69b6(local_448,(uint)unaff_SS,1);
        _WSPRINTF(0x1010,(char)local_648);
LAB_1008_6be7:
        FUN_1008_cdac(local_648,unaff_SS);
        return -2;
      }
      LSTRCPY(uVar13);
      uVar13 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
      if ((*(char *)((int)DAT_1018_05bc + 0x18) != '\0') ||
         (*(int *)((int)DAT_1018_05bc + 0x16) != 0)) goto LAB_1008_638a;
    }
    do {
      FUN_1010_6238();
      FUN_1010_61e4();
      iVar7 = FUN_1010_6602();
      iVar11 = FUN_1008_d578(local_148,unaff_SS,iVar7);
    } while (iVar11 != 0);
    if (iVar7 != 0) {
      iVar7 = FUN_1010_7e6e(0,0,(char *)local_db8,(uint)unaff_SS,local_148,unaff_SS);
      if (iVar7 == 0) {
        FUN_1010_61e4();
      }
      if (iVar7 < 0) {
        return iVar7;
      }
      FUN_1010_41f6(DAT_1018_001a,DAT_1018_001c,0xb61a,0x1010);
    }
  }
  else {
    pcVar9 = FUN_1008_d4d6((char *)local_148,unaff_SS);
    local_1e = (char *)CONCAT22(uVar8,pcVar9);
    LSTRCPY(0x1008);
    LSTRCPY(0x1098,local_148);
    ((byte *)local_1e)[-0x1071] = '\0';
    local_12 = 0x104;
    local_10 = 0x104;
    cVar21 = cVar6;
    GETWINDOWSDIRECTORY(0x1098,0x100);
    GETSYSTEMDIRECTORY(0x98,0x100,local_548);
    iVar7 = LSTRCMPI(0x98,local_448,cVar6,&stack0xee48);
    uVar8 = (uint)(iVar7 == 0);
    if (uVar8 == 0) {
      iVar7 = LSTRCMPI(0x1098,(char)local_548,unaff_SS,(char)&stack0xee48);
      uVar8 = (uint)(iVar7 == 0);
    }
    local_4 = FUN_1010_7806(local_db8,unaff_SS,(uint)(uVar8 != 0),local_748,unaff_SS,&stack0xee48,
                            unaff_SS,&stack0xee48,unaff_SS,DAT_1018_098a,DAT_1018_098c,
                            (undefined2 *)CONCAT22(unaff_SS,&local_10),DAT_1018_04a4,DAT_1018_04a6,
                            CONCAT13((char)((uint)unaff_SS >> 8),CONCAT12(cVar6,&local_12)));
    if (uVar8 == 0) {
      LSTRCPY(0x1010,&stack0xee48,cVar6,DAT_1018_098a);
      LSTRCPY(0x1098,&stack0xee48,unaff_SS,(char)DAT_1018_04a4);
    }
    else {
      iVar7 = LSTRCMPI(0x1010,DAT_1018_098a,(char)((ulong)_DAT_1018_098a >> 0x10),&stack0xee48);
      if ((iVar7 == 0) && ((local_d & 0x40) != 0)) {
        *(char *)_DAT_1018_098a = '\0';
      }
      if (((DAT_1018_048c != 0) && (DAT_1018_0ab6 == 0)) && (local_4 == 0)) {
        _WOWCALLPROC32();
        iVar7 = LSTRCMPI(0x1010,local_548,unaff_SS,(char)DAT_1018_04a4);
        if (iVar7 == 0) {
          iVar7 = LSTRCMPI(0x1098,local_648,unaff_SS,DAT_1018_098a);
          if (iVar7 == 0) {
            *(char *)_DAT_1018_098a = '\0';
          }
        }
      }
      iVar7 = LSTRCMPI(0x1098,local_448,unaff_SS,DAT_1018_04a4);
      if (iVar7 == 0) {
        FUN_1010_49a6((char *)local_548,unaff_SS);
        iVar7 = LSTRCMPI();
        uVar8 = (uint)(iVar7 == 0);
      }
    }
    local_6 = uVar8;
    if ((local_e & 0x20) != 0) {
      local_6 = 0;
    }
    _WSPRINTF(0x1098);
    _WSPRINTF();
    if ((char)*_DAT_1018_098a == '\0') {
      LSTRCPY(0x1098,local_148,unaff_SS,local_348);
    }
    iVar7 = 1;
    FUN_1010_6238();
    if ((DAT_1018_058d != '\0') && ((local_d & 4) == 0)) {
      cVar6 = FUN_1008_d14a(local_348,unaff_SS,0,0,1,0,0,0,&local_2a,(int)unaff_SS,
                            (uint *)CONCAT22(unaff_SS,&local_2e));
      iVar7 = CONCAT11(extraout_AH,cVar6);
    }
    if (iVar7 != 0) {
      local_348[0] = '\0';
    }
    LSTRCPY();
    uVar8 = extraout_DX_04;
    pcVar9 = FUN_1008_d4d6(&stack0xee48,unaff_SS);
    if ((&stack0xee48 < pcVar9) && (pcVar9[-1] == '\\')) {
      pcVar9 = pcVar9 + -1;
    }
    *pcVar9 = '\0';
    local_8 = uVar8;
    if (cVar21 == '\0') {
      LSTRCAT(0x1008,0xb33c,0x1010,&stack0xee48);
      uVar8 = extraout_DX_05;
    }
    *DAT_1018_0484 = 0;
    local_12 = 0x104;
    iVar7 = FUN_1010_6bc0();
    uVar5 = local_4;
    uVar12 = local_6;
    local_1a = (uint)(iVar7 == 0);
    do {
      local_c._0_2_ =
           FUN_1010_78ba(uVar5,-(uint)(uVar12 == 0) & 2,local_3a,local_38,local_748,unaff_SS,
                         (uint *)&stack0xee48,(uint)unaff_SS,DAT_1018_04a4,DAT_1018_04a6,
                         DAT_1018_098a,(uint)((ulong)_DAT_1018_098a >> 0x10),
                         (undefined1 *)DAT_1018_0484,(int)((ulong)DAT_1018_0484 >> 0x10),
                         (undefined2 *)CONCAT22(unaff_SS,&local_12));
      local_c._2_2_ = uVar8;
      if (((uint)local_c & 1) != 0) {
        FUN_1008_6db0(DAT_1018_04a4,DAT_1018_04a6,(undefined1 *)DAT_1018_0484,
                      (int)((ulong)DAT_1018_0484 >> 0x10));
      }
      if ((((uint)local_c & 8) != 0) && (((uint)local_c & 0x84) == 0)) {
        local_c._0_2_ =
             FUN_1010_78ba(uVar5,(uint)(-(uVar12 == 0) & 2U | 1),local_3a,local_38,local_748,
                           unaff_SS,(uint *)&stack0xee48,(uint)unaff_SS,DAT_1018_04a4,DAT_1018_04a6,
                           DAT_1018_098a,(uint)((ulong)_DAT_1018_098a >> 0x10),
                           (undefined1 *)DAT_1018_0484,(int)((ulong)DAT_1018_0484 >> 0x10),
                           (undefined2 *)CONCAT22(unaff_SS,&local_12));
        local_c._2_2_ = uVar8;
        if (((uint)local_c & 1) != 0) {
          FUN_1008_6db0(DAT_1018_04a4,DAT_1018_04a6,(undefined1 *)DAT_1018_0484,
                        (int)((ulong)DAT_1018_0484 >> 0x10));
        }
      }
      if (((((uint)local_c & 0x200) != 0) && (iVar7 = FUN_1010_6bc0(), iVar7 == 0)) &&
         (iVar7 = FUN_1010_631e(local_148,unaff_SS,7,local_9b8,(int)unaff_SS), iVar7 == 0)) {
        if ((local_8b8 & 0x10) == 0) {
          local_c._0_2_ = (uint)local_c | 0x80;
        }
        FUN_1010_65bc((int)local_9b8,unaff_SS);
      }
      local_8 = (uint)(((uint)local_c & 0x80) != 0);
      iVar7 = FUN_1008_d578(local_148,unaff_SS,local_8);
    } while (iVar7 != 0);
    local_4 = 1;
    if (((uint)local_c & 0xfe) == 0) {
      uVar8 = 1;
    }
    else {
      if (((uint)local_c & 0x80) == 0) {
        local_4 = 1;
        uVar8 = 1;
        FUN_1010_41f6(DAT_1018_001a,DAT_1018_001c,0xb61c,0x1010);
      }
      else {
        iVar7 = FUN_1010_7e6e(1,local_d & 0x40,(char *)local_db8,(uint)unaff_SS,local_148,unaff_SS);
        uVar8 = (uint)(iVar7 != 1);
        if (iVar7 < 0) {
          return iVar7;
        }
        FUN_1010_41f6(DAT_1018_001a,DAT_1018_001c,0xb61a,0x1010);
        local_4 = uVar8;
      }
      if ((((DAT_1018_0010 != -1) || (DAT_1018_0012 != -1)) &&
          ((((uint)local_c & 0x80) == 0 && (DAT_1018_058e == 0)))) &&
         (((FILEWRITE(0x25,0xb61e,0x1010), (local_d & 2) == 0 || (DAT_1018_0aa2 == 0)) ||
          (DAT_1018_048c == 0)))) {
        FILEWRITE(1,0xb3b8,0x1010);
      }
      if (local_348[0] != '\0') {
        FUN_1010_61e4();
        local_348[0] = '\0';
      }
    }
    if (((local_d & 0x40) == 0) && (uVar8 != 0)) {
LAB_1008_6a76:
      FUN_1010_61e4();
    }
  }
  if ((local_d & 0x41) == 0x41) {
    uVar13 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
    iVar7 = (int)DAT_1018_05bc;
    puVar2 = (uint *)(iVar7 + 0x10);
    uVar8 = *puVar2;
    *puVar2 = *puVar2 + local_16;
    piVar3 = (int *)(iVar7 + 0x12);
    *piVar3 = *piVar3 + local_14 + (uint)CARRY2(uVar8,local_16);
  }
  if ((DAT_1018_0aa2 != 0) && (DAT_1018_048c != 0)) {
    FUN_1008_71c0(local_148,unaff_SS,local_1a,(uint)((local_d & 2) == 0));
  }
  if (((local_e & 0x10) != 0) && (DAT_1018_05b2 != '\x01')) {
    FUN_1010_af24(local_148,unaff_SS);
  }
  if ((local_d & 4) != 0) {
    return 0;
  }
  FUN_1008_c872((char *)local_148,unaff_SS,0,0,(char *)CONCAT22(local_3c,local_3e),(char *)0x0,0,
                (char *)0x0,0);
  if (local_348[0] == '\0') {
    return 0;
  }
  if ((((local_2e != local_26) || (local_2c != local_24)) || (local_2a != local_22)) ||
     (local_28 != local_20)) {
    FUN_1008_c872(local_348,unaff_SS,(int)local_348,(int)unaff_SS,
                  (char *)CONCAT22(local_3c,local_3e),(char *)0x0,0,(char *)0x0,0);
    return 0;
  }
LAB_1008_638a:
  FUN_1010_61e4();
  return 0;
}


