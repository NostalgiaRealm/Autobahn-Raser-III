
/* ==== F0 @ 1008:e7ea ==== 
 * signature: undefined2 __stdcall16far F0(undefined4 param_1)
 * body: 1008:e7ea-1008:ecc8
 */

undefined2 __stdcall16far F0(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint in_DX;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  byte *pbVar8;
  char *pcVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  char local_6a0 [1024];
  byte local_2a0 [512];
  char local_a0 [64];
  undefined1 local_60 [68];
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  int local_16;
  undefined2 local_14;
  undefined2 local_12;
  int local_c;
  int local_a;
  
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if (*(char *)(iVar5 + 0x14) == '\x01') {
    return 0;
  }
  if ((DAT_1018_048c != 0) && (DAT_1018_0ab6 == 0)) {
    pcVar7 = local_6a0;
    uVar4 = _WOWCALLPROC32();
    in_DX = in_DX | uVar4;
    if (in_DX != 0) {
      return 0;
    }
    local_1c = 0x400;
    local_1a = 0;
    iVar3 = _WOWCALLPROC32();
    if (in_DX == 0 && iVar3 == 0) {
      local_c = 0;
      pcVar9 = pcVar7;
      uVar12 = 0x1010;
      while (*pcVar7 != '\0') {
        pcVar6 = pcVar7;
        uVar11 = uVar12;
        if (*pcVar7 == ';') {
          *pcVar7 = '\0';
          uVar11 = 0x1098;
          iVar3 = LSTRCMPI(uVar12,*(undefined2 *)(iVar5 + 0x18),*(undefined2 *)(iVar5 + 0x1a),pcVar9
                          );
          if (iVar3 == 0) {
            local_c = 1;
          }
          pcVar6 = pcVar7 + 1;
          *pcVar7 = ';';
          pcVar9 = pcVar6;
        }
        uVar12 = uVar11;
        pcVar7 = pcVar6 + 1;
      }
      iVar2 = LSTRCMPI(uVar12,*(undefined2 *)(iVar5 + 0x18),*(undefined2 *)(iVar5 + 0x1a),pcVar9);
      iVar3 = local_c;
      if (iVar2 == 0) {
        iVar3 = 1;
      }
      if (iVar3 == 0) {
        LSTRCAT(0x1098,0xbb00,0x1010,local_6a0);
        LSTRCAT(0x1098,*(undefined2 *)(iVar5 + 0x18),*(undefined2 *)(iVar5 + 0x1a),local_6a0);
        LSTRLEN(0x1098,local_6a0);
        _WOWCALLPROC32();
        FUN_1010_416a((char *)0xbab4,0x1010,local_6a0,unaff_SS);
        if (local_6a0[0] != 'S') {
          FUN_1010_41f6(0xbab4,0x1010,0xbb02,0x1010);
        }
      }
    }
    _WOWCALLPROC32();
    return 0;
  }
  iVar3 = FUN_1010_437a(0xbb04,0x1010,&local_18,unaff_SS,local_a0,unaff_SS,
                        (undefined2 *)CONCAT22(unaff_SS,&local_14),(int)local_60,unaff_SS);
  if (iVar3 == 0) {
    bVar1 = false;
    local_a = 0;
    if (local_16 < 0) {
LAB_1008_ec1b:
      if ((local_a != 0) || (bVar1)) {
LAB_1008_ec60:
        FUN_1010_6982();
        if (bVar1) {
          FUN_1010_61e4();
        }
        else {
          FUN_1010_4baa(local_a0,unaff_SS,local_60,unaff_SS,*(byte *)(iVar5 + 0x20) & 1);
          *(byte *)(iVar5 + 0x20) = *(byte *)(iVar5 + 0x20) | 1;
          FUN_1010_41f6(0xbab4,0x1010,0xbab2,0x1010);
        }
        return 0;
      }
      _WSPRINTF(0x1010,local_2a0);
      iVar3 = FUN_1008_e106(local_14,local_12,(char *)local_2a0,unaff_SS,1);
      if (-1 < iVar3) goto LAB_1008_ec60;
    }
    else {
      FUN_1010_7b94(local_18,local_16);
      do {
        iVar3 = FUN_1010_7bb2((char *)local_2a0,unaff_SS,0x200,local_18,local_16);
        if (iVar3 == 0) {
          FUN_1010_6982();
          goto LAB_1008_ec1b;
        }
        FUN_1008_e1c4((int)local_2a0,unaff_SS);
        for (pbVar8 = local_2a0; ((*(byte *)((char)*pbVar8 + 0x209) & 8) != 0 || (*pbVar8 == 0x40));
            pbVar8 = pbVar8 + 1) {
        }
        uVar4 = FUN_1000_03b0((byte *)CONCAT22(unaff_SS,pbVar8),(byte *)FUN_1010_bb12,4);
        if ((uVar4 == 0) && (((*(byte *)((char)pbVar8[4] + 0x209) & 8) != 0 || (pbVar8[4] == 0x3d)))
           ) {
          pbVar8 = pbVar8 + 5;
          while ((*(byte *)((char)*pbVar8 + 0x209) & 8) != 0) {
            pbVar8 = pbVar8 + 1;
          }
          iVar3 = FUN_1010_4570((int)pbVar8,unaff_SS,(byte *)*(undefined2 *)(iVar5 + 0x18),
                                *(undefined2 *)(iVar5 + 0x1a));
          if (iVar3 == 0) {
            bVar1 = true;
          }
          else {
            LSTRCAT(0x1010,0xbb00,0x1010,local_2a0);
            LSTRCAT(0x1098,*(undefined2 *)(iVar5 + 0x18),*(undefined2 *)(iVar5 + 0x1a),local_2a0);
            local_a = 1;
          }
        }
        uVar4 = FUN_1000_03b0((byte *)CONCAT22(unaff_SS,pbVar8),(byte *)0x1010bb18,4);
        if (uVar4 == 0) {
          pbVar8 = pbVar8 + 4;
          while ((*(byte *)((char)*pbVar8 + 0x209) & 8) != 0) {
            pbVar8 = pbVar8 + 1;
          }
          uVar4 = FUN_1000_03b0((byte *)CONCAT22(unaff_SS,pbVar8),(byte *)FUN_1010_bb12,4);
          if (uVar4 == 0) {
            pbVar8 = pbVar8 + 4;
            while ((*(byte *)((char)*pbVar8 + 0x209) & 8) != 0) {
              pbVar8 = pbVar8 + 1;
            }
            if (*pbVar8 == 0x3d) {
              do {
                pbVar8 = pbVar8 + 1;
              } while ((*(byte *)((char)*pbVar8 + 0x209) & 8) != 0);
              iVar3 = FUN_1010_4570((int)pbVar8,unaff_SS,(byte *)*(undefined2 *)(iVar5 + 0x18),
                                    *(undefined2 *)(iVar5 + 0x1a));
              if (iVar3 == 0) {
                bVar1 = true;
              }
              else {
                LSTRCAT(0x1010,0xbb00,0x1010,local_2a0);
                LSTRCAT(0x1098,*(undefined2 *)(iVar5 + 0x18),*(undefined2 *)(iVar5 + 0x1a),local_2a0
                       );
                local_a = 1;
              }
            }
          }
        }
        iVar3 = FUN_1008_e106(local_14,local_12,(char *)local_2a0,unaff_SS,1);
      } while (-1 < iVar3);
    }
    FUN_1010_4d04(local_18,local_16);
  }
  uVar10 = FUN_1010_4d34(0xbb04,0x1010,0);
  return uVar10;
}


