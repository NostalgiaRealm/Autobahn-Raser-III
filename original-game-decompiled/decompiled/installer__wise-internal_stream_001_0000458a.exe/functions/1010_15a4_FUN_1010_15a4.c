
/* ==== FUN_1010_15a4 @ 1010:15a4 ==== 
 * signature: undefined __cdecl16far FUN_1010_15a4(byte * param_1, undefined2 param_2, byte * param_3)
 * body: 1010:15a4-1010:1602;1010:167f-1010:1fc2
 */

/* WARNING: Removing unreachable block (ram,0x101016d8) */

void __cdecl16far FUN_1010_15a4(byte *param_1,undefined2 param_2,byte *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  byte *pbVar8;
  char *pcVar9;
  char *pcVar10;
  byte *pbVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  bool bVar13;
  long lVar14;
  undefined4 uVar15;
  byte *pbVar16;
  uint local_240 [2];
  undefined4 local_23c;
  uint local_238 [258];
  byte local_34 [32];
  int local_14;
  undefined4 local_12;
  char *local_e;
  uint local_c;
  char *local_a;
  int local_6;
  uint local_4;
  
  local_14 = 0;
  local_4 = param_3._2_2_;
  pbVar16 = param_3;
  while( true ) {
    iVar6 = local_14;
    uVar1 = (uint)((ulong)pbVar16 >> 0x10);
    pbVar11 = (byte *)pbVar16;
    if (*param_1 == 0) break;
    local_238[local_14 * 2 + 2] = (uint)pbVar11;
    local_238[iVar6 * 2 + 3] = local_4;
    iVar6 = local_14;
    if (*param_1 < 0x80) {
      if (*param_1 != 0x22) {
        if ((*(byte *)((char)*param_1 + 0x209) & 4) != 0) {
          while ((*(byte *)((char)*param_1 + 0x209) & 4) != 0) {
            *pbVar11 = *param_1;
            param_1 = param_1 + 1;
            pbVar11 = pbVar11 + 1;
          }
          *pbVar11 = 0;
          goto LAB_1010_1f9d;
        }
        if ((*(byte *)((char)*param_1 + 0x209) & 3) != 0) {
          pbVar8 = local_34;
          for (; (*param_1 != 0 && (*param_1 != 0x20)); param_1 = param_1 + 1) {
            *pbVar8 = *param_1;
            pbVar8 = pbVar8 + 1;
          }
          *pbVar8 = 0;
          uVar7 = FUN_1008_d63a((char *)local_34,unaff_SS);
          LSTRCPY(0x1008,uVar7,(int)((ulong)pbVar16 >> 0x10));
          uVar15 = LSTRLEN(0x1098,pbVar11);
          uVar1 = (uint)((ulong)uVar15 >> 0x10);
          pbVar11 = pbVar11 + (int)uVar15 + 1;
          local_14 = local_14 + 1;
          goto LAB_1010_1fa0;
        }
        goto switchD_1010_15fe_caseD_84;
      }
      while ((pbVar8 = param_1 + 1, *pbVar8 != 0 && ((*pbVar8 != 0x22 || (param_1[2] == 0x22))))) {
        *pbVar11 = *pbVar8;
        if ((*pbVar8 == 0x22) && (param_1[2] == 0x22)) {
          pbVar8 = param_1 + 2;
        }
        pbVar11 = pbVar11 + 1;
        param_1 = pbVar8;
      }
      *pbVar11 = 0;
      param_1 = param_1 + 2;
LAB_1010_1f9d:
      pbVar11 = pbVar11 + 1;
      local_14 = local_14 + 1;
    }
    else {
      uVar7 = 0x1010;
      uVar12 = 0x1010;
      switch(*param_1) {
      case 0x80:
        uVar12 = 0x1098;
        uVar1 = LSTRLEN();
        goto LAB_1010_1692;
      case 0x81:
        local_a = (char *)local_238[local_14 * 2];
        local_c = local_238[local_14 * 2 + 1];
        local_e = local_a;
        for (pcVar10 = local_a; *pcVar10 == ' '; pcVar10 = pcVar10 + 1) {
        }
        pcVar9 = local_a;
        if (local_a != pcVar10) {
          for (; local_e = local_a, uVar1 = local_c, *pcVar10 != '\0'; pcVar10 = pcVar10 + 1) {
            *pcVar9 = *pcVar10;
            pcVar9 = pcVar9 + 1;
          }
          goto LAB_1010_1e40;
        }
        break;
      case 0x82:
        iVar6 = thunk_FUN_1000_0f88((byte *)CONCAT22(local_238[local_14 * 2 + 1],
                                                     (byte *)local_238[local_14 * 2]));
        if (uVar1 != 0 || iVar6 != 0) goto LAB_1010_1715;
LAB_1010_1c55:
        uVar12 = 0x1000;
        uVar1 = 1;
        goto LAB_1010_1692;
      case 0x83:
        pcVar10 = (char *)local_238[local_14 * 2];
        uVar1 = local_238[local_14 * 2 + 1];
        pcVar9 = (char *)0x0;
        local_c = 0;
        for (; *pcVar10 != '\0'; pcVar10 = pcVar10 + 1) {
          if ((*(byte *)(*pcVar10 + 0x209) & 8) == 0) {
            local_c = uVar1;
            pcVar9 = pcVar10;
          }
        }
        uVar12 = uVar7;
        if (local_c != 0 || pcVar9 != (char *)0x0) {
          pcVar9[1] = '\0';
        }
        break;
      default:
        goto switchD_1010_15fe_caseD_84;
      case 0x85:
        ANSIUPPER();
        uVar12 = 0x1098;
        break;
      case 0x87:
        ANSILOWER();
        uVar12 = 0x1098;
        break;
      case 0x9e:
        uVar2 = thunk_FUN_1000_0f88((byte *)CONCAT22(local_238[local_14 * 2 + -1],
                                                     *(byte **)(&local_23c + local_14)));
        uVar1 = uVar1 | uVar2;
        if (uVar1 != 0) {
          iVar6 = thunk_FUN_1000_0f88((byte *)CONCAT22(local_238[local_14 * 2 + 1],
                                                       (byte *)local_238[local_14 * 2]));
          if (uVar1 != 0 || iVar6 != 0) goto LAB_1010_17d6;
        }
LAB_1010_185b:
        uVar1 = 0;
        goto LAB_1010_17d9;
      case 0x9f:
        uVar12 = uVar7;
        if (**(char **)(local_238 + local_14 * 2) != '\0') {
          uVar12 = 0x1000;
          pcVar9 = FUN_1000_0408((char *)CONCAT22(local_238[local_14 * 2 + -1],
                                                  *(char **)(&local_23c + local_14)),
                                 (char *)CONCAT22(local_238[local_14 * 2 + 1],
                                                  (char *)local_238[local_14 * 2]));
          uVar2 = uVar1;
          if (uVar1 != 0 || pcVar9 != (char *)0x0) {
LAB_1010_18e1:
            *pcVar9 = '\0';
          }
        }
        break;
      case 0xa0:
        uVar2 = thunk_FUN_1000_0f88((byte *)CONCAT22(local_238[local_14 * 2 + -1],
                                                     *(byte **)(&local_23c + local_14)));
        uVar1 = uVar1 | uVar2;
        if (uVar1 == 0) {
          iVar6 = thunk_FUN_1000_0f88((byte *)CONCAT22(local_238[local_14 * 2 + 1],
                                                       (byte *)local_238[local_14 * 2]));
          if (uVar1 == 0 && iVar6 == 0) goto LAB_1010_185b;
        }
LAB_1010_17d6:
        uVar1 = 1;
LAB_1010_17d9:
        uVar12 = 0x1000;
        goto LAB_1010_1692;
      case 0xa1:
        uVar12 = uVar7;
        if (**(char **)(local_238 + local_14 * 2) != '\0') {
          pcVar10 = FUN_1000_0408((char *)CONCAT22(local_238[local_14 * 2 + -1],
                                                   *(char **)(&local_23c + local_14)),
                                  (char *)CONCAT22(local_238[local_14 * 2 + 1],
                                                   (char *)local_238[local_14 * 2]));
          iVar6 = local_14;
          if (uVar1 != 0 || pcVar10 != (char *)0x0) {
            uVar12 = 0x1098;
            iVar5 = LSTRLEN();
            pcVar10 = pcVar10 + iVar5;
            local_c = local_238[iVar6 * 2 + -1];
            local_e = *(char **)(&local_23c + iVar6);
            local_a = pcVar10;
            pcVar9 = *(char **)(&local_23c + iVar6);
            for (; uVar2 = local_c, *pcVar10 != '\0'; pcVar10 = pcVar10 + 1) {
              *pcVar9 = *pcVar10;
              pcVar9 = pcVar9 + 1;
            }
            goto LAB_1010_18e1;
          }
          uVar1 = (uint)((ulong)(&local_23c)[local_14] >> 0x10);
          pcVar10 = (char *)(char *)(&local_23c)[local_14];
          lVar14 = local_12;
LAB_1010_18f5:
          *pcVar10 = '\0';
          uVar12 = 0x1000;
          local_12 = lVar14;
        }
        break;
      case 0xa2:
        if (((*(byte *)(*(char *)(&local_23c)[local_14] + 0x209) & 4) != 0) &&
           ((*(byte *)(**(char **)(local_238 + local_14 * 2) + 0x209) & 4) != 0)) {
          local_238[0] = thunk_FUN_1000_0f88((byte *)CONCAT22(local_238[local_14 * 2 + 1],
                                                              (byte *)local_238[local_14 * 2]));
          local_238[1] = uVar1;
          uVar2 = thunk_FUN_1000_0f88((byte *)CONCAT22(local_238[iVar6 * 2 + -1],
                                                       *(byte **)(&local_23c + iVar6)));
          if ((local_238[0] == uVar2) && (local_238[1] == uVar1)) goto LAB_1010_1c55;
          goto LAB_1010_1715;
        }
        uVar12 = 0x1098;
        iVar6 = LSTRCMP(0x1010,local_238[local_14 * 2],local_238[local_14 * 2 + 1],
                        *(undefined2 *)(&local_23c + local_14));
        uVar1 = (uint)(iVar6 == 0);
        goto LAB_1010_1692;
      case 0xa3:
        iVar5 = thunk_FUN_1000_0f88((byte *)CONCAT22(local_238[local_14 * 2 + 1],
                                                     (byte *)local_238[local_14 * 2]));
        local_12._0_2_ = (char *)iVar5;
        local_12._2_2_ = uVar1;
        pcVar10 = *(char **)(&local_23c + iVar6);
        local_a = pcVar10;
        for (; ((*pcVar10 != '\0' && (-1 < (int)local_12._2_2_)) &&
               ((0 < (int)local_12._2_2_ || ((char *)local_12 != (char *)0x0))));
            local_12._0_2_ = (char *)((int)(char *)local_12 + -1)) {
          pcVar10 = pcVar10 + 1;
          local_12._2_2_ = local_12._2_2_ - ((char *)local_12 == (char *)0x0);
        }
        *pcVar10 = '\0';
        uVar12 = 0x1000;
        local_12 = CONCAT22(local_12._2_2_,(char *)local_12);
        break;
      case 0xa4:
        local_23c._0_2_ =
             thunk_FUN_1000_0f88((byte *)CONCAT22(local_238[local_14 * 2 + -1],
                                                  *(byte **)(&local_23c + local_14)));
        local_23c._2_2_ = uVar1;
        uVar2 = thunk_FUN_1000_0f88((byte *)CONCAT22(local_238[iVar6 * 2 + 1],
                                                     (byte *)local_238[iVar6 * 2]));
        if (((int)local_23c._2_2_ <= (int)uVar1) &&
           (((int)local_23c._2_2_ < (int)uVar1 || ((uint)local_23c < uVar2)))) goto LAB_1010_1c55;
        goto LAB_1010_1715;
      case 0xa5:
        iVar5 = local_14 * 4;
        uVar2 = local_238[local_14 * 2];
        iVar6 = *(int *)(&local_23c + local_14);
        uVar12 = 0x1000;
        uVar3 = thunk_FUN_1000_0f88((byte *)CONCAT22(local_238[local_14 * 2 + 1],
                                                     (byte *)local_238[local_14 * 2]));
        local_12._0_2_ = (char *)uVar3;
        local_12._2_2_ = uVar1;
        lVar14 = CONCAT22(uVar1,uVar3);
        local_12 = CONCAT22(uVar1,uVar3);
        uVar2 = (uVar2 - iVar6) - 1;
        iVar6 = (int)uVar2 >> 0xf;
        local_240[1] = iVar5;
        if (((int)uVar1 <= iVar6) &&
           (((local_12 = CONCAT22(uVar1,uVar3), (int)uVar1 < iVar6 || (uVar3 < uVar2)) &&
            (-1 < (int)uVar1)))) {
          uVar1 = local_238[local_14 * 2 + -1];
          local_c = local_238[local_14 * 2 + 1];
          pcVar9 = (char *)((local_238[local_14 * 2] - uVar3) + -1);
          local_e = pcVar9;
          pcVar10 = *(char **)(&local_23c + local_14);
          for (; *pcVar9 != '\0'; pcVar9 = pcVar9 + 1) {
            *pcVar10 = *pcVar9;
            pcVar10 = pcVar10 + 1;
          }
          goto LAB_1010_18f5;
        }
        break;
      case 0xa6:
        uVar2 = thunk_FUN_1000_0f88((byte *)CONCAT22(local_238[local_14 * 2 + -1],
                                                     *(byte **)(&local_23c + local_14)));
        local_240[0] = uVar1;
        uVar3 = thunk_FUN_1000_0f88((byte *)CONCAT22(local_238[iVar6 * 2 + 1],
                                                     (byte *)local_238[iVar6 * 2]));
        if (((int)uVar1 <= (int)local_240[0]) &&
           (((int)uVar1 < (int)local_240[0] || (uVar3 < uVar2)))) goto LAB_1010_1c55;
        goto LAB_1010_1715;
      case 0xa7:
        uVar1 = local_238[local_14 * 2 + 1];
        for (pcVar9 = (char *)local_238[local_14 * 2]; *pcVar9 != '\0'; pcVar9 = pcVar9 + 1) {
          pcVar9[-1] = *pcVar9;
        }
        pcVar9 = pcVar9 + -1;
        goto LAB_1010_1e40;
      case 0xa8:
        if (((*(byte *)(*(char *)(&local_23c)[local_14] + 0x209) & 4) != 0) &&
           ((*(byte *)(**(char **)(local_238 + local_14 * 2) + 0x209) & 4) != 0)) {
          iVar5 = thunk_FUN_1000_0f88((byte *)CONCAT22(local_238[local_14 * 2 + 1],
                                                       (byte *)local_238[local_14 * 2]));
          uVar2 = uVar1;
          iVar6 = thunk_FUN_1000_0f88((byte *)CONCAT22(local_238[iVar6 * 2 + -1],
                                                       *(byte **)(&local_23c + iVar6)));
          if ((iVar5 != iVar6) || (uVar1 != uVar2)) goto LAB_1010_1c55;
          goto LAB_1010_1715;
        }
        uVar12 = 0x1098;
        uVar1 = LSTRCMP(0x1010,local_238[local_14 * 2],local_238[local_14 * 2 + 1],
                        *(undefined2 *)(&local_23c + local_14));
        goto LAB_1010_1692;
      case 0xaa:
        uVar3 = thunk_FUN_1000_0f88((byte *)CONCAT22(local_238[local_14 * 2 + -1],
                                                     *(byte **)(&local_23c + local_14)));
        uVar2 = uVar1;
        uVar4 = thunk_FUN_1000_0f88((byte *)CONCAT22(local_238[iVar6 * 2 + 1],
                                                     (byte *)local_238[iVar6 * 2]));
        if (((int)uVar1 <= (int)uVar2) && (((int)uVar1 < (int)uVar2 || (uVar3 <= uVar4))))
        goto LAB_1010_1c55;
        goto LAB_1010_1715;
      case 0xac:
        uVar3 = thunk_FUN_1000_0f88((byte *)CONCAT22(local_238[local_14 * 2 + -1],
                                                     *(byte **)(&local_23c + local_14)));
        uVar2 = uVar1;
        uVar4 = thunk_FUN_1000_0f88((byte *)CONCAT22(local_238[iVar6 * 2 + 1],
                                                     (byte *)local_238[iVar6 * 2]));
        if (((int)uVar2 <= (int)uVar1) && (((int)uVar2 < (int)uVar1 || (uVar4 <= uVar3))))
        goto LAB_1010_1c55;
LAB_1010_1715:
        uVar12 = 0x1000;
        uVar1 = 0;
LAB_1010_1692:
        lVar14 = (long)(int)uVar1;
LAB_1010_1693:
        local_12 = lVar14;
        break;
      case 0xae:
        uVar3 = thunk_FUN_1000_0f88((byte *)CONCAT22(local_238[local_14 * 2 + -1],
                                                     *(byte **)(&local_23c + local_14)));
        uVar12 = 0x1000;
        uVar2 = uVar1;
        uVar4 = thunk_FUN_1000_0f88((byte *)CONCAT22(local_238[iVar6 * 2 + 1],
                                                     (byte *)local_238[iVar6 * 2]));
        lVar14 = CONCAT22(uVar2 + uVar1 + (uint)CARRY2(uVar4,uVar3),uVar4 + uVar3);
        goto LAB_1010_1693;
      case 0xb0:
        uVar3 = thunk_FUN_1000_0f88((byte *)CONCAT22(local_238[local_14 * 2 + -1],
                                                     *(byte **)(&local_23c + local_14)));
        uVar2 = uVar1;
        uVar4 = thunk_FUN_1000_0f88((byte *)CONCAT22(local_238[iVar6 * 2 + 1],
                                                     (byte *)local_238[iVar6 * 2]));
        local_12._2_2_ = (uVar1 - uVar2) - (uint)(uVar3 < uVar4);
        local_12._0_2_ = (char *)(uVar3 - uVar4);
        uVar12 = 0x1000;
        local_12 = CONCAT22(local_12._2_2_,uVar3 - uVar4);
        break;
      case 0xb2:
        uVar3 = thunk_FUN_1000_0f88((byte *)CONCAT22(local_238[local_14 * 2 + 1],
                                                     (byte *)local_238[local_14 * 2]));
        uVar2 = uVar1;
        uVar4 = thunk_FUN_1000_0f88((byte *)CONCAT22(local_238[iVar6 * 2 + -1],
                                                     *(byte **)(&local_23c + iVar6)));
        uVar12 = 0x1000;
        lVar14 = FUN_1000_0af6(uVar4,uVar1,uVar3,uVar2);
        goto LAB_1010_1693;
      case 0xb4:
        uVar3 = thunk_FUN_1000_0f88((byte *)CONCAT22(local_238[local_14 * 2 + 1],
                                                     (byte *)local_238[local_14 * 2]));
        uVar2 = uVar1;
        uVar4 = thunk_FUN_1000_0f88((byte *)CONCAT22(local_238[iVar6 * 2 + -1],
                                                     *(byte **)(&local_23c + iVar6)));
        uVar12 = 0x1000;
        lVar14 = FUN_1000_0a5c(uVar4,uVar1,uVar3,uVar2);
        goto LAB_1010_1693;
      case 0xb6:
        local_12._2_2_ = 0;
        local_12._0_2_ = (char *)0x0;
        pcVar10 = FUN_1000_0408((char *)CONCAT22(local_238[local_14 * 2 + -1],
                                                 *(char **)(&local_23c + local_14)),
                                (char *)CONCAT22(local_238[local_14 * 2 + 1],
                                                 (char *)local_238[local_14 * 2]));
        uVar12 = 0x1000;
        local_12 = CONCAT22(local_12._2_2_,(char *)local_12);
        if (uVar1 != 0 || pcVar10 != (char *)0x0) {
          local_12._0_2_ = pcVar10 + (1 - *(int *)(&local_23c + local_14));
          local_12._2_2_ = (int)(char *)local_12 >> 0xf;
          local_12 = (long)(int)(char *)local_12;
        }
        break;
      case 0xbd:
        iVar5 = thunk_FUN_1000_0f88((byte *)CONCAT22(local_238[local_14 * 2 + 1],
                                                     (byte *)local_238[local_14 * 2]));
        local_12._0_2_ = (char *)iVar5;
        local_12._2_2_ = uVar1;
        uVar7 = 0x1000;
        iVar6 = thunk_FUN_1000_0f88((byte *)CONCAT22(local_238[iVar6 * 2 + -1],
                                                     *(byte **)(&local_23c + iVar6)));
        local_6 = iVar6 + -1;
        local_4 = uVar1 - (iVar6 == 0);
        if ((int)local_4 < 0) {
          local_4 = 0;
          local_6 = 0;
        }
        local_a = (char *)local_240[local_14 * 2];
        local_c = local_240[local_14 * 2 + 1];
        local_e = local_a;
        for (pcVar10 = local_a;
            (pcVar9 = local_a, -1 < (int)local_4 &&
            (((0 < (int)local_4 || (local_6 != 0)) && (*pcVar10 != '\0')))); pcVar10 = pcVar10 + 1)
        {
          bVar13 = local_6 == 0;
          local_6 = local_6 + -1;
          local_4 = local_4 - bVar13;
        }
        for (; ((local_e = local_a, uVar1 = local_c, *pcVar10 != '\0' && (-1 < (int)local_12._2_2_))
               && ((0 < (int)local_12._2_2_ || ((char *)local_12 != (char *)0x0))));
            local_12._0_2_ = (char *)((int)(char *)local_12 + -1)) {
          *pcVar9 = *pcVar10;
          local_12._2_2_ = local_12._2_2_ - ((char *)local_12 == (char *)0x0);
          pcVar9 = pcVar9 + 1;
          pcVar10 = pcVar10 + 1;
        }
LAB_1010_1e40:
        *pcVar9 = '\0';
        uVar12 = uVar7;
      }
      local_14 = local_14 + (int)(0x80 - (uint)*param_1) / 0x1e;
      if ((*param_1 & 1) == 0) {
        _WSPRINTF(uVar12,local_238[local_14 * 2],local_238[local_14 * 2 + 1],0xb516,0x1010,
                  (char *)local_12);
      }
      uVar1 = local_238[local_14 * 2 + 1];
      for (pcVar10 = (char *)local_238[local_14 * 2]; *pcVar10 != '\0'; pcVar10 = pcVar10 + 1) {
      }
      pbVar11 = (byte *)(pcVar10 + 1);
      param_1 = param_1 + 1;
      local_4 = uVar1;
    }
LAB_1010_1fa0:
    pbVar16 = (byte *)CONCAT22(uVar1,pbVar11);
    for (; *param_1 == 0x20; param_1 = param_1 + 1) {
    }
  }
  if (local_14 != 1) {
switchD_1010_15fe_caseD_84:
    *param_3 = 0;
  }
  return;
}


