
/* ==== FUN_1000_1816 @ 1000:1816 ==== 
 * signature: undefined2 __stdcall16near FUN_1000_1816(undefined2 param_1, undefined2 param_2, undefined2 param_3, int param_4, undefined2 param_5)
 * body: 1000:1816-1000:26d1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2
FUN_1000_1816(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4,
             undefined2 param_5)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined1 uVar9;
  int iVar10;
  uint uVar11;
  undefined2 uVar12;
  undefined1 *puVar13;
  undefined2 uVar14;
  int iVar15;
  char *pcVar16;
  undefined2 uVar17;
  undefined2 unaff_CS;
  byte *unaff_SS;
  undefined2 *puVar18;
  char *pcVar19;
  code *pcVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  long lVar23;
  int iVar24;
  byte *pbVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined2 uVar28;
  char local_9f6 [511];
  char acStack_7f7 [254];
  char acStack_6f9 [4];
  undefined1 local_6f5 [252];
  char acStack_5f9 [256];
  undefined1 auStack_4f9 [258];
  char acStack_3f7 [257];
  byte local_2f6 [256];
  byte local_1f6 [256];
  undefined1 local_f6 [136];
  undefined2 local_6e;
  undefined2 local_6c;
  undefined2 local_6a;
  undefined2 local_68;
  char *local_66;
  undefined1 local_26 [4];
  undefined2 local_22;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined4 local_e;
  byte *local_a;
  
  local_1f6[0] = 0;
  FUN_1000_9732();
  puVar18 = FUN_1000_acf2(0x100);
  DAT_1008_03ec = (undefined2)((ulong)puVar18 >> 0x10);
  DAT_1008_03ea = (undefined2 *)puVar18;
  GETMODULEFILENAME(unaff_CS,0x100,puVar18);
  iVar10 = LSTRLEN(0x11f0,DAT_1008_03ea);
  LSTRCPY(0x11f0,0xb6de,0x1000,(int)DAT_1008_03ea + iVar10 + -3);
  puVar18 = FUN_1000_acf2(0x4000);
  DAT_1008_0722 = (undefined2)((ulong)puVar18 >> 0x10);
  DAT_1008_0720 = (undefined2 *)puVar18;
  local_e = (char *)CONCAT22(local_e._2_2_,1);
  LSTRCPY(0x11f0,param_2,param_3,local_2f6);
  if (local_2f6[0] == 0) {
    LSTRCPY(0x11f0,DAT_1008_03ea,DAT_1008_03ec,acStack_3f7 + 1);
    FUN_1000_9cba(acStack_3f7 + 1,(int)unaff_SS,0);
    iVar10 = LSTRLEN(0x11f0,acStack_3f7 + 1);
    for (pcVar16 = acStack_3f7 + iVar10; (acStack_3f7 + 1 < pcVar16 && (*pcVar16 != '\\'));
        pcVar16 = pcVar16 + -1) {
    }
    if (*pcVar16 == '\\') {
      pcVar16 = pcVar16 + 1;
    }
    LSTRCPY(0x11f0,0xb6e2,0x1000,pcVar16);
    iVar10 = FUN_1000_9e72();
    if (iVar10 == 0) {
      LSTRCPY();
    }
  }
  uVar11 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,local_2f6),&UNK_1000_b6ee,2);
  if (uVar11 == 0) {
LAB_1000_1a78:
    uVar17 = param_5;
    local_10 = FINDRESOURCE(0x11f0,5,0,0x6a,0);
    local_10 = LOADRESOURCE();
    uVar22 = CONCAT22(uVar17,local_10);
    LOCKRESOURCE();
    uVar21 = CONCAT22(param_5,param_5);
    local_12 = FINDRESOURCE(0x11f0,5,0,0x68,0);
    local_12 = LOADRESOURCE(0x11f0,local_12);
    LOCKRESOURCE(0x11f0,local_12,uVar21,uVar22);
    uVar17 = param_5;
    uVar28 = param_5;
    uVar12 = FINDRESOURCE(0x11f0,2,0,0x6a,0);
    uVar12 = LOADRESOURCE(0x11f0,uVar12);
    LOCKRESOURCE(0x11f0,uVar12,uVar17,uVar28);
    DAT_1008_072a = LOADBITMAP(0x11f0,0x6a,0);
    DAT_1008_0802 = 0;
    local_a = local_2f6;
    local_14 = uVar12;
    while (*local_a == 0x2f) {
      if ((*(byte *)((char)local_a[1] + 0x145) & 2) == 0) {
        iVar10 = (int)(char)local_a[1];
      }
      else {
        iVar10 = (char)local_a[1] + -0x20;
      }
      if (iVar10 == 0x5a) {
        if (local_a[1] == 0x7a) {
          DAT_1008_06fc = 1;
        }
        for (local_a = local_a + 2; *local_a == 0x20; local_a = local_a + 1) {
        }
      }
      else {
        if ((*(byte *)((char)local_a[1] + 0x145) & 2) == 0) {
          iVar10 = (int)(char)local_a[1];
        }
        else {
          iVar10 = (char)local_a[1] + -0x20;
        }
        if (iVar10 == 0x41) {
          DAT_1008_0802 = 1;
        }
        else {
          if ((*(byte *)((char)local_a[1] + 0x145) & 2) == 0) {
            iVar10 = (int)(char)local_a[1];
          }
          else {
            iVar10 = (char)local_a[1] + -0x20;
          }
          if (iVar10 == 0x53) {
            DAT_1008_06ba = 1;
            DAT_1008_0802 = 1;
          }
          else {
            if ((*(byte *)((char)local_a[1] + 0x145) & 2) == 0) {
              iVar10 = (int)(char)local_a[1];
            }
            else {
              iVar10 = (char)local_a[1] + -0x20;
            }
            if (iVar10 == 0x52) {
              DAT_1008_06c0 = 1;
            }
            else {
              if ((*(byte *)((char)local_a[1] + 0x145) & 2) == 0) {
                iVar10 = (int)(char)local_a[1];
              }
              else {
                iVar10 = (char)local_a[1] + -0x20;
              }
              if (iVar10 != 0x55) break;
              DAT_1008_0728 = 1;
            }
          }
        }
        local_a = local_a + 2;
      }
      for (; *local_a == 0x20; local_a = local_a + 1) {
      }
    }
    for (; *local_a == 0x20; local_a = local_a + 1) {
    }
    pcVar19 = FUN_1000_0ff2((char *)CONCAT22(unaff_SS,local_a),' ');
    uVar17 = (undefined2)((ulong)pcVar19 >> 0x10);
    if ((pcVar19 != (char *)0x0) && (DAT_1008_06fc == 0)) {
      *pcVar19 = '\0';
      pcVar16 = (char *)pcVar19 + 1;
      if (*pcVar16 == '\"') {
        pcVar16 = (char *)pcVar19 + 2;
      }
      _DAT_1008_068a = (char *)CONCAT22(uVar17,pcVar16);
      iVar10 = LSTRLEN(0x11f0,pcVar16);
      iVar10 = iVar10 + -1;
      if (-1 < iVar10) {
        uVar17 = (undefined2)((ulong)_DAT_1008_068a >> 0x10);
        if (((char *)_DAT_1008_068a)[iVar10] == '\"') {
          ((char *)_DAT_1008_068a)[iVar10] = '\0';
        }
      }
    }
    DAT_1008_068e = GETPRIVATEPROFILEINT(0x11f0,DAT_1008_03ea,DAT_1008_03ec,0,0xb700,0x1000,0xb70a);
    DAT_1008_0690 = GETPRIVATEPROFILEINT(0x11f0,DAT_1008_03ea,DAT_1008_03ec,0,0xb714,0x1000,0xb70a);
    DAT_1008_0692 =
         GETPRIVATEPROFILEINT(0x11f0,DAT_1008_03ea,DAT_1008_03ec,0xff,0xb720,0x1000,0xb70a);
    iVar10 = GETPRIVATEPROFILEINT(0x11f0,DAT_1008_03ea,DAT_1008_03ec,0,0xb72c,0x1000,0xb70a);
    DAT_1008_0694 = iVar10 - DAT_1008_068e;
    iVar10 = GETPRIVATEPROFILEINT(0xf0,DAT_1008_03ea,DAT_1008_03ec,0,0xb734,0x1000,0xb70a);
    DAT_1008_0696 = iVar10 - DAT_1008_0690;
    iVar10 = GETPRIVATEPROFILEINT(0xf0,(char)DAT_1008_03ea,DAT_1008_03ec,0,0xb73e,0x1000,0xb70a);
    DAT_1008_0698 = iVar10 - DAT_1008_0692;
    uVar17 = 0x1000;
    DAT_1008_06a8 =
         GETPRIVATEPROFILEINT(0x11f0,(char)DAT_1008_03ea,(char)DAT_1008_03ec,1,0xb748,0x1000,0xb70a)
    ;
    FUN_1000_a568();
    if (((param_4 != 0) || (iVar10 = FUN_1000_26d2(param_5), iVar10 != 0)) &&
       (iVar10 = FUN_1000_273a(param_5), pbVar25 = local_a, iVar10 != 0)) {
      uVar26 = SUB21(unaff_SS,0);
      uVar9 = (undefined1)((uint)unaff_SS >> 8);
      if ((DAT_1008_06fc != 0) && (*local_a != 0)) {
        DAT_1008_06fa = 1;
        SETTIMER(0xf0,0,0,1000,0x206a);
        do {
          while (iVar10 = PEEKMESSAGE(0x11f0,1,0,0,0,local_26,unaff_SS), iVar10 != 0) {
            TRANSLATEMESSAGE(0x11f0,local_26);
            DISPATCHMESSAGE(0xf0,local_26);
          }
        } while (DAT_1008_06fa != 0);
        KILLTIMER(0x11f0,0x206a);
        LSTRCPY(0x11f0,(char)pbVar25,uVar26,acStack_5f9 + 3);
        local_e = FUN_1000_0ff2((char *)CONCAT13(uVar9,CONCAT12(uVar26,acStack_5f9 + 3)),' ');
        if (local_e != (char *)0x0) {
          *local_e = '\0';
        }
        iVar10 = LSTRLEN(0xf0,(char)(acStack_5f9 + 3));
        for (pcVar16 = acStack_5f9 + iVar10 + 2; (acStack_5f9 + 3 < pcVar16 && (*pcVar16 != '\\'));
            pcVar16 = pcVar16 + -1) {
        }
        if (*pcVar16 == '\\') {
          *pcVar16 = '\0';
        }
        uVar9 = 0;
        FUN_1000_8128(acStack_5f9 + 3,unaff_SS,0);
        pcVar19 = local_e;
        if (local_e._2_2_ != 0 || (char *)local_e != (char *)0x0) {
          local_e._0_2_ = (char *)local_e + 1;
          if (*local_e != '\0') {
            uVar9 = (undefined1)((ulong)pcVar19 >> 0x10);
            iVar10 = LSTRLEN(0x11f0,(char)(char *)local_e);
            if (((char *)local_e)[iVar10 + -1] == '\\') {
              ((char *)local_e)[iVar10 + -1] = '\0';
            }
            FUN_1000_8128((char *)local_e,local_e._2_2_,0);
          }
        }
        uVar27 = (undefined1)DAT_1008_03d6;
        DESTROYWINDOW(0x11f0,uVar27,uVar9);
        while (iVar10 = GETMESSAGE(0x11f0,0,0,0,local_26,unaff_SS,uVar27), uVar28 = local_12,
              uVar17 = local_14, iVar10 != 0) {
          uVar27 = uVar26;
          TRANSLATEMESSAGE(0x11f0,local_26);
          DISPATCHMESSAGE(0x11f0,local_26);
        }
        DELETEOBJECT(0x11f0,(char)DAT_1008_072a);
        GLOBALUNLOCK(0x11f0,uVar17);
        FREERESOURCE(0x11f0,uVar17);
        GLOBALUNLOCK(0x11f0,uVar28);
        FREERESOURCE(0x11f0,uVar28);
        GLOBALUNLOCK(0x11f0,local_10);
        FREERESOURCE(0x11f0,local_10);
        GETMODULEFILENAME(0x11f0,0x100,acStack_5f9 + 3,unaff_SS);
        OPENFILE(0x11f0,0x200,local_f6,unaff_SS,acStack_5f9 + 3);
        if (DAT_1008_06c6 != 0) {
          DELETEOBJECT(0x11f0,DAT_1008_06c6);
        }
        if (DAT_1008_07f0 != 0) {
          DELETEOBJECT(0x11f0,DAT_1008_07f0);
        }
        puVar8 = (undefined2 *)CONCAT22(DAT_1008_03e6._2_2_,(undefined2 *)DAT_1008_03e6);
        puVar7 = (undefined2 *)CONCAT22(DAT_1008_0730._2_2_,(undefined2 *)DAT_1008_0730);
        puVar6 = (undefined2 *)CONCAT22(DAT_1008_070e._2_2_,(undefined2 *)DAT_1008_070e);
        puVar5 = (undefined2 *)CONCAT22(DAT_1008_0704._2_2_,(undefined2 *)DAT_1008_0704);
        puVar4 = (undefined2 *)CONCAT22(DAT_1008_06bc._2_2_,(undefined2 *)DAT_1008_06bc);
        puVar3 = (undefined2 *)CONCAT22(DAT_1008_06b0._2_2_,(undefined2 *)DAT_1008_06b0);
        puVar2 = (undefined2 *)CONCAT22(DAT_1008_03f4._2_2_,(undefined2 *)DAT_1008_03f4);
        puVar1 = (undefined2 *)CONCAT22(DAT_1008_03e2._2_2_,(undefined2 *)DAT_1008_03e2);
        puVar18 = (undefined2 *)CONCAT22(DAT_1008_03d8._2_2_,(undefined2 *)DAT_1008_03d8);
        if (DAT_1008_07ae != 0) {
          DELETEOBJECT(0x11f0,DAT_1008_07ae);
          puVar8 = (undefined2 *)CONCAT22(DAT_1008_03e6._2_2_,(undefined2 *)DAT_1008_03e6);
          puVar7 = (undefined2 *)CONCAT22(DAT_1008_0730._2_2_,(undefined2 *)DAT_1008_0730);
          puVar6 = (undefined2 *)CONCAT22(DAT_1008_070e._2_2_,(undefined2 *)DAT_1008_070e);
          puVar5 = (undefined2 *)CONCAT22(DAT_1008_0704._2_2_,(undefined2 *)DAT_1008_0704);
          puVar4 = (undefined2 *)CONCAT22(DAT_1008_06bc._2_2_,(undefined2 *)DAT_1008_06bc);
          puVar3 = (undefined2 *)CONCAT22(DAT_1008_06b0._2_2_,(undefined2 *)DAT_1008_06b0);
          puVar2 = (undefined2 *)CONCAT22(DAT_1008_03f4._2_2_,(undefined2 *)DAT_1008_03f4);
          puVar1 = (undefined2 *)CONCAT22(DAT_1008_03e2._2_2_,(undefined2 *)DAT_1008_03e2);
          puVar18 = (undefined2 *)CONCAT22(DAT_1008_03d8._2_2_,(undefined2 *)DAT_1008_03d8);
        }
        goto LAB_1000_26cc;
      }
      SETERRORMODE(0x11f0,0x8000,uVar17);
      uVar28 = 0x1000;
      uVar17 = 0xb756;
      uVar11 = LOADLIBRARY(0x11f0,0xb756);
      if (0x1f < uVar11) {
        uVar17 = 0x1000;
        uVar11 = LOADLIBRARY(0xf0,0xb760);
      }
      uVar21 = CONCAT22(DAT_1008_07b2,DAT_1008_07b0);
      if (0x1f < uVar11) {
        pcVar20 = (code *)GETPROCADDRESS(0x11f0,0x6c,0);
        DAT_1008_080a = (int)((ulong)pcVar20 >> 0x10);
        DAT_1008_0808 = (code *)pcVar20;
        pcVar20 = (code *)GETPROCADDRESS(0x11f0,0xb77a,0);
        DAT_1008_07a4 = (int)((ulong)pcVar20 >> 0x10);
        DAT_1008_07a2 = (code *)pcVar20;
        pcVar20 = (code *)GETPROCADDRESS(0x11f0,0xb78a,0x1000);
        DAT_1008_07ea = (undefined2)((ulong)pcVar20 >> 0x10);
        DAT_1008_07e8 = (code *)pcVar20;
        uVar21 = GETPROCADDRESS(0x11f0,0xb79c,0x1000);
      }
      DAT_1008_07b2 = (undefined2)((ulong)uVar21 >> 0x10);
      DAT_1008_07b0 = (undefined2)uVar21;
      DAT_1008_079a = 0xffff;
      DAT_1008_079c = 0xff;
      uVar22 = 0xffffff;
      if (DAT_1008_080a != 0 || DAT_1008_0808 != (code *)0x0) {
        uVar27 = 0xf0;
        iVar10 = (*DAT_1008_0808)(0xf0,param_5,uVar17,uVar28);
        uVar22 = CONCAT22(DAT_1008_079c,DAT_1008_079a);
        uVar21 = CONCAT22(DAT_1008_07b2,DAT_1008_07b0);
        if (iVar10 == 0) {
          DAT_1008_080a = 0;
          DAT_1008_0808 = (code *)0x0;
        }
        else {
          if ((DAT_1008_03d0 != 1) || (DAT_1008_03f8 == 0)) {
            uVar27 = 0xf0;
            (*DAT_1008_07e8)(0xf0,param_5);
          }
          uVar22 = GETSYSCOLOR(uVar27,0xf,0x11f0);
          uVar21 = CONCAT22(DAT_1008_07b2,DAT_1008_07b0);
        }
      }
      DAT_1008_079c = (undefined2)((ulong)uVar22 >> 0x10);
      DAT_1008_079a = (undefined2)uVar22;
      DAT_1008_07b2 = (undefined2)((ulong)uVar21 >> 0x10);
      DAT_1008_07b0 = (undefined2)uVar21;
      acStack_7f7[1] = '\0';
      uVar27 = uVar26;
      if (*pbVar25 == 0) {
        FUN_1000_10c2((undefined2 *)CONCAT13(uVar9,CONCAT12(uVar26,&local_6e)),0,0x48);
        local_6e = 0x48;
        local_6c = 0;
        local_6a = DAT_1008_03d6;
        local_68 = param_5;
        FUN_1000_a122(DAT_1008_07ce,1,acStack_6f9 + 3,unaff_SS,0x100);
        iVar10 = LSTRLEN(0xf0,(char)(acStack_6f9 + 3));
        puVar13 = local_6f5 + iVar10;
        uVar9 = uVar26;
        LSTRCPY(0x11f0,0xb7b0,0x1000,(char)puVar13);
        iVar10 = LSTRLEN(0x11f0,puVar13);
        puVar13[iVar10 + 1] = 0;
        local_66 = acStack_6f9 + 3;
        pbVar25 = unaff_SS;
        LSTRCPY(0x11f0,0xb6e2,0x1000,acStack_5f9 + 3);
        iVar10 = GETOPENFILENAME(0x11f0,&local_6e);
        uVar21 = CONCAT22(DAT_1008_07b2,DAT_1008_07b0);
        uVar22 = CONCAT22(DAT_1008_079c,DAT_1008_079a);
        if (iVar10 != 0) goto LAB_1000_20ed;
      }
      else {
        uVar9 = SUB21(acStack_7f7 + 1,0);
LAB_1000_20ed:
        DAT_1008_07b2 = (undefined2)((ulong)uVar21 >> 0x10);
        DAT_1008_07b0 = (undefined2)uVar21;
        DAT_1008_079c = (undefined2)((ulong)uVar22 >> 0x10);
        DAT_1008_079a = (undefined2)uVar22;
        LSTRCPY(0x11f0,pbVar25,uVar27,uVar9);
      }
      puVar18 = FUN_1000_acf2(0x100);
      DAT_1008_0716 = (undefined2)((ulong)puVar18 >> 0x10);
      DAT_1008_0714 = (undefined2 *)puVar18;
      puVar18 = FUN_1000_acf2(0x4000);
      _DAT_1008_03ce = (undefined2)((ulong)puVar18 >> 0x10);
      DAT_1008_03cc = (undefined2 *)puVar18;
      FUN_1000_10c2(puVar18,0,0x4000);
      puVar18 = FUN_1000_acf2(0x100);
      DAT_1008_03e0 = (undefined2)((ulong)puVar18 >> 0x10);
      DAT_1008_03de = (undefined2 *)puVar18;
      puVar18 = FUN_1000_acf2(0x400);
      DAT_1008_0798 = (undefined2)((ulong)puVar18 >> 0x10);
      DAT_1008_0796 = (undefined2 *)puVar18;
      puVar18 = FUN_1000_acf2(0x100);
      DAT_1008_071a = (undefined2)((ulong)puVar18 >> 0x10);
      DAT_1008_0718 = (undefined2 *)puVar18;
      puVar18 = FUN_1000_acf2(0x104);
      DAT_1008_06c4 = (undefined2)((ulong)puVar18 >> 0x10);
      DAT_1008_06c2 = (undefined2 *)puVar18;
      DAT_1008_03e6 = FUN_1000_acf2(0x200);
      FUN_1000_10c2(DAT_1008_03e6,0,0x200);
      DAT_1008_03e2 = FUN_1000_acf2(32000);
      DAT_1008_0730 = FUN_1000_acf2(32000);
      puVar18 = FUN_1000_acf2(32000);
      DAT_1008_07a0 = (undefined2)((ulong)puVar18 >> 0x10);
      DAT_1008_079e = (undefined2 *)puVar18;
      DAT_1008_070e = FUN_1000_acf2(32000);
      puVar18 = FUN_1000_acf2(32000);
      DAT_1008_06a0 = (undefined2)((ulong)puVar18 >> 0x10);
      DAT_1008_069e = (undefined2 *)puVar18;
      DAT_1008_03f4 = FUN_1000_acf2(32000);
      DAT_1008_06b0 = FUN_1000_acf2(32000);
      puVar18 = FUN_1000_acf2(32000);
      DAT_1008_07c0 = (undefined2)((ulong)puVar18 >> 0x10);
      DAT_1008_07be = (undefined2 *)puVar18;
      DAT_1008_0704 = FUN_1000_acf2(32000);
      DAT_1008_03d8 = FUN_1000_acf2(32000);
      DAT_1008_06bc = FUN_1000_acf2(32000);
      puVar18 = FUN_1000_acf2(32000);
      DAT_1008_07e6 = (undefined2)((ulong)puVar18 >> 0x10);
      DAT_1008_07e4 = (undefined2 *)puVar18;
      if (acStack_7f7[1] != '\0') {
        uVar27 = 0;
        uVar9 = LOADCURSOR(0x11f0,0x7f02,0);
        uVar17 = SETCURSOR(0x11f0,uVar9,uVar27);
        iVar10 = FUN_1000_3bb2(acStack_7f7 + 1,unaff_SS,(byte *)CONCAT22(unaff_SS,local_1f6));
        if (iVar10 == 0) {
          SETCURSOR(0x11f0,uVar17);
          if (DAT_1008_0802 != 0) {
            DAT_1008_07d8 = 1000;
            DAT_1008_03dc = 0xb;
          }
          if (DAT_1008_0728 != 0) {
            DAT_1008_07d8 = 1000;
            DAT_1008_03dc = 0xb;
          }
          if (DAT_1008_06ba == 0) {
            uVar17 = DAT_1008_03d6;
            ENABLEWINDOW(0x11f0,0);
            iVar10 = ISWINDOWVISIBLE(0x11f0,DAT_1008_03d6,uVar17);
            uVar17 = DAT_1008_03d6;
            if (iVar10 == 0) {
              uVar17 = 0;
            }
            DAT_1008_07cc = CREATEDIALOG(0x11f0,0x28f4,0x1000,uVar17,0x6a,0);
            if (DAT_1008_0802 == 0) {
              local_e = (char *)CONCAT22(uVar11,(char *)local_e);
              while ((DAT_1008_03d2 == 0 && (DAT_1008_0684 == 0))) {
                while( true ) {
                  iVar10 = PEEKMESSAGE(0x11f0,1,0,0,0,(char)local_26,uVar26);
                  if (iVar10 == 0) break;
                  iVar10 = ISDIALOGMESSAGE(0x11f0,local_26,uVar26);
                  if (iVar10 == 0) {
                    TRANSLATEMESSAGE(0x11f0,local_26);
                    DISPATCHMESSAGE(0x11f0,local_26);
                  }
                }
              }
            }
          }
          if (DAT_1008_03d2 == 0) {
            FUN_1000_1143();
            FUN_1000_64dc(acStack_7f7 + 1,(int)unaff_SS);
            POSTMESSAGE(0x11f0,0,0,0,0x1a);
          }
          if ((DAT_1008_071e != 0) && (DAT_1008_06ba == 0)) {
            FUN_1000_a122(DAT_1008_07ce,0x19,acStack_3f7 + 1,unaff_SS,0x100);
            FUN_1000_a122(DAT_1008_07ce,0x44,local_9f6,unaff_SS,0x200);
            iVar10 = MESSAGEBOX(0x11f0,DAT_1008_03d0 != 0,acStack_3f7 + 1,unaff_SS,local_9f6,uVar26)
            ;
            if (iVar10 == 2) {
              DAT_1008_071e = 0;
            }
          }
          if (DAT_1008_06ba == 0) {
            DESTROYWINDOW(0xf0,(char)DAT_1008_07cc);
          }
          FUN_1000_a798();
          puVar18 = (undefined2 *)CONCAT22(DAT_1008_07e6,DAT_1008_07e4);
        }
        else {
          SETCURSOR(0x11f0,uVar17);
          puVar18 = (undefined2 *)CONCAT22(DAT_1008_07e6,DAT_1008_07e4);
        }
      }
      DAT_1008_07e6 = (undefined2)((ulong)puVar18 >> 0x10);
      DAT_1008_07e4 = (undefined2 *)puVar18;
      uVar9 = (undefined1)DAT_1008_03d6;
      DESTROYWINDOW(0xf0,uVar9);
      local_e = (char *)CONCAT22(uVar11,(char *)local_e);
      while( true ) {
        iVar10 = GETMESSAGE(0x11f0,0,0,0,local_26,uVar26,uVar9);
        if (iVar10 == 0) break;
        uVar9 = uVar26;
        TRANSLATEMESSAGE(0x11f0,(char)local_26);
        DISPATCHMESSAGE(0x11f0,local_26);
      }
      if (DAT_1008_07a4 != 0 || DAT_1008_07a2 != (code *)0x0) {
        (*DAT_1008_07a2)(0xf0,(char)param_5);
      }
      if (0x1f < local_e._2_2_) {
        FREELIBRARY(0xf0,(char)((ulong)local_e >> 0x10));
      }
      if (DAT_1008_03c2 != 0 || DAT_1008_03c0 != (code *)0x0) {
        if (DAT_1008_06b6 != 0 || DAT_1008_06b4 != 0) {
          (*DAT_1008_03c0)(0x11f0,(char)DAT_1008_06b4,(char)DAT_1008_06b6);
        }
        if (DAT_1008_072e != 0 || DAT_1008_072c != 0) {
          (*DAT_1008_03c0)(0x11f0,(char)DAT_1008_072c,(char)DAT_1008_072e);
        }
        if (DAT_1008_07b8 != 0 || DAT_1008_07b6 != 0) {
          (*DAT_1008_03c0)(0x11f0,(char)DAT_1008_07b6,(char)DAT_1008_07b8);
        }
      }
      uVar28 = local_12;
      uVar17 = local_14;
      DELETEOBJECT(0xf0,(char)DAT_1008_072a);
      GLOBALUNLOCK(0x11f0,(char)uVar17);
      FREERESOURCE(0x11f0,uVar17);
      GLOBALUNLOCK(0x11f0,uVar28);
      FREERESOURCE(0x11f0,uVar28);
      GLOBALUNLOCK(0x11f0,local_10);
      FREERESOURCE(0x11f0,local_10);
      if ((DAT_1008_071e != 0) && ((DAT_1008_03d0 == 1 || (DAT_1008_03d0 == 0)))) {
        if (DAT_1008_03d0 == 1) {
          uVar17 = 0x75fa;
        }
        else {
          uVar17 = 0x75f9;
        }
        uVar28 = DAT_1008_07ce;
        iVar10 = FINDRESOURCE(0x11f0,300,0,uVar17,0);
        if (iVar10 != 0) {
          uVar12 = DAT_1008_07ce;
          uVar14 = SIZEOFRESOURCE(0x11f0,iVar10);
          uVar17 = DAT_1008_07ce;
          iVar10 = LOADRESOURCE(0x11f0,iVar10);
          if (iVar10 != 0) {
            lVar23 = LOCKRESOURCE(0x11f0,iVar10,uVar17,uVar12,uVar28);
            local_a = (byte *)((ulong)lVar23 >> 0x10);
            local_e = (char *)CONCAT22((int)lVar23,(char *)local_e);
            if (lVar23 != 0) {
              GETWINDOWSDIRECTORY(0x11f0,0x100,acStack_7f7 + 1);
              iVar15 = LSTRLEN(0x11f0,acStack_7f7 + 1);
              if (acStack_7f7[iVar15] != '\\') {
                LSTRCAT(0x11f0,0xb7bc,0x1000,acStack_7f7 + 1);
              }
              if (DAT_1008_03d0 == 0) {
                uVar17 = 0xb7be;
              }
              else {
                uVar17 = 0xb7cc;
              }
              LSTRCAT(0x11f0,uVar17,0x1000,acStack_7f7 + 1);
              iVar15 = _LCREAT(0x11f0,0,acStack_7f7 + 1);
              if (iVar15 != -1) {
                iVar24 = iVar15;
                _LWRITE(0x11f0,uVar14,local_e._2_2_,local_a);
                _LCLOSE(0x11f0,iVar15,iVar24);
              }
              GLOBALUNLOCK(0x11f0,iVar10);
            }
            FREERESOURCE(0x11f0,iVar10);
          }
        }
      }
      if (DAT_1008_06c6 != 0) {
        DELETEOBJECT(0x11f0,DAT_1008_06c6);
      }
      if (DAT_1008_07f0 != 0) {
        DELETEOBJECT(0x11f0,DAT_1008_07f0);
      }
      if ((char *)local_e != (char *)0x0) {
        GETMODULEFILENAME(0x11f0,0x100,acStack_5f9 + 3,unaff_SS);
        if (DAT_1008_03d0 != 0) {
          OPENFILE(0x11f0,0x200,local_f6,unaff_SS,acStack_5f9 + 3);
        }
        iVar10 = LSTRLEN(0x11f0,acStack_5f9 + 3);
        LSTRCPY(0x11f0,0xb6de,0x1000,acStack_5f9 + iVar10);
        OPENFILE(0x11f0,0x200,local_f6,unaff_SS,acStack_5f9 + 3);
      }
      if ((((char *)local_e == (char *)0x0) && (DAT_1008_03d0 == 1)) && (DAT_1008_03f8 != 0)) {
        GETMODULEFILENAME(0x11f0,0x100,acStack_6f9 + 3,unaff_SS);
        FUN_1000_9cba(acStack_6f9 + 3,(int)unaff_SS,0);
        _WSPRINTF(0x11f0,acStack_5f9 + 3);
        WINEXEC(0x11f0,5,acStack_5f9 + 3);
      }
      FUN_1000_ad86();
      if (DAT_1008_07ae != 0) {
        DELETEOBJECT(0x11f0,DAT_1008_07ae);
      }
      puVar18 = DAT_1008_03d8;
      puVar1 = DAT_1008_03e2;
      puVar2 = DAT_1008_03f4;
      puVar3 = DAT_1008_06b0;
      puVar4 = DAT_1008_06bc;
      puVar5 = DAT_1008_0704;
      puVar6 = DAT_1008_070e;
      puVar7 = DAT_1008_0730;
      puVar8 = DAT_1008_03e6;
      if (DAT_1008_071e != 0) {
        if ((DAT_1008_03d0 == 1) || (DAT_1008_03d0 == 0)) {
          WINEXEC(0x11f0,5,acStack_7f7 + 1);
          puVar18 = DAT_1008_03d8;
          puVar1 = DAT_1008_03e2;
          puVar2 = DAT_1008_03f4;
          puVar3 = DAT_1008_06b0;
          puVar4 = DAT_1008_06bc;
          puVar5 = DAT_1008_0704;
          puVar6 = DAT_1008_070e;
          puVar7 = DAT_1008_0730;
          puVar8 = DAT_1008_03e6;
        }
        else {
          EXITWINDOWS(0x11f0,0,0x43);
          puVar18 = DAT_1008_03d8;
          puVar1 = DAT_1008_03e2;
          puVar2 = DAT_1008_03f4;
          puVar3 = DAT_1008_06b0;
          puVar4 = DAT_1008_06bc;
          puVar5 = DAT_1008_0704;
          puVar6 = DAT_1008_070e;
          puVar7 = DAT_1008_0730;
          puVar8 = DAT_1008_03e6;
        }
      }
      goto LAB_1000_26cc;
    }
  }
  else {
    if (DAT_1008_03d0 == 2) {
LAB_1000_1a73:
      local_e = (char *)((ulong)local_e & 0xffff0000);
      goto LAB_1000_1a78;
    }
    GETTEMPFILENAME(0x11f0,auStack_4f9 + 3,unaff_SS,0x1a2b,0xb6f2,0x1000);
    iVar10 = LSTRLEN();
    LSTRCPY(0x11f0,0xb6f6,0x1000,auStack_4f9 + iVar10);
    GETMODULEFILENAME(0x11f0,0x100,acStack_5f9 + 3,unaff_SS);
    iVar10 = FUN_1000_9ec8((uint)(acStack_5f9 + 3),unaff_SS,auStack_4f9 + 3,unaff_SS);
    if (iVar10 != 0) {
      FUN_1000_acf0();
    }
    if (DAT_1008_03f8 != 0) goto LAB_1000_1a73;
    if (iVar10 == 0) {
      OPENFILE(0x11f0,0x200,local_f6,unaff_SS,auStack_4f9 + 3);
      goto LAB_1000_1a73;
    }
    LSTRCPY(0x11f0,auStack_4f9 + 3,unaff_SS,acStack_5f9 + 3);
    LSTRCAT(0x11f0,0xb6fa,0x1000,acStack_5f9 + 3);
    LSTRCAT(0x11f0,local_2f6,unaff_SS,acStack_5f9 + 3);
    LSTRCPY();
    iVar10 = LSTRLEN(0x11f0,acStack_6f9 + 3);
    LSTRCPY(0x11f0,0xb6de,0x1000,acStack_6f9 + iVar10);
    iVar10 = FUN_1000_9ec8((uint)DAT_1008_03ea,DAT_1008_03ec,acStack_6f9 + 3,unaff_SS);
    if (iVar10 != 0) {
      FUN_1000_acf0();
    }
    uVar11 = WINEXEC(0x11f0,5,acStack_5f9 + 3);
    if (uVar11 < 0x20) goto LAB_1000_1a73;
  }
  local_22 = 0;
  puVar18 = (undefined2 *)CONCAT22(DAT_1008_03d8._2_2_,(undefined2 *)DAT_1008_03d8);
  puVar1 = (undefined2 *)CONCAT22(DAT_1008_03e2._2_2_,(undefined2 *)DAT_1008_03e2);
  puVar2 = (undefined2 *)CONCAT22(DAT_1008_03f4._2_2_,(undefined2 *)DAT_1008_03f4);
  puVar3 = (undefined2 *)CONCAT22(DAT_1008_06b0._2_2_,(undefined2 *)DAT_1008_06b0);
  puVar4 = (undefined2 *)CONCAT22(DAT_1008_06bc._2_2_,(undefined2 *)DAT_1008_06bc);
  puVar5 = (undefined2 *)CONCAT22(DAT_1008_0704._2_2_,(undefined2 *)DAT_1008_0704);
  puVar6 = (undefined2 *)CONCAT22(DAT_1008_070e._2_2_,(undefined2 *)DAT_1008_070e);
  puVar7 = (undefined2 *)CONCAT22(DAT_1008_0730._2_2_,(undefined2 *)DAT_1008_0730);
  puVar8 = (undefined2 *)CONCAT22(DAT_1008_03e6._2_2_,(undefined2 *)DAT_1008_03e6);
LAB_1000_26cc:
  DAT_1008_03e6._2_2_ = (undefined2)((ulong)puVar8 >> 0x10);
  DAT_1008_03e6._0_2_ = (undefined2 *)puVar8;
  DAT_1008_0730._2_2_ = (undefined2)((ulong)puVar7 >> 0x10);
  DAT_1008_0730._0_2_ = (undefined2 *)puVar7;
  DAT_1008_070e._2_2_ = (undefined2)((ulong)puVar6 >> 0x10);
  DAT_1008_070e._0_2_ = (undefined2 *)puVar6;
  DAT_1008_0704._2_2_ = (undefined2)((ulong)puVar5 >> 0x10);
  DAT_1008_0704._0_2_ = (undefined2 *)puVar5;
  DAT_1008_06bc._2_2_ = (undefined2)((ulong)puVar4 >> 0x10);
  DAT_1008_06bc._0_2_ = (undefined2 *)puVar4;
  DAT_1008_06b0._2_2_ = (undefined2)((ulong)puVar3 >> 0x10);
  DAT_1008_06b0._0_2_ = (undefined2 *)puVar3;
  DAT_1008_03f4._2_2_ = (undefined2)((ulong)puVar2 >> 0x10);
  DAT_1008_03f4._0_2_ = (undefined2 *)puVar2;
  DAT_1008_03e2._2_2_ = (undefined2)((ulong)puVar1 >> 0x10);
  DAT_1008_03e2._0_2_ = (undefined2 *)puVar1;
  DAT_1008_03d8._2_2_ = (undefined2)((ulong)puVar18 >> 0x10);
  DAT_1008_03d8._0_2_ = (undefined2 *)puVar18;
  return local_22;
}


