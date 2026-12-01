
/* ==== FUN_1008_bed2 @ 1008:bed2 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_bed2(void)
 * body: 1008:bed2-1008:c870
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1008_bed2(void)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  undefined2 uVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int extraout_DX;
  undefined2 extraout_DX_00;
  int extraout_DX_01;
  uint extraout_DX_02;
  char *pcVar11;
  uint uVar12;
  uint *puVar13;
  undefined2 uVar14;
  undefined2 unaff_SS;
  bool bVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  long lVar18;
  undefined2 local_12a [128];
  char local_2a [34];
  uint local_6;
  uint local_4;
  
  uVar16 = CONCAT22(DAT_1018_0b56,DAT_1018_0b54);
  DAT_1018_0b06 = 0x2c;
  DAT_1018_0b08 = DAT_1018_0482;
  DAT_1018_0b0a = 0xfa;
  DAT_1018_0b0c = 0x11;
  DAT_1018_0b0e = 0x100;
  DAT_1018_0b12 = DAT_1018_0654;
  DAT_1018_0b14 = DAT_1018_0656;
  DAT_1018_0b16 = DAT_1018_04ae;
  DAT_1018_0b18 = DAT_1018_04b0;
  DAT_1018_0b1a = DAT_1018_05b2;
  if (DAT_1018_048c != 0) {
    DAT_1018_0b38 = 0x44;
    DAT_1018_0b3a = 0;
    DAT_1018_0b3c = DAT_1018_0482;
    DAT_1018_0b3e = 0;
    DAT_1018_0b40 = 0xfa;
    DAT_1018_0b42 = 0;
    DAT_1018_0b44 = 0x11;
    DAT_1018_0b46 = 0;
    DAT_1018_0b48 = 0x100;
    DAT_1018_0b4a = 0;
    uVar16 = (*DAT_1018_0998)();
    DAT_1018_0b52 = (undefined2)((ulong)uVar16 >> 0x10);
    DAT_1018_0b50 = (undefined2)uVar16;
    uVar16 = (*DAT_1018_0998)();
    DAT_1018_0b58 = (uint)DAT_1018_05b2;
    DAT_1018_0b5a = 0;
    DAT_1018_0b6c = *(int *)((int)DAT_1018_05bc + 0x20);
    DAT_1018_0b6e = DAT_1018_0b6c >> 0xf;
  }
  DAT_1018_0b56 = (undefined2)((ulong)uVar16 >> 0x10);
  DAT_1018_0b54 = (undefined2)uVar16;
  DAT_1018_0124 = DAT_1018_0ac4 + 0x25;
  DAT_1018_0126 = DAT_1018_0ac6 + (-(uint)((byte *)0xffda < DAT_1018_0ac4) & 0x8c);
  iVar9 = DAT_1018_0ac6 + (-(uint)((byte *)0xfffa < DAT_1018_0ac4) & 0x8c);
  DAT_1018_04fa = *(undefined2 *)(DAT_1018_0ac4 + 5);
  DAT_1018_04fc = *(undefined2 *)(DAT_1018_0ac4 + 7);
  iVar9 = DAT_1018_0ac6 + (-(uint)((byte *)0xfff6 < DAT_1018_0ac4) & 0x8c);
  DAT_1018_0ba0 = *(undefined2 *)(DAT_1018_0ac4 + 9);
  DAT_1018_0ba2 = *(undefined2 *)(DAT_1018_0ac4 + 0xb);
  iVar9 = DAT_1018_0ac6 + (-(uint)((byte *)0xfff2 < DAT_1018_0ac4) & 0x8c);
  local_6 = *(uint *)(DAT_1018_0ac4 + 0xd);
  local_4 = *(uint *)(DAT_1018_0ac4 + 0xf);
  uVar10 = local_4 | local_6;
  if (uVar10 == 0) {
LAB_1008_c05d:
    DAT_1018_0b56 = (undefined2)((ulong)uVar16 >> 0x10);
    DAT_1018_0b54 = (undefined2)uVar16;
    iVar9 = DAT_1018_0ac6 + (-(uint)((byte *)0xffee < DAT_1018_0ac4) & 0x8c);
    DAT_1018_04bc = *(undefined2 *)(DAT_1018_0ac4 + 0x11);
    DAT_1018_04be = *(undefined2 *)(DAT_1018_0ac4 + 0x13);
    iVar9 = DAT_1018_0ac6 + (-(uint)((byte *)0xffea < DAT_1018_0ac4) & 0x8c);
    _DAT_1018_064c = *(undefined2 *)(DAT_1018_0ac4 + 0x15);
    DAT_1018_064e = *(undefined2 *)(DAT_1018_0ac4 + 0x17);
    iVar9 = DAT_1018_0ac6 + (-(uint)((byte *)0xffe6 < DAT_1018_0ac4) & 0x8c);
    DAT_1018_0b34 = *(undefined2 *)(DAT_1018_0ac4 + 0x19);
    DAT_1018_0b36 = *(undefined2 *)(DAT_1018_0ac4 + 0x1b);
    iVar9 = DAT_1018_0ac6 + (-(uint)((byte *)0xffe2 < DAT_1018_0ac4) & 0x8c);
    DAT_1018_05ca = *(undefined2 *)(DAT_1018_0ac4 + 0x1d);
    DAT_1018_05cc = *(undefined2 *)(DAT_1018_0ac4 + 0x1f);
    iVar9 = DAT_1018_0ac6 + (-(uint)((byte *)0xffde < DAT_1018_0ac4) & 0x8c);
    DAT_1018_0582 = *(undefined2 *)(DAT_1018_0ac4 + 0x21);
    uVar6 = *(undefined2 *)(DAT_1018_0ac4 + 0x23);
    DAT_1018_11c2 = *_DAT_1018_0ac4 & 0xf;
    if ((*_DAT_1018_0ac4 & 0x20) == 0) {
      DAT_1018_0018 = 0;
    }
    if ((*_DAT_1018_0ac4 & 0x40) != 0) {
      DAT_1018_099c = 1;
    }
    if ((*_DAT_1018_0ac4 & 0x80) != 0) {
      DAT_1018_047c = 1;
    }
    DAT_1018_0584 = uVar6;
    DAT_1018_04e2._0_2_ = FUN_1000_0e8b(0x20);
    DAT_1018_04e2._2_2_ = uVar6;
    LSTRCPY(0x1000,DAT_1018_0124,DAT_1018_0126,(uint *)DAT_1018_04e2);
    thunk_FUN_1008_d510();
    uVar16 = CONCAT22(DAT_1018_0b76,DAT_1018_0b74);
    DAT_1018_04b2._0_2_ = DAT_1018_0124;
    DAT_1018_04b2._2_2_ = DAT_1018_0126;
    if (DAT_1018_048c != 0) {
      uVar16 = (*DAT_1018_0998)(0x1008,1,DAT_1018_0124,DAT_1018_0126,uVar6);
    }
    DAT_1018_0b76 = (undefined2)((ulong)uVar16 >> 0x10);
    DAT_1018_0b74 = (undefined2)uVar16;
    thunk_FUN_1008_d510();
    thunk_FUN_1008_d510();
    thunk_FUN_1008_d510();
    thunk_FUN_1008_d510();
    pbVar1 = DAT_1018_0124 + 1;
    iVar9 = DAT_1018_0126 + (-(uint)((byte *)0xfffe < DAT_1018_0124) & 0x8c);
    _DAT_1018_0124 = (byte *)CONCAT22(iVar9,pbVar1);
    LSTRCPY(0x1008,pbVar1,iVar9,DAT_1018_11be);
    thunk_FUN_1008_d510();
    LSTRCPY(0x1008,DAT_1018_0124,DAT_1018_0126,DAT_1018_05ae);
    thunk_FUN_1008_d510();
    LSTRCPY(0x1008,DAT_1018_0124,DAT_1018_0126,DAT_1018_0ba4);
    thunk_FUN_1008_d510();
    pbVar3 = _DAT_1018_0124;
    pbVar2 = DAT_1018_0124;
    pbVar1 = DAT_1018_0124 + 1;
    if (DAT_1018_0124 == (byte *)0xffff) {
      DAT_1018_0126 = DAT_1018_0126 + 0x8c;
    }
    _DAT_1018_0124 = (byte *)CONCAT22(DAT_1018_0126,pbVar1);
    pbVar4 = _DAT_1018_0124;
    DAT_1018_11cc = *pbVar3;
    if (pbVar1 == (byte *)0xffff) {
      DAT_1018_0126 = DAT_1018_0126 + 0x8c;
    }
    _DAT_1018_0124 = (byte *)CONCAT22(DAT_1018_0126,pbVar2 + 2);
    DAT_1018_05c6 = *pbVar4;
    DAT_1018_059a = *(undefined2 *)_DAT_1018_0124;
    DAT_1018_059c = *(undefined2 *)(pbVar2 + 4);
    iVar9 = DAT_1018_0126 + (-(uint)((byte *)0xfffb < pbVar2 + 2) & 0x8c);
    _DAT_1018_0124 = (byte *)CONCAT22(iVar9,pbVar2 + 6);
    DAT_1018_064a = (int)(char)*_DAT_1018_0124;
    DAT_1018_0124 = pbVar2 + 7;
    DAT_1018_0126 = iVar9 + (-(uint)((byte *)0xfffe < pbVar2 + 6) & 0x8c);
    iVar9 = 0;
    do {
      uVar10 = DAT_1018_0126;
      *(int *)(iVar9 * 4 + 0x4c6) = (int)DAT_1018_0124;
      *(uint *)(iVar9 * 4 + 0x4c8) = uVar10;
      thunk_FUN_1008_d510();
      iVar9 = iVar9 + 1;
    } while (iVar9 < 7);
    LSTRCPY(0x1008,0xb794,0x1010,DAT_1018_0654 + 0x11);
    if (DAT_1018_064a < 2) {
      uVar10 = DAT_1018_04b0;
      LSTRCPY(0x1098,DAT_1018_0124,DAT_1018_0126,
              CONCAT11((char)((uint)DAT_1018_04ae >> 8) + '\x01',(char)DAT_1018_04ae));
      thunk_FUN_1008_d510();
    }
    else {
      LSTRCPY(0x1098,DAT_1018_0124,DAT_1018_0126,DAT_1018_0ac0);
      thunk_FUN_1008_d510();
      LSTRCPY(0x1008,DAT_1018_0124,DAT_1018_0126,DAT_1018_11d6);
      thunk_FUN_1008_d510();
      GETPROFILESTRING(0x1008,0x100,DAT_1018_0b84,(int)((ulong)_DAT_1018_0b84 >> 0x10),0xb450,0x1010
                       ,0xb79c,0x1010,0xb7a6);
      if ((DAT_1018_099e != 0) && (DAT_1018_048c != 0)) {
        LSTRCPY(0x1098,0xb5de,0x1010,&local_6);
        iVar9 = extraout_DX;
        iVar8 = FUN_1008_4b98(1,0xb7ac,0x1010,(undefined2 *)DAT_1018_0b84,
                              (int)((ulong)_DAT_1018_0b84 >> 0x10),"sLanguage",
                              (char *)CONCAT22(unaff_SS,&local_6),0x100,0);
        if (iVar9 != 0 || iVar8 != 0) {
          *_DAT_1018_0b84 = '\0';
        }
      }
      uVar10 = DAT_1018_0aa0;
      FUN_1010_adf2();
      iVar9 = DIALOGBOX();
      if (iVar9 != 1) goto LAB_1008_c057;
    }
    FUN_1008_d52a((uint *)&DAT_1018_0124,0x1018,0x35);
    SETWINDOWTEXT(0x1008,DAT_1018_0124,DAT_1018_0126,DAT_1018_0482,uVar10);
    LSTRCPY(0x1098,DAT_1018_0124,DAT_1018_0126,DAT_1018_0994);
    uVar6 = extraout_DX_00;
    thunk_FUN_1008_d510();
    puVar7 = FUN_1000_0e8b(0xd0);
    DAT_1018_05b4 = (uint *)CONCAT22(uVar6,puVar7);
    uVar14 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
    iVar9 = (int)DAT_1018_05bc;
    *(undefined2 *)(iVar9 + 0x7e) = puVar7;
    *(undefined2 *)(iVar9 + 0x80) = uVar6;
    DAT_1018_0b22 = (uint *)DAT_1018_05b4;
    DAT_1018_0b24 = DAT_1018_05b4._2_2_;
    iVar9 = 0;
    do {
      uVar10 = DAT_1018_0126;
      uVar16 = LSTRLEN();
      uVar5 = (uint)((ulong)uVar16 >> 0x10);
      uVar12 = (int)uVar16 + 1;
      puVar7 = FUN_1000_0e8b(uVar12);
      uVar6 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
      puVar13 = (uint *)DAT_1018_05b4;
      puVar13[iVar9 * 2] = (uint)puVar7;
      puVar13[iVar9 * 2 + 1] = uVar5;
      uVar6 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
      uVar16 = CONCAT22(uVar10,((uint *)DAT_1018_05b4)[iVar9 * 2 + 1]);
      uVar14 = 0x1098;
      LSTRCPY(0x1000,DAT_1018_0124,DAT_1018_0126,((uint *)DAT_1018_05b4)[iVar9 * 2]);
      bVar15 = CARRY2((uint)DAT_1018_0124,uVar12);
      DAT_1018_0124 = DAT_1018_0124 + uVar12;
      DAT_1018_0126 = DAT_1018_0126 + (((int)uVar12 >> 0xf) + (uint)bVar15) * 0x100;
      iVar9 = iVar9 + 1;
    } while (iVar9 < 0x34);
    for (iVar9 = 0; uVar17 = CONCAT22(DAT_1018_0b6a,DAT_1018_0b68),
        iVar8 = ((DAT_1018_064a - DAT_1018_05e0) + -1) * 0x35, iVar8 - iVar9 != 0 && iVar9 <= iVar8;
        iVar9 = iVar9 + 1) {
      uVar14 = 0x1008;
      thunk_FUN_1008_d510();
    }
    if (DAT_1018_048c != 0) {
      uVar6 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
      uVar16 = (*DAT_1018_0998)(uVar14,1,((uint *)DAT_1018_05b4)[0x22],((uint *)DAT_1018_05b4)[0x23]
                                ,uVar16);
      DAT_1018_0b66 = (undefined2)((ulong)uVar16 >> 0x10);
      DAT_1018_0b64 = (undefined2)uVar16;
      uVar6 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
      uVar17 = (*DAT_1018_0998)(uVar14,1,((uint *)DAT_1018_05b4)[0x58],((uint *)DAT_1018_05b4)[0x59]
                               );
    }
    DAT_1018_0b6a = (undefined2)((ulong)uVar17 >> 0x10);
    DAT_1018_0b68 = (undefined2)uVar17;
    lVar18 = FUN_1000_035e((uint)DAT_1018_0ac4,(uint)((ulong)_DAT_1018_0ac4 >> 0x10),
                           (uint)DAT_1018_0124,DAT_1018_0126);
    DAT_1018_0670 = (undefined2)((ulong)lVar18 >> 0x10);
    DAT_1018_066e = (undefined2)lVar18;
    lVar18 = lVar18 + CONCAT22(DAT_1018_048a,DAT_1018_0488);
    DAT_1018_0488 = (undefined2)lVar18;
    DAT_1018_048a = (undefined2)((ulong)lVar18 >> 0x10);
    LSTRCPY();
    LSTRCPY(0x1098,0xb7cc,0x1010,
            CONCAT11((char)((uint)DAT_1018_04ae >> 8) + '\x02',(char)DAT_1018_04ae));
    DAT_1018_049c = 3;
    do {
      uVar10 = DAT_1018_049c * 0x100;
      LSTRCPY();
      local_4 = uVar10;
      if (DAT_1018_049c == 3) {
        GETWINDOWSDIRECTORY();
      }
      else if (DAT_1018_049c == 4) {
LAB_1008_c58a:
        GETSYSTEMDIRECTORY();
      }
      else if (DAT_1018_049c == 5) {
        if (DAT_1018_048c == 0) goto LAB_1008_c58a;
        _WOWCALLPROC32();
      }
      else if (DAT_1018_049c == 6) {
        FUN_1008_2f8e((char *)(DAT_1018_04ae + uVar10),DAT_1018_04b0,0,0);
      }
      else if (DAT_1018_049c == 7) {
        GETMODULEFILENAME(0x1098,0x100,DAT_1018_04ae + uVar10,DAT_1018_04b0);
        uVar5 = DAT_1018_04b0;
        for (pcVar11 = (char *)(DAT_1018_04ae + uVar10); *pcVar11 != '\0'; pcVar11 = pcVar11 + 1) {
        }
        for (; ((char *)(DAT_1018_04ae + uVar10) < pcVar11 && (*pcVar11 != '\\'));
            pcVar11 = pcVar11 + -1) {
          *pcVar11 = '\0';
        }
        if (*pcVar11 == '\\') {
          *pcVar11 = '\0';
        }
      }
      iVar8 = uVar10 + DAT_1018_04ae;
      local_6 = DAT_1018_04b0;
      local_4 = uVar10;
      uVar16 = LSTRLEN();
      iVar9 = (int)((ulong)uVar16 >> 0x10);
      pcVar11 = (char *)(iVar8 + (int)uVar16 + -1);
      if (*pcVar11 == '\\') {
        *pcVar11 = '\0';
      }
      if (DAT_1018_05b2 == 2) {
        *_DAT_1018_11d6 = 0;
        uVar6 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
        LSTRCPY(0x1098,((uint *)DAT_1018_05b4)[0x10],((uint *)DAT_1018_05b4)[0x11],DAT_1018_11d0);
        LSTRCAT(0x1098,DAT_1018_049c * 9 + 0x43,0x1018,DAT_1018_11d0);
        uVar6 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
        LSTRCAT(0x1098,((uint *)DAT_1018_05b4)[0x12],((uint *)DAT_1018_05b4)[0x13],DAT_1018_11d0);
        uVar6 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
        LSTRCPY(0x1098,((uint *)DAT_1018_05b4)[0x14],((uint *)DAT_1018_05b4)[0x15],DAT_1018_0ac0);
        LSTRCPY(0x1098,local_4 + DAT_1018_04ae,DAT_1018_04b0,DAT_1018_0b84);
        uVar14 = 0;
        uVar6 = 0x603;
        iVar9 = FUN_1010_adf2();
        iVar9 = DIALOGBOX(0x1010,0x26e0,0x1008,iVar9,uVar6,uVar14);
        if (iVar9 != 1) goto LAB_1008_c057;
        LSTRCPY(0x1098,DAT_1018_0b84,DAT_1018_0b86,local_4 + DAT_1018_04ae);
        iVar9 = extraout_DX_01;
        FUN_1008_d07a(DAT_1018_0b84,DAT_1018_0b86);
      }
      DAT_1018_049c = DAT_1018_049c + 1;
    } while (DAT_1018_049c < 8);
    FUN_1010_416a((char *)0xb47c,0x1010,(undefined1 *)local_12a,unaff_SS);
    if (DAT_1018_0aa2 != 0) {
      bVar15 = false;
      iVar8 = FUN_1008_4b98(2,0xb7d8,0x1010,local_12a,unaff_SS,"SharedDir",
                            (char *)CONCAT22(unaff_SS,local_2a),0x100,0);
      if (iVar9 == 0 && iVar8 == 0) {
        uVar6 = unaff_SS;
        LSTRCAT();
        uVar17 = CONCAT22(uVar6,unaff_SS);
        iVar9 = LSTRLEN(0x1098,local_12a);
        uVar6 = unaff_SS;
        LSTRCAT(0x1098,DAT_1018_001e,DAT_1018_0020,local_12a);
        uVar16 = CONCAT22(uVar6,unaff_SS);
        LSTRCAT(0x1098,0xb472,0x1010,local_12a);
        SETERRORMODE(0x1098,0x8001,uVar16,uVar17);
        uVar10 = extraout_DX_02;
        local_6 = FUN_1010_6674(local_12a,unaff_SS,1,1);
        bVar15 = -1 < (int)uVar10;
        local_4 = uVar10;
        if (bVar15) {
          FUN_1010_6982();
          FUN_1010_61e4();
        }
        SETERRORMODE(0x1010,0x8000);
        *(undefined1 *)((int)local_12a + iVar9 + -1) = 0;
      }
      if (!bVar15) {
        FUN_1010_416a((char *)0xb480,0x1010,(undefined1 *)local_12a,unaff_SS);
        LSTRCAT();
      }
    }
    FUN_1010_41f6(0xb818,0x1010,local_12a,unaff_SS);
    FUN_1010_41f6(0xb820,0x1010,0xb81e,0x1010);
    FUN_1010_41f6(0xb82c,0x1010,0xb406,0x1010);
    uVar6 = 0;
  }
  else {
    uVar5 = FUN_1008_d780(3);
    uVar16 = CONCAT22(DAT_1018_0b56,DAT_1018_0b54);
    if ((local_6 == uVar5) && (local_4 == uVar10)) goto LAB_1008_c05d;
    MESSAGEBOX(0x1008,0,0xb74a,0x1010,0xb752,0x1010);
LAB_1008_c057:
    uVar6 = 0xfffe;
  }
  return uVar6;
}


