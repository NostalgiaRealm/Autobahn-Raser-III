
/* ==== MESSAGEBOXDLG @ 1010:70ce ==== 
 * signature: undefined2 __stdcall16far MESSAGEBOXDLG(undefined2 param_1, undefined2 param_2, undefined2 param_3, int param_4, undefined2 * param_5)
 * body: 1010:70ce-1010:75fb
 */

undefined2 __stdcall16far
MESSAGEBOXDLG(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4,
             undefined2 *param_5)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 *puVar7;
  int *piVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  int local_74 [4];
  int local_6c;
  undefined1 local_67;
  undefined1 local_62 [32];
  undefined1 local_42 [32];
  int local_22 [2];
  int local_1e;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  undefined2 local_e;
  int local_c;
  byte local_a;
  byte local_9;
  int local_8;
  int local_6;
  int local_4;
  
  if (param_4 == 2) {
    if (DAT_1018_0afa != 0) {
      DELETEOBJECT();
    }
    return 0;
  }
  if (param_4 == 0xf) {
    BEGINPAINT(unaff_CS,local_42,unaff_SS,param_5);
    if (DAT_1018_0590 != 0) {
      DRAWICON(0x1098,DAT_1018_0590,0xc,8);
    }
    ENDPAINT(0x1098,local_42,unaff_SS);
    return 0;
  }
  if (param_4 != 0x110) {
    if (param_4 == 0x111) {
      ENDDIALOG(unaff_CS,param_3);
      return 1;
    }
    return 0;
  }
  DAT_1018_0474 = param_5;
  FUN_1010_76a0();
  puVar10 = param_5;
  local_6 = GETDLGITEM(0x1010,1);
  puVar9 = param_5;
  local_8 = GETDLGITEM(0x1098,3);
  puVar7 = param_5;
  uVar2 = GETDLGITEM(0x1098,2);
  local_a = 7;
  local_9 = 4;
  local_4 = uVar2;
  if (((byte)DAT_1018_11da & 3) < 2) {
    iVar6 = (int)DAT_1018_05b4;
    uVar4 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
    if (((byte)DAT_1018_11da & 0x40) == 0) {
      uVar3 = *(undefined2 *)(iVar6 + 0x70);
      local_c = *(undefined2 *)(iVar6 + 0x72);
    }
    else {
      uVar3 = *(undefined2 *)(iVar6 + 0xa0);
      local_c = *(undefined2 *)(iVar6 + 0xa2);
    }
    SETWINDOWTEXT(0x1098,uVar3,local_c,uVar2,puVar7,puVar9,puVar10);
  }
  else {
    SHOWWINDOW(0x1098,0);
    local_a = 3;
    local_9 = 3;
  }
  if (((byte)DAT_1018_11da & 1) == 0) {
    if (DAT_1018_05b4._2_2_ == 0 && (int)DAT_1018_05b4 == 0) {
      uVar4 = 0xbd9c;
      local_c = 0x1010;
    }
    else {
      uVar4 = *(undefined2 *)((int)DAT_1018_05b4 + 0x6c);
      local_c = *(undefined2 *)((int)DAT_1018_05b4 + 0x6e);
    }
    SETWINDOWTEXT(0x1098,uVar4,local_c,local_6,uVar2);
    iVar6 = local_8;
    SHOWWINDOW(0x1098,0);
    local_a = local_a & 5;
    local_9 = local_9 - 1;
  }
  else {
    if ((DAT_1018_11da._1_1_ & 1) == 0) {
      if (((byte)DAT_1018_11da & 0x40) == 0) {
        local_e = *(undefined2 *)((int)DAT_1018_05b4 + 0x8c);
        local_c = *(undefined2 *)((int)DAT_1018_05b4 + 0x8e);
      }
      else {
        local_e = *(undefined2 *)((int)DAT_1018_05b4 + 0x98);
        local_c = *(undefined2 *)((int)DAT_1018_05b4 + 0x9a);
      }
      if (((byte)DAT_1018_11da & 0x40) == 0) {
        uVar4 = *(undefined2 *)((int)DAT_1018_05b4 + 0x90);
        local_10 = *(undefined2 *)((int)DAT_1018_05b4 + 0x92);
      }
      else {
        uVar4 = *(undefined2 *)((int)DAT_1018_05b4 + 0x9c);
        local_10 = *(undefined2 *)((int)DAT_1018_05b4 + 0x9e);
      }
    }
    else {
      local_e = *(undefined2 *)((int)DAT_1018_05b4 + 0xb4);
      local_c = *(undefined2 *)((int)DAT_1018_05b4 + 0xb6);
      uVar4 = *(undefined2 *)((int)DAT_1018_05b4 + 0xb8);
      local_10 = *(undefined2 *)((int)DAT_1018_05b4 + 0xba);
    }
    SETWINDOWTEXT(0x1098,local_e,local_c,local_6,uVar2);
    iVar6 = local_8;
    SETWINDOWTEXT(0x1098,uVar4,local_10,local_8);
  }
  DAT_1018_0590 = 0;
  bVar1 = (byte)DAT_1018_11da & 0x1c;
  if (bVar1 == 0x10) {
    uVar2 = 0x7f01;
  }
  else {
    if (0x10 < bVar1) goto LAB_1010_72de;
    if (bVar1 == 4) {
      uVar2 = 0x7f04;
    }
    else if (bVar1 == 8) {
      uVar2 = 0x7f03;
    }
    else {
      if (bVar1 != 0xc) goto LAB_1010_72de;
      uVar2 = 0x7f02;
    }
  }
  DAT_1018_0590 = LOADICON(0x1098,uVar2,0);
LAB_1010_72de:
  SETWINDOWTEXT(0x1098,DAT_1018_11dc,DAT_1018_11de,param_5,iVar6);
  puVar7 = param_5;
  local_6 = GETDLGITEM(0x1098,0x3ed);
  SETWINDOWTEXT(0x1098,DAT_1018_0a9c,DAT_1018_0a9e,local_6,puVar7);
  FUN_1010_75fc(param_5,local_6,&local_1a,unaff_SS);
  iVar6 = local_16 - local_1a;
  local_10 = local_14 - local_18;
  local_4 = GETDC(0x1010,local_6);
  uVar2 = GETDEVICECAPS(0x1098,0x5a);
  local_8 = MULDIV(0x1098,0x48,uVar2);
  local_8 = -local_8;
  DAT_1018_0afa = 0;
  local_c = SENDMESSAGE(0x1098,0,0,0,0x31);
  if ((local_c != 0) && (iVar5 = GETOBJECT(0x1098,local_74,unaff_SS,0x32), iVar5 != 0)) {
    local_6c = (-(uint)(DAT_1018_0592 == 0) & 400) + 300;
    local_74[0] = local_8;
    LSTRCPY(0x1098,DAT_1018_0ba4,DAT_1018_0ba6,local_62);
    local_67 = DAT_1018_05c6;
    DAT_1018_0afa = CREATEFONTINDIRECT(0x1098,local_74);
    SENDMESSAGE(0x1098,0,0,DAT_1018_0afa,0x30);
  }
  local_c = SELECTOBJECT(0x1098,DAT_1018_0afa);
  DRAWTEXT(0x1098,0xc50,&local_1a,unaff_SS,0xffff,DAT_1018_0a9c,DAT_1018_0a9e);
  SELECTOBJECT(0x1098,local_c);
  RELEASEDC(0x1098,local_4);
  piVar8 = local_22;
  puVar7 = param_5;
  uVar2 = GETDLGITEM(0x1098,1);
  FUN_1010_75fc(param_5,uVar2,puVar7,piVar8);
  local_8 = (local_1e - local_22[0]) / 2 + (local_1e - local_22[0]) * (local_9 - 1);
  if (local_16 - local_1a < local_8) {
    local_16 = local_8 + local_1a;
  }
  iVar6 = (local_16 - local_1a) - iVar6;
  local_10 = (local_14 - local_10) - local_18;
  if (((byte)DAT_1018_11da & 0x1c) != 0) {
    local_1a = local_1a + 0x18;
    local_16 = local_16 + 0x18;
    iVar6 = iVar6 + 0x18;
  }
  MOVEWINDOW(0x1010,0,local_14 - local_18,local_16 - local_1a,local_18,local_1a);
  GETWINDOWRECT(0x1098,&local_1a,unaff_SS);
  local_12 = (local_16 - local_1a) + iVar6;
  puVar7 = param_5;
  MOVEWINDOW(0x1098,0,(local_10 - local_18) + local_14,local_12,local_18,local_1a);
  local_c = 1;
  local_4 = 0;
  iVar5 = 1;
  for (iVar6 = 0; iVar6 < 3; iVar6 = iVar6 + 1) {
    if ((1 << ((byte)iVar6 & 0x1f) & (uint)local_a) != 0) {
      if (iVar6 == 0) {
        local_e = 1;
      }
      else if (iVar6 == 2) {
        local_e = 2;
      }
      else {
        local_e = 3;
      }
      local_6 = GETDLGITEM(0x1098,local_e);
      SENDMESSAGE(0x1098,0,0,DAT_1018_0afa,0x30);
      FUN_1010_75fc(param_5,local_6,&local_1a,unaff_SS);
      local_8 = (local_1a - local_16) / 2 + (local_12 / (int)(uint)local_9) * iVar5;
      if ((iVar6 == 0) && (local_9 == 4)) {
        local_8 = local_8 + -0x14;
      }
      if ((iVar6 == 2) && (local_9 == 4)) {
        local_8 = local_8 + 0x14;
      }
      MOVEWINDOW(0x1010,0,local_14 - local_18,local_16 - local_1a,local_10 + local_18,local_8);
      iVar5 = iVar5 + 1;
    }
  }
  FUN_1010_49d4(param_5,'\x01',0);
  iVar6 = GETSYSTEMMENU(0x1010,0);
  if (iVar6 != 0) {
    local_6 = GETMENUITEMCOUNT(0x1098,iVar6,param_5,puVar7);
    local_4 = iVar6;
    for (iVar5 = 0; iVar5 < local_6; iVar5 = iVar5 + 1) {
      iVar6 = GETMENUITEMID(0x1098,iVar5);
      if (iVar6 == -4000) {
        ENABLEMENUITEM(0x1098,0x401 - (uint)(((byte)DAT_1018_11da & 0x60) == 0),iVar5);
      }
    }
  }
  return 1;
}


