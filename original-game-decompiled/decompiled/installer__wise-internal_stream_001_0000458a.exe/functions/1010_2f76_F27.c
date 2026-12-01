
/* ==== F27 @ 1010:2f76 ==== 
 * signature: undefined2 __stdcall16far F27(undefined4 param_1)
 * body: 1010:2f76-1010:3256
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far F27(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  char *pcVar7;
  char *pcVar8;
  byte local_152 [256];
  char local_52 [32];
  byte local_32 [32];
  int local_12;
  int local_e;
  int local_c;
  int local_a;
  byte local_7;
  char *local_6;
  undefined2 local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  uVar6 = *(undefined2 *)((int)param_1 + 0x1a);
  local_4 = uVar6;
  pcVar1 = FUN_1010_4606((char *)local_32,unaff_SS,(char *)*(undefined2 *)((int)param_1 + 0x18),
                         uVar6);
  local_4 = uVar6;
  iVar2 = thunk_FUN_1000_0f88((byte *)CONCAT22(unaff_SS,local_32));
  local_7 = (byte)iVar2;
  pcVar1 = FUN_1010_4606(DAT_1018_0afe,DAT_1018_0b00,pcVar1,local_4);
  local_4 = uVar6;
  pcVar1 = FUN_1010_4606((char *)local_152,unaff_SS,pcVar1,uVar6);
  local_4 = uVar6;
  pcVar1 = FUN_1010_4606((char *)local_32,unaff_SS,pcVar1,uVar6);
  local_4 = uVar6;
  FUN_1010_4606(local_52,unaff_SS,pcVar1,uVar6);
  if (local_32[0] != 0) {
    FUN_1010_41f6(local_32,unaff_SS,0xb450,0x1010);
  }
  if (local_52[0] != '\0') {
    FUN_1010_41f6(local_52,unaff_SS,0xb450,0x1010);
  }
  if (local_152[0] == 0) {
    return 0;
  }
  if (*_DAT_1018_0afe == '\0') {
    return 0;
  }
  LSTRCPY(0x1010,(char *)_DAT_1018_0afe,(int)((ulong)_DAT_1018_0afe >> 0x10),DAT_1018_0984);
  if ((local_7 & 2) != 0) {
    ANSIUPPER(0x1098,local_152);
    ANSIUPPER(0x1098,DAT_1018_0984);
  }
  local_12 = LSTRLEN(0x1098,DAT_1018_0afe);
  local_a = LSTRLEN(0x1098,local_152);
  if ((local_7 & 0xc) < 8) {
    local_c = LSTRLEN(0x1098,local_152);
    iVar2 = local_a;
    pcVar8 = (char *)CONCAT22(DAT_1018_0986,DAT_1018_0984);
    if ((local_7 & 0xc) == 0) {
      pcVar7 = (char *)CONCAT22(DAT_1018_0986,DAT_1018_0984);
      while( true ) {
        local_4 = (int)((ulong)pcVar7 >> 0x10);
        pcVar1 = (char *)pcVar7;
        uVar6 = 0x1098;
        if (*pcVar7 == '\0') break;
        uVar6 = 0x1000;
        uVar3 = FUN_1000_027e(pcVar7,(char *)CONCAT22(unaff_SS,local_152),iVar2);
        pcVar7 = (char *)CONCAT22(local_4,pcVar1);
        if (uVar3 == 0) break;
        pcVar7 = (char *)ANSINEXT(0x1000,pcVar1);
      }
    }
    else {
      pcVar1 = (char *)0x0;
      local_e = 0;
      while( true ) {
        local_4 = (int)((ulong)pcVar8 >> 0x10);
        pcVar7 = (char *)CONCAT22(local_4,local_6);
        uVar6 = 0x1098;
        if (*pcVar8 == '\0') break;
        uVar3 = FUN_1000_027e(pcVar8,(char *)CONCAT22(unaff_SS,local_152),local_a);
        if (uVar3 == 0) {
          local_e = local_4;
          pcVar1 = (char *)pcVar8;
        }
        pcVar8 = (char *)ANSINEXT(0x1000,(char *)pcVar8);
      }
      if (local_e == 0 && pcVar1 == (char *)0x0) {
        iVar2 = 0;
        local_c = 0;
        goto LAB_1010_3185;
      }
    }
    iVar2 = (int)pcVar1 - (int)DAT_1018_0984;
  }
  else {
    local_c = 0;
    uVar6 = 0x1000;
    iVar2 = thunk_FUN_1000_0f88((byte *)CONCAT22(unaff_SS,local_152));
    if ((local_7 & 0xc) != 8) {
      iVar2 = local_12 - iVar2;
    }
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    pcVar7 = (char *)CONCAT22(local_4,local_6);
    if (local_12 < iVar2) {
      iVar2 = local_12;
      pcVar7 = (char *)CONCAT22(local_4,local_6);
    }
  }
LAB_1010_3185:
  local_6 = (char *)pcVar7;
  uVar5 = (undefined2)((ulong)_DAT_1018_0afe >> 0x10);
  local_4._1_1_ = ((char *)_DAT_1018_0afe)[iVar2];
  local_4._0_1_ = (undefined1)((ulong)pcVar7 >> 0x10);
  ((char *)_DAT_1018_0afe)[iVar2] = '\0';
  if (local_32[0] != 0) {
    if ((local_7 & 1) == 0) {
      LSTRCPY(uVar6,DAT_1018_0afe,DAT_1018_0b00,DAT_1018_0984);
    }
    else {
      FUN_1010_3ebe(DAT_1018_0984,DAT_1018_0986,DAT_1018_0afe,DAT_1018_0b00);
    }
    uVar6 = 0x1010;
    FUN_1010_41f6(local_32,unaff_SS,DAT_1018_0984,DAT_1018_0986);
  }
  ((char *)_DAT_1018_0afe)[iVar2] = local_4._1_1_;
  iVar4 = iVar2 + local_c;
  if (local_12 < iVar2 + local_c) {
    iVar4 = local_12;
  }
  if (local_52[0] != '\0') {
    if ((local_7 & 1) == 0) {
      LSTRCPY(uVar6,DAT_1018_0afe + iVar4,DAT_1018_0b00,DAT_1018_0984);
    }
    else {
      FUN_1010_3ebe(DAT_1018_0984,DAT_1018_0986,DAT_1018_0afe + iVar4,DAT_1018_0b00);
    }
    FUN_1010_41f6(local_52,unaff_SS,DAT_1018_0984,DAT_1018_0986);
  }
  return 0;
}


