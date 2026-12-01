
/* ==== FUN_1008_2502 @ 1008:2502 ==== 
 * signature: undefined __cdecl16near FUN_1008_2502(int param_1, int param_2, uint param_3)
 * body: 1008:2502-1008:2b31
 */

/* WARNING: Removing unreachable block (ram,0x1008270e) */

void __cdecl16near FUN_1008_2502(int param_1,int param_2,uint param_3)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_138;
  int iStack_136;
  int local_134;
  int local_132;
  int local_130;
  uint local_12e;
  int local_12c;
  undefined2 local_12a;
  int local_128;
  int local_126;
  int local_124;
  int local_122;
  undefined2 local_120;
  uint local_11e;
  undefined2 local_11c;
  int local_11a;
  int local_118;
  char local_116 [256];
  uint local_16;
  undefined2 local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  uint local_6;
  
  iVar6 = param_1;
  local_16 = GETWINDOWLONG(unaff_CS,0xfff0);
  local_6 = local_16 & 0x20;
  local_16 = local_16 & 0x1f;
  local_11c = GETPARENT(0x1030,param_1,iVar6);
  iVar7 = param_2;
  SETBKMODE(0x1030,2);
  iVar5 = param_1;
  GETCLIENTRECT(0x1030,&local_12,unaff_SS);
  local_128 = local_12;
  local_126 = local_10;
  local_124 = local_e;
  local_122 = local_c;
  iVar6 = 0x31;
  iVar4 = param_1;
  local_8 = SENDMESSAGE(0x1030,0,0,0,0x31);
  if (local_8 == 0) {
    local_8 = 0;
  }
  else {
    iVar6 = param_2;
    local_8 = SELECTOBJECT(0x1030,local_8);
  }
  uVar3 = GETSYSCOLOR(0x1030,0xf,param_2,iVar6,iVar4,iVar5,iVar7);
  SETBKCOLOR(0x1030,uVar3);
  uVar3 = GETSYSCOLOR(0x1030,0x12,param_2);
  SETTEXTCOLOR(0x1030,uVar3);
  uVar2 = local_11c;
  local_14 = SENDMESSAGE(0x1030,param_1,3,param_2,0x19);
  iVar5 = param_2;
  local_14 = SELECTOBJECT(0x1030,local_14);
  iVar6 = local_128;
  iVar4 = param_2;
  INTERSECTCLIPRECT(0x1030,local_122,local_124,local_126,local_128);
  if (((param_3 & 0x10) != 0) && (local_16 != 7)) {
    iVar6 = param_2;
    PATBLT(0x1030,0x21,0xf0,local_122 - local_126,local_124 - local_128,local_126,local_128);
  }
  local_a = ISWINDOWENABLED(0x1030,param_1,iVar6,iVar4,iVar5,uVar2);
  local_11e = SENDMESSAGE(0x1030,0,0,0,0x402);
  local_120 = 0;
  local_12e = (int)(local_11e & 4) >> 1;
  local_12c = ((local_11e & 3) != 0 | local_12e) * 0xe;
  if (local_a == 0) {
    local_12c = local_12c + (((local_11e & 3) != 0) + 2) * 0xe;
  }
  if ((((param_3 & 10) != 0) || (local_16 == 0)) || (local_16 == 1)) {
    local_12a = GETWINDOWTEXT(0x1030,0x100,local_116);
  }
  uVar2 = 0x1008;
  switch(local_16) {
  case 0:
  case 1:
    FUN_1008_20d6(param_1,param_2,(int *)CONCAT22(unaff_SS,&local_12),local_116,unaff_SS,local_12a,
                  local_16,local_11e & 4);
    goto switchD_1008_2b41_caseD_8;
  case 2:
  case 3:
    break;
  case 4:
  case 9:
    local_120 = 0xd;
    break;
  case 5:
  case 6:
    if ((local_11e & 3) == 2) {
      local_120 = 0x1a;
    }
    break;
  case 7:
    if ((param_3 & 6) != 0) {
      FUN_1008_0688(param_2,(char *)CONCAT22(unaff_SS,local_116),
                    (uint *)CONCAT22(unaff_SS,&local_12e),(int *)CONCAT22(unaff_SS,&local_130));
      if (local_130 == 0) {
        FUN_1008_0688(param_2,(char *)0x10180017,(int *)CONCAT22(unaff_SS,&local_132),
                      (int *)CONCAT22(unaff_SS,&local_130));
      }
      local_138 = local_128 + 4;
      local_124 = local_138 + local_12e + 4;
      local_132 = local_126 + local_130;
      local_128 = local_138;
      local_122 = local_132;
      if ((param_3 & 0x20) != 0) {
        iStack_136 = local_126;
        local_134 = local_e;
        CLIENTTOSCREEN(0x1008,&local_138,unaff_SS);
        CLIENTTOSCREEN(0x1030,&local_134,unaff_SS);
        SCREENTOCLIENT(0x1030,&local_138,unaff_SS);
        SCREENTOCLIENT(0x1030,&local_134,unaff_SS);
        INVALIDATERECT(0x1030,1,&local_138,unaff_SS,local_11c);
        return;
      }
      local_10 = local_10 + local_130 / 2;
      local_e = local_e + -1;
      local_c = local_c + -1;
      FUN_1008_0428(param_2,(int *)CONCAT22(unaff_SS,&local_12),2,2,0xf);
      OFFSETRECT(0x1008,1,1,&local_12);
      FUN_1008_0428(param_2,(int *)CONCAT22(unaff_SS,&local_12),0,0,0xf);
      if (local_a == 0) {
        SETTEXTCOLOR(0x1030,DAT_1018_019c,DAT_1018_019e);
      }
      uVar2 = 0x1030;
      DRAWTEXT(0x1030,0x20,&local_128,unaff_SS,local_12a,local_116,unaff_SS);
    }
  default:
    goto switchD_1008_2b41_caseD_8;
  }
  if ((param_3 & 4) != 0) {
    uVar2 = 0x1030;
    local_118 = CREATECOMPATIBLEDC(0x1008);
    if (local_118 != 0) {
      local_11a = SELECTOBJECT(0x1030,DAT_1018_01aa);
      if (local_11a != 0) {
        if (local_6 == 0) {
          BITBLT(0x1030,0x20,0xcc,local_120,local_12c,local_118,0xd,0xe,
                 ((local_122 - local_126) + -0xd) / 2 + local_126,local_128);
        }
        else {
          BITBLT(0x1030,0x20,0xcc,local_120,local_12c,local_118,0xd,0xe,
                 ((local_122 - local_126) + -0xd) / 2 + local_126,local_124 + -0xe);
        }
        SELECTOBJECT(0x1030,local_11a);
      }
      uVar2 = 0x1030;
      DELETEDC();
    }
  }
  if ((param_3 & 2) != 0) {
    if (local_6 == 0) {
      local_128 = local_12 + 0x12;
    }
    else {
      local_124 = local_e + -0x12;
    }
    uVar1 = uVar2;
    if (local_a == 0) {
      SETTEXTCOLOR(uVar2,DAT_1018_019c,DAT_1018_019e);
      uVar1 = 0x1030;
    }
    uVar2 = 0x1030;
    DRAWTEXT(uVar1,0x24,&local_128,unaff_SS,local_12a,local_116,unaff_SS);
  }
  if ((param_3 & 8) != 0) {
    FUN_1008_0688(param_2,(char *)CONCAT22(unaff_SS,local_116),(uint *)CONCAT22(unaff_SS,&local_12e)
                  ,(int *)CONCAT22(unaff_SS,&local_130));
    local_126 = ((local_122 - local_126) - local_130) / 2;
    local_122 = local_126 + local_130;
    if (local_6 == 0) {
      local_128 = local_12 + 0x12;
    }
    else {
      local_128 = local_12;
      local_e = local_e + -0x12;
    }
    local_124 = local_128 + local_12e;
    INFLATERECT(uVar2,1,1,&local_128);
    INTERSECTRECT(0x1030,&local_12,unaff_SS,&local_128,unaff_SS,&local_128);
    uVar2 = 0x1030;
    DRAWFOCUSRECT(0x1030,&local_128,unaff_SS);
  }
switchD_1008_2b41_caseD_8:
  SELECTOBJECT(uVar2,local_14);
  if (local_8 != 0) {
    SELECTOBJECT(0x1030,local_8);
  }
  return;
}


