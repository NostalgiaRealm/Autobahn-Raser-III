
/* ==== FUN_1008_4dd6 @ 1008:4dd6 ==== 
 * signature: undefined __cdecl16far FUN_1008_4dd6(uint param_1, int param_2)
 * body: 1008:4dd6-1008:4e60;1008:4e87-1008:548d
 */

/* WARNING: Removing unreachable block (ram,0x10085029) */

void __cdecl16far FUN_1008_4dd6(uint param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 extraout_AH;
  char *pcVar8;
  char *extraout_DX;
  undefined2 uVar9;
  uint unaff_SS;
  undefined4 uVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  char *pcVar14;
  undefined2 uVar15;
  undefined1 local_450 [8];
  char local_448;
  undefined1 local_447 [615];
  uint local_1e0;
  undefined1 local_1de [254];
  undefined2 local_e0;
  undefined2 local_de;
  uint local_dc;
  undefined2 local_da;
  undefined2 local_d8;
  uint local_d6;
  uint local_d4;
  char local_cc [128];
  char local_4c [32];
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined1 local_1a [2];
  undefined1 local_18;
  undefined1 local_17;
  undefined2 local_16;
  uint local_12;
  uint local_10;
  undefined4 local_e;
  char *local_a;
  undefined4 local_8;
  
  uVar10 = GETVERSION();
  uVar6 = (uint)((ulong)uVar10 >> 0x10);
  local_8._2_2_ = (char *)uVar10;
  pcVar3 = (char *)(param_1 + 2);
  pcVar8 = (char *)(param_2 + (-(uint)(0xfffd < param_1) & 0x8c));
  local_e._2_2_ = pcVar8;
  pcVar4 = (char *)FUN_1008_d63a(pcVar3,pcVar8);
  for (; *pcVar3 != '\0'; pcVar3 = pcVar3 + 1) {
  }
  local_a = pcVar4;
  local_8._0_2_ = (code *)pcVar8;
  FUN_1008_b590((byte *)&local_1e0,unaff_SS,(byte *)(pcVar3 + 1),(int)local_e._2_2_);
  local_e._2_2_ = (char *)(code *)local_8;
  *pcVar4 = '\0';
  pcVar3 = (char *)(param_2 + (-(uint)(0xfffe < param_1) & 0x8c));
  uVar9 = 0x1008;
  uVar12 = unaff_SS;
  switch(*(undefined1 *)(param_1 + 1)) {
  case 0:
    FUN_1010_8f02((int)pcVar4,(code *)local_8,1);
    break;
  case 1:
    if (DAT_1018_048c != 0) {
      local_e0 = 0x94;
      local_de = 0;
      _WOWCALLPROC32();
      uVar13 = (ulong)local_d4;
      uVar11 = CONCAT22(local_d8,local_da);
      uVar9 = 0xb504;
      goto LAB_1008_4ee5;
    }
    pcVar14 = (char *)(CONCAT22((uint)local_8._2_2_ >> 8,local_8._2_2_) & 0xffff00ff);
    goto LAB_1008_4f00;
  case 2:
    pcVar14 = (char *)(CONCAT22(uVar6,uVar6 >> 8) & 0xffffff);
LAB_1008_4f00:
    uVar15 = 0xb510;
LAB_1008_4f06:
    _WSPRINTF(uVar9,pcVar4,local_e._2_2_,uVar15,0x1010,pcVar14);
    break;
  case 3:
    uVar15 = 0;
    GETFREESPACE(0x1008,0);
    uVar9 = 0x1000;
    pcVar3 = extraout_DX;
    FUN_1000_0c34();
    pcVar14 = (char *)CONCAT22(uVar15,pcVar3);
    goto LAB_1008_4f34;
  case 4:
    local_8._2_2_ = (char *)FUN_1010_6674(&local_1e0,unaff_SS,0,0);
    if ((local_8._2_2_ == (char *)0xffff) && (pcVar3 == (char *)0xffff)) {
      return;
    }
    FUN_1010_68e8(local_8._2_2_,pcVar3,&local_12,unaff_SS,&local_10,unaff_SS);
    FUN_1010_6982();
    uVar13 = CONCAT22((local_10 & 0x1f) * 2,(local_10 & 0x7e0) >> 5);
    local_d6 = local_10 >> 0xb;
    uVar11 = CONCAT22(((local_12 >> 9) + 0x50) % 100,local_12) & 0xffff001f;
    local_dc = (local_12 & 0x1e0) >> 5;
    uVar9 = 0xb51a;
LAB_1008_4ee5:
    _WSPRINTF(0x1010,pcVar4,local_e._2_2_,uVar9,CONCAT22(local_dc,0x1010),uVar11,local_d6,uVar13);
    break;
  case 5:
    FUN_1010_69b6(&local_1e0,unaff_SS,0);
    iVar7 = FUN_1010_81c8(&local_1e0,unaff_SS,(undefined2 *)CONCAT22(unaff_SS,&local_2c));
    if (iVar7 == 0) {
      _WSPRINTF(0x1010,pcVar4,local_e._2_2_,0xb536,0x1010,local_2a,local_2c,local_26,local_28);
    }
    break;
  case 6:
  case 7:
    if ((DAT_1018_048c == 0) || (DAT_1018_0ab6 != 0)) {
      iVar7 = GETMODULEHANDLE(0x1008,0xb59a);
      if (iVar7 != 0) {
        if (*(char *)(param_1 + 1) == '\x06') {
          uVar9 = 0x202;
        }
        else {
          uVar9 = 0x203;
        }
        LOADSTRING(0x1098,0x100,pcVar4,local_e._2_2_,uVar9);
        if (*pcVar4 != '\0') {
          FUN_1010_9aa8(pcVar4,local_e._2_2_,(char *)0xb3b8,0x1010);
        }
      }
    }
    else {
      local_8._0_2_ = (code *)0x1010;
      _WSPRINTF(0x1008);
      if (*(char *)(param_1 + 1) == '\x06') {
        local_8._2_2_ = (char *)0xb572;
      }
      else {
        local_8._2_2_ = (char *)0xb582;
      }
      FUN_1008_4b98(2,&local_1e0,unaff_SS,(undefined2 *)pcVar4,local_e._2_2_,
                    (char *)CONCAT22(0x1010,local_8._2_2_),(char *)CONCAT22(unaff_SS,local_4c),0x100
                    ,0);
    }
    break;
  case 8:
    pcVar4[1] = '\0';
    if ((*(byte *)((char)local_1e0 + 0x209) & 2) == 0) {
      iVar7 = (int)(char)local_1e0;
    }
    else {
      iVar7 = (char)local_1e0 + -0x20;
    }
    iVar7 = FUN_1010_5dfa(iVar7 - 0x41);
    if (iVar7 == 2) {
      *pcVar4 = 'F';
    }
    else if (iVar7 == 3) {
      *pcVar4 = 'H';
    }
    else if (iVar7 == 4) {
      *pcVar4 = 'N';
    }
    else if (iVar7 == 5) {
      *pcVar4 = 'C';
    }
    else if (iVar7 == 6) {
      *pcVar4 = 'R';
    }
    break;
  case 9:
  case 10:
    local_e = (char *)CONCAT22((code *)local_8,pcVar4);
    if (*(char *)(param_1 + 1) == '\t') {
      iVar7 = 4;
    }
    else {
      iVar7 = 5;
    }
    uVar6 = 0;
    local_8._2_2_ = (char *)iVar7;
    while ((uVar6 < 0x1a && (iVar5 = FUN_1010_5dfa(uVar6), iVar5 != iVar7))) {
      uVar6 = uVar6 + 1;
    }
    if (uVar6 < 0x1a) {
      uVar9 = (undefined2)((ulong)local_e >> 0x10);
      *local_e = (char)uVar6 + 'A';
      ((char *)local_e)[1] = ':';
      ((char *)local_e)[2] = '\0';
    }
    break;
  case 0xb:
    if (DAT_1018_048c == 0) {
      uVar9 = 0x1010;
      local_e._0_2_ = pcVar4;
      uVar6 = LOADLIBRARY(0x1008,0xb5a4);
      if (0x1f < uVar6) {
        uVar10 = CONCAT22(uVar9,uVar6);
        local_8 = (code *)GETPROCADDRESS(0x1098,0xb5b0,0x1010);
        if (local_8 != (code *)0x0) {
          iVar7 = (*(code *)local_8)(0x1098,&local_18);
          if (iVar7 == 0) {
            _WSPRINTF(0x1098,(char *)local_e,local_e._2_2_,0xb5be,0x1010,local_18,local_17,local_16,
                      uVar10);
          }
        }
        FREELIBRARY();
      }
    }
    break;
  case 0xc:
    LSTRCPY(0x1008,&local_1e0,unaff_SS,pcVar4);
    if ((*(byte *)(*pcVar4 + 0x209) & 3) == 0) {
      return;
    }
    if (pcVar4[1] != ':') {
      return;
    }
    _WSPRINTF(0x1098,local_1a);
    uVar9 = 0x1098;
    iVar7 = WNETGETCONNECTION(0x1098,&stack0xfffc,unaff_SS,pcVar4,local_e._2_2_,local_1a);
    pcVar3 = local_e._2_2_;
    if (iVar7 == 0) {
      LSTRCAT(0x1098,local_1de,unaff_SS,pcVar4);
      return;
    }
    goto LAB_1008_5485;
  case 0xd:
    GETMODULEFILENAME(0x1008,0x100,pcVar4,(code *)local_8);
    break;
  case 0xe:
    local_8._2_2_ = (char *)FUN_1010_6674(&local_1e0,unaff_SS,0,0);
    if ((local_8._2_2_ == (char *)0xffff) && (pcVar3 == (char *)0xffff)) {
      return;
    }
    local_a = (char *)FUN_1010_6806(local_8._2_2_,pcVar3,0,0,2);
    uVar9 = 0x1010;
    local_8._0_2_ = (code *)pcVar3;
    FUN_1010_6982();
    pcVar14 = (char *)CONCAT22((code *)local_8,local_a);
LAB_1008_4f34:
    uVar15 = 0xb516;
    goto LAB_1008_4f06;
  case 0xf:
    if ((*(byte *)((char)local_1e0 + 0x209) & 2) == 0) {
      iVar7 = (int)(char)local_1e0;
    }
    else {
      iVar7 = (char)local_1e0 + -0x20;
    }
    uVar9 = 0x1008;
    local_8._2_2_ = (char *)FUN_1008_d780(iVar7 + -0x40);
    pcVar14 = (char *)CONCAT22(local_8._2_2_,pcVar3);
    uVar15 = 0xb5cc;
    goto LAB_1008_4f06;
  case 0x10:
    _WSPRINTF();
    iVar7 = FUN_1010_631e(pcVar4,local_e._2_2_,8,local_450,unaff_SS);
    cVar1 = local_448;
    if (iVar7 == 0) {
      local_448 = 0;
      LSTRCPY();
      if ((cVar1 == '.') && (iVar7 = LSTRLEN(0x1098,local_450), iVar7 == 8)) {
        LSTRCAT(0x1098,local_447,unaff_SS,pcVar4);
      }
      FUN_1010_65bc((int)local_450,unaff_SS);
      return;
    }
    goto LAB_1008_540e;
  case 0x11:
    bVar2 = FUN_1010_8668();
    if (CONCAT11(extraout_AH,bVar2) != 0) {
      return;
    }
LAB_1008_540e:
    *pcVar4 = '\0';
    break;
  case 0x12:
    if (DAT_1018_048c == 0) {
      return;
    }
    local_e0 = 0x94;
    local_de = 0;
    uVar9 = 0x1010;
    _WOWCALLPROC32();
    pcVar3 = local_cc;
    local_e._0_2_ = pcVar4;
    while ((*pcVar3 != '\0' && ((*(byte *)(*pcVar3 + 0x209) & 4) == 0))) {
      pcVar3 = pcVar3 + 1;
    }
    if (*pcVar3 == '\0') {
      uVar12 = 0x1010;
      pcVar3 = (char *)0xb5de;
    }
LAB_1008_5485:
    LSTRCPY(uVar9,pcVar3,uVar12);
  }
  return;
}


