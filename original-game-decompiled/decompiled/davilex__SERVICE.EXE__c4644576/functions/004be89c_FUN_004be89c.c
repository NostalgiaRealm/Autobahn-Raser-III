
/* ==== FUN_004be89c @ 004be89c ==== 
 * signature: undefined __register FUN_004be89c(byte * param_1, byte * param_2, undefined4 param_3)
 * body: 004be89c-004bea3a
 */

/* WARNING: Removing unreachable block (ram,0x004be8c5) */

void FUN_004be89c(byte *param_1,byte *param_2,undefined4 param_3)

{
  uint uVar1;
  byte *pbVar2;
  undefined *extraout_ECX;
  undefined *puVar3;
  int iVar4;
  int extraout_EDX;
  uint extraout_EDX_00;
  bool bVar5;
  byte local_34 [4];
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
    iVar4 = local_1c;
    do {
      local_1c = iVar4;
      uVar1 = local_18;
      if (0xff < local_18) {
        uVar1 = thunk_FUN_00402868(local_18);
      }
      local_29 = local_8[uVar1];
      local_1c = 7;
      do {
        local_28 = 1 << ((byte)local_1c & 0x1f);
        uVar1 = local_29 & local_28;
        if (uVar1 == local_28) {
          uVar1 = FUN_00412ae8((int)local_14,local_20,'\x01');
        }
        bVar5 = SCARRY4(local_20,1);
        local_20 = local_20 + 1;
        if (bVar5) {
          thunk_FUN_00402868(uVar1);
        }
        local_1c = local_1c + -1;
      } while (local_1c != -1);
      local_18 = local_18 + 1;
      local_30 = local_30 - 1;
      local_1c = 0xffffffff;
      iVar4 = 0xffffffff;
    } while (local_30 != 0);
  }
  uVar1 = local_20 - 1;
  if (SBORROW4(local_20,1)) {
    uVar1 = thunk_FUN_00402868(uVar1);
  }
  local_20 = 0;
  local_24 = uVar1;
  FUN_00402d1c(local_c,&DAT_004bea3c,(byte)local_10);
  do {
    local_29 = 0;
    local_1c = 5;
    do {
      uVar1 = local_20;
      if (((int)local_20 <= (int)local_24) &&
         (uVar1 = FUN_00412b14((int)local_14,local_20), (char)uVar1 != '\0')) {
        uVar1 = 1 << ((byte)local_1c & 0x1f) | (uint)local_29;
        if (0xff < uVar1) {
          uVar1 = thunk_FUN_00402868(uVar1);
        }
        local_29 = (byte)uVar1;
      }
      bVar5 = SCARRY4(local_20,1);
      local_20 = local_20 + 1;
      if (bVar5) {
        thunk_FUN_00402868(uVar1);
      }
      local_1c = local_1c + -1;
    } while (local_1c != -1);
    pbVar2 = local_34;
    iVar4 = local_29 + 1;
    if (SCARRY4((uint)local_29,1)) {
      pbVar2 = (byte *)thunk_FUN_00402868((uint)pbVar2);
      iVar4 = extraout_EDX;
    }
    uVar1 = iVar4 - 1;
    puVar3 = PTR_s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_00522b1c;
    if (*(uint *)(PTR_s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_00522b1c + -4) <= uVar1) {
      pbVar2 = (byte *)thunk_FUN_00402868((uint)pbVar2);
      puVar3 = extraout_ECX;
      uVar1 = extraout_EDX_00;
    }
    pbVar2[1] = puVar3[uVar1];
    *pbVar2 = 1;
    FUN_00402cd0(local_c,local_34,(byte)local_10);
  } while ((int)local_20 <= (int)local_24);
  FUN_004031bc(local_14);
  while ((*local_c & 3) != 0) {
    FUN_00402cd0(local_c,&DAT_004bea40,(byte)local_10);
  }
  return;
}


