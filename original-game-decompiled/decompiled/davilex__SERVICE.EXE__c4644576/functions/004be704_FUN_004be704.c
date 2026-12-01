
/* ==== FUN_004be704 @ 004be704 ==== 
 * signature: undefined __register FUN_004be704(byte * param_1, byte * param_2, undefined4 param_3)
 * body: 004be704-004be895
 */

/* WARNING: Removing unreachable block (ram,0x004be72d) */

void FUN_004be704(byte *param_1,byte *param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  bool bVar5;
  byte local_34;
  byte local_33;
  uint local_30;
  byte local_29;
  uint local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  int *local_14;
  undefined4 local_10;
  byte *local_c;
  byte *local_8;
  
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  local_14 = (int *)FUN_0040318c((int *)&DAT_00410a54,'\x01',param_3);
  FUN_00412a44((int)local_14,(uint)*local_8 * 8);
  local_20 = 0;
  if (*local_8 != 0) {
    local_18 = 1;
    local_30 = (uint)*local_8;
    iVar2 = local_1c;
    do {
      local_1c = iVar2;
      uVar3 = local_18;
      if (0xff < local_18) {
        uVar3 = thunk_FUN_00402868(local_18);
      }
      local_29 = FUN_004be65c(local_8[uVar3]);
      local_1c = 5;
      do {
        local_28 = 1 << ((byte)local_1c & 0x1f);
        uVar3 = local_29 & local_28;
        if (uVar3 == local_28) {
          uVar3 = FUN_00412ae8((int)local_14,local_20,'\x01');
        }
        bVar5 = SCARRY4(local_20,1);
        local_20 = local_20 + 1;
        if (bVar5) {
          thunk_FUN_00402868(uVar3);
        }
        local_1c = local_1c + -1;
      } while (local_1c != -1);
      local_18 = local_18 + 1;
      local_30 = local_30 - 1;
      local_1c = 0xffffffff;
      iVar2 = 0xffffffff;
    } while (local_30 != 0);
  }
  FUN_00402d1c(local_c,&DAT_004be898,(byte)local_10);
  local_24 = local_20 - 1;
  if (SBORROW4(local_20,1)) {
    local_24 = thunk_FUN_00402868(local_24);
  }
  local_20 = 0;
  do {
    local_29 = 0;
    local_1c = 7;
    do {
      uVar3 = FUN_00412b14((int)local_14,local_20);
      if ((char)uVar3 != '\0') {
        uVar3 = 1 << ((byte)local_1c & 0x1f) | (uint)local_29;
        if (0xff < uVar3) {
          uVar3 = thunk_FUN_00402868(uVar3);
        }
        local_29 = (byte)uVar3;
      }
      bVar5 = SCARRY4(local_20,1);
      local_20 = local_20 + 1;
      if (bVar5) {
        thunk_FUN_00402868(uVar3);
      }
      local_1c = local_1c + -1;
    } while (local_1c != -1);
    local_33 = local_29;
    local_34 = 1;
    FUN_00402cd0(local_c,&local_34,(byte)local_10);
  } while ((int)local_20 <= (int)local_24);
  FUN_004031bc(local_14);
  local_18 = (uint)*local_8;
  while( true ) {
    uVar3 = local_18;
    if (0xff < local_18) {
      uVar3 = thunk_FUN_00402868(local_18);
    }
    if (local_8[uVar3] != 0x3d) break;
    bVar1 = *local_c;
    *local_c = *local_c - 1;
    pbVar4 = local_c;
    if (bVar1 == 0) {
      pbVar4 = (byte *)thunk_FUN_00402868((uint)local_c);
    }
    bVar5 = SBORROW4(local_18,1);
    local_18 = local_18 - 1;
    if (bVar5) {
      thunk_FUN_00402868((uint)pbVar4);
    }
  }
  return;
}


