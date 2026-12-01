
/* ==== FUN_1010_a360 @ 1010:a360 ==== 
 * signature: undefined2 __cdecl16far FUN_1010_a360(int * param_1, uint param_2, int param_3, char * param_4, undefined * param_5, undefined2 param_6, undefined2 param_7)
 * body: 1010:a360-1010:a72c
 */

undefined2 __cdecl16far
FUN_1010_a360(int *param_1,uint param_2,int param_3,char *param_4,undefined *param_5,
             undefined2 param_6,undefined2 param_7)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  byte local_b1c [1024];
  byte local_71c [1024];
  char local_31c [512];
  undefined1 local_11c [256];
  undefined4 local_1c;
  byte *local_18;
  uint local_16;
  int local_14;
  uint local_12;
  char *local_10;
  uint local_e;
  int local_c;
  char *local_a;
  uint local_8;
  undefined4 local_6;
  
  piVar6 = (int *)param_1;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(byte *)((int)*(undefined4 *)param_1 + 1) & 3) == 3) {
    iVar3 = 0;
    uVar2 = FUN_1000_0bc8();
    iVar4 = (iVar3 + (uint)CARRY2(uVar2,param_2)) * 0x100 + param_3;
    iVar3 = piVar6[1];
    *(int *)(uVar2 + param_2) = *param_1;
    ((int *)(uVar2 + param_2))[1] = iVar3;
    *param_4 = *param_4 + '\x01';
    if ((*(byte *)((int)*(undefined4 *)param_1 + 1) & 0x10) != 0) {
      pbVar1 = (byte *)((int)*(undefined4 *)param_1 + 1);
      *pbVar1 = *pbVar1 ^ 0x30;
      return 0;
    }
  }
  FUN_1008_b590(local_71c,unaff_SS,(byte *)(*param_1 + 2),piVar6[1]);
  uVar2 = piVar6[1];
  local_18 = (byte *)FUN_1008_d818((char *)(*param_1 + 2),uVar2);
  local_16 = uVar2;
  FUN_1008_b590(local_b1c,unaff_SS,local_18,uVar2);
  local_10 = FUN_1008_d818((char *)local_18,local_16);
  uVar7 = 0x1008;
  local_e = uVar2;
  local_a = FUN_1008_d818(local_10,uVar2);
  iVar3 = 1;
  local_6._2_2_ = 0;
  local_6._0_2_ = 0;
  local_8 = uVar2;
  if ((*(byte *)((int)*(undefined4 *)param_1 + 1) & 8) == 0) {
    local_6 = 0;
    if ((DAT_1018_048c != 0) &&
       (local_6 = 0, (*(byte *)((int)*(undefined4 *)param_1 + 1) & 0x20) == 0)) {
      local_6 = (*DAT_1018_0baa)(0x1008,0,0,0,0,local_71c);
      if (((int)((ulong)local_6 >> 0x10) != 0) || (0x1f < (uint)local_6)) {
        iVar3 = 2;
      }
    }
    uVar2 = local_12;
    if (iVar3 != 2) {
      uVar7 = 0x1098;
      uVar2 = LOADLIBRARY(0x1008,local_71c);
      if (0x1f < uVar2) {
        iVar3 = 2;
      }
    }
  }
  else {
    iVar3 = 2;
    uVar2 = DAT_1018_0aa0;
    local_6 = 0;
  }
  if (iVar3 == 2) {
    if (local_6 == 0) {
      uVar8 = 0x1098;
      local_1c = (code *)GETPROCADDRESS();
    }
    else {
      local_1c = (code *)(*DAT_1018_0b98)(uVar7);
      uVar8 = uVar7;
    }
    uVar5 = (uint)((ulong)local_1c >> 0x10);
    if (local_1c == (code *)0x0) {
      local_c = 0;
    }
    else {
      local_14 = 0;
      if (((*(byte *)((int)*(undefined4 *)param_1 + 1) & 0x20) == 0) ||
         ((*(byte *)((int)*(undefined4 *)param_1 + 1) & 8) != 0)) {
        local_18 = (byte *)FUN_1008_d818(local_a,local_8);
        local_16 = uVar5;
        FUN_1008_d52a((uint *)&local_18,unaff_SS,1);
        uVar8 = 0x1008;
        FUN_1008_b5aa((byte *)CONCAT22(DAT_1018_047a,DAT_1018_0478),local_18,local_16,0x7800);
        if (local_6 == 0) {
          DAT_1018_0b10 = DAT_1018_049c;
          DAT_1018_0b1e = DAT_1018_0478;
          DAT_1018_0b20 = DAT_1018_047a;
          DAT_1018_0b1c = DAT_1018_0010;
          local_c = (*(code *)local_1c)(0x1008,0xb06,0x1018);
        }
        else {
          DAT_1018_0b4c = DAT_1018_049c;
          DAT_1018_0b4e = 0;
          DAT_1018_0b5c = DAT_1018_0010;
          DAT_1018_0b5e = DAT_1018_0012;
          DAT_1018_0b72 = DAT_1018_058e >> 0xf;
          DAT_1018_0b70 = DAT_1018_058e;
          uVar9 = (*DAT_1018_0998)();
          DAT_1018_0b62 = (undefined2)((ulong)uVar9 >> 0x10);
          DAT_1018_0b60 = (undefined2)uVar9;
          uVar8 = 0x1010;
          local_c = _WOWCALLPROC32();
        }
        iVar3 = local_14;
        if (((*(byte *)((int)*(undefined4 *)param_1 + 1) & 8) == 0) &&
           (DAT_1018_049c = DAT_1018_0b10, local_6 != 0)) {
          DAT_1018_049c = DAT_1018_0b4c;
        }
      }
      else {
        uVar8 = 0x1010;
        FUN_1010_a72e((uint)(local_6 != 0),(code *)local_1c,uVar5,local_10,local_e,local_a,local_8,
                      param_7);
        local_c = 0;
        iVar3 = local_14;
      }
    }
    uVar7 = uVar8;
    if ((*(byte *)((int)*(undefined4 *)param_1 + 1) & 8) == 0) {
      if (local_6 == 0) {
        uVar7 = 0x1098;
        FREELIBRARY(uVar8,uVar2);
      }
      else {
        (*DAT_1018_0470)(uVar8,local_6);
      }
    }
  }
  if (iVar3 != 0) {
    if (iVar3 == 2) {
      _WSPRINTF(uVar7,local_11c);
    }
    else {
      LSTRCPY(uVar7,local_71c,unaff_SS,local_11c);
    }
    _WSPRINTF(0x1098,local_31c);
    FUN_1008_cdac(local_31c,unaff_SS);
    return 0xfffe;
  }
  if (local_c == 0) {
    if (1 < (*(byte *)((int)*(undefined4 *)param_1 + 1) & 3)) {
      if (((*(byte *)((int)*(undefined4 *)param_1 + 1) & 3) == 3) &&
         (*param_4 = *param_4 + -1, (*(byte *)((int)*(undefined4 *)param_1 + 1) & 0x20) != 0)) {
        pbVar1 = (byte *)((int)*(undefined4 *)param_1 + 1);
        *pbVar1 = *pbVar1 ^ 0x30;
      }
      iVar3 = (*(code *)param_5)(uVar7);
      if (iVar3 != 0) {
        return 0xffff;
      }
    }
  }
  else if ((*(byte *)((int)*(undefined4 *)param_1 + 1) & 3) == 1) {
    return 0xfffe;
  }
  return 0;
}


