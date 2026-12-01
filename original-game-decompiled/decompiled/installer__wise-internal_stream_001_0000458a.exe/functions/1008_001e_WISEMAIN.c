
/* ==== WISEMAIN @ 1008:001e ==== 
 * signature: undefined2 __stdcall16far WISEMAIN(undefined2 param_1, byte * param_2, byte * param_3, uint * param_4, uint param_5, undefined2 * param_6, char * param_7, uint * param_8, undefined2 * param_9, undefined2 param_10)
 * body: 1008:001e-1008:1a55
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far
WISEMAIN(undefined2 param_1,byte *param_2,byte *param_3,uint *param_4,uint param_5,
        undefined2 *param_6,char *param_7,uint *param_8,undefined2 *param_9,undefined2 param_10)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint *puVar4;
  undefined2 uVar5;
  uint uVar6;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined1 extraout_AH_02;
  undefined1 extraout_AH_03;
  undefined1 extraout_AH_04;
  undefined1 extraout_AH_05;
  undefined1 extraout_AH_06;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  undefined2 extraout_DX;
  int iVar10;
  uint *extraout_DX_00;
  uint *extraout_DX_01;
  uint *extraout_DX_02;
  uint *extraout_DX_03;
  uint *extraout_DX_04;
  undefined2 extraout_DX_05;
  uint *extraout_DX_06;
  uint *puVar11;
  uint *extraout_DX_07;
  uint *extraout_DX_08;
  uint *extraout_DX_09;
  uint *extraout_DX_10;
  uint *extraout_DX_11;
  undefined2 extraout_DX_12;
  undefined2 extraout_DX_13;
  undefined2 *puVar12;
  undefined2 *puVar13;
  uint *puVar14;
  uint *puVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined1 uVar18;
  undefined2 unaff_SS;
  long lVar19;
  code *pcVar20;
  undefined4 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  byte *pbVar24;
  uint uVar26;
  undefined4 uVar25;
  byte local_194 [256];
  undefined2 local_94;
  undefined2 local_92;
  undefined2 local_90;
  undefined2 local_8e;
  undefined2 local_8c;
  undefined2 local_8a;
  byte *local_7c;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined1 local_32 [4];
  undefined2 local_2e;
  undefined2 local_20;
  undefined4 local_1e;
  undefined4 local_18;
  int local_12;
  uint *local_10;
  char *local_e;
  uint *local_c;
  undefined4 local_a;
  uint *local_6;
  uint *local_4;
  
  uVar16 = (undefined2)((ulong)param_6 >> 0x10);
  puVar12 = (undefined2 *)param_6;
  *param_6 = 1;
  puVar12[1] = 0;
  DAT_1018_05bc = (undefined2 *)CONCAT22(param_10,param_9);
  DAT_1018_0482 = *param_9;
  DAT_1018_0af8 = param_9[1];
  DAT_1018_0ab2 = param_9[0xd];
  DAT_1018_0ab4 = param_9[0xe];
  _DAT_1018_048e = param_9[0x11];
  DAT_1018_0490 = param_9[0x12];
  DAT_1018_0ac4 = param_9[0x37];
  DAT_1018_0ac6 = param_9[0x38];
  DAT_1018_0488 = param_9[0x16];
  DAT_1018_048a = param_9[0x17];
  local_4c = 0;
  local_4a = 0x2836;
  local_48 = 0x1008;
  local_46 = 0;
  local_44 = 0;
  local_42 = DAT_1018_0aa0;
  iVar3 = ISWINDOWVISIBLE();
  if (iVar3 == 0) {
    local_40 = LOADICON(0x1098,0x6c,0);
  }
  else {
    local_40 = 0;
  }
  local_3e = 0;
  local_3c = 0x10;
  local_38 = 0;
  local_3a = 0;
  local_36 = 0xb2ac;
  local_34 = 0x1010;
  REGISTERCLASS(0x1098,&local_4c);
  GETMODULEFILENAME(0x1098,0x100,local_194,unaff_SS);
  if ((char)local_194[0] < 'C') {
    DAT_1018_0018 = 0;
  }
  uVar5 = extraout_DX;
  DAT_1018_0984 = FUN_1000_0e8b(0x7800);
  DAT_1018_0986 = uVar5;
  DAT_1018_0afe = FUN_1000_0e8b(0x7800);
  DAT_1018_0b00 = uVar5;
  DAT_1018_0478 = FUN_1000_0e8b(0x7800);
  DAT_1018_047a = uVar5;
  DAT_1018_0654 = FUN_1000_0e8b(0x109a);
  DAT_1018_0656 = uVar5;
  DAT_1018_04ae = FUN_1000_0e8b(64000);
  DAT_1018_04b0 = uVar5;
  puVar4 = FUN_1000_0e8b(0x100);
  DAT_1018_0980 = (uint *)CONCAT22(uVar5,puVar4);
  *(char *)DAT_1018_0980 = '\0';
  puVar4 = FUN_1000_0e8b(0x100);
  _DAT_1018_0b84 = (uint *)CONCAT22(uVar5,puVar4);
  puVar4 = FUN_1000_0e8b(0x100);
  _DAT_1018_11d0 = (uint *)CONCAT22(uVar5,puVar4);
  puVar4 = FUN_1000_0e8b(0x40);
  _DAT_1018_0ac0 = (uint *)CONCAT22(uVar5,puVar4);
  puVar4 = FUN_1000_0e8b(0x200);
  _DAT_1018_11d6 = (uint *)CONCAT22(uVar5,puVar4);
  DAT_1018_0994 = FUN_1000_0e8b(0x100);
  DAT_1018_0996 = uVar5;
  DAT_1018_04f6 = FUN_1000_0e8b(0x100);
  DAT_1018_04f8 = uVar5;
  puVar4 = FUN_1000_0e8b(0x100);
  _DAT_1018_05ae = (uint *)CONCAT22(uVar5,puVar4);
  *(undefined1 *)_DAT_1018_05ae = 0;
  DAT_1018_11be = FUN_1000_0e8b(0x100);
  DAT_1018_11c0 = uVar5;
  DAT_1018_05d6 = FUN_1000_0e8b(0x100);
  DAT_1018_05d8 = uVar5;
  DAT_1018_0ba4 = FUN_1000_0e8b(0x100);
  DAT_1018_0ba6 = uVar5;
  puVar4 = FUN_1000_0e8b(0x200);
  DAT_1018_0ad2 = (uint *)CONCAT22(uVar5,puVar4);
  FUN_1000_059c((uint *)CONCAT22(uVar5,puVar4),0,0x200);
  DAT_1018_0b88 = FUN_1000_0e8b(0x80);
  DAT_1018_0b8a = uVar5;
  *(undefined1 *)_DAT_1018_11d6 = 0;
  *(char *)_DAT_1018_11d0 = (char)*_DAT_1018_11d6;
  *(char *)_DAT_1018_0b84 = (char)*_DAT_1018_11d0;
  puVar4 = FUN_1000_0e8b(0x400);
  _DAT_1018_05dc = (uint *)CONCAT22(uVar5,puVar4);
  FUN_1000_059c((uint *)CONCAT22(uVar5,puVar4),0,0x400);
  DAT_1018_098a = FUN_1000_0e8b(0x104);
  DAT_1018_098c = uVar5;
  DAT_1018_04a4 = FUN_1000_0e8b(0x104);
  DAT_1018_04a6 = uVar5;
  DAT_1018_0484._0_2_ = FUN_1000_0e8b(0x104);
  DAT_1018_0484._2_2_ = uVar5;
  DAT_1018_0498._0_2_ = FUN_1000_0e8b(0x1000);
  iVar3 = 0;
  uVar17 = 0x1000;
  DAT_1018_0498._2_2_ = uVar5;
  do {
    uVar5 = LOADBITMAP(uVar17,*(undefined1 *)(iVar3 + 0x8e),0);
    *(undefined2 *)(iVar3 * 2 + 0x59e) = uVar5;
    iVar3 = iVar3 + 1;
    uVar17 = 0x1098;
  } while (iVar3 < 5);
  iVar3 = 0;
  do {
    uVar5 = LOADBITMAP(0x1098,*(undefined1 *)(iVar3 + 0x94),0);
    *(undefined2 *)(iVar3 * 2 + 0xb8c) = uVar5;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 3);
  FUN_1010_5f08();
  uVar5 = 0x1000;
  uVar26 = 0x32e;
  uVar6 = FUN_1000_0c34();
  if (((uVar6 & 3) == 2) || ((DAT_1018_0aa2 != 0 && ((uVar6 & 3) == 1)))) {
    DAT_1018_0592 = 1;
  }
  if ((_DAT_1018_048e & 0x10) != 0) {
    uVar26 = 0x45;
    uVar5 = 0x1010;
    bVar1 = FUN_1010_8f7a((undefined2 *)&DAT_1018_0676,0x1018,0x45,3);
    if (CONCAT11(extraout_AH,bVar1) != 0) {
      return 0;
    }
  }
  lVar19 = CONCAT22(DAT_1018_04ee,DAT_1018_04ec);
  if ((_DAT_1018_048e & 0x8000) != 0) {
    bVar1 = FUN_1010_8f7a((undefined2 *)&DAT_1018_04a0,0x1018,0x48,4);
    if (CONCAT11(extraout_AH_00,bVar1) != 0) {
      return 0;
    }
    uVar26 = DAT_1018_04a0;
    DAT_1018_0668 = LOADLIBRARY(0x1010,DAT_1018_04a0);
    lVar19 = CONCAT22(DAT_1018_04ee,DAT_1018_04ec);
    if (0x1f < DAT_1018_0668) {
      uVar26 = DAT_1018_0668;
      lVar19 = GETPROCADDRESS(0x1098,0xb2b8,0x1010);
    }
    pcVar20 = (code *)CONCAT22(DAT_1018_0ab0,DAT_1018_0aae);
    uVar5 = 0x1098;
    uVar21 = 0;
    if (lVar19 == 0) goto LAB_1008_03b4;
  }
  DAT_1018_04ee = (undefined2)((ulong)lVar19 >> 0x10);
  DAT_1018_04ec = (undefined2)lVar19;
  if ((DAT_1018_0490 & 2) != 0) {
    uVar5 = 0x1010;
    bVar1 = FUN_1010_8f7a((undefined2 *)&DAT_1018_066a,0x1018,0x4a,5);
    lVar19 = CONCAT22(DAT_1018_04ee,DAT_1018_04ec);
    if (CONCAT11(extraout_AH_01,bVar1) != 0) {
      return 0;
    }
  }
  DAT_1018_04ee = (undefined2)((ulong)lVar19 >> 0x10);
  DAT_1018_04ec = (undefined2)lVar19;
  uVar17 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
  if (((undefined2 *)DAT_1018_05bc)[0x23] != 0 || ((undefined2 *)DAT_1018_05bc)[0x22] != 0) {
    bVar1 = false;
    bVar2 = FUN_1010_8f7a((undefined2 *)&DAT_1018_04aa,0x1018,0x4b,6);
    if (CONCAT11(extraout_AH_02,bVar2) != 0) {
      return 0;
    }
    uVar25 = CONCAT22(uVar26,DAT_1018_04ac);
    iVar3 = DAT_1018_04aa;
    DAT_1018_04fe = LOADLIBRARY(0x1010,DAT_1018_04aa);
    pcVar20 = (code *)CONCAT22(DAT_1018_0ab0,DAT_1018_0aae);
    if ((DAT_1018_04fe != 0) &&
       (iVar3 = DAT_1018_04fe, pcVar20 = (code *)GETPROCADDRESS(0x1098,0xb2bc,0x1010),
       pcVar20 != (code *)0x0)) {
      bVar1 = true;
    }
    DAT_1018_0ab0 = (int)((ulong)pcVar20 >> 0x10);
    DAT_1018_0aae = (code *)pcVar20;
    uVar21 = CONCAT22(DAT_1018_04ee,DAT_1018_04ec);
    uVar5 = 0x1098;
    if (!bVar1) {
LAB_1008_03b4:
      DAT_1018_0ab0 = (int)((ulong)pcVar20 >> 0x10);
      DAT_1018_0aae = (code *)pcVar20;
      DAT_1018_04ee = (undefined2)((ulong)uVar21 >> 0x10);
      DAT_1018_04ec = (undefined2)uVar21;
      FUN_1008_cdac(DAT_1018_0026,DAT_1018_0028);
      return 0;
    }
    DAT_1018_0b08 = DAT_1018_0482;
    DAT_1018_0b28 = DAT_1018_0af8;
    DAT_1018_0660 = (*pcVar20)(0x1098,0,0,0,0,0xb06,0x1018,0,0,iVar3,uVar25);
    lVar19 = CONCAT22(DAT_1018_04ee,DAT_1018_04ec);
  }
  DAT_1018_04ee = (undefined2)((ulong)lVar19 >> 0x10);
  DAT_1018_04ec = (undefined2)lVar19;
  uVar17 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
  if (((undefined2 *)DAT_1018_05bc)[0x25] != 0 || ((undefined2 *)DAT_1018_05bc)[0x24] != 0) {
    uVar5 = 0x1010;
    bVar1 = FUN_1010_8f7a((undefined2 *)&DAT_1018_09a6,0x1018,0x4d,7);
    lVar19 = CONCAT22(DAT_1018_04ee,DAT_1018_04ec);
    if (CONCAT11(extraout_AH_03,bVar1) != 0) {
      return 0;
    }
  }
  DAT_1018_04ee = (undefined2)((ulong)lVar19 >> 0x10);
  DAT_1018_04ec = (undefined2)lVar19;
  uVar17 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
  if (((undefined2 *)DAT_1018_05bc)[0x27] != 0 || ((undefined2 *)DAT_1018_05bc)[0x26] != 0) {
    uVar5 = 0x1010;
    bVar1 = FUN_1010_8f7a((undefined2 *)&DAT_1018_09a2,0x1018,0x4e,8);
    lVar19 = CONCAT22(DAT_1018_04ee,DAT_1018_04ec);
    if (CONCAT11(extraout_AH_04,bVar1) != 0) {
      return 0;
    }
  }
  DAT_1018_04ee = (undefined2)((ulong)lVar19 >> 0x10);
  DAT_1018_04ec = (undefined2)lVar19;
  SETERRORMODE(uVar5,0x8000);
  iVar3 = DAT_1018_0676;
  iVar10 = DAT_1018_0678;
  if ((_DAT_1018_048e & 0x10) == 0) {
    iVar3 = -0x4d3c;
    iVar10 = 0x1010;
  }
  local_4 = (uint *)iVar10;
  DAT_1018_0aa8 = LOADLIBRARY(0x1098,iVar3);
  if (DAT_1018_0aa8 < 0x20) {
    iVar3 = 0x1010;
    DAT_1018_0aa8 = LOADLIBRARY(0x1098,0xb2ce);
  }
  pcVar20 = (code *)CONCAT22(DAT_1018_0aac,DAT_1018_0aaa);
  if (0x1f < DAT_1018_0aa8) {
    pcVar20 = (code *)GETPROCADDRESS(0x1098,0xb2da,0x1010);
    DAT_1018_1226 = (int)((ulong)pcVar20 >> 0x10);
    DAT_1018_1224 = (code *)pcVar20;
    pcVar20 = (code *)GETPROCADDRESS(0x1098,0xb2e8,0x1010);
    DAT_1018_0a5a = (int)((ulong)pcVar20 >> 0x10);
    DAT_1018_0a58 = (code *)pcVar20;
    pcVar20 = (code *)GETPROCADDRESS(0x1098,0xb2f8,0x1010);
    DAT_1018_0b9e = (undefined2)((ulong)pcVar20 >> 0x10);
    DAT_1018_0b9c = (code *)pcVar20;
    uVar21 = GETPROCADDRESS(0x1098,0xb30a,0x1010);
    DAT_1018_05d0 = (undefined2)((ulong)uVar21 >> 0x10);
    DAT_1018_05ce = (undefined2)uVar21;
    pcVar20 = (code *)GETPROCADDRESS(0x1098,0xb31e,0x1010);
  }
  uVar21 = CONCAT22(DAT_1018_0016,DAT_1018_0014);
  DAT_1018_0aac = (undefined2)((ulong)pcVar20 >> 0x10);
  DAT_1018_0aaa = (code *)pcVar20;
  if (DAT_1018_1226 != 0 || DAT_1018_1224 != (code *)0x0) {
    iVar3 = (*DAT_1018_1224)(0x1098,DAT_1018_0af8,iVar3,iVar10);
    DAT_1018_0496 = (uint)(iVar3 == 0);
    if ((DAT_1018_0ab6 != 0) || (DAT_1018_0aa2 == 0)) {
      (*DAT_1018_0b9c)(0x1098,DAT_1018_0af8);
    }
    uVar21 = GETSYSCOLOR(0x1098,0xf);
    pcVar20 = (code *)CONCAT22(DAT_1018_0aac,DAT_1018_0aaa);
  }
  DAT_1018_0016 = (undefined2)((ulong)uVar21 >> 0x10);
  DAT_1018_0014 = (undefined2)uVar21;
  DAT_1018_0aac = (undefined2)((ulong)pcVar20 >> 0x10);
  DAT_1018_0aaa = (code *)pcVar20;
  if ((DAT_1018_0660 != 0) && (pcVar20 != (code *)0x0)) {
    (*pcVar20)(0x1098,0x3e,0,DAT_1018_0660);
    pcVar20 = (code *)CONCAT22(DAT_1018_0aac,DAT_1018_0aaa);
    uVar21 = CONCAT22(DAT_1018_0016,DAT_1018_0014);
  }
  DAT_1018_0aac = (undefined2)((ulong)pcVar20 >> 0x10);
  DAT_1018_0aaa = (code *)pcVar20;
  DAT_1018_0016 = (undefined2)((ulong)uVar21 >> 0x10);
  DAT_1018_0014 = (undefined2)uVar21;
  if ((_DAT_1018_048e & 0x2000) != 0) {
    bVar1 = FUN_1010_8f7a((undefined2 *)&DAT_1018_0662,0x1018,0,9);
    pcVar20 = (code *)CONCAT22(DAT_1018_0aac,DAT_1018_0aaa);
    uVar21 = CONCAT22(DAT_1018_0016,DAT_1018_0014);
    if (CONCAT11(extraout_AH_05,bVar1) != 0) {
      return 0;
    }
  }
  DAT_1018_0aac = (undefined2)((ulong)pcVar20 >> 0x10);
  DAT_1018_0aaa = (code *)pcVar20;
  DAT_1018_0016 = (undefined2)((ulong)uVar21 >> 0x10);
  DAT_1018_0014 = (undefined2)uVar21;
  bVar1 = FUN_1010_8f7a((undefined2 *)&DAT_1018_0b7c,0x1018,0x5f,10);
  if (CONCAT11(extraout_AH_06,bVar1) != 0) {
    return 0;
  }
  local_20 = 1;
  DAT_1018_065e = CREATEBRUSHINDIRECT(0x1010,&local_20);
  local_20 = 0;
  local_1e = GETSYSCOLOR(0x1098,0xf);
  DAT_1018_11ce = CREATEBRUSHINDIRECT(0x1098,&local_20);
  uVar21 = LOADCURSOR(0x1098,0x73,0);
  uVar5 = (undefined2)((ulong)uVar21 >> 0x10);
  DAT_1018_04a8 = (undefined2)uVar21;
  uVar17 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
  DAT_1018_0a50 =
       FUN_1010_8b8e(((undefined2 *)DAT_1018_05bc)[0x2e],((undefined2 *)DAT_1018_05bc)[0x2f],
                     (undefined2 *)&DAT_1018_0a54,0x1018);
  uVar17 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
  puVar13 = (undefined2 *)DAT_1018_05bc;
  DAT_1018_0a52 = uVar5;
  puVar13[0x39] = DAT_1018_0a50;
  puVar13[0x3a] = uVar5;
  uVar5 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
  puVar13 = (undefined2 *)DAT_1018_05bc;
  FUN_1010_7a7e(puVar13[10],0,0,puVar13[0x2c],puVar13[0x2d],0,0);
  uVar5 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
  puVar13 = (undefined2 *)DAT_1018_05bc;
  puVar13[0x3a] = 0;
  puVar13[0x39] = 0;
  LSTRCPY();
  uVar5 = 0x1098;
  LSTRCPY(0x1098,param_7,param_8,DAT_1018_04ae);
  local_4 = param_8;
  puVar4 = extraout_DX_00;
  pcVar9 = param_7;
  do {
    uVar22 = (undefined1)unaff_SS;
    if ((*pcVar9 == '/') && (pcVar9[1] != '\0')) {
      if ((*(byte *)(pcVar9[1] + 0x209) & 2) == 0) {
        iVar3 = (int)pcVar9[1];
      }
      else {
        iVar3 = pcVar9[1] + -0x20;
      }
      if (iVar3 == 0x54) {
        DAT_1018_05b2 = 1;
      }
      else {
        if ((*(byte *)(pcVar9[1] + 0x209) & 2) == 0) {
          iVar3 = (int)pcVar9[1];
        }
        else {
          iVar3 = pcVar9[1] + -0x20;
        }
        if (iVar3 == 0x58) {
          DAT_1018_05b2 = 3;
        }
        else {
          if ((*(byte *)(pcVar9[1] + 0x209) & 2) == 0) {
            iVar3 = (int)pcVar9[1];
          }
          else {
            iVar3 = pcVar9[1] + -0x20;
          }
          if (iVar3 == 0x5a) {
            DAT_1018_05b2 = 4;
          }
          else {
            if ((*(byte *)(pcVar9[1] + 0x209) & 2) == 0) {
              iVar3 = (int)pcVar9[1];
            }
            else {
              iVar3 = pcVar9[1] + -0x20;
            }
            if (iVar3 == 0x4d) {
              if (pcVar9[2] == '=') {
                DAT_1018_0492 = FUN_1000_0e8b(0x100);
                DAT_1018_0494 = puVar4;
                if (pcVar9[3] == '\"') {
                  LSTRCPY(0x1000,pcVar9 + 4,local_4,DAT_1018_0492);
                  pcVar9 = pcVar9 + 2;
                  puVar15 = extraout_DX_01;
                  pcVar7 = FUN_1010_99a2((char *)DAT_1018_0492,DAT_1018_0494,0x22);
                  puVar4 = (uint *)((uint)puVar15 | (uint)pcVar7);
                  local_c = puVar15;
                  if (puVar4 != (uint *)0x0) goto LAB_1008_07db;
                }
                else {
                  LSTRCPY(0x1000,pcVar9 + 3,local_4,DAT_1018_0492);
                  puVar4 = extraout_DX_02;
                  pcVar7 = FUN_1010_99a2((char *)DAT_1018_0492,DAT_1018_0494,0x20);
                  local_c = puVar4;
LAB_1008_07db:
                  pcVar9 = pcVar9 + 1;
                }
                if (local_c != (uint *)0x0 || pcVar7 != (char *)0x0) {
                  *pcVar7 = '\0';
                  pcVar9 = pcVar9 + ((int)pcVar7 - (int)DAT_1018_0492);
                }
                uVar5 = 0x1010;
                pcVar7 = FUN_1010_99a2((char *)DAT_1018_0492,DAT_1018_0494,0x5c);
                puVar4 = (uint *)((uint)puVar4 | (uint)pcVar7);
                if (puVar4 == (uint *)0x0) {
                  LSTRCPY(0x10,DAT_1018_0492,DAT_1018_0494,local_194);
                  GETMODULEFILENAME(0x1098,0,DAT_1018_0492,DAT_1018_0494);
                  FUN_1008_d4d6((char *)DAT_1018_0492,DAT_1018_0494);
                  uVar5 = 0x1098;
                  LSTRCPY(0x1008,local_194,uVar22,DAT_1018_0492);
                  puVar4 = extraout_DX_03;
                }
              }
              else if (pcVar9[2] == '2') {
                DAT_1018_047e = FUN_1000_0e8b(0x100);
                DAT_1018_0480 = puVar4;
                LSTRCPY(0x1000,pcVar9 + 4,local_4,DAT_1018_047e);
                pcVar9 = pcVar9 + 2;
                uVar5 = 0x1010;
                puVar15 = extraout_DX_04;
                pcVar7 = FUN_1010_99a2((char *)DAT_1018_047e,DAT_1018_0480,0x20);
                puVar4 = (uint *)((uint)puVar15 | (uint)pcVar7);
                if (puVar4 != (uint *)0x0) {
                  *pcVar7 = '\0';
                  pcVar9 = pcVar9 + ((int)pcVar7 - (int)DAT_1018_047e);
                }
                DAT_1018_05c4 = 1;
                local_c = puVar15;
              }
              else {
                DAT_1018_05b2 = 2;
                if (pcVar9[2] == '1') {
                  DAT_1018_0586 = 1;
                }
                pcVar9 = pcVar9 + 1;
              }
            }
          }
        }
      }
      pcVar9 = pcVar9 + 2;
    }
    while ((*(byte *)(*pcVar9 + 0x209) & 8) != 0) {
      pcVar9 = pcVar9 + 1;
    }
  } while (*pcVar9 == '/');
  *(undefined1 *)(DAT_1018_0488 + DAT_1018_0ac4) = 0x3f;
  local_18 = MAKEPROCINSTANCE(uVar5,DAT_1018_0aa0,0x2c94);
  uVar5 = ((undefined2 *)DAT_1018_05bc)[10];
  uVar21 = _LLSEEK(0x98,1,0,0);
  iVar3 = (int)((ulong)uVar21 >> 0x10);
  DAT_1018_11c8 = (uint)uVar21;
  DAT_1018_11ca = iVar3;
  if (DAT_1018_05b2 < 3) {
    uVar17 = 0x1008;
    puVar4 = (uint *)FUN_1008_bed2();
    if (puVar4 == (uint *)0x0) {
      if ((DAT_1018_05b2 != 1) && (DAT_1018_099c == 0)) {
        FUN_1008_2f8e((char *)DAT_1018_04f6,DAT_1018_04f8,-0x4cac,0x1010);
        FUN_1008_ce0e(DAT_1018_04f6,DAT_1018_04f8);
      }
      FUN_1010_90ae(1,-1);
      uVar17 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
      puVar13 = (undefined2 *)DAT_1018_05bc;
      puVar13[9] = 0;
      puVar13[8] = 0;
      uVar17 = 0x1098;
      iVar3 = Ordinal_2(0x1010,0,0,0,0x19,(char)local_18,local_18._2_2_,0x4c0,0x1018,uVar5);
      if (iVar3 == 0) {
        local_6 = DAT_1018_047e;
        local_4 = DAT_1018_0480;
        if (DAT_1018_0480 == (uint *)0x0 && DAT_1018_047e == (uint *)0x0) {
          local_6 = (uint *)0xb358;
          local_4 = (uint *)0x1010;
        }
        local_a = Ordinal_21(0x1098,0x3ec,(char)local_6,local_4,DAT_1018_04c0);
        uVar17 = 0x1098;
        Ordinal_27(0x1098,1,0,0,local_a,DAT_1018_04c0,DAT_1018_04c2);
      }
      else {
        DAT_1018_04c2 = 0;
        DAT_1018_04c0 = 0;
      }
      while( true ) {
        uVar5 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
        puVar13 = (undefined2 *)DAT_1018_05bc;
        if (((puVar13[0xb] != 0) || (*(char *)(puVar13 + 0xc) != '\0')) || (puVar4 != (uint *)0x0))
        break;
        uVar17 = 0x1008;
        puVar15 = (uint *)FUN_1008_2fec();
        puVar4 = puVar15;
        if (puVar15 != (uint *)0x0) {
          if (DAT_1018_0ad6 != 0) {
            uVar17 = 0x1098;
            DESTROYWINDOW(0x1008);
            DAT_1018_0ad6 = 0;
          }
          if (DAT_1018_0666 == '\0') {
            puVar13 = (undefined2 *)DAT_1018_05bc;
            uVar5 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
            if (puVar15 == (uint *)0xffff) {
              if (puVar13[0x33] != 0 || puVar13[0x32] != 0) {
                DAT_1018_0124 = puVar13[0x32] + DAT_1018_0ac4;
                DAT_1018_0126 =
                     (puVar13[0x33] + (uint)CARRY2(puVar13[0x32],DAT_1018_0ac4)) * 0x100 +
                     DAT_1018_0ac6;
                DAT_1018_0666 = '\x01';
                puVar4 = (uint *)0x0;
              }
            }
            else if ((puVar15 == (uint *)0xfffe) && (puVar13[0x35] != 0 || puVar13[0x34] != 0)) {
              local_4 = (uint *)(uint)*(byte *)(puVar13 + 0xc);
              puVar13[0xb] = 0;
              uVar5 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
              *(undefined1 *)((undefined2 *)DAT_1018_05bc + 0xc) =
                   *(undefined1 *)((undefined2 *)DAT_1018_05bc + 0xb);
              uVar5 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
              uVar26 = ((undefined2 *)DAT_1018_05bc)[0x34];
              DAT_1018_0124 = uVar26 + DAT_1018_0ac4;
              DAT_1018_0126 =
                   (((undefined2 *)DAT_1018_05bc)[0x35] + (uint)CARRY2(uVar26,DAT_1018_0ac4)) *
                   0x100 + DAT_1018_0ac6;
              DAT_1018_0666 = '\x02';
              puVar4 = (uint *)0x0;
              local_6 = puVar15;
            }
          }
        }
      }
      if (DAT_1018_0666 == '\x02') {
        *(byte *)(puVar13 + 0xc) = (byte)local_4;
        puVar4 = local_6;
      }
    }
  }
  else {
    DAT_1018_0650 = FUN_1000_0e8b(0x9800);
    local_4 = (uint *)(uint)DAT_1018_05b2;
    DAT_1018_05b2 = 0;
    DAT_1018_0652 = iVar3;
    iVar3 = FUN_1008_db30();
    if (iVar3 == 0) {
      DAT_1018_05b2 = (byte)local_4;
      UPDATESCREEN(0);
      local_c = param_8;
      local_e = param_7 + 2;
      for (pcVar9 = local_e; *pcVar9 == ' '; pcVar9 = pcVar9 + 1) {
      }
      if (*pcVar9 == '\0') {
        *(undefined1 *)_DAT_1018_0ac0 = 0;
        uVar5 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
        LSTRCPY(0x1008,(char)*(undefined2 *)((int)DAT_1018_05b4 + 0x4c),
                *(undefined2 *)((int)DAT_1018_05b4 + 0x4e),DAT_1018_11d6);
        uVar5 = 0;
        uVar23 = 0x6b;
        iVar3 = FUN_1010_adf2();
        iVar3 = DIALOGBOX(0x1010,0x29de,0x1008,iVar3,uVar23,uVar5);
        if (iVar3 == 1) {
          local_4 = DAT_1018_05e0;
          DAT_1018_05e0 = (uint *)0x0;
          FUN_1000_059c((undefined2 *)CONCAT22(unaff_SS,&local_94),0,0x48);
          local_94 = 0x48;
          local_92 = 0;
          local_90 = DAT_1018_0482;
          local_8e = DAT_1018_0af8;
          local_7c = local_194;
          local_8c = 0xb33e;
          local_8a = 0x1010;
          local_c = DAT_1018_0984;
          local_a._0_2_ = DAT_1018_0986;
          puVar4 = (uint *)0x0;
          while ((int)puVar4 < (int)local_4) {
            puVar14 = DAT_1018_0650 + local_c[(int)puVar4] * 0x13;
            local_12 = DAT_1018_0652;
            iVar3 = FUN_1010_6ca0((byte)puVar14[0x12]);
            puVar15 = local_4;
            if (iVar3 == 0) {
              LSTRCPY(0x1010,(char)puVar14,local_12,local_7c);
              uVar21 = GETSAVEFILENAME(0x98,&local_94);
              puVar11 = (uint *)((ulong)uVar21 >> 0x10);
              puVar15 = puVar4;
              if ((int)uVar21 != 0) {
                local_a._2_2_ = FUN_1010_6674(local_7c,unaff_SS,1,1);
                iVar3 = local_12;
                local_6 = puVar11;
                if ((local_a._2_2_ == -1) && (puVar11 == (uint *)0xffff)) {
                  FUN_1010_4d34(local_7c,unaff_SS,1);
                }
                else {
                  bVar1 = CARRY2(puVar14[10],DAT_1018_11c8);
                  iVar10 = puVar14[0xb] + DAT_1018_11ca;
                  uVar5 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
                  puVar13 = (undefined2 *)DAT_1018_05bc;
                  puVar13[2] = puVar14[10] + DAT_1018_11c8;
                  puVar13[3] = iVar10 + (uint)bVar1;
                  FUN_1008_da7c();
                  FUN_1010_7a7e(((undefined2 *)DAT_1018_05bc)[10],local_a._2_2_,(int)local_6,
                                puVar14[0xc],puVar14[0xd],0,0);
                  FUN_1010_6856();
                  FUN_1010_6982();
                }
              }
            }
            puVar4 = (uint *)((int)puVar15 + 1);
          }
        }
      }
      else {
        iVar3 = 0;
        local_e = pcVar9;
        while (iVar3 < DAT_1018_04b6) {
          puVar4 = DAT_1018_0650 + iVar3 * 0x13;
          local_12 = DAT_1018_0652;
          iVar8 = FUN_1010_6ca0((byte)puVar4[0x12]);
          iVar10 = DAT_1018_04b6;
          if (iVar8 == 0) {
            LSTRCPY(0x1010,(char)local_e,local_c,local_194);
            LSTRCAT(0x1098,0xb33c,0x10,local_194);
            pbVar24 = local_194;
            uVar5 = extraout_DX_05;
            pcVar9 = FUN_1008_d4d6((char *)puVar4,local_12);
            LSTRCAT(0x1008,pcVar9,uVar5,(char)pbVar24);
            puVar15 = extraout_DX_06;
            if (iVar3 == 0) {
              FUN_1008_d07a((char *)local_194,unaff_SS);
            }
            local_a._2_2_ = FUN_1010_6674(local_194,unaff_SS,1,1);
            iVar8 = local_12;
            local_6 = puVar15;
            iVar10 = iVar3;
            if ((local_a._2_2_ == -1) && (puVar15 == (uint *)0xffff)) {
              FUN_1010_4d34(local_194,unaff_SS,1);
              ((undefined2 *)DAT_1018_05bc)[0xb] = 1;
            }
            else {
              bVar1 = CARRY2(puVar4[10],DAT_1018_11c8);
              iVar3 = puVar4[0xb] + DAT_1018_11ca;
              uVar5 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
              puVar13 = (undefined2 *)DAT_1018_05bc;
              puVar13[2] = puVar4[10] + DAT_1018_11c8;
              puVar13[3] = iVar3 + (uint)bVar1;
              FUN_1008_da7c();
              FUN_1010_7a7e(((undefined2 *)DAT_1018_05bc)[10],local_a._2_2_,(int)local_6,puVar4[0xc]
                            ,puVar4[0xd],0,0);
              FUN_1010_6856();
              FUN_1010_6982();
            }
          }
          iVar3 = iVar10 + 1;
        }
      }
    }
    uVar17 = 0x1000;
    FUN_1000_0e6a((uint *)CONCAT22(DAT_1018_0652,DAT_1018_0650));
    puVar4 = (uint *)0xffff;
  }
  if ((DAT_1018_0b92 != 0) || (DAT_1018_0b7a != 0 || DAT_1018_0b78 != 0)) {
    uVar5 = 0x1098;
    _WSPRINTF(uVar17,local_194);
    local_c = DAT_1018_04b2._2_2_;
    for (pcVar9 = (char *)DAT_1018_04b2; *pcVar9 != '\0'; pcVar9 = pcVar9 + 1) {
    }
    pcVar9 = pcVar9 + 1;
    local_10 = puVar4;
    if (*pcVar9 != '\0') {
      LSTRLEN(0x98,pcVar9);
      uVar5 = 0x1010;
      FUN_1010_aec4();
    }
    for (; *pcVar9 != '\0'; pcVar9 = pcVar9 + 1) {
    }
    pcVar9 = pcVar9 + 1;
    if (*pcVar9 != '\0') {
      LSTRLEN(uVar5,pcVar9);
      uVar5 = 0x1010;
      FUN_1010_aec4();
    }
    for (; *pcVar9 != '\0'; pcVar9 = pcVar9 + 1) {
    }
    pcVar9 = pcVar9 + 1;
    if (*pcVar9 != '\0') {
      LSTRLEN(uVar5,pcVar9);
      FUN_1010_aec4();
    }
    for (; *pcVar9 != '\0'; pcVar9 = pcVar9 + 1) {
    }
    local_6 = (uint *)(uint)(byte)pcVar9[1];
    local_4 = (uint *)0x0;
    FUN_1010_aec4();
    local_6 = (uint *)((DAT_1018_064c & 0x18) >> 3);
    local_4 = (uint *)0x0;
    uVar17 = 0x1010;
    FUN_1010_aec4();
  }
  uVar5 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
  puVar13 = (undefined2 *)DAT_1018_05bc;
  if (puVar13[0xb] != 0) {
    puVar4 = (uint *)0xfffe;
  }
  if (*(char *)(puVar13 + 0xc) != '\0') {
    pcVar9 = DAT_1018_0026;
    puVar4 = DAT_1018_0028;
    if (DAT_1018_05b4._2_2_ != 0 || (int)DAT_1018_05b4 != 0) {
      if (*(char *)(puVar13 + 0xc) == '\x01') {
        local_4 = (uint *)*(uint *)((int)DAT_1018_05b4 + 10);
        pcVar9 = (char *)*(undefined2 *)((int)DAT_1018_05b4 + 8);
        puVar4 = local_4;
      }
      else {
        local_4 = (uint *)*(uint *)((int)DAT_1018_05b4 + 0x1e);
        pcVar9 = (char *)*(undefined2 *)((int)DAT_1018_05b4 + 0x1c);
        puVar4 = local_4;
      }
    }
    uVar17 = 0x1008;
    FUN_1008_cdac(pcVar9,puVar4);
    puVar4 = (uint *)0xfffe;
  }
  if (puVar4 != (uint *)0xffff) {
    if (DAT_1018_05b4._2_2_ != 0 || (int)DAT_1018_05b4 != 0) {
      puVar15 = (uint *)DAT_1018_0980;
      if ((char)*DAT_1018_0980 == '\0') {
        uVar5 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
        if (*(char *)((undefined2 *)DAT_1018_05bc + 0xc) == '\0') {
          uVar5 = *(undefined2 *)((int)DAT_1018_05b4 + 6);
          puVar15 = (uint *)*(undefined2 *)((int)DAT_1018_05b4 + 4);
        }
        else if (*(char *)((undefined2 *)DAT_1018_05bc + 0xc) == '\x01') {
          uVar5 = *(undefined2 *)((int)DAT_1018_05b4 + 10);
          puVar15 = (uint *)*(undefined2 *)((int)DAT_1018_05b4 + 8);
        }
        else {
          uVar5 = *(undefined2 *)((int)DAT_1018_05b4 + 0x1e);
          puVar15 = (uint *)*(undefined2 *)((int)DAT_1018_05b4 + 0x1c);
        }
      }
      else {
        uVar5 = (undefined2)((ulong)DAT_1018_0980 >> 0x10);
      }
      uVar17 = 0x1008;
      FUN_1008_1a56(puVar15,uVar5);
    }
  }
  if (puVar4 == (uint *)0xffff) {
    uVar17 = 0x1008;
    FUN_1008_6e06();
  }
  uVar5 = uVar17;
  if (DAT_1018_11c4 != 0) {
    uVar5 = 0x1098;
    ENABLEWINDOW(uVar17,1);
    if (DAT_1018_0ab0 == 0 && DAT_1018_0aae == (code *)0x0) {
      uVar5 = 0x1098;
      DESTROYWINDOW(0x1098,DAT_1018_11c4);
    }
  }
  DAT_1018_11c4 = 0;
  _LCLOSE(uVar5,((undefined2 *)DAT_1018_05bc)[10]);
  puVar15 = extraout_DX_07;
  FUN_1010_8584();
  FUN_1010_61e4();
  if (DAT_1018_0476 != 0) {
    SNDPLAYSOUND(0x1010,0,0);
    puVar15 = extraout_DX_08;
  }
  uVar5 = 0x1010;
  FUN_1010_90ae(0,(int)puVar4);
  if (DAT_1018_0988 != 0) {
    uVar17 = uVar5;
    if (DAT_1018_048c != 0) {
      uVar17 = 0x1098;
      POSTMESSAGE(0x1010,0xb38c,0x1010,0,0x1a);
    }
    uVar5 = 0x1098;
    POSTMESSAGE(uVar17,0,0,0,0x1a);
    puVar15 = extraout_DX_09;
  }
  local_10 = (uint *)0x1;
  if (DAT_1018_05b2 == 1) goto LAB_1008_12ff;
  uVar5 = 0x1008;
  puVar4 = (uint *)FUN_1008_d63a((char *)0xb398,0x1010);
  if ((char)*puVar4 == 'I') {
    _DAT_1018_048e = _DAT_1018_048e & 0xdfff;
    DAT_1018_067c = 0;
  }
  uVar17 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
  uVar23 = SUB21(param_3,0);
  local_4 = puVar15;
  if (DAT_1018_067c == 0) {
    if (((char)*puVar4 == 'S') || ((char)*puVar4 == 'W')) {
      if ((DAT_1018_0490 & 0x2000) == 0) {
        ((undefined2 *)DAT_1018_05bc)[0x10] = 0;
      }
      uVar17 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
      iVar3 = (int)DAT_1018_05b4;
      uVar5 = 0x1010;
      iVar3 = FUN_1010_6fca(0,*(undefined2 *)(iVar3 + 0x5c),*(undefined2 *)(iVar3 + 0x5e),
                            *(undefined2 *)(iVar3 + 0x48),*(undefined2 *)(iVar3 + 0x4a),0x80);
      if (iVar3 == 1) {
        if ((DAT_1018_099e == 0) || ((char)*puVar4 != 'S')) {
          if ((char)*puVar4 == 'W') {
            uVar17 = 0x42;
          }
          else {
            uVar17 = 0x43;
          }
          *param_6 = uVar17;
          puVar12[1] = 0;
        }
        else {
          LSTRCPY(0x1010,DAT_1018_0b7c,DAT_1018_0b7e,(char)param_4);
          FUN_1008_b590((byte *)param_4,param_5,(byte *)param_4,param_5);
          uVar5 = 0x1010;
          FUN_1010_69b6(param_4,param_5,0);
          local_10 = (uint *)0x0;
        }
      }
      goto LAB_1008_12ff;
    }
    if ((char)*puVar4 != 'E') goto LAB_1008_12ff;
    do {
      puVar4 = (uint *)((int)puVar4 + 1);
    } while ((*(byte *)((char)*puVar4 + 0x209) & 8) != 0);
    local_6 = puVar4;
    LSTRCPY(0x1008,0xb3c2,0x1010,(char)param_2);
    pbVar24 = param_3;
LAB_1008_11da:
    LSTRCAT(0x1098,param_2,uVar23,pbVar24);
    puVar15 = extraout_DX_11;
  }
  else {
    if ((DAT_1018_0490 & 0x2000) == 0) {
      ((undefined2 *)DAT_1018_05bc)[0x10] = 0;
    }
    uVar17 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
    iVar3 = (int)DAT_1018_05b4;
    uVar5 = 0x1010;
    iVar3 = FUN_1010_6fca(0,*(undefined2 *)(iVar3 + 0x5c),*(undefined2 *)(iVar3 + 0x5e),
                          *(undefined2 *)(iVar3 + 0x48),*(undefined2 *)(iVar3 + 0x4a),
                          -(uint)(DAT_1018_048c != 0) & 0x80);
    if (iVar3 != 1) {
      DAT_1018_067c = 0;
      goto LAB_1008_12ff;
    }
    pbVar24 = param_3;
    LSTRCPY(0x1010,0xb3a2,0x1010,(char)param_2);
    puVar15 = extraout_DX_10;
    FUN_1008_b590(param_2,param_3,param_2,(int)param_3);
    if ((char)*puVar4 == 'E') {
      LSTRCAT(0x1008,0xb3b8,0x1010,param_2);
      param_2 = param_3;
      goto LAB_1008_11da;
    }
  }
  uVar5 = 0x1000;
  local_e = (char *)FUN_1000_02c2((char *)0xb3ba,0x1010);
  local_c = puVar15;
  if (puVar15 != (uint *)0x0 || local_e != (char *)0x0) {
    uVar5 = 0x1098;
    LSTRCPY(0x1000,local_e,puVar15,(char)param_4);
  }
LAB_1008_12ff:
  if ((((DAT_1018_067c == 0) || ((_DAT_1018_048e & 0x2000) == 0)) ||
      (DAT_1018_0664 == 0 && DAT_1018_0662 == 0)) || ((DAT_1018_0ab6 != 0 || (DAT_1018_099e != 0))))
  {
    if (DAT_1018_0664 != 0 || DAT_1018_0662 != 0) {
      uVar5 = 0x1010;
      FUN_1010_61e4();
    }
  }
  else {
    LSTRCPY(uVar5,0xb3c6,0x1010,(char)local_194);
    FUN_1008_b590(local_194,unaff_SS,local_194,unaff_SS);
    FUN_1010_61e4();
    uVar5 = 0x1010;
    FUN_1010_6602();
  }
  if ((local_10 != (uint *)0x0) && (DAT_1018_0b7e != 0 || DAT_1018_0b7c != 0)) {
    uVar5 = 0x1010;
    FUN_1010_61e4();
  }
  if (DAT_1018_05b2 == 4) {
    puVar12[1] = 0;
    *param_6 = 0;
  }
  if (DAT_1018_04c2 != 0 || DAT_1018_04c0 != 0) {
    Ordinal_27(uVar5,2,0,0,local_a,(char)DAT_1018_04c0,DAT_1018_04c2);
    Ordinal_22(0x1098,local_a,DAT_1018_04c0,DAT_1018_04c2);
  }
  FUN_1010_416a((char *)0xb3da,0x1010,local_194,unaff_SS);
  if (local_194[0] != 0) {
    WINHELP(0x1010,0,0,2,local_194,uVar22);
  }
  uVar16 = 0x1008;
  FUN_1008_d02e(0xfa,1);
  if (DAT_1018_05da != 0) {
    uVar16 = 0x1098;
    DELETEOBJECT(8,DAT_1018_05da);
  }
  if (DAT_1018_09ae != 0 || DAT_1018_09ac != 0) {
    if ((DAT_1018_048c == 0) || (DAT_1018_067a != 0)) {
      (*DAT_1018_1228)(uVar16,0,0,0,0,0,0,0,0,0,0,0,0,DAT_1018_0482,0,0,0,0,0,0);
      DAT_1018_1222 = 0;
      DAT_1018_1220 = 0;
      FREELIBRARY(uVar16,DAT_1018_09ac);
      uVar16 = 0x1098;
    }
    else {
      _WOWCALLPROC32();
      DAT_1018_1222 = 0;
      DAT_1018_1220 = 0;
      uVar16 = 0x1010;
      if (DAT_1018_0472 != 0 || DAT_1018_0470 != (code *)0x0) {
        (*DAT_1018_0470)(0x1010,(char)DAT_1018_09ac,DAT_1018_09ae);
      }
    }
  }
  uVar5 = uVar16;
  if (DAT_1018_04c2 != 0 || DAT_1018_04c0 != 0) {
    uVar5 = 0x1098;
    Ordinal_3(uVar16,(char)DAT_1018_04c0,DAT_1018_04c2);
  }
  if (DAT_1018_04ac != 0 || DAT_1018_04aa != 0) {
    (*DAT_1018_0aae)(uVar5,0,0,0,0,0xb06,0x1018,0,3);
    FREELIBRARY(uVar5,DAT_1018_04fe);
    FUN_1010_61e4();
    uVar5 = 0;
    FUN_1000_0e6a(CONCAT22(DAT_1018_04ac,DAT_1018_04aa));
  }
  uVar23 = (undefined1)uVar5;
  if ((DAT_1018_0a5a != 0 || DAT_1018_0a58 != (code *)0x0) && (DAT_1018_0496 == 0)) {
    (*DAT_1018_0a58)(uVar23,DAT_1018_0af8);
  }
  uVar18 = uVar23;
  if (0x1f < DAT_1018_0aa8) {
    uVar18 = 0x98;
    FREELIBRARY(uVar23,DAT_1018_0aa8);
  }
  uVar16 = DAT_1018_0482;
  DESTROYWINDOW(uVar18,DAT_1018_0482);
  while( true ) {
    iVar3 = GETMESSAGE(0x1098,0,0,0,local_32,uVar22,uVar16);
    if (iVar3 == 0) break;
    uVar16 = unaff_SS;
    TRANSLATEMESSAGE(0x1098,(char)local_32);
    DISPATCHMESSAGE(0x1098,local_32);
  }
  uVar17 = 0x1098;
  uVar5 = local_18._2_2_;
  FREEPROCINSTANCE(0x1098,(char)local_18);
  uVar16 = extraout_DX_12;
  if (DAT_1018_0678 != 0 || DAT_1018_0676 != 0) {
    FUN_1010_61e4();
    uVar17 = 0x1000;
    FUN_1000_0e6a(CONCAT13((char)((uint)DAT_1018_0678 >> 8),
                           CONCAT12((char)DAT_1018_0678,DAT_1018_0676)));
  }
  if (0x1f < DAT_1018_0668) {
    FREELIBRARY(uVar17,(char)DAT_1018_0668,uVar5);
    uVar16 = extraout_DX_13;
  }
  if (DAT_1018_04a2 != 0 || DAT_1018_04a0 != 0) {
    FUN_1010_61e4();
    FUN_1000_0e6a(CONCAT13((char)((uint)DAT_1018_04a2 >> 8),
                           CONCAT12((char)DAT_1018_04a2,DAT_1018_04a0)));
  }
  if (DAT_1018_066c != 0 || DAT_1018_066a != 0) {
    FUN_1010_61e4();
    FUN_1000_0e6a(CONCAT13((char)((uint)DAT_1018_066c >> 8),
                           CONCAT12((char)DAT_1018_066c,DAT_1018_066a)));
  }
  uVar5 = 0x1008;
  pcVar9 = (char *)FUN_1008_d63a((char *)0xb3e4,0x1010);
  if (*pcVar9 != '\0') {
    FUN_1008_b590(local_194,unaff_SS,(byte *)0xb3f2,0x1010);
    uVar5 = 0x1010;
    FUN_1010_61e4();
  }
  iVar3 = 0;
  do {
    uVar16 = (undefined2)((ulong)_DAT_1018_05dc >> 0x10);
    puVar4 = (uint *)_DAT_1018_05dc;
    if (puVar4[iVar3 * 0x10 + 1] != 0 || puVar4[iVar3 * 0x10] != 0) {
      uVar5 = 0x1010;
      FUN_1010_854e(puVar4 + iVar3 * 0x10,uVar16);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x20);
  uVar17 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
  uVar16 = uVar5;
  if (((undefined2 *)DAT_1018_05bc)[0x14] != 0) {
    uVar16 = 0x1098;
    DELETEOBJECT(uVar5,(char)((undefined2 *)DAT_1018_05bc)[0x14]);
  }
  uVar5 = uVar16;
  if (DAT_1018_05c8 != 0) {
    uVar5 = 0x1098;
    DELETEOBJECT(uVar16,(char)DAT_1018_05c8);
  }
  uVar16 = uVar5;
  if (DAT_1018_04e6 != 0) {
    uVar16 = 0x1098;
    DELETEOBJECT(uVar5,(char)DAT_1018_04e6);
  }
  uVar5 = uVar16;
  if (DAT_1018_04c4 != 0) {
    uVar5 = 0x1098;
    DELETEOBJECT(uVar16,(char)DAT_1018_04c4);
  }
  uVar16 = uVar5;
  if (DAT_1018_05ac != 0) {
    uVar16 = 0x1098;
    FREELIBRARY(uVar5,(char)DAT_1018_05ac);
  }
  if (DAT_1018_0472 != 0 || DAT_1018_0470 != (code *)0x0) {
    if (DAT_1018_05ba != 0 || DAT_1018_05b8 != 0) {
      (*DAT_1018_0470)(uVar16,DAT_1018_05b8,(char)DAT_1018_05ba);
    }
    if (DAT_1018_0992 != 0 || DAT_1018_0990 != 0) {
      (*DAT_1018_0470)(uVar16,DAT_1018_0990,(char)DAT_1018_0992);
    }
    if (DAT_1018_058a != 0 || DAT_1018_0588 != 0) {
      (*DAT_1018_0470)(uVar16,DAT_1018_0588,(char)DAT_1018_058a);
    }
  }
  if (DAT_1018_09a8 != 0 || DAT_1018_09a6 != 0) {
    FUN_1010_61e4();
    uVar16 = 0x1000;
    FUN_1000_0e6a(CONCAT13((char)((uint)DAT_1018_09a8 >> 8),
                           CONCAT12((char)DAT_1018_09a8,DAT_1018_09a6)));
  }
  if (DAT_1018_09a4 != 0 || DAT_1018_09a2 != 0) {
    FUN_1010_61e4();
    uVar16 = 0x1000;
    FUN_1000_0e6a(CONCAT13((char)((uint)DAT_1018_09a4 >> 8),
                           CONCAT12((char)DAT_1018_09a4,DAT_1018_09a2)));
  }
  iVar3 = 0;
  do {
    DELETEOBJECT(uVar16,(char)*(undefined2 *)(iVar3 * 2 + 0x59e));
    iVar3 = iVar3 + 1;
    uVar16 = 0x1098;
  } while (iVar3 < 5);
  iVar3 = 0;
  do {
    DELETEOBJECT(0x1098,(char)*(undefined2 *)(iVar3 * 2 + 0xb8c));
    iVar3 = iVar3 + 1;
  } while (iVar3 < 3);
  if (DAT_1018_0bbc != 0 || DAT_1018_0bba != 0) {
    FUN_1010_8bb2(DAT_1018_097e);
  }
  FUN_1010_8bb2(((undefined2 *)DAT_1018_05bc)[0x36]);
  if (-1 < DAT_1018_008c) {
    FUN_1010_61e4();
  }
  FUN_1000_0e6a((uint *)CONCAT22(DAT_1018_0986,DAT_1018_0984));
  FUN_1000_0e6a((uint *)CONCAT22(DAT_1018_0b00,DAT_1018_0afe));
  FUN_1000_0e6a((uint *)CONCAT22(DAT_1018_047a,DAT_1018_0478));
  FUN_1000_0e6a((uint *)CONCAT22(DAT_1018_0656,DAT_1018_0654));
  FUN_1000_0e6a((uint *)CONCAT22(DAT_1018_04b0,DAT_1018_04ae));
  FUN_1000_0e6a(DAT_1018_0980);
  FUN_1000_0e6a(_DAT_1018_0b84);
  FUN_1000_0e6a(_DAT_1018_11d0);
  FUN_1000_0e6a(_DAT_1018_0ac0);
  FUN_1000_0e6a(_DAT_1018_11d6);
  if (DAT_1018_04e2._2_2_ != 0 || (int)DAT_1018_04e2 != 0) {
    FUN_1000_0e6a(CONCAT22(DAT_1018_04e2._2_2_,(int)DAT_1018_04e2));
  }
  if (DAT_1018_0494 != (uint *)0x0 || DAT_1018_0492 != (uint *)0x0) {
    FUN_1000_0e6a((uint *)CONCAT22(DAT_1018_0494,DAT_1018_0492));
  }
  FUN_1000_0e6a(_DAT_1018_05ae);
  FUN_1000_0e6a((uint *)CONCAT22(DAT_1018_11c0,DAT_1018_11be));
  FUN_1000_0e6a((uint *)CONCAT22(DAT_1018_05d8,DAT_1018_05d6));
  FUN_1000_0e6a((uint *)CONCAT22(DAT_1018_0ba6,DAT_1018_0ba4));
  FUN_1000_0e6a((uint *)CONCAT22(DAT_1018_04f8,DAT_1018_04f6));
  FUN_1000_0e6a((uint *)CONCAT22(DAT_1018_0996,DAT_1018_0994));
  FUN_1000_0e6a(_DAT_1018_05dc);
  FUN_1000_0e6a((uint *)CONCAT22(DAT_1018_098c,DAT_1018_098a));
  FUN_1000_0e6a((uint *)CONCAT22(DAT_1018_04a6,DAT_1018_04a4));
  FUN_1000_0e6a((uint *)CONCAT22(DAT_1018_0484._2_2_,(uint *)DAT_1018_0484));
  FUN_1000_0e6a((uint *)CONCAT22(DAT_1018_0b8a,DAT_1018_0b88));
  FUN_1000_0e6a((uint *)CONCAT22(DAT_1018_0498._2_2_,(uint *)DAT_1018_0498));
  FUN_1000_0e6a((uint *)CONCAT22(DAT_1018_0480,DAT_1018_047e));
  if (DAT_1018_0ad0 != 0 || DAT_1018_0ace != 0) {
    FUN_1010_8bb2(DAT_1018_0ac8);
  }
  FUN_1010_8bb2(DAT_1018_0a54);
  iVar3 = 0;
  while (uVar16 = (undefined2)((ulong)DAT_1018_0ad2 >> 0x10),
        ((uint *)DAT_1018_0ad2)[iVar3 * 2 + 1] != 0 || ((uint *)DAT_1018_0ad2)[iVar3 * 2] != 0) {
    FUN_1010_61e4();
    uVar16 = (undefined2)((ulong)DAT_1018_0ad2 >> 0x10);
    FUN_1000_0e6a(CONCAT22(((uint *)DAT_1018_0ad2)[iVar3 * 2 + 1],((uint *)DAT_1018_0ad2)[iVar3 * 2]
                          ));
    iVar3 = iVar3 + 1;
  }
  FUN_1000_0e6a(DAT_1018_0ad2);
  if (DAT_1018_05b4._2_2_ != 0 || (int)DAT_1018_05b4 != 0) {
    iVar3 = 0;
    do {
      uVar16 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
      FUN_1000_0e6a(CONCAT22(*(undefined2 *)(iVar3 * 4 + (int)DAT_1018_05b4 + 2),
                             *(undefined2 *)(iVar3 * 4 + (int)DAT_1018_05b4)));
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x34);
    FUN_1000_0e6a(DAT_1018_05b4);
  }
  DELETEOBJECT(0x1000,DAT_1018_065e);
  DELETEOBJECT(0x1098,DAT_1018_11ce);
  DESTROYCURSOR(0x1098,DAT_1018_04a8);
  return local_2e;
}


