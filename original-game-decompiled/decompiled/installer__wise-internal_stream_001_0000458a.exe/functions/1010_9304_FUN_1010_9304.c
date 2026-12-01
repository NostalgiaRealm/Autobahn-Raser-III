
/* ==== FUN_1010_9304 @ 1010:9304 ==== 
 * signature: undefined2 __cdecl16far FUN_1010_9304(byte * param_1, undefined2 param_2, char * param_3, undefined2 param_4)
 * body: 1010:9304-1010:9872
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far
FUN_1010_9304(byte *param_1,undefined2 param_2,char *param_3,undefined2 param_4)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  uint extraout_DX;
  uint uVar8;
  uint extraout_DX_00;
  uint extraout_DX_01;
  int iVar9;
  undefined2 uVar10;
  uint unaff_SS;
  byte *pbVar11;
  ulong uVar12;
  byte local_914 [1024];
  undefined1 local_514 [512];
  byte local_314 [256];
  byte local_214 [256];
  byte local_114 [256];
  char *local_14;
  undefined2 local_12;
  char local_10 [6];
  byte *local_8;
  
  if (DAT_1018_05b2 == '\x01') {
    return 0;
  }
  bVar1 = *(byte *)(DAT_1018_0124 + 1);
  uVar4 = bVar1 & 0x1f;
  FUN_1008_b5aa((byte *)CONCAT22(param_2,param_1),(byte *)(DAT_1018_0124 + 3),
                DAT_1018_0126 + (-(uint)(0xfffc < DAT_1018_0124) & 0x8c),0x200);
  iVar7 = DAT_1018_0126 + (-(uint)(0xfffc < DAT_1018_0124) & 0x8c);
  pbVar5 = (byte *)FUN_1008_d818((char *)(DAT_1018_0124 + 3),iVar7);
  iVar9 = iVar7;
  FUN_1008_b5aa(_DAT_1018_0984,pbVar5,iVar7,0x7800);
  pbVar5 = (byte *)FUN_1008_d818((char *)pbVar5,iVar7);
  FUN_1008_b590(local_114,unaff_SS,pbVar5,iVar9);
  if ((*(byte *)(DAT_1018_0124 + 1) & 0x80) != 0) {
    if (((bVar1 & 0x1f) == 0) || (pbVar3 = _DAT_1018_0984, DAT_1018_048c != 0)) {
      iVar9 = DAT_1018_0126 + (-(uint)(0xfffe < DAT_1018_0124) & 0x8c);
      if ((*(byte *)(DAT_1018_0124 + 1) & 0x40) == 0) {
        FUN_1008_43f8(param_1,param_2);
        pbVar3 = _DAT_1018_0984;
      }
      else {
        iVar7 = _WOWCALLPROC32();
        pbVar3 = _DAT_1018_0984;
        if (iVar9 == 0 && iVar7 == 0) {
          _WOWCALLPROC32();
          _WOWCALLPROC32();
          pbVar3 = _DAT_1018_0984;
        }
      }
    }
    goto LAB_1010_97da;
  }
  LSTRCPY(0x1008,0xb5de,0x1010,local_10);
  uVar8 = extraout_DX;
  local_8 = (byte *)FUN_1008_4b98(uVar4,param_1,param_2,(undefined2 *)param_3,param_4,
                                  (char *)CONCAT22(unaff_SS,local_114),
                                  (char *)CONCAT22(unaff_SS,local_10),0x400,0);
  if (uVar8 == 0 && local_8 == (byte *)0x0) {
    pbVar3 = _DAT_1018_0984;
    if ((*(byte *)(DAT_1018_0124 + 1) & 0x20) != 0) {
      return 0;
    }
  }
  else {
    *param_3 = '\0';
    local_10[0] = '0';
    pbVar3 = _DAT_1018_0984;
  }
  DAT_1018_0984 = (byte *)pbVar3;
  DAT_1018_0986 = (byte *)((ulong)pbVar3 >> 0x10);
  uVar10 = DAT_1018_0986;
  _DAT_1018_0984 = pbVar3;
  if (DAT_1018_048c == 0) {
    if (((bVar1 & 0x1f) == 0) && (*(char *)(DAT_1018_0124 + 2) == '\0')) {
      pbVar5 = DAT_1018_0984;
      Ordinal_5(0x1008,uVar4,uVar4,pbVar5,uVar10,1,uVar4,param_1,param_2,1,uVar4);
      pbVar3 = _DAT_1018_0984;
    }
    goto LAB_1010_97da;
  }
  DAT_1018_0988 = 1;
  pbVar5 = DAT_1018_0984;
  FUN_1010_9874((int)*(char *)(DAT_1018_0124 + 2),pbVar5,uVar10,(uint *)CONCAT22(unaff_SS,&local_14)
               );
  if ((*(byte *)(DAT_1018_0124 + 1) & 0x40) == 0) {
    pbVar5 = local_114;
    uVar6 = unaff_SS;
  }
  else {
    pbVar5 = (byte *)0x0;
    uVar6 = 0;
  }
  uVar12 = CONCAT22(1,local_12);
  pbVar11 = (byte *)CONCAT22(local_14,DAT_1018_0986);
  iVar9 = FUN_1008_4aa2();
  if (iVar9 != 0) {
    return 1;
  }
  if ((*DAT_1018_04b2 != '\0') && (uVar4 == 1)) {
    iVar9 = (int)local_10[0];
    _WSPRINTF(0x1008,local_514);
    uVar12 = 0;
    pbVar11 = (byte *)ZEXT24(local_14);
    FUN_1008_4aa2();
    if (uVar6 == 0 && pbVar5 == (byte *)0x0) {
LAB_1010_9711:
      bVar2 = true;
    }
    else {
      uVar12 = (ulong)uVar6;
      _WSPRINTF(0x1008,local_214);
      pbVar11 = (byte *)CONCAT22(unaff_SS,local_314);
      LSTRCPY(0x1098,pbVar5,uVar6,local_314);
      uVar4 = extraout_DX_00;
      if (local_314[0] == 0x2a) {
        pbVar11 = (byte *)(ulong)uVar6;
        _WSPRINTF(0x1098,local_314);
        uVar4 = extraout_DX_01;
      }
      if (uVar8 == 0 && local_8 == (byte *)0x0) {
        if (*pbVar5 == 0x2a) {
          pbVar5 = local_314;
          local_8 = local_214;
          uVar6 = unaff_SS;
          uVar8 = unaff_SS;
        }
      }
      else {
        pbVar5 = local_214;
        local_8 = local_314;
        uVar6 = unaff_SS;
        uVar8 = unaff_SS;
      }
      bVar2 = false;
      uVar6 = FUN_1008_4b98(1,local_514,unaff_SS,(undefined2 *)local_914,unaff_SS,
                            (char *)CONCAT22(uVar6,pbVar5),(char *)CONCAT22(unaff_SS,local_10),0x400
                            ,0);
      uVar4 = uVar4 | uVar6;
      if ((uVar4 != 0) &&
         (iVar7 = FUN_1008_4b98(1,local_514,unaff_SS,(undefined2 *)local_914,unaff_SS,
                                (char *)CONCAT22(uVar8,local_8),(char *)CONCAT22(unaff_SS,local_10),
                                0x400,0), uVar4 != 0 || iVar7 != 0)) goto LAB_1010_9711;
    }
    if (bVar2) {
      LSTRCPY(0x1008,param_3,param_4,local_914);
      FUN_1010_9874(iVar9 + -0x30,local_914,unaff_SS,(uint *)CONCAT22(unaff_SS,&local_14));
      FUN_1008_4aa2();
    }
    DAT_1018_0b92 = 1;
  }
  pbVar3 = _DAT_1018_0984;
  if (*(char *)(DAT_1018_0124 + 2) == '\x03') {
    uVar10 = (undefined2)((ulong)_DAT_1018_0984 >> 0x10);
    _WSPRINTF(0x1008,(byte *)_DAT_1018_0984,uVar10,0xb500,0x1010,*(undefined2 *)_DAT_1018_0984,
              *(undefined2 *)((byte *)_DAT_1018_0984 + 2),pbVar11,uVar12);
    pbVar3 = _DAT_1018_0984;
  }
LAB_1010_97da:
  _DAT_1018_0984 = pbVar3;
  if ((*(byte *)(DAT_1018_0124 + 1) & 0x80) == 0) {
    if (*(char *)(DAT_1018_0124 + 2) == '\x04') {
      iVar9 = DAT_1018_0126 + (-(uint)(0xfffc < DAT_1018_0124) & 0x8c);
      pbVar5 = (byte *)FUN_1008_d818((char *)(DAT_1018_0124 + 3),iVar9);
      FUN_1008_b5aa(_DAT_1018_0984,pbVar5,iVar9,0x7800);
    }
    FUN_1008_c872((char *)param_1,param_2,(int)DAT_1018_0984,(int)DAT_1018_0986,
                  (char *)CONCAT22(param_4,param_3),(char *)local_114,unaff_SS,local_10,unaff_SS);
  }
  return 0;
}


