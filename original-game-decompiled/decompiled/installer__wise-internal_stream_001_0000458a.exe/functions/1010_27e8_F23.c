
/* ==== F23 @ 1010:27e8 ==== 
 * signature: undefined2 __stdcall16far F23(undefined4 param_1)
 * body: 1010:27e8-1010:2dbb
 */

undefined2 __stdcall16far F23(undefined4 param_1)

{
  uint *puVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint in_DX;
  uint uVar7;
  uint extraout_DX;
  int iVar8;
  byte *pbVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  char local_4f2 [256];
  int local_3f2 [128];
  char local_2f2 [256];
  undefined4 local_1f2;
  uint local_f2 [52];
  undefined2 local_8a [26];
  byte local_56 [32];
  byte local_36 [32];
  byte *local_16;
  uint local_14;
  uint local_12;
  int local_10;
  undefined4 local_e;
  int local_a;
  int local_8;
  int local_6;
  
  uVar10 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
  iVar8 = (int)DAT_1018_05bc;
  *(undefined2 *)(iVar8 + 0x12) = 0;
  *(undefined2 *)(iVar8 + 0x10) = 0;
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar3 = FUN_1010_4606((char *)local_36,unaff_SS,(char *)*(undefined2 *)((int)param_1 + 0x18),
                         *(undefined2 *)((int)param_1 + 0x1a));
  local_14 = in_DX;
  local_12 = thunk_FUN_1000_0f88((byte *)CONCAT22(unaff_SS,local_36));
  pcVar3 = FUN_1010_4606((char *)local_36,unaff_SS,pcVar3,local_14);
  local_14 = in_DX;
  if ((DAT_1018_0490 & 1) != 0) {
    iVar8 = thunk_FUN_1000_0f88((byte *)CONCAT22(unaff_SS,local_36));
    DAT_1018_04fa = -iVar8;
    in_DX = -(in_DX + (iVar8 != 0));
    DAT_1018_04fc = in_DX;
  }
  local_16 = (byte *)FUN_1010_4606((char *)local_36,unaff_SS,pcVar3,local_14);
  local_14 = in_DX;
  if (local_36[0] != 0) {
    FUN_1010_41f6(local_36,unaff_SS,0xb450,0x1010);
  }
  iVar8 = 0;
  do {
    local_8a[iVar8] = 0;
    iVar8 = iVar8 + 1;
  } while (iVar8 < 0x1a);
  do {
    uVar7 = local_14;
    local_e = (byte *)CONCAT22(local_14,local_16);
    local_10 = 0;
    for (iVar8 = 0; iVar8 < 0x1a; iVar8 = iVar8 + 1) {
      local_f2[iVar8 * 2 + 1] = 0;
      local_f2[iVar8 * 2] = 0;
    }
    iVar8 = 0;
    while (((uVar10 = (undefined2)((ulong)local_e >> 0x10), *local_e != 0 && (*local_e != 9)) &&
           (*local_e != 0x7f))) {
      pbVar9 = local_56;
      local_8 = iVar8;
      while (((*local_e != 0 && (*local_e != 0x20)) && (*local_e != 9))) {
        *pbVar9 = *local_e;
        pbVar9 = pbVar9 + 1;
        local_e = (byte *)CONCAT22(local_e._2_2_,(byte *)local_e + 1);
      }
      *pbVar9 = 0;
      pcVar3 = (char *)FUN_1008_d63a((char *)local_56,unaff_SS);
      *(char **)(&local_1f2 + iVar8) = pcVar3;
      *(uint *)((int)&local_1f2 + iVar8 * 4 + 2) = uVar7;
      if (((*(byte *)(*pcVar3 + 0x209) & 3) == 0) ||
         (*(char *)((int)(&local_1f2)[iVar8] + 1) != ':')) {
        FUN_1010_416a((char *)0xb480,0x1010,local_2f2,unaff_SS);
        if ((*(byte *)(local_2f2[0] + 0x209) & 2) == 0) {
          iVar4 = (int)local_2f2[0];
        }
        else {
          iVar4 = local_2f2[0] + -0x20;
        }
      }
      else if ((*(byte *)(*(char *)(&local_1f2)[iVar8] + 0x209) & 2) == 0) {
        iVar4 = (int)*(char *)(&local_1f2)[iVar8];
      }
      else {
        iVar4 = *(char *)(&local_1f2)[iVar8] + -0x20;
      }
      local_3f2[iVar8] = iVar4 + -0x41;
      iVar8 = iVar8 + 1;
      if (*local_e == 0x20) {
        local_e = (byte *)CONCAT22(local_e._2_2_,(byte *)local_e + 1);
      }
    }
    if (*local_e == 9) {
      local_e = (byte *)CONCAT22(uVar10,(byte *)local_e + 1);
    }
    while( true ) {
      if (*(byte *)local_e == 0x20) {
        local_e = (byte *)CONCAT22(local_e._2_2_,(byte *)local_e + 1);
      }
      if ((*(byte *)local_e == 0) || (*(byte *)local_e == 10)) break;
      iVar8 = thunk_FUN_1000_0f88((byte *)CONCAT22(uVar10,(byte *)local_e));
      local_6 = iVar8;
      while( true ) {
        uVar10 = (undefined2)((ulong)local_e >> 0x10);
        if ((*(byte *)((char)*local_e + 0x209) & 4) == 0) break;
        local_e = (byte *)CONCAT22(uVar10,(byte *)local_e + 1);
      }
      if (*local_e == 0x20) {
        local_e = (byte *)CONCAT22(uVar10,(byte *)local_e + 1);
      }
      uVar5 = FUN_1010_2dbc((undefined2 *)CONCAT22(unaff_SS,&local_e),(int)local_8a,unaff_SS,
                            local_3f2[iVar8]);
      iVar8 = local_3f2[iVar8];
      puVar1 = local_f2 + iVar8 * 2;
      uVar6 = *puVar1;
      *puVar1 = *puVar1 + uVar5;
      local_f2[iVar8 * 2 + 1] = local_f2[iVar8 * 2 + 1] + uVar7 + (uint)CARRY2(uVar6,uVar5);
      while( true ) {
        uVar10 = (undefined2)((ulong)local_e >> 0x10);
        if (((*(byte *)((char)*local_e + 0x209) & 4) == 0) && (*local_e != 0x2c)) break;
        local_e = (byte *)CONCAT22(uVar10,(byte *)local_e + 1);
      }
    }
    if (*(byte *)local_e == 10) {
      local_e = (byte *)CONCAT22(local_e._2_2_,(byte *)local_e + 1);
    }
    iVar8 = 0;
    while (*(byte *)local_e != 0) {
      if ((*(byte *)((char)*(byte *)local_e + 0x209) & 4) == 0) {
        if (*(byte *)local_e == 9) {
          local_e = (byte *)CONCAT22(local_e._2_2_,(byte *)local_e + 1);
          if (0 < iVar8) {
            iVar8 = iVar8 + 1;
          }
        }
        local_a = iVar8;
        local_8 = thunk_FUN_1000_0f88(local_e);
        while( true ) {
          uVar10 = (undefined2)((ulong)local_e >> 0x10);
          if ((*(byte *)((char)*local_e + 0x209) & 4) == 0) break;
          local_e = (byte *)CONCAT22(uVar10,(byte *)local_e + 1);
        }
        if (*local_e == 0x20) {
          local_e = (byte *)CONCAT22(uVar10,(byte *)local_e + 1);
        }
        pbVar9 = local_56;
        while (((*local_e != 0 && (*local_e != 0x20)) && (*local_e != 9))) {
          *pbVar9 = *local_e;
          pbVar9 = pbVar9 + 1;
          local_e = (byte *)CONCAT22(local_e._2_2_,(byte *)local_e + 1);
        }
        *pbVar9 = 0;
        iVar8 = local_8;
        for (pbVar9 = local_56; *pbVar9 != 0; pbVar9 = pbVar9 + 1) {
          pcVar3 = FUN_1010_99a2(*(char **)(&local_1f2 + iVar8),
                                 *(undefined2 *)((int)&local_1f2 + iVar8 * 4 + 2),(int)(char)*pbVar9
                                );
          uVar7 = uVar7 | (uint)pcVar3;
          if (uVar7 != 0) break;
        }
        if ((*pbVar9 == 0) && (local_a == 0)) {
          local_a = 1;
        }
        while (uVar10 = (undefined2)((ulong)local_e >> 0x10), iVar8 = local_a, *local_e == 0x20) {
          local_e = (byte *)CONCAT22(uVar10,(byte *)local_e + 1);
        }
      }
      else {
        while ((*(byte *)local_e != 0 && (*(byte *)local_e != 10))) {
          iVar4 = thunk_FUN_1000_0f88((byte *)CONCAT22(uVar10,(byte *)local_e));
          local_a = iVar8;
          local_6 = iVar4;
          while( true ) {
            uVar10 = (undefined2)((ulong)local_e >> 0x10);
            if ((*(byte *)((char)*local_e + 0x209) & 4) == 0) break;
            local_e = (byte *)CONCAT22(uVar10,(byte *)local_e + 1);
          }
          if (*local_e == 0x20) {
            local_e = (byte *)CONCAT22(uVar10,(byte *)local_e + 1);
          }
          if (iVar8 == 0) {
            uVar5 = FUN_1010_2dbc((undefined2 *)CONCAT22(unaff_SS,&local_e),(int)local_8a,unaff_SS,
                                  local_3f2[iVar4]);
            iVar4 = local_3f2[iVar4];
            puVar1 = local_f2 + iVar4 * 2;
            uVar6 = *puVar1;
            *puVar1 = *puVar1 + uVar5;
            local_f2[iVar4 * 2 + 1] = local_f2[iVar4 * 2 + 1] + uVar7 + (uint)CARRY2(uVar6,uVar5);
            while( true ) {
              uVar10 = (undefined2)((ulong)local_e >> 0x10);
              if (((*(byte *)((char)*local_e + 0x209) & 4) == 0) && (*local_e != 0x2c)) break;
              local_e = (byte *)CONCAT22(uVar10,(byte *)local_e + 1);
            }
          }
          else {
            while ((*(byte *)local_e != 0 && (*(byte *)local_e != 10))) {
              local_e = (byte *)CONCAT22(local_e._2_2_,(byte *)local_e + 1);
            }
            iVar8 = iVar8 + -1;
          }
          if (*(byte *)local_e == 0x20) {
            local_e = (byte *)CONCAT22(local_e._2_2_,(byte *)local_e + 1);
          }
        }
        if (*(byte *)local_e == 10) {
          local_e = (byte *)CONCAT22(local_e._2_2_,(byte *)local_e + 1);
        }
        if (*(byte *)local_e == 0x20) {
          local_e = (byte *)CONCAT22(local_e._2_2_,(byte *)local_e + 1);
        }
      }
    }
    iVar8 = 0;
    iVar4 = local_10;
    while ((iVar8 < 0x1a && (iVar4 == 0))) {
      local_6 = iVar8;
      if ((-1 < (int)local_f2[iVar8 * 2 + 1]) &&
         ((0 < (int)local_f2[iVar8 * 2 + 1] || (local_f2[iVar8 * 2] != 0)))) {
        uVar6 = FUN_1010_7c96((char *)0x0,0);
        puVar1 = local_f2 + iVar8 * 2;
        uVar7 = (uVar7 - local_f2[iVar8 * 2 + 1]) - (uint)(uVar6 < *puVar1);
        local_f2[iVar8 * 2] = uVar6 - *puVar1;
        local_f2[iVar8 * 2 + 1] = uVar7;
        if ((int)uVar7 < 0) {
          _WSPRINTF(0x1010,local_4f2);
          uVar7 = extraout_DX;
          local_6 = iVar8;
          do {
            bVar2 = false;
            uVar10 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
            iVar8 = FUN_1010_6fca(0,local_4f2,unaff_SS,*(undefined2 *)((int)DAT_1018_05b4 + 0x48),
                                  *(undefined2 *)((int)DAT_1018_05b4 + 0x4a),0x41);
            if ((*(int *)((int)DAT_1018_05bc + 0x20) != 0) && ((local_12 & 1) != 0)) {
              iVar8 = 2;
            }
            if (iVar8 == 1) {
              iVar4 = FUN_1008_dad2(DAT_1018_0482);
              if (iVar4 != 0) {
                FUN_1000_0254(DAT_1018_0980,(char *)CONCAT22(unaff_SS,local_4f2),0x100);
                ((char *)DAT_1018_0980)[0xff] = '\0';
                return 1;
              }
              bVar2 = true;
            }
          } while (bVar2);
          if (iVar8 != 3) {
            if (local_36[0] == 0) {
              return 0;
            }
            uVar10 = 0xb61a;
LAB_1010_2da6:
            FUN_1010_41f6(local_36,unaff_SS,uVar10,0x1010);
            return 0;
          }
          if (local_36[0] != 0) {
            uVar10 = 0xbc76;
            goto LAB_1010_2da6;
          }
          iVar4 = 1;
        }
      }
      iVar8 = local_6 + 1;
      local_6 = iVar8;
    }
    if (iVar4 == 0) {
      return 0;
    }
  } while( true );
}


