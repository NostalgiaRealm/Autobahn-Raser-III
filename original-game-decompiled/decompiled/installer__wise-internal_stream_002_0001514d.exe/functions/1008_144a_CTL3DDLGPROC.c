
/* ==== CTL3DDLGPROC @ 1008:144a ==== 
 * signature: int __stdcall16far CTL3DDLGPROC(undefined2 * param_1, undefined2 param_2, undefined2 param_3, int param_4, int param_5)
 * body: 1008:144a-1008:1613
 */

/* WARNING: Removing unreachable block (ram,0x100815bb) */

int __stdcall16far
CTL3DDLGPROC(undefined2 *param_1,undefined2 param_2,undefined2 param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined2 unaff_SS;
  ulong uVar5;
  undefined4 uVar6;
  undefined2 local_28;
  int local_20;
  int local_1e;
  undefined1 local_1c [16];
  undefined4 local_c;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1018;
  if (param_4 == 0x82) {
    uVar6 = FUN_1008_0364(param_5,0x82,param_3,param_1,param_2,6);
    return (int)uVar6;
  }
  uVar4 = 0x1030;
  iVar3 = param_5;
  iVar1 = GETPROP(unaff_CS,DAT_1018_017a,0);
  if (iVar1 != 0) {
    uVar5 = FUN_1008_0128(param_5,6);
    iVar3 = CALLWINDOWPROC(0x1030,param_1,param_2,param_3,param_4,param_5,(int)uVar5);
    return iVar3;
  }
  if (param_4 == 0xc) {
LAB_1008_15d3:
    if ((DAT_1018_0180 < 0x35f) && (iVar3 = ISICONIC(0x1030,param_5,iVar3), iVar3 == 0)) {
      uVar6 = FUN_1008_113e(0,param_1,param_2,param_3,param_4,param_5);
      iVar3 = (int)uVar6;
    }
    else {
      uVar5 = FUN_1008_0128(param_5,6);
      iVar3 = CALLWINDOWPROC(0x1030,param_1,param_2,param_3,param_4,param_5,(int)uVar5);
    }
  }
  else {
    if (param_4 == 0x19) {
      GETCLASSNAME(0x1030,0x10,local_1c,unaff_SS);
      iVar3 = LSTRCMP(0x1030,local_1c,unaff_SS,0x10);
      if (iVar3 == 0) {
        local_c = GETWINDOWLONG(0x1030,4);
        if (local_c == 0) {
          uVar4 = 0x1008;
          local_1e = CTL3DCTLCOLOREX(param_1,param_2,param_3);
        }
        else {
          uVar4 = 0x1030;
          local_1e = CALLWINDOWPROC(0x1030,param_1,param_2,param_3,0x19,param_5,(int)local_c);
          if ((local_1e == 0) || (local_1e == 1)) {
            uVar5 = FUN_1008_0128(param_5,6);
            uVar4 = 0x1030;
            local_1e = CALLWINDOWPROC(0x1030,param_1,param_2,param_3,0x11f1,param_5,(int)uVar5);
            if ((local_1e == 0) || (local_1e == 1)) {
              uVar4 = 0x1008;
              local_1e = CTL3DCTLCOLOREX(param_1,param_2,param_3);
            }
          }
        }
      }
      else {
        uVar5 = FUN_1008_0128(param_5,6);
        uVar4 = 0x1030;
        local_1e = CALLWINDOWPROC(0x1030,param_1,param_2,param_3,0x11f1,param_5,(int)uVar5);
        if ((local_1e == 0) || (local_1e == 1)) {
          uVar4 = 0x1008;
          local_1e = CTL3DCTLCOLOREX(param_1,param_2,param_3);
        }
      }
      if (local_1e != 0) {
        return local_1e;
      }
    }
    else {
      if ((param_4 == 0x85) || (param_4 == 0x86)) goto LAB_1008_15d3;
      if (param_4 == 0x110) {
        uVar5 = FUN_1008_0128(param_5,6);
        if ((DAT_1018_0180 < 0x35f) || (uVar2 = GETWINDOWLONG(0x1030,0xfff0), (uVar2 & 4) == 0)) {
          local_20 = 1;
        }
        else {
          local_20 = 0;
        }
        SENDMESSAGE(0x1030,&local_20,unaff_SS,0,0x11f0);
        local_28 = (undefined2)uVar5;
        if (local_20 != 0) {
          iVar3 = CALLWINDOWPROC(0x1030,param_1,param_2,param_3,0x110,param_5,local_28);
          if ((0x35e < DAT_1018_0180) && (uVar2 = GETWINDOWLONG(0x1030,0xfff0), (uVar2 & 4) != 0)) {
            return iVar3;
          }
          FUN_1008_0ea8(0xffff);
          return iVar3;
        }
        CTL3DUNSUBCLASSCTL(param_5);
        iVar3 = CALLWINDOWPROC(0x1008,param_1,param_2,param_3,0x110,param_5,local_28);
        return iVar3;
      }
      if (param_4 == 0x1943) {
        *param_1 = 1;
        return 0x3ee;
      }
    }
    uVar5 = FUN_1008_0128(param_5,6);
    iVar3 = CALLWINDOWPROC(uVar4,param_1,param_2,param_3,param_4,param_5,(int)uVar5);
  }
  return iVar3;
}


