
/* ==== FUN_1008_e1f4 @ 1008:e1f4 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_e1f4(undefined4 param_1, char * param_2, uint param_3, uint param_4)
 * body: 1008:e1f4-1008:e7e9
 */

undefined2 __cdecl16far FUN_1008_e1f4(undefined4 param_1,char *param_2,uint param_3,uint param_4)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined2 in_DX;
  uint extraout_DX;
  uint extraout_DX_00;
  uint extraout_DX_01;
  uint extraout_DX_02;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  uint unaff_SS;
  undefined4 uVar10;
  uint uVar11;
  char local_848 [1023];
  undefined1 local_449;
  char local_448 [256];
  char local_348 [256];
  char local_248 [256];
  char local_148 [256];
  byte local_48 [32];
  int local_28;
  undefined2 local_26;
  uint local_24;
  undefined2 local_22;
  uint local_20;
  char *local_1e;
  undefined2 local_1c;
  int local_1a;
  char *local_18;
  uint local_16;
  int local_14;
  int local_12;
  uint local_10;
  char *local_a;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  if (*(char *)(iVar6 + 0x14) == '\x01') {
LAB_1008_e7e4:
    uVar8 = 0;
  }
  else {
    pcVar2 = FUN_1010_4606((char *)local_48,unaff_SS,(char *)*(undefined2 *)(iVar6 + 0x18),
                           *(undefined2 *)(iVar6 + 0x1a));
    uVar9 = in_DX;
    local_10 = thunk_FUN_1000_0f88((byte *)CONCAT22(unaff_SS,local_48));
    local_1e = FUN_1010_4606(local_148,unaff_SS,pcVar2,in_DX);
    local_1c = uVar9;
    pcVar2 = FUN_1010_4606(DAT_1018_0afe,DAT_1018_0b00,local_1e,uVar9);
    pcVar2 = FUN_1010_4606(local_248,unaff_SS,pcVar2,uVar9);
    pcVar2 = FUN_1010_4606(local_348,unaff_SS,pcVar2,uVar9);
    FUN_1010_4606((char *)local_48,unaff_SS,pcVar2,uVar9);
    uVar9 = 0x1000;
    local_28 = thunk_FUN_1000_0f88((byte *)CONCAT22(unaff_SS,local_48));
    local_18 = DAT_1018_0afe;
    local_16 = DAT_1018_0b00;
    uVar5 = DAT_1018_0b00;
    if ((local_10 & 1) == 0) {
      uVar9 = 0x1098;
      ANSIUPPER(0x1000,local_248);
      uVar5 = extraout_DX;
    }
    if (param_3 == 0 && param_2 == (char *)0x0) {
      LSTRCPY(uVar9,local_148,unaff_SS,local_448);
      uVar5 = extraout_DX_00;
      local_26 = FUN_1010_6674(local_148,unaff_SS,0,0);
      local_24 = uVar5;
      if (-1 < (int)uVar5) {
        pcVar2 = FUN_1010_9a12(local_448,unaff_SS,0x5c);
        if (*pcVar2 == '\\') {
          pcVar2 = pcVar2 + 1;
        }
        LSTRCPY(0x1010,0xba9e,0x1010,pcVar2);
        uVar5 = extraout_DX_01;
      }
      local_22 = FUN_1010_6674(local_448,unaff_SS,1,1);
      local_20 = uVar5;
      if (-1 < (int)uVar5) goto LAB_1008_e389;
LAB_1008_e37e:
      param_2 = local_148;
      param_3 = unaff_SS;
    }
    else {
      iVar3 = FUN_1010_437a(param_2,param_3,&local_26,unaff_SS,local_148,unaff_SS,
                            (undefined2 *)CONCAT22(unaff_SS,&local_22),(int)local_448,unaff_SS);
      if (iVar3 == 0) {
LAB_1008_e389:
        local_14 = 0;
        bVar1 = false;
        if (-1 < (int)local_24) {
          FUN_1010_7b94(local_26,local_24);
          if (param_3 != 0 || param_2 != (char *)0x0) {
            while ((iVar3 = FUN_1010_7bb2(local_18,local_16,0x7800,local_26,local_24), iVar3 != 0 &&
                   (!bVar1))) {
              FUN_1010_9aa8(local_18,local_16,(char *)0xbaac,0x1010);
              pcVar2 = local_18;
              while ((*(byte *)(*pcVar2 + 0x209) & 8) != 0) {
                pcVar2 = pcVar2 + 1;
              }
              uVar10 = LSTRCMPI(0x1010,local_1e,local_1c,pcVar2);
              uVar5 = (uint)((ulong)uVar10 >> 0x10);
              if ((int)uVar10 == 0) {
                bVar1 = true;
              }
            }
            if (bVar1) {
              FUN_1010_4d04(local_26,local_24);
              goto LAB_1008_e7e4;
            }
          }
          if (local_248[0] != '\0') {
            FUN_1010_7b94(local_26,local_24);
            do {
              do {
                iVar3 = FUN_1010_7bb2(local_18,local_16,0x7800,local_26,local_24);
                if (iVar3 == 0) goto LAB_1008_e472;
                local_1a = 1;
                local_12 = 0;
                uVar9 = 0x1000;
                FUN_1000_0254((char *)CONCAT22(unaff_SS,local_848),
                              (char *)CONCAT22(local_16,local_18),0x3ff);
                local_449 = 0;
                if ((local_10 & 1) == 0) {
                  uVar9 = 0x1098;
                  ANSIUPPER(0x1000,local_848);
                  uVar5 = extraout_DX_02;
                }
                iVar3 = local_12;
                if (local_14 == 0) {
                  local_a = local_848;
                  if ((local_10 & 2) == 0) {
                    uVar10 = LSTRLEN(uVar9,local_a);
                    uVar5 = (uint)((ulong)uVar10 >> 0x10);
                    local_848[(int)uVar10 + -1] = '\0';
                    uVar9 = 0x1098;
                  }
                  else {
                    uVar9 = 0x1010;
                    FUN_1010_9aa8(local_a,unaff_SS,(char *)0xbaac,0x1010);
                    local_a = local_848;
                    while ((*(byte *)(*local_a + 0x209) & 8) != 0) {
                      local_a = local_a + 1;
                    }
                  }
                  if (((byte)local_10 & 0x60) == 0x40) {
                    iVar3 = LSTRLEN(uVar9,local_a);
                    uVar9 = 0x1098;
                    uVar10 = LSTRLEN(0x1098,local_248);
                    uVar5 = (uint)((ulong)uVar10 >> 0x10);
                    iVar3 = iVar3 - (int)uVar10;
                    if (0 < iVar3) {
                      local_a = local_a + iVar3;
                    }
                  }
                  iVar3 = local_12;
                  if (((byte)local_10 & 0x60) == 0x20) {
                    uVar9 = 0x1000;
                    pcVar2 = FUN_1000_0408((char *)CONCAT22(unaff_SS,local_a),
                                           (char *)CONCAT22(unaff_SS,local_248));
                    uVar5 = uVar5 | (uint)pcVar2;
                    if (uVar5 != 0) {
LAB_1008_e59e:
                      iVar3 = 1;
                    }
                  }
                  else {
                    for (pcVar2 = local_248;
                        ((*local_a != '\0' && (*pcVar2 != '\0')) && (*pcVar2 == *local_a));
                        pcVar2 = pcVar2 + 1) {
                      local_a = local_a + 1;
                    }
                    uVar5 = unaff_SS;
                    if (*pcVar2 == '\0') goto LAB_1008_e59e;
                  }
                  if (iVar3 != 0) {
                    if (((byte)local_10 & 0x18) == 0x10) {
                      if (local_348[0] != '\0') {
                        pcVar2 = local_348;
                        uVar11 = unaff_SS;
                        uVar10 = LSTRLEN(uVar9,pcVar2);
                        uVar5 = (uint)((ulong)uVar10 >> 0x10);
                        FILEWRITE((int)uVar10,uVar11,pcVar2);
                      }
                      iVar7 = FUN_1008_e106(local_22,local_20,local_18,local_16,0);
                      if (iVar7 < 0) goto LAB_1008_e65b;
                    }
                    if ((local_10 & 0x18) != 0) {
                      local_1a = 0;
                    }
                    uVar9 = 0x1008;
                    iVar7 = FUN_1008_e166(local_22,local_20,local_1e,local_1c);
                    if (iVar7 < 0) goto LAB_1008_e65b;
                    local_14 = 1;
                  }
                }
              } while (local_1a == 0);
              if ((local_348[0] != '\0') && (iVar3 != 0)) {
                pcVar2 = local_348;
                uVar11 = unaff_SS;
                uVar10 = LSTRLEN(uVar9,pcVar2);
                uVar5 = (uint)((ulong)uVar10 >> 0x10);
                FILEWRITE((int)uVar10,uVar11,pcVar2);
              }
              iVar3 = FUN_1008_e106(local_22,local_20,local_18,local_16,0);
            } while (-1 < iVar3);
LAB_1008_e65b:
            FUN_1010_4d04(local_26,local_24);
            goto LAB_1008_e37e;
          }
LAB_1008_e472:
          if (local_14 == 0) {
            FUN_1010_6806(local_22,local_20,0,0,0);
            iVar7 = 1;
            FUN_1010_7b94(local_26,local_24);
            iVar3 = local_28;
            while (iVar4 = FUN_1010_7bb2(local_18,local_16,0x7800,local_26,local_24), iVar4 != 0) {
              bVar1 = true;
              if ((0 < iVar3) && (iVar7 == iVar3)) {
                iVar4 = FUN_1008_e166(local_22,local_20,local_1e,local_1c);
                if (iVar4 < 0) goto LAB_1008_e65b;
                local_14 = 1;
                if ((local_248[0] == '\0') && (((byte)local_10 & 0x18) == 8)) {
                  bVar1 = false;
                }
              }
              if ((bVar1) &&
                 (iVar4 = FUN_1008_e106(local_22,local_20,local_18,local_16,0), iVar4 < 0))
              goto LAB_1008_e65b;
              iVar7 = iVar7 + 1;
            }
          }
          FUN_1010_6982();
        }
        if ((local_14 == 0) || ((int)local_24 < 0)) {
          FUN_1008_e166(local_22,local_20,local_1e,local_1c);
        }
        FUN_1010_6982();
        if (param_3 == 0 && param_2 == (char *)0x0) {
          if (-1 < (int)local_24) {
            FUN_1010_4baa(local_148,unaff_SS,local_448,unaff_SS,(uint)((local_10 & 4) == 0));
          }
        }
        else {
          if (((*(uint *)(iVar6 + 0x20) & param_4) == 0) && ((local_10 & 4) != 0)) {
            iVar3 = 0;
          }
          else {
            iVar3 = 1;
          }
          FUN_1010_4baa(local_148,unaff_SS,local_448,unaff_SS,iVar3);
          *(uint *)(iVar6 + 0x20) = *(uint *)(iVar6 + 0x20) | param_4;
          FUN_1010_41f6(0xbab4,0x1010,0xbab2,0x1010);
        }
        goto LAB_1008_e7e4;
      }
    }
    uVar8 = FUN_1010_4d34(param_2,param_3,0);
  }
  return uVar8;
}


