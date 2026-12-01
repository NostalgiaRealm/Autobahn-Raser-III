
/* ==== FUN_004a98f4 @ 004a98f4 ==== 
 * signature: undefined __register FUN_004a98f4(byte * param_1, byte * param_2, undefined4 param_3)
 * body: 004a98f4-004a9b1a
 */

/* WARNING: Removing unreachable block (ram,0x004a9a7d) */

void FUN_004a98f4(byte *param_1,byte *param_2,undefined4 param_3)

{
  ulonglong uVar1;
  uint uVar2;
  byte *pbVar3;
  undefined *extraout_ECX;
  undefined *puVar4;
  undefined *extraout_ECX_00;
  char cVar5;
  char extraout_DL;
  int iVar6;
  int extraout_EDX;
  uint extraout_EDX_00;
  int extraout_EDX_01;
  uint extraout_EDX_02;
  undefined4 *in_FS_OFFSET;
  bool bVar7;
  undefined4 uStack_144;
  code *pcStack_140;
  code *pcStack_13c;
  byte local_134 [256];
  byte local_34 [4];
  int local_30;
  int local_2c;
  int *local_28;
  uint local_24;
  uint local_20;
  undefined4 *local_1c;
  int local_18;
  uint local_14;
  undefined4 local_10;
  byte *local_c;
  byte *local_8;
  
  pcStack_13c = (code *)&stack0xfffffffc;
  local_2c = 0;
  pcStack_140 = thunk_FUN_004038d4;
  uStack_144 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_144;
  local_1c = (undefined4 *)0x0;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  local_28 = (int *)FUN_004031f0((int *)&DAT_00410448,'\x01',param_3);
  FUN_00412484((int)local_28,0x169);
  local_14 = 1;
  iVar6 = local_18;
  do {
    local_18 = iVar6;
    uVar2 = local_14;
    if (0xff < local_14) {
      uVar2 = thunk_FUN_00402890(local_14);
    }
    local_20 = (uint)local_8[uVar2];
    local_18 = 7;
    do {
      local_24 = 1 << ((byte)local_18 & 0x1f);
      uVar2 = local_20 & local_24;
      if (uVar2 == local_24) {
        uVar2 = FUN_00412528((int)local_28,local_1c,
                             (undefined1 *)CONCAT31((int3)((uint)local_18 >> 8),1));
      }
      bVar7 = SCARRY4((int)local_1c,1);
      local_1c = (undefined4 *)((int)local_1c + 1);
      if (bVar7) {
        thunk_FUN_00402890(uVar2);
      }
      local_18 = local_18 + -1;
    } while (local_18 != -1);
    local_14 = local_14 + 1;
    iVar6 = 0xffffffff;
  } while (local_14 != 0x2e);
  FUN_00403e30(&local_2c);
  local_1c = (undefined4 *)0x0;
  local_24 = 0x3c;
  FUN_00402d7c(local_c,(byte *)FUN_004a9b28,(byte)local_10);
  if (0 < (int)local_24) {
    local_30 = local_24;
    local_14 = 1;
    do {
      local_20 = 0;
      local_18 = 5;
      do {
        uVar2 = FUN_00412554((int)local_28,(uint)local_1c);
        if ((char)uVar2 != '\0') {
          uVar2 = 1 << ((byte)local_18 & 0x1f);
          local_20 = local_20 | uVar2;
        }
        bVar7 = SCARRY4((int)local_1c,1);
        local_1c = (undefined4 *)((int)local_1c + 1);
        if (bVar7) {
          thunk_FUN_00402890(uVar2);
        }
        local_18 = local_18 + -1;
      } while (local_18 != -1);
      pbVar3 = local_34;
      iVar6 = local_20 + 1;
      if (SCARRY4(local_20,1)) {
        pbVar3 = (byte *)thunk_FUN_00402890((uint)pbVar3);
        iVar6 = extraout_EDX;
      }
      uVar2 = iVar6 - 1;
      puVar4 = PTR_s_________________0123456789__<_>__0050969c;
      if (*(uint *)(PTR_s_________________0123456789__<_>__0050969c + -4) <= uVar2) {
        pbVar3 = (byte *)thunk_FUN_00402890((uint)pbVar3);
        puVar4 = extraout_ECX;
        uVar2 = extraout_EDX_00;
      }
      pbVar3[1] = puVar4[uVar2];
      *pbVar3 = 1;
      FUN_00402d30(local_c,local_34,(byte)local_10);
      local_14 = local_14 + 1;
      local_30 = local_30 + -1;
    } while (local_30 != 0);
  }
  if (*local_8 == 0x2d) {
    FUN_00402c48(local_c,0x3c);
  }
  else {
    uVar1 = (ulonglong)((uint)*local_8 * 4) / 3;
    uVar2 = (uint)uVar1;
    cVar5 = (char)uVar1 + '\x01';
    if (SCARRY4(uVar2,1)) {
      thunk_FUN_00402890(uVar2);
      cVar5 = extraout_DL;
    }
    FUN_00402c48(local_c,cVar5);
  }
  pbVar3 = local_34;
  iVar6 = *local_8 + 1;
  if (SCARRY4((uint)*local_8,1)) {
    pbVar3 = (byte *)thunk_FUN_00402890((uint)pbVar3);
    iVar6 = extraout_EDX_01;
  }
  uVar2 = iVar6 - 1;
  puVar4 = PTR_s_________________0123456789__<_>__0050969c;
  if (*(uint *)(PTR_s_________________0123456789__<_>__0050969c + -4) <= uVar2) {
    pbVar3 = (byte *)thunk_FUN_00402890((uint)pbVar3);
    puVar4 = extraout_ECX_00;
    uVar2 = extraout_EDX_02;
  }
  pbVar3[1] = puVar4[uVar2];
  *pbVar3 = 1;
  FUN_00402d60(local_134,local_34);
  FUN_00402d30(local_134,local_c,0xfe);
  FUN_00402d7c(local_c,local_134,(byte)local_10);
  FUN_00403220(local_28);
  *in_FS_OFFSET = uStack_144;
  pcStack_13c = FUN_004a9b22;
  pcStack_140 = (code *)0x4a9b1a;
  FUN_00403e30(&local_2c);
  return;
}


