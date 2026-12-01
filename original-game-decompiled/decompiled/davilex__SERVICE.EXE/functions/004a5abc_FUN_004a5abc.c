
/* ==== FUN_004a5abc @ 004a5abc ==== 
 * signature: undefined __register FUN_004a5abc(byte * param_1, byte * param_2, undefined4 param_3)
 * body: 004a5abc-004a5c5a
 */

/* WARNING: Removing unreachable block (ram,0x004a5ae5) */

void FUN_004a5abc(byte *param_1,byte *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  undefined *extraout_ECX;
  undefined *puVar4;
  int iVar5;
  int extraout_EDX;
  uint extraout_EDX_00;
  bool bVar6;
  byte local_34 [4];
  uint local_30;
  byte local_29;
  uint local_28;
  uint local_24;
  undefined4 *local_20;
  int local_1c;
  uint local_18;
  int *local_14;
  undefined4 local_10;
  byte *local_c;
  byte *local_8;
  
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  local_14 = (int *)FUN_004031f0((int *)&DAT_00410448,'\x01',param_3);
  FUN_00412484((int)local_14,(uint)*local_8 * 8);
  local_20 = (undefined4 *)0x0;
  if (*local_8 != 0) {
    local_18 = 1;
    local_30 = (uint)*local_8;
    iVar5 = local_1c;
    do {
      local_1c = iVar5;
      uVar1 = local_18;
      if (0xff < local_18) {
        uVar1 = thunk_FUN_00402890(local_18);
      }
      local_29 = local_8[uVar1];
      local_1c = 7;
      do {
        local_28 = 1 << ((byte)local_1c & 0x1f);
        uVar1 = local_29 & local_28;
        if (uVar1 == local_28) {
          uVar1 = FUN_00412528((int)local_14,local_20,
                               (undefined1 *)CONCAT31((int3)((uint)local_1c >> 8),1));
        }
        bVar6 = SCARRY4((int)local_20,1);
        local_20 = (undefined4 *)((int)local_20 + 1);
        if (bVar6) {
          thunk_FUN_00402890(uVar1);
        }
        local_1c = local_1c + -1;
      } while (local_1c != -1);
      local_18 = local_18 + 1;
      local_30 = local_30 - 1;
      local_1c = 0xffffffff;
      iVar5 = 0xffffffff;
    } while (local_30 != 0);
  }
  uVar1 = (int)local_20 - 1;
  if (SBORROW4((int)local_20,1)) {
    uVar1 = thunk_FUN_00402890(uVar1);
  }
  local_20 = (undefined4 *)0x0;
  local_24 = uVar1;
  FUN_00402d7c(local_c,&DAT_004a5c5c,(byte)local_10);
  do {
    local_29 = 0;
    local_1c = 5;
    do {
      puVar2 = local_20;
      if (((int)local_20 <= (int)local_24) &&
         (puVar2 = (undefined4 *)FUN_00412554((int)local_14,(uint)local_20), (char)puVar2 != '\0'))
      {
        puVar2 = (undefined4 *)(1 << ((byte)local_1c & 0x1f) | (uint)local_29);
        if (0xff < puVar2) {
          puVar2 = (undefined4 *)thunk_FUN_00402890((uint)puVar2);
        }
        local_29 = (byte)puVar2;
      }
      bVar6 = SCARRY4((int)local_20,1);
      local_20 = (undefined4 *)((int)local_20 + 1);
      if (bVar6) {
        thunk_FUN_00402890((uint)puVar2);
      }
      local_1c = local_1c + -1;
    } while (local_1c != -1);
    pbVar3 = local_34;
    iVar5 = local_29 + 1;
    if (SCARRY4((uint)local_29,1)) {
      pbVar3 = (byte *)thunk_FUN_00402890((uint)pbVar3);
      iVar5 = extraout_EDX;
    }
    uVar1 = iVar5 - 1;
    puVar4 = PTR_s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_0050968c;
    if (*(uint *)(PTR_s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_0050968c + -4) <= uVar1) {
      pbVar3 = (byte *)thunk_FUN_00402890((uint)pbVar3);
      puVar4 = extraout_ECX;
      uVar1 = extraout_EDX_00;
    }
    pbVar3[1] = puVar4[uVar1];
    *pbVar3 = 1;
    FUN_00402d30(local_c,local_34,(byte)local_10);
  } while ((int)local_20 <= (int)local_24);
  FUN_00403220(local_14);
  while ((*local_c & 3) != 0) {
    FUN_00402d30(local_c,&DAT_004a5c60,(byte)local_10);
  }
  return;
}


