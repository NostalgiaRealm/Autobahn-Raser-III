
/* ==== F31 @ 1010:3570 ==== 
 * signature: undefined2 __stdcall16far F31(undefined4 param_1)
 * body: 1010:3570-1010:3999
 */

undefined2 __stdcall16far F31(undefined4 param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint extraout_DX;
  uint extraout_DX_00;
  uint extraout_DX_01;
  int iVar8;
  undefined2 uVar9;
  uint unaff_SS;
  bool bVar10;
  char *pcVar11;
  uint uVar12;
  byte local_458 [256];
  byte local_358 [256];
  byte local_258 [256];
  char local_158 [256];
  char local_58 [32];
  byte local_38 [34];
  uint local_16;
  int local_14;
  int local_12;
  int local_10;
  uint local_e;
  uint local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  if (*(int *)((int)DAT_1018_05bc + 0x20) == 0) {
    uVar9 = (undefined2)((ulong)param_1 >> 0x10);
    uVar7 = *(uint *)((int)param_1 + 0x1a);
    local_16 = uVar7;
    pcVar2 = FUN_1010_4606((char *)local_38,unaff_SS,(char *)*(undefined2 *)((int)param_1 + 0x18),
                           uVar7);
    local_16 = uVar7;
    iVar3 = thunk_FUN_1000_0f88((byte *)CONCAT22(unaff_SS,local_38));
    DAT_1018_0ba8 = (undefined1)iVar3;
    pcVar2 = FUN_1010_4606((char *)local_38,unaff_SS,pcVar2,local_16);
    local_16 = uVar7;
    FUN_1010_416a((char *)local_38,unaff_SS,local_158,unaff_SS);
    local_12 = 0;
    if (local_158[0] == 'B') {
      iVar3 = 0;
    }
    else {
      if ((local_158[0] != 'N') && (DAT_1018_0a56 != 0)) {
        return 1;
      }
      iVar3 = 1;
    }
    pcVar2 = FUN_1010_4606((char *)local_38,unaff_SS,pcVar2,local_16);
    local_16 = uVar7;
    FUN_1010_416a((char *)local_38,unaff_SS,local_158,unaff_SS);
    pcVar2 = FUN_1010_4606((char *)local_258,unaff_SS,pcVar2,local_16);
    local_16 = uVar7;
    DAT_1018_065a = thunk_FUN_1000_0f88((byte *)CONCAT22(unaff_SS,local_258));
    pcVar2 = FUN_1010_4606((char *)local_258,unaff_SS,pcVar2,local_16);
    local_16 = uVar7;
    DAT_1018_0658 = thunk_FUN_1000_0f88((byte *)CONCAT22(unaff_SS,local_258));
    pcVar2 = FUN_1010_4606((char *)local_258,unaff_SS,pcVar2,local_16);
    local_16 = uVar7;
    DAT_1018_04e8 = thunk_FUN_1000_0f88((byte *)CONCAT22(unaff_SS,local_258));
    DAT_1018_04ea = uVar7;
    DAT_1018_0b2e = DAT_1018_04e8;
    DAT_1018_0b30 = uVar7;
    pcVar2 = FUN_1010_4606((char *)local_258,unaff_SS,pcVar2,local_16);
    local_16 = uVar7;
    pcVar4 = (char *)thunk_FUN_1000_0f88((byte *)CONCAT22(unaff_SS,local_258));
    local_6 = (char *)CONCAT22(uVar7,pcVar4);
    pcVar2 = FUN_1010_4606((char *)local_258,unaff_SS,pcVar2,local_16);
    local_16 = uVar7;
    pcVar4 = (char *)thunk_FUN_1000_0f88((byte *)CONCAT22(unaff_SS,local_258));
    local_a = (char *)CONCAT22(uVar7,pcVar4);
    pcVar2 = FUN_1010_4606((char *)local_258,unaff_SS,pcVar2,local_16);
    uVar9 = 0x1000;
    local_16 = uVar7;
    local_14 = iVar3;
    local_e = thunk_FUN_1000_0f88((byte *)CONCAT22(unaff_SS,local_258));
    uVar6 = uVar7 | local_e;
    local_c = uVar7;
    if ((uVar6 != 0) && (DAT_1018_0a56 == 0)) {
      DAT_1018_0b2c = 0;
      DAT_1018_0b2a = 0;
      if (DAT_1018_0bbc != 0 || DAT_1018_0bba != 0) {
        FUN_1010_8bb2(DAT_1018_097e);
      }
      DAT_1018_0bba = FUN_1010_8b8e(local_e,local_c,(undefined2 *)&DAT_1018_097e,0x1018);
      DAT_1018_0bbc = uVar6;
      if (uVar6 != 0 || DAT_1018_0bba != 0) {
        bVar10 = CARRY2((uint)(char *)local_6,DAT_1018_11c8);
        iVar3 = local_6._2_2_ + DAT_1018_11ca;
        uVar9 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
        iVar8 = (int)DAT_1018_05bc;
        *(undefined2 *)(iVar8 + 4) = (char *)local_6 + DAT_1018_11c8;
        *(int *)(iVar8 + 6) = iVar3 + (uint)bVar10;
        FUN_1008_da7c();
        uVar7 = DAT_1018_0bbc;
        uVar9 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
        iVar3 = (int)DAT_1018_05bc;
        *(int *)(iVar3 + 0x72) = DAT_1018_0bba;
        *(uint *)(iVar3 + 0x74) = uVar7;
        DAT_1018_04ba = 0;
        DAT_1018_04b8 = 0;
        FUN_1010_7a7e(*(undefined2 *)((int)DAT_1018_05bc + 0x14),0,0,(char *)local_a,local_a._2_2_,0
                      ,0);
        uVar9 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
        iVar3 = (int)DAT_1018_05bc;
        *(undefined2 *)(iVar3 + 0x74) = 0;
        *(undefined2 *)(iVar3 + 0x72) = 0;
      }
      uVar9 = 0x1010;
      DAT_1018_0b2a = DAT_1018_0bba;
      DAT_1018_0b2c = DAT_1018_0bbc;
      uVar6 = DAT_1018_0bbc;
    }
    DAT_1018_0a56 = 1;
    local_258[0] = 0;
    while (*pcVar2 != '\0') {
      pcVar2 = FUN_1010_4606((char *)local_358,unaff_SS,pcVar2,local_16);
      local_10 = 1;
      uVar9 = 0x1010;
      local_16 = uVar6;
      pcVar4 = FUN_1010_99a2((char *)local_358,unaff_SS,9);
      local_6 = (char *)CONCAT22(uVar6,pcVar4);
      pcVar1 = local_6;
      uVar7 = uVar6 | (uint)pcVar4;
      if (uVar7 == 0) {
        uVar6 = 0;
      }
      else {
        local_6 = (char *)CONCAT22(uVar6,pcVar4 + 1);
        *pcVar1 = '\0';
        uVar9 = 0x1010;
        pcVar4 = FUN_1010_99a2(pcVar4 + 1,uVar6,9);
        local_a = (char *)CONCAT22(uVar7,pcVar4);
        uVar6 = 0;
        if (uVar7 != 0 || pcVar4 != (char *)0x0) {
          *local_a = '\0';
          LSTRCPY(0x1010,(char *)local_6,local_6._2_2_,local_58);
          pcVar4 = (char *)local_a + 1;
          local_a = (char *)CONCAT22(local_a._2_2_,pcVar4);
          uVar9 = 0x1010;
          uVar7 = extraout_DX;
          pcVar4 = FUN_1010_99a2(pcVar4,local_a._2_2_,9);
          uVar6 = 0;
          local_c = uVar7;
          if (uVar7 != 0 || pcVar4 != (char *)0x0) {
            *pcVar4 = '\0';
            LSTRCPY(0x1010,(char *)local_a,local_a._2_2_,local_458);
            pbVar5 = local_458;
            pcVar11 = local_58;
            uVar6 = extraout_DX_00;
            uVar7 = unaff_SS;
            uVar12 = unaff_SS;
            iVar3 = thunk_FUN_1000_0f88((byte *)CONCAT22(local_c,pcVar4 + 1));
            uVar9 = 0x1008;
            pcVar4 = FUN_1008_b9a4(iVar3,pcVar11,uVar7,pbVar5,uVar12);
            if (pcVar4 != (char *)0x0) {
              local_10 = 0;
            }
          }
        }
      }
      if (local_10 != 0) {
        if ((local_158[0] == '\0') || ((local_14 != 0 && (local_12 != 0)))) {
          pbVar5 = local_358;
LAB_1010_393f:
          FUN_1010_41f6(local_38,unaff_SS,pbVar5,unaff_SS);
          return 1;
        }
        iVar3 = LSTRCMPI(uVar9,local_358,unaff_SS,local_158);
        if (iVar3 == 0) {
          if (local_14 == 0) {
            if (local_258[0] == 0) {
              return 1;
            }
            pbVar5 = local_258;
            goto LAB_1010_393f;
          }
          local_12 = 1;
        }
        uVar9 = 0x1098;
        LSTRCPY(0x1098,local_358,unaff_SS,local_258);
        uVar6 = extraout_DX_01;
      }
    }
    if (DAT_1018_0ad6 != 0) {
      ENABLEWINDOW(uVar9,1);
      DESTROYWINDOW(0x1098,DAT_1018_0ad6);
      DAT_1018_0ad6 = 0;
    }
    DAT_1018_0a56 = 0;
    FUN_1010_41f6(local_38,unaff_SS,0xb450,0x1010);
  }
  return 0;
}


