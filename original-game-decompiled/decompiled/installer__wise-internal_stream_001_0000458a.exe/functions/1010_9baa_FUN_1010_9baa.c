
/* ==== FUN_1010_9baa @ 1010:9baa ==== 
 * signature: byte * __cdecl16far FUN_1010_9baa(undefined2 param_1, undefined2 param_2, undefined2 * param_3)
 * body: 1010:9baa-1010:9c24;1010:9c3d-1010:a25b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * __cdecl16far FUN_1010_9baa(undefined2 param_1,undefined2 param_2,undefined2 *param_3)

{
  uint uVar1;
  uint *puVar2;
  char *pcVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  byte *pbVar6;
  int in_DX;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int unaff_SS;
  bool bVar10;
  undefined1 *puVar11;
  undefined2 *puVar12;
  byte local_59e [1024];
  byte local_19e [256];
  int local_9e [64];
  undefined1 local_1e [8];
  int local_16;
  undefined4 local_14;
  uint local_10;
  int local_e;
  uint local_c;
  byte local_9;
  undefined2 uStack_8;
  byte *pbStack_6;
  byte *local_4;
  
  FUN_1010_41f6(0xb718,0x1010,param_1,param_2);
  pbVar6 = (byte *)0x0;
  if (*(int *)(DAT_1018_11d4 * 4 + 0x11e2) != 0 || *(int *)(DAT_1018_11d4 * 4 + 0x11e0) != 0) {
    local_10 = FUN_1008_ae8e((int)param_3);
    local_e = in_DX;
    pbVar6 = (byte *)*(undefined2 *)(DAT_1018_11d4 * 4 + 0x11e0);
    _DAT_1018_0672 = (byte *)CONCAT22(*(undefined2 *)(DAT_1018_11d4 * 4 + 0x11e2),pbVar6);
    local_9 = 0;
    while( true ) {
      iVar9 = (int)((ulong)_DAT_1018_0672 >> 0x10);
      pbVar8 = (byte *)_DAT_1018_0672;
      if (*_DAT_1018_0672 == 0xd) break;
      local_16 = 1;
      uVar5 = 0x1010;
      switch(*_DAT_1018_0672) {
      case 0:
        local_14 = (byte *)CONCAT22(iVar9 + (-(uint)((byte *)0xfffd < pbVar8) & 0x8c),pbVar8 + 2);
        FUN_1008_d52a((uint *)&local_14,unaff_SS,1);
        _WSPRINTF();
        DAT_1018_0b1e = local_59e;
        DAT_1018_0b20 = unaff_SS;
        pbVar8 = (byte *)F12(&DAT_1018_0b06);
        break;
      case 1:
        pbVar8 = (byte *)FUN_1008_4dd6((uint)pbVar8,iVar9);
        break;
      case 2:
        if ((pbVar8[1] & 0x10) != 0) {
          uVar1 = (uint)local_9;
          local_9e[uVar1 * 2] = (int)pbVar8;
          local_9e[uVar1 * 2 + 1] = iVar9;
          local_9 = local_9 + 1;
        }
        if (((pbVar8[1] & 0x20) == 0) || ((pbVar8[1] & 0x10) == 0)) {
          local_14 = (byte *)CONCAT22(iVar9 + (-(uint)((byte *)0xfffd < pbVar8) & 0x8c),pbVar8 + 2);
          while( true ) {
            if (*local_14 == 0) break;
            local_14 = (byte *)CONCAT22((int)local_14._2_2_ +
                                        (-(uint)((byte *)0xfffe < (byte *)local_14) & 0x8c),
                                        (byte *)local_14 + 1);
          }
          pbVar6 = (byte *)local_14 + 1;
          iVar9 = (int)local_14._2_2_ + (-(uint)((byte *)0xfffe < (byte *)local_14) & 0x8c);
          local_14 = (byte *)CONCAT22(iVar9,pbVar6);
          FUN_1008_b5aa((byte *)CONCAT22(DAT_1018_047a,DAT_1018_0478),pbVar6,iVar9,0x7800);
          pbVar8 = (byte *)FUN_1008_b9a4(DAT_1018_0672[1] & 0xf,(char *)(DAT_1018_0672 + 2),
                                         DAT_1018_0674 +
                                         (-(uint)((byte *)0xfffd < DAT_1018_0672) & 0x8c),
                                         DAT_1018_0478,DAT_1018_047a);
          if (pbVar8 != (byte *)0x0) break;
          if ((DAT_1018_0672[1] & 0x10) != 0) {
            local_9 = local_9 - 1;
          }
          if ((DAT_1018_0672[1] & 0x40) != 0) {
            DAT_1018_0672[1] = DAT_1018_0672[1] ^ 0x60;
          }
          pbVar6 = (byte *)FUN_1010_a2d0();
          goto joined_r0x1010a019;
        }
        bVar10 = (byte *)0xfffe < pbVar8;
        pbVar8 = pbVar8 + 1;
        *pbVar8 = *pbVar8 ^ 0x60;
LAB_1010_9d47:
        local_16 = 0;
        break;
      case 3:
        bVar10 = (byte *)0xfffe < pbVar8;
        pbVar8 = pbVar8 + 1;
        if (*pbVar8 != 0) {
          local_9 = local_9 - 1;
          pbVar8 = (byte *)local_9e[(uint)local_9 * 2];
          _DAT_1018_0672 = (byte *)CONCAT22(local_9e[(uint)local_9 * 2 + 1],pbVar8);
          goto LAB_1010_9d47;
        }
        break;
      case 4:
switchD_1010_9c20_caseD_4:
        pbVar6 = (byte *)FUN_1010_a2d0();
joined_r0x1010a019:
        pbVar8 = (byte *)0x0;
        if (pbVar6 != (byte *)0x0) {
          return pbVar6;
        }
        break;
      case 5:
        _WSPRINTF();
        FUN_1008_b5aa((byte *)CONCAT22(unaff_SS,local_59e),local_59e,unaff_SS,0x400);
        DAT_1018_0b1e = local_59e;
        DAT_1018_0b20 = unaff_SS;
        F16(&DAT_1018_0b06);
        local_14 = (byte *)CONCAT22(DAT_1018_0674 + (-(uint)((byte *)0xfffd < DAT_1018_0672) & 0x8c)
                                    ,DAT_1018_0672 + 2);
        while (*local_14 != 0) {
          local_14 = (byte *)CONCAT22((int)local_14._2_2_ +
                                      (-(uint)((byte *)0xfffe < (byte *)local_14) & 0x8c),
                                      (byte *)local_14 + 1);
        }
        while( true ) {
          pbVar8 = (byte *)(-(uint)((byte *)0xfffe < (byte *)local_14) & 0x8c);
          local_14 = (byte *)CONCAT22(pbVar8 + (int)local_14._2_2_,(byte *)local_14 + 1);
          if (*local_14 == 0) break;
          FUN_1008_9edc((int)param_3,0,*local_14 - 1);
        }
        break;
      case 6:
        local_14 = (byte *)CONCAT22(iVar9 + (-(uint)((byte *)0xfffd < pbVar8) & 0x8c),pbVar8 + 2);
        FUN_1008_d52a((uint *)&local_14,unaff_SS,2);
        FUN_1008_b5aa((byte *)CONCAT22(unaff_SS,local_19e),(byte *)local_14,
                      (int)((ulong)local_14 >> 0x10),0x100);
        pbStack_6 = (byte *)local_14;
        for (local_4 = local_14._2_2_; *(byte *)CONCAT22(local_4,pbStack_6) != 0;
            local_4 = local_4 + (-(uint)bVar10 & 0x8c)) {
          bVar10 = (byte *)0xfffe < pbStack_6;
          pbStack_6 = pbStack_6 + 1;
        }
        FUN_1008_b5aa((byte *)CONCAT22(unaff_SS,local_59e),pbStack_6 + 1,
                      (int)(local_4 + (-(uint)((byte *)0xfffe < pbStack_6) & 0x8c)),0x400);
        pbVar8 = (byte *)FUN_1010_6fca((int)param_3,local_59e,unaff_SS,local_19e,unaff_SS,
                                       (int)(char)DAT_1018_0672[1]);
        if (pbVar8 == (byte *)0x2) {
          *(undefined2 *)((int)DAT_1018_05bc + 0x16) = 1;
          return (byte *)0x2;
        }
        if (pbVar8 == (byte *)0x3) goto switchD_1010_9c20_caseD_4;
        break;
      case 7:
        pbVar8 = (byte *)FUN_1010_a360((int *)&DAT_1018_0672,(uint)local_9e,unaff_SS,
                                       (char *)CONCAT22(unaff_SS,&local_9),(undefined *)0xa2d0,
                                       0x1010,param_3);
        break;
      case 9:
      case 10:
      case 0xb:
        uVar1 = (char)pbVar8[2] * 4 + 1;
        puVar2 = (uint *)(uVar1 + local_10);
        iVar7 = (uint)CARRY2(uVar1,local_10) * 0x100 + local_e;
        uVar1 = *puVar2;
        pcVar3 = (char *)(uVar1 + local_10);
        pbStack_6 = (byte *)((puVar2[1] + (uint)CARRY2(uVar1,local_10)) * 0x100 + local_e);
        uStack_8._0_1_ = SUB21(pcVar3,0);
        uStack_8._1_1_ = (undefined1)((uint)pcVar3 >> 8);
        uStack_8 = pcVar3;
        if (*_DAT_1018_0672 == 9) {
          local_c = (uint)(byte)pcVar3[2];
          if ((*(char *)CONCAT22(pbStack_6,pcVar3) == '\x06') && (local_c - (byte)pcVar3[1] == 4)) {
            local_c = local_c - 1;
          }
          pbVar8 = (byte *)(uint)(byte)pcVar3[1];
          local_4 = pbVar8;
          for (pbVar6 = pbVar8; (int)pbVar6 < (int)local_c; pbVar6 = pbVar6 + 1) {
            GETDLGITEM(uVar5,pbVar6);
            ENABLEWINDOW(0x1098,DAT_1018_0672[1] == 0);
            if (DAT_1018_0672[1] == 2) {
              uVar4 = 0;
            }
            else {
              uVar4 = 5;
            }
            uVar5 = 0x1098;
            pbVar8 = (byte *)SHOWWINDOW(0x1098,uVar4);
          }
        }
        else if (*_DAT_1018_0672 == 10) {
          puVar12 = param_3;
          uVar5 = GETDLGITEM(0x1010,(int)pcVar3[1]);
          pbVar8 = (byte *)SETFOCUS(0x1098,uVar5,puVar12);
        }
        else {
          FUN_1008_b5aa((byte *)CONCAT22(unaff_SS,local_59e),pbVar8 + 3,
                        iVar9 + (-(uint)((byte *)0xfffc < pbVar8) & 0x8c),0x400);
          GETDLGITEM(0x1008,(int)uStack_8[1]);
          pbVar8 = (byte *)SETWINDOWTEXT(0x1098,local_59e);
          if ((*(char *)CONCAT22(pbStack_6,uStack_8) == '\x02') &&
             (pbVar8 = (byte *)(CONCAT11((char)((uint)(uStack_8 + 9) >> 8),uStack_8[9]) & 0xff02),
             (char)pbVar8 == '\x02')) {
            puVar11 = local_1e;
            puVar12 = param_3;
            uVar5 = GETDLGITEM(0x1098,uStack_8[1]);
            FUN_1010_75fc(param_3,uVar5,puVar12,puVar11);
            pbVar8 = (byte *)INVALIDATERECT(0x1010,1,local_1e,unaff_SS,param_3);
          }
        }
      }
      pbVar6 = pbVar8;
      if (local_16 != 0) {
        pbVar6 = (byte *)FUN_1010_a25c();
      }
    }
  }
  return pbVar6;
}


