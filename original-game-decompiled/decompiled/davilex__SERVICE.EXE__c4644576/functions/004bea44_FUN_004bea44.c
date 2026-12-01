
/* ==== FUN_004bea44 @ 004bea44 ==== 
 * signature: undefined __register FUN_004bea44(byte * param_1, byte * param_2)
 * body: 004bea44-004bed51
 */

void FUN_004bea44(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  int extraout_ECX;
  uint extraout_ECX_00;
  int extraout_ECX_01;
  int iVar5;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int extraout_EDX;
  int extraout_EDX_00;
  int *in_FS_OFFSET;
  bool bVar6;
  byte *pbVar7;
  int iStack_540;
  code *pcStack_53c;
  code *pcStack_538;
  int local_534;
  int local_530 [3];
  undefined4 *local_524;
  byte local_520 [256];
  byte local_420;
  byte local_41f;
  byte local_320 [256];
  byte local_220 [256];
  byte local_120 [256];
  uint local_20;
  char local_1a;
  byte local_19;
  uint local_18;
  uint local_14;
  uint local_10;
  byte *local_c;
  byte *local_8;
  
  pcStack_538 = (code *)&stack0xfffffffc;
  local_524 = (undefined4 *)0x0;
  local_530[2] = 0;
  local_530[1] = 0;
  local_530[0] = 0;
  local_534 = 0;
  pcStack_53c = thunk_FUN_0040391c;
  iStack_540 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_540;
  local_c = param_2;
  local_8 = param_1;
  FUN_00402d00(param_2,param_1);
  while( true ) {
    iVar4 = FUN_00402be0(&DAT_004bed60,local_c);
    if (iVar4 == 0) break;
    local_18 = FUN_00402be0(&DAT_004bed60,local_c);
    local_14 = local_18;
    do {
      if ((int)local_18 < 3) {
LAB_004beb09:
        uVar2 = 0;
      }
      else {
        uVar2 = local_18;
        if (0xff < local_18) {
          uVar2 = thunk_FUN_00402868(local_18);
        }
        if (local_c[uVar2] != 0x3f) goto LAB_004beb09;
        uVar2 = local_18 - 2;
        if (SBORROW4(local_18,2)) {
          uVar2 = thunk_FUN_00402868(uVar2);
        }
        if (0xff < uVar2) {
          uVar2 = thunk_FUN_00402868(uVar2);
        }
        if (local_c[uVar2] == 0x3f) goto LAB_004beb09;
        uVar2 = local_18 + 1;
        if (SCARRY4(local_18,1)) {
          uVar2 = thunk_FUN_00402868(uVar2);
        }
        if (0xff < uVar2) {
          uVar2 = thunk_FUN_00402868(uVar2);
        }
        if (local_c[uVar2] != 0x3d) goto LAB_004beb09;
        uVar2 = CONCAT31((int3)(uVar2 >> 8),1);
      }
      local_1a = (char)uVar2;
      bVar6 = SCARRY4(local_18,1);
      local_18 = local_18 + 1;
      if (bVar6) {
        uVar2 = thunk_FUN_00402868(uVar2);
      }
    } while (local_1a == '\0');
    if (local_1a == '\0') break;
    bVar6 = SBORROW4(local_18,1);
    local_18 = local_18 - 1;
    if (bVar6) {
      thunk_FUN_00402868(uVar2);
    }
    pbVar3 = local_120;
    iVar4 = local_14 - 1;
    if (SBORROW4(local_14,1)) {
      thunk_FUN_00402868((uint)pbVar3);
      iVar4 = extraout_ECX;
    }
    FUN_00402904(local_c,1,iVar4,pbVar3);
    pbVar3 = local_220;
    uVar2 = (uint)*local_c;
    iVar4 = local_18 + 2;
    if (SCARRY4(local_18,2)) {
      thunk_FUN_00402868((uint)pbVar3);
      uVar2 = extraout_ECX_00;
      iVar4 = extraout_EDX;
    }
    FUN_00402904(local_c,iVar4,uVar2,pbVar3);
    pbVar3 = &local_420;
    iVar4 = local_18 - local_14;
    pbVar7 = pbVar3;
    if (SBORROW4(local_18,local_14)) {
      pbVar3 = (byte *)thunk_FUN_00402868((uint)pbVar3);
      iVar4 = extraout_ECX_01;
    }
    iVar5 = iVar4 + -2;
    if (SBORROW4(iVar4,2)) {
      pbVar3 = (byte *)thunk_FUN_00402868((uint)pbVar3);
      iVar5 = extraout_ECX_02;
    }
    iVar4 = local_14 + 2;
    if (SCARRY4(local_14,2)) {
      thunk_FUN_00402868((uint)pbVar3);
      iVar5 = extraout_ECX_03;
      iVar4 = extraout_EDX_00;
    }
    FUN_00402904(local_c,iVar4,iVar5,pbVar7);
    local_14 = FUN_00402be0(&DAT_004bed64,&local_420);
    pbVar3 = local_520;
    iVar4 = local_14 - 1;
    if (SBORROW4(local_14,1)) {
      thunk_FUN_00402868((uint)pbVar3);
      iVar4 = extraout_ECX_04;
    }
    FUN_00402904(&local_420,1,iVar4,pbVar3);
    FUN_00402948(&local_420,1,local_14);
    local_19 = local_41f;
    FUN_00402948(&local_420,1,2);
    bVar1 = FUN_00402c7c(local_19);
    if (bVar1 == 0x42) {
      FUN_004be704(&local_420,local_320,0xff);
    }
    else {
      bVar1 = FUN_00402c7c(local_19);
      if (bVar1 == 0x51) {
        FUN_004bf7d0(&local_420,local_320,0xff);
      }
    }
    FUN_004040fc(local_530 + 2,local_120);
    FUN_004040fc(local_530 + 1,local_320);
    FUN_004040fc(&local_534,local_220);
    FUN_004094c0(local_534,local_530);
    iStack_540 = local_530[0];
    FUN_00404234((int *)&local_524,3);
    FUN_00404150(local_c,local_524,0xff);
    if (*local_c != 0) {
      local_10 = 1;
      local_20 = (uint)*local_c;
      do {
        uVar2 = local_10;
        if (0xff < local_10) {
          uVar2 = thunk_FUN_00402868(local_10);
        }
        if (local_c[uVar2] == 0x5f) {
          uVar2 = local_10;
          if (0xff < local_10) {
            uVar2 = thunk_FUN_00402868(local_10);
          }
          local_c[uVar2] = 0x20;
        }
        local_10 = local_10 + 1;
        local_20 = local_20 - 1;
      } while (local_20 != 0);
    }
  }
  *in_FS_OFFSET = iStack_540;
  pcStack_538 = FUN_004bed59;
  pcStack_53c = (code *)0x4bed51;
  FUN_00403efc(&local_534,5);
  return;
}


