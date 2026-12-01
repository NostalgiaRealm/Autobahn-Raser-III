
/* ==== FUN_1008_b9a4 @ 1008:b9a4 ==== 
 * signature: char * __cdecl16far FUN_1008_b9a4(int param_1, char * param_2, undefined2 param_3, byte * param_4, uint param_5)
 * body: 1008:b9a4-1008:b9e1;1008:b9fe-1008:bed0
 */

char * __cdecl16far
FUN_1008_b9a4(int param_1,char *param_2,undefined2 param_3,byte *param_4,uint param_5)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint extraout_DX;
  char *extraout_DX_00;
  uint uVar6;
  byte *pbVar7;
  char *pcVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  undefined1 local_22a [256];
  byte local_12a;
  undefined1 auStack_129 [2];
  char acStack_127 [3];
  char acStack_124 [249];
  undefined1 local_2b;
  char local_2a [16];
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  byte *local_12;
  undefined2 uVar10;
  undefined4 local_e;
  uint local_a;
  char *local_8;
  uint local_6;
  char *local_4;
  
  if (param_1 != 0xd) {
    FUN_1010_416a(param_2,param_3,DAT_1018_0afe,DAT_1018_0b00);
  }
  uVar5 = DAT_1018_0b00;
  pbVar7 = DAT_1018_0afe;
  switch(param_1) {
  case 0:
  case 1:
    local_4 = (char *)LSTRCMP(0x1008,param_4,param_5,DAT_1018_0afe);
    break;
  case 2:
  case 3:
    pcVar8 = FUN_1000_0408((char *)CONCAT22(DAT_1018_0b00,DAT_1018_0afe),
                           (char *)CONCAT22(param_5,param_4));
    if (uVar5 == 0 && pcVar8 == (char *)0x0) {
LAB_1008_be88:
      local_4 = (char *)0x1;
      break;
    }
    goto LAB_1008_ba31;
  case 4:
  case 5:
    local_4 = (char *)LSTRCMPI(0x1008,param_4,param_5,DAT_1018_0afe);
    break;
  case 6:
  case 7:
  case 8:
  case 9:
    uVar5 = param_5;
    FUN_1000_0254((char *)CONCAT22(unaff_SS,&local_12a),
                  (char *)CONCAT22(DAT_1018_0b00,DAT_1018_0afe),0x100);
    local_2b = 0;
    _local_12 = (byte *)CONCAT22(unaff_SS,&local_12a);
    pcVar8 = FUN_1010_99a2((char *)param_4,param_5,0x2f);
    if (uVar5 == 0 && pcVar8 == (char *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar9 = LSTRLEN(0x1010,param_4);
      uVar5 = (uint)((ulong)uVar9 >> 0x10);
      if (7 < (int)uVar9) {
        FUN_1000_0254((char *)CONCAT22(unaff_SS,local_2a),(char *)CONCAT22(param_5,param_4),5);
        FUN_1000_0254((char *)CONCAT22(param_5,param_4),(char *)CONCAT22(param_5,param_4 + 6),2);
        uVar5 = param_5;
        FUN_1000_0254((char *)CONCAT22(param_5,param_4 + 3),(char *)CONCAT22(unaff_SS,local_2a),5);
        if (((*(byte *)((char)*param_4 + 0x209) & 4) != 0) && ((char)*param_4 < '6')) {
          LSTRCPY(0x1000,param_4,param_5,local_22a);
          *param_4 = 0x31;
          LSTRCPY(0x1098,local_22a,unaff_SS,param_4 + 1);
          uVar5 = extraout_DX;
        }
      }
    }
    pcVar8 = FUN_1010_99a2((char *)&local_12a,unaff_SS,0x2f);
    if (uVar5 == 0 && pcVar8 == (char *)0x0) {
      pcVar8 = (char *)0x0;
    }
    else {
      uVar9 = LSTRLEN(0x1010,&local_12a);
      pcVar8 = (char *)((ulong)uVar9 >> 0x10);
      if (7 < (int)uVar9) {
        pcVar8 = local_2a;
        FUN_1000_0254((char *)CONCAT22(unaff_SS,pcVar8),(char *)CONCAT22(unaff_SS,&local_12a),5);
        FUN_1000_0254((char *)CONCAT22(unaff_SS,&local_12a),(char *)CONCAT22(unaff_SS,acStack_124),2
                     );
        FUN_1000_0254((char *)CONCAT22(unaff_SS,acStack_127),(char *)CONCAT22(unaff_SS,local_2a),5);
        if (((*(byte *)((char)local_12a + 0x209) & 4) != 0) && ((char)local_12a < '6')) {
          LSTRCPY(0x1000,&local_12a,unaff_SS,local_22a);
          local_12a = 0x31;
          LSTRCPY(0x1098,local_22a,unaff_SS,auStack_129);
          pcVar8 = extraout_DX_00;
        }
      }
    }
    local_1a = 0;
    local_18 = 0;
    while ((*(byte *)((char)*param_4 + 0x209) & 8) != 0) {
      param_4 = param_4 + 1;
    }
    local_e = (byte *)CONCAT22(param_5,param_4);
    while ((*(byte *)((char)*_local_12 + 0x209) & 8) != 0) {
      uVar10 = (undefined2)((ulong)_local_12 >> 0x10);
      _local_12 = (byte *)CONCAT22(uVar10,local_12 + 1);
    }
    while( true ) {
      pbVar7 = local_12;
      if (((*_local_12 == 0) || (*param_4 == 0)) || (local_18 != 0)) goto LAB_1008_bd73;
      if ((((*(byte *)((char)*_local_12 + 0x209) & 3) != 0) ||
          ((*(byte *)((char)*_local_12 + 0x209) & 0x57) == 0)) ||
         (((*(byte *)((char)*param_4 + 0x209) & 3) != 0 ||
          ((*(byte *)((char)*param_4 + 0x209) & 0x57) == 0)))) break;
      local_6 = thunk_FUN_1000_0f88(_local_12);
      local_4 = pcVar8;
      local_a = thunk_FUN_1000_0f88((byte *)CONCAT22(local_e._2_2_,param_4));
      iVar3 = 0;
      while ((*(byte *)((char)*local_e + 0x209) & 4) != 0) {
        local_e = (byte *)CONCAT22(local_e._2_2_,(byte *)local_e + 1);
        iVar3 = iVar3 + 1;
      }
      while( true ) {
        if (((*(byte *)((char)*local_e + 0x209) & 0x10) == 0) &&
           ((*(byte *)((char)*local_e + 0x209) & 8) == 0)) break;
        local_e = (byte *)CONCAT22((int)((ulong)local_e >> 0x10),(byte *)local_e + 1);
      }
      iVar4 = 0;
      while ((*(byte *)((char)*_local_12 + 0x209) & 4) != 0) {
        uVar10 = (undefined2)((ulong)_local_12 >> 0x10);
        _local_12 = (byte *)CONCAT22(uVar10,local_12 + 1);
        iVar4 = iVar4 + 1;
      }
      while( true ) {
        if (((*(byte *)((char)*_local_12 + 0x209) & 0x10) == 0) &&
           ((*(byte *)((char)*_local_12 + 0x209) & 8) == 0)) break;
        _local_12 = (byte *)CONCAT22((int)((ulong)_local_12 >> 0x10),local_12 + 1);
      }
      local_16 = iVar4;
      local_14 = iVar3;
      local_8 = pcVar8;
      if (local_1a != 0) {
        for (; iVar1 = iVar3, iVar4 < iVar3; iVar3 = iVar3 + -1) {
          FUN_1000_0a3a((uint *)CONCAT22(unaff_SS,&local_6),10,0);
        }
        for (; local_14 = iVar1, iVar3 < iVar4; iVar4 = iVar4 + -1) {
          FUN_1000_0a3a((uint *)CONCAT22(unaff_SS,&local_a),10,0);
          iVar1 = local_14;
        }
      }
      if (((int)local_4 < (int)local_8) || (((int)local_4 <= (int)local_8 && (local_6 <= local_a))))
      {
        if (((int)local_4 <= (int)local_8) && (((int)local_4 < (int)local_8 || (local_6 < local_a)))
           ) {
          local_18 = -1;
        }
      }
      else {
        local_18 = 1;
      }
      local_1a = 1;
      pcVar8 = local_4;
      param_4 = (byte *)local_e;
    }
    local_18 = LSTRCMP();
LAB_1008_bd73:
    if (local_18 == 0) {
      uVar10 = (undefined2)((ulong)_local_12 >> 0x10);
      if ((*pbVar7 == 0) || (*param_4 != 0)) {
        if ((*pbVar7 == 0) && (*param_4 != 0)) {
          local_18 = -1;
        }
      }
      else {
        local_18 = 1;
      }
    }
    local_4 = (char *)0x0;
    if ((local_18 == 0) && ((param_1 == 7 || (param_1 == 9)))) {
      local_4 = (char *)0x1;
    }
    if ((local_18 < 0) && ((param_1 == 8 || (param_1 == 9)))) {
      local_4 = (char *)0x1;
    }
    if ((0 < local_18) && ((param_1 == 6 || (param_1 == 7)))) {
      local_4 = (char *)0x1;
    }
    break;
  case 10:
    local_12 = DAT_1018_0afe;
    pcVar8 = (char *)0x0;
    uVar6 = param_5;
    while ((local_4 = pcVar8, *param_4 != 0 && (pcVar8 == (char *)0x0))) {
      pcVar2 = FUN_1010_99a2((char *)local_12,uVar5,(int)(char)*param_4);
      uVar6 = uVar6 | (uint)pcVar2;
      if (uVar6 != 0) {
        pcVar8 = (char *)0x1;
      }
      param_4 = param_4 + 1;
    }
    break;
  case 0xb:
    _local_12 = (byte *)CONCAT22(DAT_1018_0b00,DAT_1018_0afe);
    pcVar8 = (char *)0x0;
    uVar6 = DAT_1018_0b00;
    while ((local_4 = pcVar8, *pbVar7 != 0 && (pcVar8 == (char *)0x0))) {
      pcVar2 = FUN_1010_99a2((char *)param_4,param_5,(int)(char)*pbVar7);
      uVar6 = uVar6 | (uint)pcVar2;
      if (uVar6 == 0) {
        pcVar8 = (char *)0x1;
      }
      pbVar7 = pbVar7 + 1;
    }
    break;
  case 0xc:
    iVar3 = thunk_FUN_1000_0f88((byte *)CONCAT22(param_5,param_4));
    iVar4 = LSTRLEN(0x1000,pbVar7);
    if (iVar3 == iVar4) goto LAB_1008_be88;
LAB_1008_ba31:
    local_4 = (char *)0x0;
    break;
  case 0xd:
    FUN_1010_15a4(param_4,param_5,(byte *)CONCAT22(DAT_1018_0b00,DAT_1018_0afe));
    local_4 = (char *)thunk_FUN_1000_0f88((byte *)CONCAT22(DAT_1018_0b00,DAT_1018_0afe));
  }
  if (((param_1 == 0) || (param_1 == 2)) || (param_1 == 4)) {
    local_4 = (char *)(uint)(local_4 == (char *)0x0);
  }
  return local_4;
}


