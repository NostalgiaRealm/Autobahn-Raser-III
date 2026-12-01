
/* ==== DISKPROMPT @ 1008:dd44 ==== 
 * signature: undefined2 __stdcall16far DISKPROMPT(int param_1, int param_2, int param_3)
 * body: 1008:dd44-1008:e105
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far DISKPROMPT(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  char cVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  undefined2 extraout_DX;
  int iVar12;
  undefined2 uVar13;
  undefined2 unaff_CS;
  undefined2 uVar14;
  undefined2 unaff_SS;
  bool bVar15;
  undefined4 uVar16;
  long lVar17;
  undefined1 *puVar18;
  undefined1 local_31a [257];
  undefined1 auStack_219 [263];
  undefined1 local_112 [260];
  int local_e;
  undefined2 local_c;
  undefined2 local_a;
  
  local_e = 0;
  uVar13 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
  if (*(int *)((int)DAT_1018_05bc + 0x14) == -1) {
LAB_1008_dda1:
    if (((int)DAT_1018_0ba2 < 0) || (((int)DAT_1018_0ba2 < 1 && (DAT_1018_0ba0 == 0)))) {
      uVar6 = 1;
    }
    else {
      uVar13 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
      uVar6 = *(uint *)((int)DAT_1018_05bc + 4);
      unaff_CS = 0x1000;
      uVar16 = FUN_1000_0a5c(uVar6 + DAT_1018_059a,
                             *(int *)((int)DAT_1018_05bc + 6) + DAT_1018_059c +
                             (uint)CARRY2(uVar6,DAT_1018_059a),DAT_1018_0ba0,DAT_1018_0ba2);
      uVar6 = (int)uVar16 + 1;
    }
    iVar11 = (int)uVar6 >> 0xf;
    _WSPRINTF(unaff_CS,local_112);
    FUN_1010_41f6(0xb820,0x1010,local_112,unaff_SS);
    GETMODULEFILENAME(0x1010,0x100,DAT_1018_0b84,DAT_1018_0b86);
    uVar13 = extraout_DX;
    pcVar7 = FUN_1010_9a12(DAT_1018_0b84,DAT_1018_0b86,0x5c);
    LSTRCPY(0x1010,pcVar7 + 1,uVar13,auStack_219 + 3);
    iVar8 = LSTRLEN(0x1098,auStack_219 + 3);
    lVar17 = FUN_1000_0af6(uVar6 - 1,iVar11 - (uint)(uVar6 == 0),DAT_1018_0ba0,DAT_1018_0ba2);
    uVar13 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
    iVar12 = (int)DAT_1018_05bc;
    *(undefined2 *)(iVar12 + 8) = (int)lVar17;
    *(undefined2 *)(iVar12 + 10) = (int)((ulong)lVar17 >> 0x10);
    if ((iVar11 < 0) || ((iVar11 < 1 && (uVar6 < 2)))) {
      LSTRCPY(0x1000,0xb644,0x1010,auStack_219 + iVar8);
    }
    else {
      _WSPRINTF(0x1000,auStack_219 + iVar8,unaff_SS,0xba92,0x1010,uVar6,iVar11);
      iVar8 = DAT_1018_059c;
      uVar13 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
      iVar11 = (int)DAT_1018_05bc;
      puVar1 = (uint *)(iVar11 + 8);
      bVar15 = *puVar1 < DAT_1018_059a;
      *puVar1 = *puVar1 - DAT_1018_059a;
      piVar2 = (int *)(iVar11 + 10);
      *piVar2 = (*piVar2 - iVar8) - (uint)bVar15;
    }
    do {
      uVar13 = 0x1010;
      FUN_1010_416a((char *)0xba98,0x1010,DAT_1018_0b84,DAT_1018_0b86);
      if (*_DAT_1018_0b84 != '\0') {
        uVar13 = 0x1010;
        cVar5 = FUN_1010_99da((char *)_DAT_1018_0b84,(int)((ulong)_DAT_1018_0b84 >> 0x10));
        if (cVar5 != '\\') {
          uVar13 = 0x1098;
          LSTRCAT(0x1010,0xb33c,0x1010,DAT_1018_0b84);
        }
      }
      LSTRCPY(uVar13,DAT_1018_0b84,DAT_1018_0b86,local_112);
      LSTRCAT(0x1098,auStack_219 + 3,unaff_SS,local_112);
      puVar18 = local_112;
      uVar14 = 0x1098;
      uVar13 = _LOPEN(0x1098,0,puVar18);
      *(undefined2 *)((int)DAT_1018_05bc + 0x14) = uVar13;
      uVar13 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
      if (*(int *)((int)DAT_1018_05bc + 0x14) == -1) {
        if (*(int *)((int)DAT_1018_05bc + 0x20) == 0) {
          if ((DAT_1018_04f4 != 0) && (local_e == 0)) {
            if (DAT_1018_0ab0 == 0 && DAT_1018_0aae == 0) {
              puVar18 = DAT_1018_11c4;
              GETDLGITEMTEXT(0x1098,0x104,local_31a,unaff_SS,0xef5);
            }
            uVar14 = 0x1008;
            FUN_1008_d732();
            DAT_1018_04f4 = 1;
            local_e = 1;
          }
          if ((DAT_1018_048f & 8) != 0) {
            MESSAGEBEEP(uVar14,0,puVar18);
          }
          uVar4 = DAT_1018_0bbc;
          uVar3 = DAT_1018_0ad0;
          uVar14 = DAT_1018_0ace;
          uVar13 = DAT_1018_0a56;
          DAT_1018_0ace = DAT_1018_0a50;
          DAT_1018_0ad0 = DAT_1018_0a52;
          local_a = DAT_1018_0bba;
          DAT_1018_0bbc = 0;
          DAT_1018_0bba = 0;
          local_c = DAT_1018_097e;
          DAT_1018_0a56 = 0;
          pcVar7 = FUN_1008_7544(0);
          DAT_1018_0bba = local_a;
          DAT_1018_097e = local_c;
          if (((-1 < (int)pcVar7) && ((int)pcVar7 < 0x400)) &&
             (uVar6 = (int)pcVar7 * 4 + 1, puVar9 = (uint *)(uVar6 + DAT_1018_0a5c),
             iVar8 = (uint)CARRY2(uVar6,DAT_1018_0a5c) * 0x100 + DAT_1018_0a5e, uVar6 = *puVar9,
             uVar10 = uVar6 + 4, *(char *)(uVar10 + DAT_1018_0a5c) == '\x03')) {
            pcVar7 = (char *)0x400;
          }
          DAT_1018_0a56 = uVar13;
          DAT_1018_0ace = uVar14;
          DAT_1018_0ad0 = uVar3;
          DAT_1018_0bbc = uVar4;
          if ((pcVar7 != (char *)0x400) && (-1 < (int)pcVar7)) goto LAB_1008_e06a;
        }
        *(undefined2 *)((int)DAT_1018_05bc + 0x16) = 1;
        goto LAB_1008_dd83;
      }
LAB_1008_e06a:
    } while (*(int *)((int)DAT_1018_05bc + 0x14) == -1);
    if (local_e != 0) {
      if (DAT_1018_0ab0 == 0 && DAT_1018_0aae == 0) {
        uVar14 = 0;
        uVar13 = 0x602;
        iVar8 = FUN_1010_adf2();
        DAT_1018_11c4 = (undefined1 *)CREATEDIALOG(0x1010,0x2450,0x1008,iVar8,uVar13,uVar14);
        FUN_1010_49d4(DAT_1018_11c4,'\x02',0);
        SETDLGITEMTEXT(0x1010,local_31a,unaff_SS,0xef5);
        SHOWWINDOW(0x1098,5);
        ENABLEWINDOW(0x1098,0);
      }
      else {
        FUN_1010_87f8(0xb450,0x1010);
      }
    }
    UPDATESCREEN(0);
    uVar13 = 0;
  }
  else {
    if ((param_3 == 0 && param_2 == 0) || (DAT_1018_0ba2 != 0 || DAT_1018_0ba0 != 0)) {
      if ((DAT_1018_0ba2 != 0 || DAT_1018_0ba0 != 0) && (param_1 != 0)) {
        unaff_CS = 0x1098;
        _LCLOSE();
        goto LAB_1008_dda1;
      }
    }
    else {
      *(undefined2 *)((int)DAT_1018_05bc + 0x16) = 2;
      uVar13 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
      *(undefined1 *)((int)DAT_1018_05bc + 0x18) = *(undefined1 *)((int)DAT_1018_05bc + 0x16);
    }
LAB_1008_dd83:
    uVar13 = 1;
  }
  return uVar13;
}


