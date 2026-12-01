
/* ==== FUN_004e70c4 @ 004e70c4 ==== 
 * signature: int __register FUN_004e70c4(int * param_1)
 * body: 004e70c4-004e75a6
 */

int FUN_004e70c4(int *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  HPALETTE pHVar5;
  int extraout_EDX;
  int iVar6;
  int extraout_EDX_00;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  int extraout_EDX_03;
  int extraout_EDX_04;
  uint extraout_EDX_05;
  uint extraout_EDX_06;
  int extraout_EDX_07;
  int extraout_EDX_08;
  uint extraout_EDX_09;
  uint extraout_EDX_10;
  uint extraout_EDX_11;
  uint extraout_EDX_12;
  uint extraout_EDX_13;
  uint extraout_EDX_14;
  uint extraout_EDX_15;
  uint extraout_EDX_16;
  float10 fVar7;
  int iVar8;
  uint local_58 [2];
  undefined1 local_50 [8];
  int local_48;
  int local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  double local_34;
  double local_2c;
  double local_24;
  uint local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  if (param_1[0x181] == 0) {
    local_8 = param_1;
    (**(code **)(*param_1 + 0x44))(param_1,local_50);
    uVar2 = local_48 - local_8[0x183];
    if (SBORROW4(local_48,local_8[0x183])) {
      uVar2 = thunk_FUN_00402890(uVar2);
    }
    uVar3 = uVar2 - local_8[0x183];
    if (SBORROW4(uVar2,local_8[0x183])) {
      uVar3 = thunk_FUN_00402890(uVar3);
    }
    local_38 = uVar3;
    if ((int)uVar3 < 0) {
      local_38 = 0;
    }
    (**(code **)(*local_8 + 0x44))(local_8,local_50);
    uVar2 = local_44 - local_8[0x183];
    if (SBORROW4(local_44,local_8[0x183])) {
      uVar2 = thunk_FUN_00402890(uVar2);
    }
    uVar3 = uVar2 - local_8[0x183];
    if (SBORROW4(uVar2,local_8[0x183])) {
      uVar3 = thunk_FUN_00402890(uVar3);
    }
    local_3c = uVar3;
    if ((int)uVar3 < 0) {
      local_3c = 0;
    }
    if (((char)local_8[0x186] == '\0') || ((char)local_8[0x186] == '\x02')) {
      local_18 = FUN_0041b218(local_8[0x185]);
      local_1c = FUN_0041b218(local_8[0x19]);
    }
    else {
      local_18 = FUN_0041b218(local_8[0x19]);
      local_1c = FUN_0041b218(local_8[0x185]);
    }
    if (((char)local_8[0x186] == '\0') || ((char)local_8[0x186] == '\x01')) {
      local_58[0] = local_38;
      local_58[1] = 0x40;
      local_14 = FUN_00423e44((int *)local_58,1);
    }
    else {
      local_58[0] = local_3c;
      local_58[1] = 0x40;
      local_14 = FUN_00423e44((int *)local_58,1);
    }
    if (1 < (int)local_14) {
      if ((int)local_1c < 0) {
        thunk_FUN_00402890(local_1c);
      }
      bVar1 = FUN_00407ddc();
      if ((int)local_18 < 0) {
        thunk_FUN_00402890(local_18);
      }
      uVar2 = FUN_00407ddc();
      uVar2 = uVar2 & 0xff;
      if (SBORROW4((uint)bVar1,uVar2)) {
        thunk_FUN_00402890(uVar2);
      }
      fVar7 = (float10)(int)(bVar1 - uVar2);
      uVar2 = local_14 - 1;
      if (SBORROW4(local_14,1)) {
        uVar2 = thunk_FUN_00402890(uVar2);
      }
      local_24 = (double)(fVar7 / (float10)(int)uVar2);
      uVar2 = local_1c;
      if ((int)local_1c < 0) {
        uVar2 = thunk_FUN_00402890(local_1c);
      }
      uVar3 = FUN_00407de0(uVar2);
      uVar2 = local_18;
      if ((int)local_18 < 0) {
        uVar2 = thunk_FUN_00402890(local_18);
      }
      uVar2 = FUN_00407de0(uVar2);
      uVar2 = uVar2 & 0xff;
      if (SBORROW4(uVar3 & 0xff,uVar2)) {
        thunk_FUN_00402890(uVar2);
      }
      fVar7 = (float10)(int)((uVar3 & 0xff) - uVar2);
      uVar2 = local_14 - 1;
      if (SBORROW4(local_14,1)) {
        uVar2 = thunk_FUN_00402890(uVar2);
      }
      local_2c = (double)(fVar7 / (float10)(int)uVar2);
      uVar2 = local_1c;
      if ((int)local_1c < 0) {
        uVar2 = thunk_FUN_00402890(local_1c);
      }
      uVar3 = FUN_00407de4(uVar2);
      uVar2 = local_18;
      if ((int)local_18 < 0) {
        uVar2 = thunk_FUN_00402890(local_18);
      }
      uVar2 = FUN_00407de4(uVar2);
      uVar2 = uVar2 & 0xff;
      if (SBORROW4(uVar3 & 0xff,uVar2)) {
        thunk_FUN_00402890(uVar2);
      }
      fVar7 = (float10)(int)((uVar3 & 0xff) - uVar2);
      uVar2 = local_14 - 1;
      if (SBORROW4(local_14,1)) {
        uVar2 = thunk_FUN_00402890(uVar2);
      }
      local_34 = (double)(fVar7 / (float10)(int)uVar2);
      uVar2 = local_14 - 1;
      if (SBORROW4(local_14,1)) {
        uVar2 = thunk_FUN_00402890(uVar2);
      }
      if (0 < (int)uVar2) {
        local_10 = 1;
        local_40 = uVar2;
        do {
          if ((int)local_18 < 0) {
            thunk_FUN_00402890(local_18);
          }
          uVar2 = FUN_00407ddc();
          iVar8 = 0;
          if (SBORROW4(local_10,1)) {
            thunk_FUN_00402890(local_10 - 1);
          }
          uVar3 = FUN_00402cc4();
          uVar4 = uVar3 + (uVar2 & 0xff);
          uVar2 = (uint)CARRY4(uVar3,uVar2 & 0xff);
          iVar6 = extraout_EDX + iVar8 + uVar2;
          if (SCARRY4(extraout_EDX,iVar8) != SCARRY4(extraout_EDX + iVar8,uVar2)) {
            uVar4 = thunk_FUN_00402890(uVar4);
            iVar6 = extraout_EDX_00;
          }
          if (iVar6 != 0 || 0xff < uVar4) {
            uVar4 = thunk_FUN_00402890(uVar4);
          }
          uVar2 = local_10 - 1;
          if (SBORROW4(local_10,1)) {
            uVar4 = thunk_FUN_00402890(uVar4);
            uVar2 = extraout_EDX_01;
          }
          if (0xff < uVar2) {
            uVar4 = thunk_FUN_00402890(uVar4);
            uVar2 = extraout_EDX_02;
          }
          *(char *)(local_8 + uVar2 + 0x81) = (char)uVar4;
          uVar2 = local_18;
          if ((int)local_18 < 0) {
            uVar2 = thunk_FUN_00402890(local_18);
          }
          uVar2 = FUN_00407de0(uVar2);
          iVar8 = 0;
          if (SBORROW4(local_10,1)) {
            thunk_FUN_00402890(local_10 - 1);
          }
          uVar3 = FUN_00402cc4();
          uVar4 = uVar3 + (uVar2 & 0xff);
          uVar2 = (uint)CARRY4(uVar3,uVar2 & 0xff);
          iVar6 = extraout_EDX_03 + iVar8 + uVar2;
          if (SCARRY4(extraout_EDX_03,iVar8) != SCARRY4(extraout_EDX_03 + iVar8,uVar2)) {
            uVar4 = thunk_FUN_00402890(uVar4);
            iVar6 = extraout_EDX_04;
          }
          if (iVar6 != 0 || 0xff < uVar4) {
            uVar4 = thunk_FUN_00402890(uVar4);
          }
          uVar2 = local_10 - 1;
          if (SBORROW4(local_10,1)) {
            uVar4 = thunk_FUN_00402890(uVar4);
            uVar2 = extraout_EDX_05;
          }
          if (0xff < uVar2) {
            uVar4 = thunk_FUN_00402890(uVar4);
            uVar2 = extraout_EDX_06;
          }
          *(char *)((int)local_8 + uVar2 * 4 + 0x205) = (char)uVar4;
          uVar2 = local_18;
          if ((int)local_18 < 0) {
            uVar2 = thunk_FUN_00402890(local_18);
          }
          uVar2 = FUN_00407de4(uVar2);
          iVar8 = 0;
          if (SBORROW4(local_10,1)) {
            thunk_FUN_00402890(local_10 - 1);
          }
          uVar3 = FUN_00402cc4();
          uVar4 = uVar3 + (uVar2 & 0xff);
          uVar2 = (uint)CARRY4(uVar3,uVar2 & 0xff);
          iVar6 = extraout_EDX_07 + iVar8 + uVar2;
          if (SCARRY4(extraout_EDX_07,iVar8) != SCARRY4(extraout_EDX_07 + iVar8,uVar2)) {
            uVar4 = thunk_FUN_00402890(uVar4);
            iVar6 = extraout_EDX_08;
          }
          if (iVar6 != 0 || 0xff < uVar4) {
            uVar4 = thunk_FUN_00402890(uVar4);
          }
          uVar2 = local_10 - 1;
          if (SBORROW4(local_10,1)) {
            uVar4 = thunk_FUN_00402890(uVar4);
            uVar2 = extraout_EDX_09;
          }
          if (0xff < uVar2) {
            uVar4 = thunk_FUN_00402890(uVar4);
            uVar2 = extraout_EDX_10;
          }
          *(char *)((int)local_8 + uVar2 * 4 + 0x206) = (char)uVar4;
          local_10 = local_10 + 1;
          local_40 = local_40 - 1;
        } while (local_40 != 0);
      }
    }
    if (0 < (int)local_14) {
      if ((int)local_1c < 0) {
        thunk_FUN_00402890(local_1c);
      }
      uVar3 = FUN_00407ddc();
      uVar2 = local_14 - 1;
      if (SBORROW4(local_14,1)) {
        uVar3 = thunk_FUN_00402890(uVar3);
        uVar2 = extraout_EDX_11;
      }
      if (0xff < uVar2) {
        uVar3 = thunk_FUN_00402890(uVar3);
        uVar2 = extraout_EDX_12;
      }
      *(char *)(local_8 + uVar2 + 0x81) = (char)uVar3;
      uVar2 = local_1c;
      if ((int)local_1c < 0) {
        uVar2 = thunk_FUN_00402890(local_1c);
      }
      uVar3 = FUN_00407de0(uVar2);
      uVar2 = local_14 - 1;
      if (SBORROW4(local_14,1)) {
        uVar3 = thunk_FUN_00402890(uVar3);
        uVar2 = extraout_EDX_13;
      }
      if (0xff < uVar2) {
        uVar3 = thunk_FUN_00402890(uVar3);
        uVar2 = extraout_EDX_14;
      }
      *(char *)((int)local_8 + uVar2 * 4 + 0x205) = (char)uVar3;
      uVar2 = local_1c;
      if ((int)local_1c < 0) {
        uVar2 = thunk_FUN_00402890(local_1c);
      }
      uVar3 = FUN_00407de4(uVar2);
      uVar2 = local_14 - 1;
      if (SBORROW4(local_14,1)) {
        uVar3 = thunk_FUN_00402890(uVar3);
        uVar2 = extraout_EDX_15;
      }
      if (0xff < uVar2) {
        uVar3 = thunk_FUN_00402890(uVar3);
        uVar2 = extraout_EDX_16;
      }
      *(char *)((int)local_8 + uVar2 * 4 + 0x206) = (char)uVar3;
    }
    uVar2 = local_14;
    if (0xffff < local_14) {
      uVar2 = thunk_FUN_00402890(local_14);
    }
    *(short *)((int)local_8 + 0x202) = (short)uVar2;
    *(undefined2 *)(local_8 + 0x80) = 0x300;
    pHVar5 = CreatePalette((LOGPALETTE *)(local_8 + 0x80));
    local_8[0x181] = (int)pHVar5;
    local_c = local_8[0x181];
  }
  else {
    local_c = param_1[0x181];
  }
  return local_c;
}


