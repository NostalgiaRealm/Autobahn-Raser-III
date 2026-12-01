
/* ==== FUN_004c1ed8 @ 004c1ed8 ==== 
 * signature: undefined __register FUN_004c1ed8(byte * param_1, byte * param_2, undefined4 param_3)
 * body: 004c1ed8-004c20d0
 */

/* WARNING: Removing unreachable block (ram,0x004c1f1e) */

void FUN_004c1ed8(byte *param_1,byte *param_2,undefined4 param_3)

{
  short sVar1;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  bool bVar5;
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
  local_20 = (int *)FUN_0040318c((int *)&DAT_00410a54,'\x01',param_3);
  FUN_00412a44((int)local_20,0x169);
  local_16 = 0;
  bVar2 = FUN_004c1e30(local_8[1]);
  uVar4 = ((uint)bVar2 * 4) / 3;
  if (0xff < uVar4) {
    uVar4 = thunk_FUN_00402868(uVar4);
  }
  local_1b = (byte)uVar4;
  if (local_1b != 0x3c) {
    uVar4 = *local_8 - 1;
    if (SBORROW4((uint)*local_8,1)) {
      uVar4 = thunk_FUN_00402868(uVar4);
    }
    if (0xff < uVar4) {
      uVar4 = thunk_FUN_00402868(uVar4);
    }
    local_1b = (byte)uVar4;
  }
  uVar4 = local_1b + 1;
  if (SCARRY4((uint)local_1b,1)) {
    uVar4 = thunk_FUN_00402868(uVar4);
  }
  if (0xffff < uVar4) {
    uVar4 = thunk_FUN_00402868(uVar4);
  }
  if (1 < (ushort)uVar4) {
    local_22 = (ushort)uVar4 - 1;
    local_12 = 2;
    sVar1 = local_14;
    do {
      local_14 = sVar1;
      uVar4 = (uint)local_12;
      if (0xff < uVar4) {
        uVar4 = thunk_FUN_00402868(uVar4);
      }
      bVar2 = FUN_004c1e30(local_8[uVar4]);
      local_18 = (ushort)bVar2;
      local_14 = 5;
      do {
        uVar4 = 1 << ((byte)local_14 & 0x1f);
        if (0xffff < uVar4) {
          uVar4 = thunk_FUN_00402868(uVar4);
        }
        local_1a = (ushort)uVar4;
        uVar4 = CONCAT22((short)(uVar4 >> 0x10),local_18 & local_1a);
        if ((local_18 & local_1a) == local_1a) {
          uVar4 = FUN_00412ae8((int)local_20,(uint)local_16,'\x01');
        }
        bVar5 = local_16 == 0xffff;
        local_16 = local_16 + 1;
        if (bVar5) {
          thunk_FUN_00402868(uVar4);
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
  FUN_00402d1c(local_c,(byte *)FUN_004c20d4,(byte)local_10);
  local_12 = 1;
  do {
    local_18 = 0;
    local_14 = 7;
    do {
      uVar4 = FUN_00412b14((int)local_20,(uint)local_16);
      if ((char)uVar4 != '\0') {
        uVar4 = 1 << ((byte)local_14 & 0x1f) | (uint)local_18;
        if (0xffff < uVar4) {
          uVar4 = thunk_FUN_00402868(uVar4);
        }
        local_18 = (ushort)uVar4;
      }
      bVar5 = local_16 == 0xffff;
      local_16 = local_16 + 1;
      if (bVar5) {
        thunk_FUN_00402868(uVar4);
      }
      local_14 = local_14 + -1;
    } while (local_14 != -1);
    local_27 = (undefined1)local_18;
    local_28 = 1;
    FUN_00402cd0(local_c,&local_28,(byte)local_10);
    local_12 = local_12 + 1;
  } while (local_12 != 0x2e);
  uVar3 = FUN_004c1e30(local_8[1]);
  FUN_00402c20(local_c,uVar3);
  FUN_004031bc(local_20);
  return;
}


