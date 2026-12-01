
/* ==== FUN_1000_64dc @ 1000:64dc ==== 
 * signature: undefined __cdecl16near FUN_1000_64dc(char * param_1, int param_2)
 * body: 1000:64dc-1000:7fcf
 */

void __cdecl16near FUN_1000_64dc(char *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  int iVar6;
  undefined2 in_DX;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  undefined2 extraout_DX_02;
  undefined2 extraout_DX_03;
  uint uVar7;
  uint extraout_DX_04;
  undefined2 extraout_DX_05;
  undefined2 extraout_DX_06;
  undefined2 extraout_DX_07;
  undefined2 extraout_DX_08;
  undefined2 extraout_DX_09;
  undefined2 extraout_DX_10;
  undefined2 extraout_DX_11;
  undefined2 extraout_DX_12;
  byte *pbVar8;
  undefined2 extraout_DX_13;
  undefined2 extraout_DX_14;
  undefined2 extraout_DX_15;
  undefined2 extraout_DX_16;
  uint uVar9;
  int *piVar10;
  uint *puVar11;
  undefined2 *puVar12;
  byte *pbVar13;
  int iVar14;
  int iVar15;
  undefined2 uVar16;
  undefined2 unaff_CS;
  int unaff_SS;
  bool bVar17;
  char *pcVar18;
  byte *pbVar19;
  long lVar20;
  undefined4 uVar21;
  undefined2 uVar22;
  char *pcVar23;
  uint in_stack_0000f218;
  undefined1 local_dc8 [1024];
  char local_9c8 [1024];
  char local_5c8 [64];
  undefined1 local_588 [64];
  undefined1 local_548 [64];
  undefined1 local_508 [64];
  undefined1 local_4c8 [64];
  undefined1 local_488 [64];
  undefined1 local_448 [64];
  undefined1 local_408 [64];
  undefined1 local_3c8 [64];
  undefined1 local_388 [64];
  undefined1 local_348 [64];
  undefined1 local_308 [128];
  undefined1 local_288 [64];
  char local_248 [512];
  undefined2 local_48 [14];
  undefined1 local_2c [18];
  uint local_1a;
  byte *local_18;
  byte *local_16;
  uint local_14;
  int local_12;
  int local_10;
  byte *local_e;
  byte *local_c;
  uint local_a;
  undefined2 local_8;
  byte *local_6;
  byte *local_4;
  
  local_48[0] = 0x1d;
  local_48[1] = 0x1e;
  local_48[2] = 0x1f;
  local_48[3] = 0x20;
  local_48[4] = 0x21;
  local_48[5] = 0x22;
  local_48[6] = 0x23;
  local_48[7] = 0x24;
  local_48[8] = 0x25;
  local_48[9] = 0x28;
  local_48[10] = 0x2c;
  local_48[0xb] = 0x38;
  local_48[0xc] = 0x39;
  local_48[0xd] = 0x3a;
  if ((DAT_1008_07d8 == 0x3e9) && (DAT_1008_06c0 != 0)) {
    DAT_1008_06c0 = 0;
  }
  local_1a = DAT_1008_03f2;
  if (DAT_1008_06c0 == 0) {
    local_1a = 1;
  }
  iVar14 = 0;
  do {
    FUN_1000_a122(DAT_1008_07ce,local_48[iVar14],local_5c8 + iVar14 * 0x40,unaff_SS,0x40);
    pbVar19 = (byte *)CONCAT22(in_DX,local_8);
    iVar14 = iVar14 + 1;
  } while (iVar14 < 0xe);
  DAT_1008_0708 = 0;
  DAT_1008_06a2 =
       DAT_1008_07f6 + DAT_1008_06f8 + DAT_1008_06fe + DAT_1008_070a + DAT_1008_0712 + DAT_1008_0402
       + DAT_1008_06ae + DAT_1008_07fe + DAT_1008_07aa + DAT_1008_0400;
  if (DAT_1008_06a2 == 0) {
    DAT_1008_06a2 = 1;
  }
  if (DAT_1008_0734 == 0) {
    FUN_1000_3020(0x3ea,0);
    FUN_1000_3020(0x3ec,0);
    FUN_1000_3020(0x3ed,1);
    FUN_1000_3020(0x3ef,1);
    FUN_1000_a122(DAT_1008_07ce,0x2d,local_9c8,unaff_SS,0x100);
    _WSPRINTF();
    SETDLGITEMTEXT(0x11f0,local_dc8,unaff_SS,0x3ed);
    GETDLGITEM(0x11f0,1);
    ENABLEWINDOW(0x11f0,0);
    GETDLGITEM(0x11f0,5);
    ENABLEWINDOW(0x11f0,0);
    iVar14 = 0;
    do {
      in_stack_0000f218 = iVar14 + 0x6b;
      uVar16 = LOADICON(0x11f0,in_stack_0000f218,0);
      *(undefined2 *)(iVar14 * 2 + 0x6c8) = uVar16;
      iVar14 = iVar14 + 1;
    } while (iVar14 < 0x15);
    if (DAT_1008_080a != 0 || DAT_1008_0808 != 0) {
      in_stack_0000f218 = GETDLGITEM(0x11f0,0xef6);
      SHOWWINDOW();
    }
    FUN_1000_7fd0(0,0);
    pbVar19 = (byte *)CONCAT22(extraout_DX,local_8);
    DAT_1008_0734 = 1;
    iVar14 = 0;
    while( true ) {
      local_8 = (byte *)pbVar19;
      unaff_CS = 0x11f0;
      if ((DAT_1008_06b8 <= iVar14) || (DAT_1008_03d2 != 0)) break;
      iVar15 = (int)DAT_1008_06bc;
      if (((DAT_1008_07d8 == 1000) ||
          (uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15), *(int *)((int)uVar21 + 0x204) != 0)) &&
         (uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15), local_1a <= *(uint *)((int)uVar21 + 0x206))
         ) {
        pcVar18 = FUN_1000_0ff2((char *)CONCAT22(*(undefined2 *)(iVar14 * 4 + iVar15 + 2),
                                                 (char *)*(undefined2 *)(iVar14 * 4 + iVar15)),'\\')
        ;
        if (pcVar18 != (char *)0x0) {
          uVar16 = (undefined2)((ulong)DAT_1008_06bc >> 0x10);
          FUN_1000_9cba((char *)*(undefined2 *)(iVar14 * 4 + (int)DAT_1008_06bc),
                        *(int *)(iVar14 * 4 + (int)DAT_1008_06bc + 2),0);
        }
        LSTRCPY(0x11f0,0xbb00,0x1000,local_9c8);
        local_9c8[0] = GETTEMPDRIVE(0x11f0);
        LSTRCPY();
        uVar16 = (undefined2)((ulong)DAT_1008_06bc >> 0x10);
        iVar15 = (int)DAT_1008_06bc;
        uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15);
        if (*(char *)((int)uVar21 + 0x104) == '\0') {
          uVar22 = *(undefined2 *)(iVar14 * 4 + iVar15 + 2);
          iVar15 = *(int *)(iVar14 * 4 + iVar15);
        }
        else {
          uVar22 = *(undefined2 *)(iVar14 * 4 + iVar15 + 2);
          iVar15 = *(int *)(iVar14 * 4 + iVar15) + 0x104;
        }
        LSTRCAT(0x11f0,iVar15,uVar22,DAT_1008_0796);
        FUN_1000_7fd0(DAT_1008_0796,(int)DAT_1008_0798);
        local_4 = (byte *)0x1000;
        pbVar19 = (byte *)Ordinal_20(0x11f0,1,local_9c8);
        if ((byte *)0x20 < (byte *)pbVar19) {
          do {
            local_10 = iVar14;
            bVar17 = true;
            while( true ) {
              local_8 = (byte *)pbVar19;
              iVar14 = local_10;
              if (!bVar17) goto LAB_1000_6828;
              while (iVar14 = PEEKMESSAGE(), iVar14 != 0) {
                TRANSLATEMESSAGE(0x11f0,local_2c);
                DISPATCHMESSAGE(0x11f0,local_2c);
              }
              uVar21 = GETMODULEUSAGE();
              pbVar19 = (byte *)CONCAT22((int)((ulong)uVar21 >> 0x10),local_8);
              iVar14 = local_10;
              if (0 < (int)uVar21) break;
              bVar17 = false;
            }
          } while( true );
        }
      }
LAB_1000_6828:
      iVar14 = iVar14 + 1;
    }
  }
  uVar9 = local_1a;
  iVar14 = 0;
  while ((local_8 = (byte *)pbVar19, iVar14 < DAT_1008_07f6 && (DAT_1008_03d2 == 0))) {
    if (((DAT_1008_07d8 == 1000) ||
        (uVar21 = *(undefined4 *)(iVar14 * 4 + DAT_1008_07e4), *(int *)((int)uVar21 + 0x104) != 0))
       && (uVar21 = *(undefined4 *)(iVar14 * 4 + DAT_1008_07e4),
          uVar9 <= *(uint *)((int)uVar21 + 0x106))) {
      LSTRCPY(unaff_CS,local_288,unaff_SS,DAT_1008_0796);
      puVar12 = (undefined2 *)(iVar14 * 4 + DAT_1008_07e4);
      unaff_CS = 0x11f0;
      LSTRCAT(0x11f0,*puVar12,puVar12[1],DAT_1008_0796);
      FUN_1000_7fd0(DAT_1008_0796,(int)DAT_1008_0798);
      FUN_1000_a1ee();
      FUN_1000_80b8(0xdac);
      pbVar19 = (byte *)CONCAT22(extraout_DX_00,local_8);
    }
    DAT_1008_0708 = DAT_1008_0708 + 1;
    iVar14 = iVar14 + 1;
  }
  if ((DAT_1008_069c != 0 || DAT_1008_069a != 0) &&
     ((DAT_1008_07d8 == 1000 || (DAT_1008_07de != 0)))) {
    LSTRCPY(unaff_CS,local_348,unaff_SS,DAT_1008_0796);
    unaff_CS = 0x11f0;
    LSTRCAT(0x11f0,DAT_1008_069a,DAT_1008_069c,DAT_1008_0796);
    FUN_1000_7fd0(DAT_1008_0796,(int)DAT_1008_0798);
    uVar16 = extraout_DX_01;
    iVar14 = FUN_1000_9258();
    pbVar19 = (byte *)CONCAT22(uVar16,local_8);
    if (iVar14 != 0) {
      return;
    }
  }
  iVar14 = 0;
  while ((local_8 = (byte *)pbVar19, iVar14 < DAT_1008_06ae && (DAT_1008_03d2 == 0))) {
    if (((DAT_1008_07d8 == 1000) ||
        (uVar21 = *(undefined4 *)(iVar14 * 4 + DAT_1008_069e), *(int *)((int)uVar21 + 0x104) != 0))
       && (uVar21 = *(undefined4 *)(iVar14 * 4 + DAT_1008_069e),
          uVar9 <= *(uint *)((int)uVar21 + 0x106))) {
      LSTRCPY(unaff_CS,local_4c8,unaff_SS,DAT_1008_0796);
      puVar12 = (undefined2 *)(iVar14 * 4 + DAT_1008_069e);
      unaff_CS = 0x11f0;
      LSTRCAT(0x11f0,*puVar12,puVar12[1],DAT_1008_0796);
      FUN_1000_7fd0(DAT_1008_0796,(int)DAT_1008_0798);
      uVar16 = extraout_DX_02;
      FUN_1000_9a6a();
      puVar12 = (undefined2 *)(iVar14 * 4 + DAT_1008_069e);
      FUN_1000_99a8((char *)*puVar12,puVar12[1]);
      pbVar19 = (byte *)CONCAT22(uVar16,local_8);
    }
    DAT_1008_0708 = DAT_1008_0708 + 1;
    iVar14 = iVar14 + 1;
  }
  iVar14 = 0;
  while ((uVar9 = local_1a, local_8 = (byte *)pbVar19, iVar14 < DAT_1008_0402 &&
         (DAT_1008_03d2 == 0))) {
    iVar15 = (int)DAT_1008_03f4;
    if (((DAT_1008_07d8 == 1000) ||
        (uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15), *(int *)((int)uVar21 + 0x70c) != 0)) &&
       (uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15), local_1a <= *(uint *)((int)uVar21 + 0x70e)))
    {
      uVar16 = *(undefined2 *)(iVar14 * 4 + iVar15 + 2);
      iVar15 = FUN_1000_9e72();
      pbVar19 = (byte *)CONCAT22(uVar16,local_8);
      if (iVar15 == 0) {
        LSTRCPY(unaff_CS,local_488,unaff_SS,DAT_1008_0796);
        uVar16 = (undefined2)((ulong)DAT_1008_03f4 >> 0x10);
        LSTRCAT(0x11f0,*(int *)(iVar14 * 4 + (int)DAT_1008_03f4) + 8,
                *(undefined2 *)(iVar14 * 4 + (int)DAT_1008_03f4 + 2),DAT_1008_0796);
        FUN_1000_7fd0(DAT_1008_0796,(int)DAT_1008_0798);
        if (DAT_1008_06c0 == 0) {
          uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_03f4);
          local_8 = (byte *)((ulong)uVar21 >> 0x10);
          local_6 = (byte *)((int)uVar21 + 0x30c);
        }
        else {
          uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_03f4);
          local_8 = (byte *)((ulong)uVar21 >> 0x10);
          local_6 = (byte *)((int)uVar21 + 0x50c);
        }
        local_4 = local_8;
        if (*local_6 == 0) {
          local_6 = (byte *)0x0;
          local_4 = (byte *)0x0;
        }
        iVar15 = *(int *)(iVar14 * 4 + (int)DAT_1008_03f4);
        uVar16 = *(undefined2 *)(iVar14 * 4 + (int)DAT_1008_03f4 + 2);
        unaff_CS = 0x11f0;
        WRITEPRIVATEPROFILESTRING
                  (0x11f0,iVar15 + 8,uVar16,local_6,local_4,iVar15 + 0x20c,uVar16,iVar15 + 0x10c);
        pbVar19 = (byte *)CONCAT22(extraout_DX_03,local_8);
      }
    }
    DAT_1008_0708 = DAT_1008_0708 + 1;
    iVar14 = iVar14 + 1;
  }
  for (iVar14 = 0; local_8 = (byte *)pbVar19, iVar15 = DAT_1008_0400, iVar14 < DAT_1008_07ac;
      iVar14 = iVar14 + 1) {
    if ((DAT_1008_06c0 != 0) &&
       (uVar21 = *(undefined4 *)(iVar14 * 4 + DAT_1008_079e),
       uVar9 <= *(uint *)((int)uVar21 + 0x208))) {
      uVar16 = *(undefined2 *)(iVar14 * 4 + DAT_1008_079e + 2);
      iVar15 = FUN_1000_9e72();
      pbVar19 = (byte *)CONCAT22(uVar16,local_8);
      if (iVar15 == 0) {
        puVar12 = (undefined2 *)(iVar14 * 4 + DAT_1008_079e);
        pcVar23 = (char *)*puVar12;
        iVar15 = puVar12[1];
        FUN_1000_8cde(pcVar23,iVar15,pcVar23 + 0x104,iVar15,1);
        pbVar19 = (byte *)CONCAT22(iVar15,local_8);
      }
    }
  }
  while( true ) {
    uVar7 = (uint)((ulong)pbVar19 >> 0x10);
    local_8 = (byte *)pbVar19;
    iVar15 = iVar15 + -1;
    iVar14 = DAT_1008_07aa;
    if (iVar15 < 0) break;
    if ((((DAT_1008_07d8 == 1000) &&
         ((uVar21 = *(undefined4 *)(iVar15 * 4 + (int)DAT_1008_03e2),
          *(int *)((int)uVar21 + 0x212) != 0 ||
          ((DAT_1008_06c0 != 0 &&
           (piVar10 = (int *)(iVar15 * 4 + (int)DAT_1008_03e2),
           uVar7 = piVar10[1] | *piVar10 + 0x10cU, uVar7 != 0)))))) ||
        (pbVar19 = (byte *)CONCAT22(uVar7,local_8),
        uVar21 = *(undefined4 *)(iVar15 * 4 + (int)DAT_1008_03e2),
        *(int *)((int)uVar21 + 0x210) != 0)) &&
       (pbVar19 = (byte *)CONCAT22(uVar7,local_8),
       uVar21 = *(undefined4 *)(iVar15 * 4 + (int)DAT_1008_03e2),
       uVar9 <= *(uint *)((int)uVar21 + 0x218))) {
      uVar21 = *(undefined4 *)(iVar15 * 4 + (int)DAT_1008_03e2);
      if (*(uint *)((int)uVar21 + 0x21c) < uVar9) {
        local_4 = (byte *)0x0;
      }
      else {
        local_4 = (byte *)FUN_1000_8a6c();
      }
      pbVar19 = (byte *)CONCAT22(uVar7,local_8);
      if (local_4 == (byte *)0x1) {
        if (((DAT_1008_06c0 == 0) ||
            (uVar21 = *(undefined4 *)(iVar15 * 4 + (int)DAT_1008_03e2),
            *(uint *)((int)uVar21 + 0x21a) != uVar9)) ||
           (uVar21 = *(undefined4 *)(iVar15 * 4 + (int)DAT_1008_03e2),
           *(char *)((int)uVar21 + 0x10c) == '\0')) {
          uVar21 = *(undefined4 *)(iVar15 * 4 + (int)DAT_1008_03e2);
          *(undefined1 *)((int)uVar21 + 8) = 0;
          pbVar19 = (byte *)CONCAT22(uVar7,local_8);
        }
      }
      else {
        uVar21 = *(undefined4 *)(iVar15 * 4 + (int)DAT_1008_03e2);
        uVar16 = (undefined2)((ulong)uVar21 >> 0x10);
        iVar14 = (int)uVar21;
        if (((*(int *)(iVar14 + 0x218) == *(int *)(iVar14 + 0x21a)) &&
            (uVar21 = *(undefined4 *)(iVar15 * 4 + (int)DAT_1008_03e2),
            *(char *)((int)uVar21 + 0x10c) == '\0')) ||
           (pbVar19 = (byte *)CONCAT22(uVar7,local_8), DAT_1008_06c0 == 0)) {
          uVar21 = *(undefined4 *)(iVar15 * 4 + (int)DAT_1008_03e2);
          if (uVar9 <= *(uint *)((int)uVar21 + 0x214)) {
            piVar10 = (int *)(iVar15 * 4 + (int)DAT_1008_03e2);
            FUN_1000_8f12(local_388,unaff_SS,*piVar10 + 8,piVar10[1],0);
            uVar7 = extraout_DX_04;
          }
          pbVar19 = (byte *)CONCAT22(uVar7,local_8);
          uVar21 = *(undefined4 *)(iVar15 * 4 + (int)DAT_1008_03e2);
          if (uVar9 <= *(uint *)((int)uVar21 + 0x216)) {
            piVar10 = (int *)(iVar15 * 4 + (int)DAT_1008_03e2);
            pbVar8 = (byte *)piVar10[1];
            FUN_1000_a2d4((byte *)(*piVar10 + 8),pbVar8);
            pbVar19 = (byte *)CONCAT22(pbVar8,local_8);
          }
        }
      }
    }
  }
  while( true ) {
    uVar16 = (undefined2)((ulong)pbVar19 >> 0x10);
    local_8 = (byte *)pbVar19;
    iVar14 = iVar14 + -1;
    if (iVar14 < 0) break;
    uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730);
    if (uVar9 <= *(uint *)((int)uVar21 + 0x210)) {
      uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730);
      if ((*(int *)((int)uVar21 + 0x208) != 0) || (DAT_1008_03f8 != 0)) {
        uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730);
        if (*(uint *)((int)uVar21 + 0x214) < uVar9) {
          local_4 = (byte *)0x0;
        }
        else {
          local_4 = (byte *)FUN_1000_8a6c();
          pbVar19 = (byte *)CONCAT22(uVar16,local_8);
        }
        if (local_4 == (byte *)0x1) {
          if (((DAT_1008_06c0 == 0) ||
              (uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730),
              *(uint *)((int)uVar21 + 0x212) != uVar9)) ||
             (uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730),
             *(char *)((int)uVar21 + 0x104) == '\0')) {
            *(undefined1 *)*(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730) = 0;
          }
        }
        else if (local_4 == (byte *)0x2) {
          uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730);
          *(undefined2 *)((int)uVar21 + 0x208) = 1;
        }
      }
      local_8 = (byte *)pbVar19;
      uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730);
      if (((*(int *)((int)uVar21 + 0x208) != 0) &&
          (*(char *)*(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730) != '\0')) &&
         (((uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730),
           uVar16 = (undefined2)((ulong)uVar21 >> 0x10), iVar15 = (int)uVar21,
           *(int *)(iVar15 + 0x210) == *(int *)(iVar15 + 0x212) &&
           (uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730),
           *(char *)((int)uVar21 + 0x104) == '\0')) || (DAT_1008_06c0 == 0)))) {
        uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730);
        if (uVar9 <= *(uint *)((int)uVar21 + 0x20c)) {
          puVar11 = (uint *)(iVar14 * 4 + (int)DAT_1008_0730);
          FUN_1000_8f12(local_388,unaff_SS,*puVar11,puVar11[1],0);
          pbVar19 = (byte *)CONCAT22(extraout_DX_05,local_8);
        }
        uVar16 = (undefined2)((ulong)pbVar19 >> 0x10);
        local_8 = (byte *)pbVar19;
        uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730);
        if (uVar9 <= *(uint *)((int)uVar21 + 0x20e)) {
          puVar12 = (undefined2 *)(iVar14 * 4 + (int)DAT_1008_0730);
          FUN_1000_a2d4((byte *)*puVar12,(byte *)puVar12[1]);
          pbVar19 = (byte *)CONCAT22(uVar16,local_8);
        }
      }
    }
  }
  iVar14 = 0;
  while ((local_8 = (byte *)pbVar19, iVar14 < DAT_1008_0400 && (DAT_1008_03d2 == 0))) {
    uVar16 = (undefined2)((ulong)DAT_1008_03e2 >> 0x10);
    iVar15 = (int)DAT_1008_03e2;
    uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15);
    if ((*(char *)((int)uVar21 + 8) != '\0') &&
       ((((DAT_1008_07d8 == 1000 &&
          ((uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15), *(int *)((int)uVar21 + 0x212) != 0 ||
           (((DAT_1008_06c0 != 0 &&
             (uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15), *(char *)((int)uVar21 + 0x10c) != '\0')
             ) && (uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15),
                  *(uint *)((int)uVar21 + 0x21a) == local_1a)))))) ||
         (uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15), *(int *)((int)uVar21 + 0x210) != 0)) &&
        (uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15), local_1a <= *(uint *)((int)uVar21 + 0x218)))
       )) {
      uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15);
      if ((*(uint *)((int)uVar21 + 0x21a) == local_1a) && (DAT_1008_06c0 != 0)) {
        iVar6 = 1;
      }
      else {
        iVar6 = 0;
      }
      iVar2 = *(int *)(iVar14 * 4 + iVar15);
      iVar15 = *(int *)(iVar14 * 4 + iVar15 + 2);
      iVar6 = FUN_1000_8cde((char *)(iVar2 + 8),iVar15,(char *)(iVar2 + 0x10c),iVar15,iVar6);
      pbVar19 = (byte *)CONCAT22(iVar15,local_8);
      if (iVar6 != 0) {
        LSTRCPY(unaff_CS,local_5c8,unaff_SS,DAT_1008_0796);
        uVar16 = (undefined2)((ulong)DAT_1008_03e2 >> 0x10);
        LSTRCAT(0x11f0,*(int *)(iVar14 * 4 + (int)DAT_1008_03e2) + 8,
                *(undefined2 *)(iVar14 * 4 + (int)DAT_1008_03e2 + 2),DAT_1008_0796);
        unaff_CS = 0x11f0;
        pcVar23 = DAT_1008_07cc;
        iVar15 = DAT_1008_0796;
        iVar6 = GETDLGITEM();
        FUN_1000_8868(iVar6,(char *)CONCAT22(iVar15,pcVar23));
        FUN_1000_7fd0(DAT_1008_0796,(int)DAT_1008_0798);
        pbVar19 = (byte *)CONCAT22(extraout_DX_06,local_8);
      }
    }
    DAT_1008_0708 = DAT_1008_0708 + 1;
    iVar14 = iVar14 + 1;
  }
  iVar14 = 0;
  while ((uVar9 = local_1a, local_8 = (byte *)pbVar19, iVar14 < DAT_1008_07aa &&
         (DAT_1008_03d2 == 0))) {
    uVar16 = (undefined2)((ulong)DAT_1008_0730 >> 0x10);
    iVar15 = (int)DAT_1008_0730;
    if ((*(char *)*(undefined4 *)(iVar14 * 4 + iVar15) != '\0') &&
       (((uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15), *(int *)((int)uVar21 + 0x208) != 0 ||
         (((DAT_1008_06c0 != 0 &&
           (uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15), *(char *)((int)uVar21 + 0x104) != '\0'))
          && (uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15),
             *(uint *)((int)uVar21 + 0x212) == local_1a)))) &&
        (uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15), local_1a <= *(uint *)((int)uVar21 + 0x210)))
       )) {
      uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15);
      if ((*(uint *)((int)uVar21 + 0x212) == local_1a) && (DAT_1008_06c0 != 0)) {
        iVar6 = 1;
      }
      else {
        iVar6 = 0;
      }
      pcVar23 = (char *)*(undefined2 *)(iVar14 * 4 + iVar15);
      iVar15 = *(int *)(iVar14 * 4 + iVar15 + 2);
      iVar6 = FUN_1000_8cde(pcVar23,iVar15,pcVar23 + 0x104,iVar15,iVar6);
      pbVar19 = (byte *)CONCAT22(iVar15,local_8);
      if (iVar6 != 0) {
        LSTRCPY(unaff_CS,local_588,unaff_SS,DAT_1008_0796);
        uVar16 = (undefined2)((ulong)DAT_1008_0730 >> 0x10);
        LSTRCAT(0x11f0,*(undefined2 *)(iVar14 * 4 + (int)DAT_1008_0730),
                *(undefined2 *)(iVar14 * 4 + (int)DAT_1008_0730 + 2),DAT_1008_0796);
        unaff_CS = 0x11f0;
        pcVar23 = DAT_1008_07cc;
        iVar15 = DAT_1008_0796;
        iVar6 = GETDLGITEM();
        FUN_1000_8868(iVar6,(char *)CONCAT22(iVar15,pcVar23));
        FUN_1000_7fd0(DAT_1008_0796,(int)DAT_1008_0798);
        pbVar19 = (byte *)CONCAT22(extraout_DX_07,local_8);
      }
    }
    DAT_1008_0708 = DAT_1008_0708 + 1;
    iVar14 = iVar14 + 1;
  }
  if (DAT_1008_06c0 != 0) {
    iVar14 = 0;
    while ((local_8 = (byte *)pbVar19, iVar14 < DAT_1008_0400 && (DAT_1008_03d2 == 0))) {
      uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_03e2);
      if ((*(char *)((int)uVar21 + 8) != '\0') &&
         ((((DAT_1008_07d8 == 1000 &&
            ((uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_03e2),
             *(int *)((int)uVar21 + 0x212) != 0 ||
             ((DAT_1008_06c0 != 0 &&
              (uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_03e2),
              *(char *)((int)uVar21 + 0x10c) != '\0')))))) ||
           (uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_03e2),
           *(int *)((int)uVar21 + 0x210) != 0)) &&
          ((((uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_03e2),
             uVar9 <= *(uint *)((int)uVar21 + 0x218) &&
             (uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_03e2),
             *(char *)((int)uVar21 + 0x10c) != '\0')) &&
            (uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_03e2),
            *(uint *)((int)uVar21 + 0x21a) == uVar9)) &&
           (uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_03e2),
           uVar9 <= *(uint *)((int)uVar21 + 0x214))))))) {
        piVar10 = (int *)(iVar14 * 4 + (int)DAT_1008_03e2);
        FUN_1000_8f12(local_388,unaff_SS,*piVar10 + 8,piVar10[1],1);
        pbVar19 = (byte *)CONCAT22(extraout_DX_08,local_8);
      }
      iVar14 = iVar14 + 1;
    }
    iVar14 = 0;
    while ((local_8 = (byte *)pbVar19, iVar14 < DAT_1008_07aa && (DAT_1008_03d2 == 0))) {
      if ((((*(char *)*(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730) != '\0') &&
           ((uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730),
            *(int *)((int)uVar21 + 0x208) != 0 ||
            ((DAT_1008_06c0 != 0 &&
             (uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730),
             *(char *)((int)uVar21 + 0x104) != '\0')))))) &&
          (uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730),
          uVar9 <= *(uint *)((int)uVar21 + 0x210))) &&
         (((uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730),
           *(char *)((int)uVar21 + 0x104) != '\0' &&
           (uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730),
           *(uint *)((int)uVar21 + 0x212) == uVar9)) &&
          (uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730),
          uVar9 <= *(uint *)((int)uVar21 + 0x20c))))) {
        puVar11 = (uint *)(iVar14 * 4 + (int)DAT_1008_0730);
        FUN_1000_8f12(local_388,unaff_SS,*puVar11,puVar11[1],1);
        pbVar19 = (byte *)CONCAT22(extraout_DX_09,local_8);
      }
      iVar14 = iVar14 + 1;
    }
  }
  uVar16 = (undefined2)((ulong)pbVar19 >> 0x10);
  local_8 = (byte *)pbVar19;
  if (((DAT_1008_07d8 == 1000) && (DAT_1008_03d2 == 0)) && (DAT_1008_06c0 == 0)) {
    FUN_1000_99a8(param_1,param_2);
    pbVar19 = (byte *)CONCAT22(uVar16,local_8);
  }
  iVar14 = 0;
  while( true ) {
    uVar16 = (undefined2)((ulong)pbVar19 >> 0x10);
    local_8 = (byte *)pbVar19;
    if ((DAT_1008_07fe <= iVar14) || (DAT_1008_03d2 != 0)) break;
    iVar15 = (int)DAT_1008_070e;
    if (((DAT_1008_07d8 == 1000) ||
        (uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15), *(int *)((int)uVar21 + 0x104) != 0)) &&
       (uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15), local_1a <= *(uint *)((int)uVar21 + 0x108)))
    {
      if ((DAT_1008_07d8 == 0x3e9) ||
         (uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15), local_1a <= *(uint *)((int)uVar21 + 0x106))
         ) {
        puVar4 = local_548;
      }
      else {
        puVar4 = local_508;
      }
      LSTRCPY(unaff_CS,puVar4,unaff_SS,DAT_1008_0796);
      iVar15 = LSTRLEN(0x11f0,*(undefined2 *)(iVar14 * 4 + (int)DAT_1008_070e));
      uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_070e);
      *(undefined1 *)((int)uVar21 + iVar15 + -1) = 0;
      LSTRCAT();
      unaff_CS = 0x11f0;
      pcVar23 = DAT_1008_07cc;
      iVar15 = DAT_1008_0796;
      iVar6 = GETDLGITEM(0x11f0,0x3ef);
      FUN_1000_8868(iVar6,(char *)CONCAT22(iVar15,pcVar23));
      FUN_1000_7fd0(DAT_1008_0796,(int)DAT_1008_0798);
      iVar15 = (int)DAT_1008_070e;
      uVar16 = (undefined2)((ulong)DAT_1008_070e >> 0x10);
      if ((DAT_1008_07d8 == 0x3e9) ||
         (uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15), local_1a <= *(uint *)((int)uVar21 + 0x106))
         ) {
        iVar6 = 1;
      }
      else {
        iVar6 = 0;
      }
      FUN_1000_8128(*(undefined2 *)(iVar14 * 4 + iVar15),*(undefined2 *)(iVar14 * 4 + iVar15 + 2),
                    iVar6);
      pbVar19 = (byte *)CONCAT22(extraout_DX_10,local_8);
    }
    DAT_1008_0708 = DAT_1008_0708 + 1;
    iVar14 = iVar14 + 1;
  }
  if (DAT_1008_06c0 != 0) {
    if (DAT_1008_06ac == 0 && DAT_1008_06aa == 0) {
      FUN_1000_99a8(param_1,param_2);
      pbVar19 = (byte *)CONCAT22(uVar16,local_8);
    }
    else {
      uVar9 = FUN_1000_079f(param_1,param_2,1,in_stack_0000f218);
      pbVar19 = (byte *)CONCAT22(uVar16,local_8);
      if (uVar9 != 0xffff) {
        FUN_1000_0e1a(uVar9,DAT_1008_06aa,DAT_1008_06ac);
        lVar20 = FUN_1000_0690(uVar9);
        pbVar19 = (byte *)CONCAT22((int)((ulong)lVar20 >> 0x10),local_8);
      }
    }
  }
  iVar14 = 0;
  while ((local_8 = (byte *)pbVar19, iVar15 = DAT_1008_0712, iVar14 < DAT_1008_06fe &&
         (DAT_1008_03d2 == 0))) {
    uVar16 = (undefined2)((ulong)DAT_1008_0704 >> 0x10);
    if (((DAT_1008_07d8 == 1000) ||
        (uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0704),
        *(int *)((int)uVar21 + 0x120c) != 0)) &&
       (uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0704),
       local_1a <= *(uint *)((int)uVar21 + 0x120e))) {
      LSTRCPY(unaff_CS,local_408,unaff_SS,DAT_1008_0796);
      iVar15 = LSTRLEN(0x11f0,DAT_1008_0796);
      local_6 = (byte *)(iVar15 + DAT_1008_0796);
      local_4 = DAT_1008_0798;
      LSTRCAT();
      pbVar8 = local_6;
      pbVar13 = local_4;
      iVar15 = LSTRLEN(0x11f0,local_6);
      if (0x30 < iVar15) {
        pbVar8 = local_4;
        LSTRCPY(0x11f0,0xbb16,0x1000,local_6 + 0x2d);
      }
      unaff_CS = 0x11f0;
      FUN_1000_7fd0(DAT_1008_0796,(int)DAT_1008_0798);
      if (DAT_1008_06c0 == 0) {
        piVar10 = (int *)(iVar14 * 4 + (int)DAT_1008_0704);
        local_16 = (byte *)piVar10[1];
        pbVar5 = (byte *)(*piVar10 + 0x208);
      }
      else {
        piVar10 = (int *)(iVar14 * 4 + (int)DAT_1008_0704);
        local_16 = (byte *)piVar10[1];
        pbVar5 = (byte *)(*piVar10 + 0xa08);
      }
      if (DAT_1008_03d0 == 0) {
        uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0704);
        pbVar19 = (byte *)CONCAT22(local_16,local_8);
        if ((*(char *)((int)uVar21 + 0x108) == '\0') &&
           (uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0704),
           pbVar19 = (byte *)CONCAT22(local_16,local_8), *(int *)((int)uVar21 + 0x1208) == 0)) {
          unaff_CS = 0x11f0;
          Ordinal_5(0x11f0,0,0,pbVar5,local_16,1,0,*(int *)(iVar14 * 4 + (int)DAT_1008_0704) + 8,
                    *(undefined2 *)(iVar14 * 4 + (int)DAT_1008_0704 + 2),1,0,pbVar8,pbVar13);
          pbVar19 = (byte *)CONCAT22(extraout_DX_11,local_8);
        }
      }
      else {
        uVar9 = *(uint *)(iVar14 * 4 + (int)DAT_1008_0704 + 2);
        unaff_CS = 0x1000;
        uVar7 = FUN_1000_b4a8();
        pbVar19 = (byte *)CONCAT22(uVar9 | uVar7,local_8);
        if ((uVar9 | uVar7) == 0) {
          iVar15 = LSTRLEN(0x1000,pbVar5);
          local_14 = iVar15 + 1;
          iVar15 = (int)local_14 >> 0xf;
          uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0704);
          local_12 = iVar15;
          if (*(int *)((int)uVar21 + 0x120a) == 3) {
            uVar21 = thunk_FUN_1000_0dc4((byte *)CONCAT22(local_16,pbVar5));
            iVar15 = (int)((ulong)uVar21 >> 0x10);
            *(int *)pbVar5 = (int)uVar21;
            *(int *)(pbVar5 + 2) = iVar15;
            local_14 = 4;
            local_12 = 0;
          }
          else {
            uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0704);
            if (*(int *)((int)uVar21 + 0x120a) == 2) {
              local_12 = 0;
              local_14 = 0;
              local_4 = local_16;
              local_18 = pbVar5;
              local_10 = iVar14;
              local_6 = pbVar5;
              for (; iVar14 = local_10, *pbVar5 != 0; pbVar5 = pbVar5 + (int)uVar21 + 1) {
                iVar14 = LSTRLEN(0x11f0,pbVar5);
                uVar9 = iVar14 + 1;
                bVar17 = CARRY2(local_14,uVar9);
                local_14 = local_14 + uVar9;
                local_12 = local_12 + (uint)bVar17 + ((int)uVar9 >> 0xf);
                uVar21 = LSTRLEN(0x11f0,pbVar5);
                iVar15 = (int)((ulong)uVar21 >> 0x10);
              }
            }
            else {
              uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0704);
              if (*(int *)((int)uVar21 + 0x120a) == 4) {
                bVar17 = false;
                local_8 = (byte *)((uint)local_8 & 0xff);
                local_12 = 0;
                local_14 = 0;
                local_c = local_16;
                pbVar13 = pbVar5;
                for (pbVar8 = pbVar5; local_18 = pbVar5, local_10 = iVar14, local_e = pbVar5,
                    local_6 = pbVar5, local_4 = local_c, *pbVar8 != 0; pbVar8 = pbVar8 + 1) {
                  if ((*(byte *)((char)*pbVar8 + 0x145) & 2) != 0) {
                    *pbVar8 = *pbVar8 - 0x20;
                  }
                  bVar1 = *pbVar8;
                  if (((*(byte *)((char)bVar1 + 0x145) & 4) != 0) ||
                     (('@' < (char)bVar1 && ((char)bVar1 < 'G')))) {
                    if (bVar17) {
                      if ((char)*pbVar8 < ':') {
                        local_a = (int)(char)*pbVar8 - 0x30;
                      }
                      else {
                        local_a = (int)(char)*pbVar8 - 0x37;
                      }
                      *pbVar13 = (byte)local_a | local_8._1_1_ << 4;
                      bVar17 = 0xfffe < local_14;
                      local_14 = local_14 + 1;
                      local_12 = local_12 + (uint)bVar17;
                      bVar17 = false;
                      pbVar13 = pbVar13 + 1;
                    }
                    else {
                      if ((char)*pbVar8 < ':') {
                        cVar3 = *pbVar8 - 0x30;
                      }
                      else {
                        cVar3 = *pbVar8 - 0x37;
                      }
                      local_8 = (byte *)CONCAT11(cVar3,(undefined1)local_8);
                      bVar17 = true;
                    }
                  }
                }
              }
            }
          }
          FUN_1000_b4a8();
          unaff_CS = 0x1000;
          FUN_1000_b4a8();
          pbVar19 = (byte *)CONCAT22(iVar15,local_8);
        }
      }
    }
    DAT_1008_0708 = DAT_1008_0708 + 1;
    iVar14 = iVar14 + 1;
  }
  while( true ) {
    uVar9 = local_1a;
    local_8 = (byte *)pbVar19;
    iVar15 = iVar15 + -1;
    iVar14 = DAT_1008_070a;
    if ((iVar15 < 0) || (DAT_1008_03d2 != 0)) break;
    uVar16 = (undefined2)((ulong)DAT_1008_06b0 >> 0x10);
    if (((DAT_1008_07d8 == 1000) ||
        (uVar21 = *(undefined4 *)(iVar15 * 4 + (int)DAT_1008_06b0),
        *(int *)((int)uVar21 + 0x20e) != 0)) &&
       (uVar21 = *(undefined4 *)(iVar15 * 4 + (int)DAT_1008_06b0),
       local_1a <= *(uint *)((int)uVar21 + 0x210))) {
      LSTRCPY(unaff_CS,local_448,unaff_SS,DAT_1008_0796);
      iVar14 = LSTRLEN(0x11f0,DAT_1008_0796);
      local_6 = (byte *)(iVar14 + DAT_1008_0796);
      local_4 = DAT_1008_0798;
      LSTRCAT();
      pbVar8 = local_6;
      pbVar13 = local_4;
      iVar14 = LSTRLEN(0x11f0,local_6);
      if (0x30 < iVar14) {
        pbVar8 = local_4;
        LSTRCPY(0x11f0,0xbb16,0x1000,local_6 + 0x2d);
      }
      unaff_CS = 0x11f0;
      FUN_1000_7fd0(DAT_1008_0796,(int)DAT_1008_0798);
      if (DAT_1008_03d0 == 0) {
        uVar16 = (undefined2)((ulong)DAT_1008_06b0 >> 0x10);
        iVar14 = (int)DAT_1008_06b0;
        uVar21 = *(undefined4 *)(iVar15 * 4 + iVar14);
        pbVar19 = (byte *)CONCAT22(extraout_DX_12,local_8);
        if ((*(char *)((int)uVar21 + 0x10c) == '\0') &&
           (uVar21 = *(undefined4 *)(iVar15 * 4 + iVar14),
           pbVar19 = (byte *)CONCAT22(extraout_DX_12,local_8), *(int *)((int)uVar21 + 0x20c) == 0))
        {
          unaff_CS = 0x11f0;
          Ordinal_4(0x11f0,*(int *)(iVar15 * 4 + iVar14) + 8,
                    *(undefined2 *)(iVar15 * 4 + iVar14 + 2),1,0,pbVar8,pbVar13);
          pbVar19 = (byte *)CONCAT22(extraout_DX_13,local_8);
        }
      }
      else {
        local_c = (byte *)0x1;
        local_10 = iVar15;
        do {
          uVar9 = *(uint *)(iVar15 * 4 + (int)DAT_1008_06b0 + 2);
          unaff_CS = 0x1000;
          uVar7 = FUN_1000_b4a8();
          pbVar8 = (byte *)(uVar9 | uVar7);
          if (pbVar8 == (byte *)0x0) {
            pbVar13 = (byte *)0x0;
            if (local_c != (byte *)0x0) {
              pbVar13 = (byte *)*(undefined2 *)(iVar15 * 4 + (int)DAT_1008_06b0 + 2);
              FUN_1000_b4a8();
            }
            local_c = (byte *)0x0;
            local_18 = (byte *)0x100;
            local_16 = (byte *)0x0;
            local_a = FUN_1000_b4a8();
            pbVar8 = (byte *)((uint)pbVar13 | local_a);
            local_8 = pbVar13;
            if (pbVar8 == (byte *)0x0) {
              FUN_1000_b4a8();
            }
            else {
              local_18 = (byte *)0x100;
              local_16 = (byte *)0x0;
              local_a = FUN_1000_b4a8();
              local_8 = pbVar8;
              FUN_1000_b4a8();
              if (local_8 != (byte *)0x0 || local_a != 0) {
                pbVar8 = (byte *)*(undefined2 *)(iVar15 * 4 + (int)DAT_1008_06b0 + 2);
                FUN_1000_b4a8();
              }
            }
            unaff_CS = 0x1000;
            if (local_8 != (byte *)0x0 || local_a != 0) {
              uVar16 = (undefined2)((ulong)DAT_1008_06b0 >> 0x10);
              iVar14 = *(int *)(iVar15 * 4 + (int)DAT_1008_06b0);
              pbVar8 = (byte *)*(undefined2 *)(iVar15 * 4 + (int)DAT_1008_06b0 + 2);
              unaff_CS = 0x11f0;
              iVar6 = LSTRLEN(0x1000,iVar14 + 8);
              local_6 = (byte *)(iVar14 + iVar6 + 7);
              pbVar13 = local_6;
              while( true ) {
                if ((pbVar13 <= (byte *)(*(int *)(iVar15 * 4 + (int)DAT_1008_06b0) + 8)) ||
                   (*pbVar13 == 0x5c)) break;
                pbVar13 = pbVar13 + -1;
              }
              *pbVar13 = 0;
              local_4 = pbVar8;
            }
          }
          else {
            local_8 = (byte *)0x0;
            local_a = 0;
          }
          pbVar19 = (byte *)CONCAT22(pbVar8,local_8);
        } while ((local_8 != (byte *)0x0 || local_a != 0) &&
                (uVar21 = *(undefined4 *)(iVar15 * 4 + (int)DAT_1008_06b0),
                pbVar19 = (byte *)CONCAT22(pbVar8,local_8), *(char *)((int)uVar21 + 8) != '\0'));
      }
    }
    DAT_1008_0708 = DAT_1008_0708 + 1;
  }
  while( true ) {
    local_8 = (byte *)pbVar19;
    iVar14 = iVar14 + -1;
    if ((iVar14 < 0) || (DAT_1008_03d2 != 0)) break;
    if (((DAT_1008_07d8 == 1000) ||
        (uVar21 = *(undefined4 *)(iVar14 * 4 + DAT_1008_07be), *(int *)((int)uVar21 + 0x102) != 0))
       && (uVar21 = *(undefined4 *)(iVar14 * 4 + DAT_1008_07be),
          uVar9 <= *(uint *)((int)uVar21 + 0x104))) {
      LSTRCPY(unaff_CS,local_308,unaff_SS,DAT_1008_0796);
      iVar15 = LSTRLEN(0x11f0,DAT_1008_0796);
      local_6 = (byte *)(iVar15 + DAT_1008_0796);
      local_4 = DAT_1008_0798;
      LSTRCAT();
      iVar15 = LSTRLEN(0x11f0,local_6);
      if (0x30 < iVar15) {
        LSTRCPY(0x11f0,0xbb16,0x1000,local_6 + 0x2d);
      }
      unaff_CS = 0x11f0;
      FUN_1000_7fd0(DAT_1008_0796,(int)DAT_1008_0798);
      uVar21 = *(undefined4 *)(iVar14 * 4 + DAT_1008_07be);
      FUN_1000_956e((int)uVar21,(int)((ulong)uVar21 >> 0x10));
      pbVar19 = (byte *)CONCAT22(extraout_DX_14,local_8);
    }
    DAT_1008_0708 = DAT_1008_0708 + 1;
  }
  if (DAT_1008_03d2 == 0) {
    bVar17 = true;
    iVar14 = 0;
    while ((local_8 = (byte *)pbVar19, iVar14 < DAT_1008_06f8 && (DAT_1008_03d2 == 0))) {
      if (((DAT_1008_07d8 == 1000) ||
          (uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_03d8),
          *(int *)((int)uVar21 + 0x300) != 0)) &&
         ((uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_03d8),
          *(uint *)((int)uVar21 + 0x302) == local_1a || (DAT_1008_06c0 == 0)))) {
        if (bVar17) {
          FUN_1000_82d2();
          bVar17 = false;
        }
        LSTRCPY(unaff_CS,local_3c8,unaff_SS,DAT_1008_0796);
        puVar12 = (undefined2 *)(iVar14 * 4 + (int)DAT_1008_03d8);
        uVar16 = *puVar12;
        unaff_CS = 0x11f0;
        LSTRCAT(0x11f0,CONCAT11((char)((uint)uVar16 >> 8) + '\x01',(char)uVar16),puVar12[1],
                DAT_1008_0796);
        FUN_1000_7fd0(DAT_1008_0796,(int)DAT_1008_0798);
        FUN_1000_851c(iVar14);
        pbVar19 = (byte *)CONCAT22(extraout_DX_15,local_8);
      }
      DAT_1008_0708 = DAT_1008_0708 + 1;
      iVar14 = iVar14 + 1;
    }
    if (!bVar17) {
      uVar16 = unaff_CS;
      if (DAT_1008_07fc != 0 || DAT_1008_07fa != 0) {
        uVar16 = 0x11f0;
        Ordinal_8(unaff_CS,DAT_1008_07fa,DAT_1008_07fc);
      }
      FUN_1000_7fd0(0,0);
      Ordinal_3(uVar16,DAT_1008_03fc,DAT_1008_03fe);
      pbVar19 = (byte *)CONCAT22(extraout_DX_16,local_8);
    }
    uVar9 = (uint)((ulong)pbVar19 >> 0x10);
    local_8 = (byte *)pbVar19;
    if ((DAT_1008_03f0 != 0 || DAT_1008_03ee != 0) &&
       ((((DAT_1008_07d8 == 1000 && (DAT_1008_06c0 == 0)) ||
         ((DAT_1008_06c0 != 0 && (DAT_1008_06ac == 0 && DAT_1008_06aa == 0)))) &&
        (DAT_1008_03d0 != 0)))) {
      uVar7 = FUN_1000_b4a8();
      uVar9 = uVar9 | uVar7;
      if (uVar9 == 0) {
        local_a = 0x100;
        local_8 = (byte *)0x0;
        iVar14 = FUN_1000_b4a8();
        if (uVar9 == 0 && iVar14 == 0) {
          FUN_1000_9cba(local_248,unaff_SS,0);
          LSTRCAT(0x1000,0xbb40,0x1000,local_248);
          LSTRCAT(0x11f0,DAT_1008_03ee,DAT_1008_03f0,local_248);
          LSTRCAT();
          WINEXEC();
        }
        FUN_1000_b4a8();
      }
    }
  }
  return;
}


