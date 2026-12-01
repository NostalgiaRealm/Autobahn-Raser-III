
/* ==== TDaviCustomGradient.vmt_0c0 @ 004ff6f4 ==== 
 * signature: undefined __register TDaviCustomGradient.vmt_0c0(uint param_1, uint param_2, uint param_3)
 * body: 004ff6f4-004ffa21
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviCustomGradient_vmt_0c0(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  byte extraout_CL;
  byte extraout_CL_00;
  byte extraout_CL_01;
  byte extraout_CL_02;
  byte bVar5;
  byte extraout_CL_03;
  byte extraout_CL_04;
  byte extraout_CL_05;
  byte extraout_CL_06;
  int extraout_ECX;
  int iVar6;
  int extraout_ECX_00;
  int extraout_EDX;
  int extraout_EDX_00;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  uint extraout_EDX_03;
  uint extraout_EDX_04;
  bool bVar7;
  RECT *pRVar8;
  RECT local_44;
  uint local_34 [3];
  uint local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_1c = *(int *)(param_1 + 0x614);
  local_20 = *(int *)(param_1 + 0x614);
  local_28 = param_3;
  local_24 = param_2;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  if ((*(char *)(param_1 + 0x620) == '\0') || (*(char *)(param_1 + 0x620) == '\x01')) {
    local_34[1] = 0x40;
    local_34[0] = param_2;
    local_18 = FUN_00424290((int *)local_34,1);
  }
  else {
    local_34[1] = 0x40;
    local_34[0] = param_3;
    local_18 = FUN_00424290((int *)local_34,1);
  }
  if (0 < local_18) {
    uVar1 = local_18 - 1;
    if (SBORROW4(local_18,1)) {
      uVar1 = thunk_FUN_00402868(uVar1);
    }
    if (0 < (int)uVar1) {
      local_14 = 1;
      local_34[2] = uVar1;
      do {
        if ((*(char *)(local_8 + 0x620) == '\0') || (*(char *)(local_8 + 0x620) == '\x01')) {
          uVar2 = FUN_00402c8c();
          uVar1 = local_28;
          if ((int)uVar2 >> 0x1f != extraout_EDX) {
            uVar2 = thunk_FUN_00402868(uVar2);
            uVar1 = local_28;
          }
        }
        else {
          uVar1 = FUN_00402c8c();
          uVar2 = local_24;
          if ((int)uVar1 >> 0x1f != extraout_EDX_00) {
            uVar1 = thunk_FUN_00402868(uVar1);
            uVar2 = local_24;
          }
        }
        local_24 = uVar2;
        local_28 = uVar1;
        uVar1 = local_14 - 1;
        if (SBORROW4(local_14,1)) {
          uVar1 = thunk_FUN_00402868(uVar1);
        }
        if (0xff < uVar1) {
          uVar1 = thunk_FUN_00402868(uVar1);
        }
        bVar5 = *(byte *)(local_8 + 0x20e + uVar1 * 4);
        uVar1 = local_14 - 1;
        if (SBORROW4(local_14,1)) {
          uVar1 = thunk_FUN_00402868(uVar1);
          bVar5 = extraout_CL;
        }
        if (0xff < uVar1) {
          uVar1 = thunk_FUN_00402868(uVar1);
          bVar5 = extraout_CL_00;
        }
        uVar1 = CONCAT31((int3)(local_8 >> 8),*(undefined1 *)(local_8 + 0x20d + uVar1 * 4));
        uVar2 = local_14 - 1;
        if (SBORROW4(local_14,1)) {
          uVar2 = thunk_FUN_00402868(uVar2);
          uVar1 = extraout_EDX_01;
          bVar5 = extraout_CL_01;
        }
        if (0xff < uVar2) {
          uVar2 = thunk_FUN_00402868(uVar2);
          uVar1 = extraout_EDX_02;
          bVar5 = extraout_CL_02;
        }
        uVar1 = FUN_004080d4(CONCAT31((int3)(uVar2 >> 8),
                                      *(undefined1 *)(local_8 + 0x20c + uVar2 * 4)),uVar1,bVar5);
        if ((int)uVar1 < 0) {
          uVar1 = thunk_FUN_00402868(uVar1);
        }
        iVar3 = FUN_00421544(*(int **)(local_8 + 0x610));
        TBrush_set_Color(*(int **)(iVar3 + 0x14),uVar1);
        FUN_0041185c(local_1c,local_20,local_24,&local_44.left,local_28);
        pRVar8 = &local_44;
        piVar4 = (int *)FUN_00421544(*(int **)(local_8 + 0x610));
        FUN_0041cbc0(piVar4,pRVar8);
        if ((*(char *)(local_8 + 0x620) == '\0') || (*(char *)(local_8 + 0x620) == '\x01')) {
          bVar7 = SCARRY4(local_1c,local_24);
          local_1c = local_1c + local_24;
          if (bVar7) {
            thunk_FUN_00402868(local_24);
          }
        }
        else {
          bVar7 = SCARRY4(local_20,local_28);
          local_20 = local_20 + local_28;
          if (bVar7) {
            thunk_FUN_00402868(local_28);
          }
        }
        local_14 = local_14 + 1;
        local_34[2] = local_34[2] - 1;
      } while (local_34[2] != 0);
    }
  }
  if (0 < local_18) {
    uVar1 = local_18 - 1;
    if (SBORROW4(local_18,1)) {
      uVar1 = thunk_FUN_00402868(uVar1);
    }
    if (0xff < uVar1) {
      uVar1 = thunk_FUN_00402868(uVar1);
    }
    bVar5 = *(byte *)(local_8 + 0x20e + uVar1 * 4);
    uVar1 = local_18 - 1;
    if (SBORROW4(local_18,1)) {
      uVar1 = thunk_FUN_00402868(uVar1);
      bVar5 = extraout_CL_03;
    }
    if (0xff < uVar1) {
      uVar1 = thunk_FUN_00402868(uVar1);
      bVar5 = extraout_CL_04;
    }
    uVar1 = CONCAT31((int3)(local_8 >> 8),*(undefined1 *)(local_8 + 0x20d + uVar1 * 4));
    uVar2 = local_18 - 1;
    if (SBORROW4(local_18,1)) {
      uVar2 = thunk_FUN_00402868(uVar2);
      uVar1 = extraout_EDX_03;
      bVar5 = extraout_CL_05;
    }
    if (0xff < uVar2) {
      uVar2 = thunk_FUN_00402868(uVar2);
      uVar1 = extraout_EDX_04;
      bVar5 = extraout_CL_06;
    }
    uVar1 = FUN_004080d4(CONCAT31((int3)(uVar2 >> 8),*(undefined1 *)(local_8 + 0x20c + uVar2 * 4)),
                         uVar1,bVar5);
    if ((int)uVar1 < 0) {
      uVar1 = thunk_FUN_00402868(uVar1);
    }
    iVar3 = FUN_00421544(*(int **)(local_8 + 0x610));
    TBrush_set_Color(*(int **)(iVar3 + 0x14),uVar1);
    uVar1 = local_10 + *(int *)(local_8 + 0x614);
    if (SCARRY4(local_10,*(int *)(local_8 + 0x614))) {
      uVar1 = thunk_FUN_00402868(uVar1);
    }
    uVar2 = uVar1 - local_20;
    if (SBORROW4(uVar1,local_20)) {
      uVar2 = thunk_FUN_00402868(uVar2);
    }
    pRVar8 = &local_44;
    iVar3 = local_c + *(int *)(local_8 + 0x614);
    uVar1 = local_8;
    if (SCARRY4(local_c,*(int *)(local_8 + 0x614))) {
      uVar1 = thunk_FUN_00402868(local_8);
      iVar3 = extraout_ECX;
    }
    iVar6 = iVar3 - local_1c;
    if (SBORROW4(iVar3,local_1c)) {
      thunk_FUN_00402868(uVar1);
      iVar6 = extraout_ECX_00;
    }
    FUN_0041185c(local_1c,local_20,iVar6,&pRVar8->left,uVar2);
    pRVar8 = &local_44;
    piVar4 = (int *)FUN_00421544(*(int **)(local_8 + 0x610));
    FUN_0041cbc0(piVar4,pRVar8);
  }
  return;
}


