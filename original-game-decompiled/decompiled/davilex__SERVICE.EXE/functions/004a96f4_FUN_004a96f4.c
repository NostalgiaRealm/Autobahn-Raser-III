
/* ==== FUN_004a96f4 @ 004a96f4 ==== 
 * signature: undefined __register FUN_004a96f4(byte * param_1, byte * param_2, undefined4 param_3)
 * body: 004a96f4-004a98ec
 */

/* WARNING: Removing unreachable block (ram,0x004a973a) */

void FUN_004a96f4(byte *param_1,byte *param_2,undefined4 param_3)

{
  short sVar1;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  bool bVar6;
  byte local_28;
  undefined1 local_27;
  short local_22;
  int *local_20;
  byte local_1b;
  ushort local_1a;
  ushort local_18;
  ushort local_16;
  short local_14;
  ushort local_12;
  undefined4 local_10;
  byte *local_c;
  byte *local_8;
  
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  local_20 = (int *)FUN_004031f0((int *)&DAT_00410448,'\x01',param_3);
  FUN_00412484((int)local_20,0x169);
  local_16 = 0;
  bVar2 = FUN_004a964c(local_8[1]);
  uVar4 = ((uint)bVar2 * 4) / 3;
  if (0xff < uVar4) {
    uVar4 = thunk_FUN_00402890(uVar4);
  }
  local_1b = (byte)uVar4;
  if (local_1b != 0x3c) {
    uVar4 = *local_8 - 1;
    if (SBORROW4((uint)*local_8,1)) {
      uVar4 = thunk_FUN_00402890(uVar4);
    }
    if (0xff < uVar4) {
      uVar4 = thunk_FUN_00402890(uVar4);
    }
    local_1b = (byte)uVar4;
  }
  uVar4 = local_1b + 1;
  if (SCARRY4((uint)local_1b,1)) {
    uVar4 = thunk_FUN_00402890(uVar4);
  }
  if (0xffff < uVar4) {
    uVar4 = thunk_FUN_00402890(uVar4);
  }
  if (1 < (ushort)uVar4) {
    local_22 = (ushort)uVar4 - 1;
    local_12 = 2;
    sVar1 = local_14;
    do {
      local_14 = sVar1;
      uVar4 = (uint)local_12;
      if (0xff < uVar4) {
        uVar4 = thunk_FUN_00402890(uVar4);
      }
      bVar2 = FUN_004a964c(local_8[uVar4]);
      local_18 = (ushort)bVar2;
      local_14 = 5;
      uVar5 = extraout_ECX;
      do {
        uVar5 = CONCAT22((short)((uint)uVar5 >> 0x10),local_14);
        uVar4 = 1 << ((byte)local_14 & 0x1f);
        if (0xffff < uVar4) {
          uVar4 = thunk_FUN_00402890(uVar4);
          uVar5 = extraout_ECX_00;
        }
        local_1a = (ushort)uVar4;
        uVar4 = CONCAT22((short)(uVar4 >> 0x10),local_18 & local_1a);
        if ((local_18 & local_1a) == local_1a) {
          uVar4 = FUN_00412528((int)local_20,(undefined4 *)(uint)local_16,
                               (undefined1 *)CONCAT31((int3)((uint)uVar5 >> 8),1));
          uVar5 = extraout_ECX_01;
        }
        bVar6 = local_16 == 0xffff;
        local_16 = local_16 + 1;
        if (bVar6) {
          thunk_FUN_00402890(uVar4);
          uVar5 = extraout_ECX_02;
        }
        local_14 = local_14 + -1;
      } while (local_14 != -1);
      local_12 = local_12 + 1;
      local_22 = local_22 + -1;
      local_14 = 0xffff;
      sVar1 = 0xffff;
    } while (local_22 != 0);
  }
  local_16 = 0;
  FUN_00402d7c(local_c,(byte *)FUN_004a98f0,(byte)local_10);
  local_12 = 1;
  do {
    local_18 = 0;
    local_14 = 7;
    do {
      uVar4 = FUN_00412554((int)local_20,(uint)local_16);
      if ((char)uVar4 != '\0') {
        uVar4 = 1 << ((byte)local_14 & 0x1f) | (uint)local_18;
        if (0xffff < uVar4) {
          uVar4 = thunk_FUN_00402890(uVar4);
        }
        local_18 = (ushort)uVar4;
      }
      bVar6 = local_16 == 0xffff;
      local_16 = local_16 + 1;
      if (bVar6) {
        thunk_FUN_00402890(uVar4);
      }
      local_14 = local_14 + -1;
    } while (local_14 != -1);
    local_27 = (undefined1)local_18;
    local_28 = 1;
    FUN_00402d30(local_c,&local_28,(byte)local_10);
    local_12 = local_12 + 1;
  } while (local_12 != 0x2e);
  uVar3 = FUN_004a964c(local_8[1]);
  FUN_00402c48(local_c,uVar3);
  FUN_00403220(local_20);
  return;
}


