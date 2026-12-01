
/* ==== FUN_00515f90 @ 00515f90 ==== 
 * signature: undefined * * __fastcall FUN_00515f90(undefined4 * param_1)
 * body: 00515f90-00516660
 */

undefined ** __fastcall FUN_00515f90(undefined4 *param_1)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  undefined **ppuVar4;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  undefined **ppuVar8;
  undefined **local_94;
  undefined **ppuStack_90;
  undefined **ppuStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined **ppuStack_80;
  undefined **ppuStack_7c;
  undefined **ppuStack_78;
  undefined **ppuStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined **appuStack_5c [6];
  undefined **appuStack_44 [6];
  undefined **appuStack_2c [3];
  void *pvStack_20;
  void *pvStack_1c;
  void *pvStack_18;
  void *pvStack_14;
  code *pcStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  pcStack_10 = FUN_005c403c;
  pvStack_14 = ExceptionList;
  ppuVar8 = (undefined **)0x0;
  local_94 = (undefined **)0x0;
  ExceptionList = &pvStack_14;
  piVar3 = FUN_0050d3a0((int *)param_1[3]);
  param_1[3] = piVar3;
  piVar3 = FUN_0050d3a0((int *)param_1[4]);
  param_1[4] = piVar3;
  cVar2 = (**(code **)(*(int *)param_1[3] + 0xc))();
  if ((cVar2 != '\0') && (cVar2 = (**(code **)(*(int *)param_1[4] + 0xc))(), cVar2 != '\0')) {
    ppuVar4 = operator_new(0x20);
    uStack_c = 0;
    ppuStack_90 = ppuVar4;
    if (ppuVar4 == (undefined **)0x0) {
      ppuVar4 = (undefined **)0x0;
    }
    else {
      pvVar5 = (void *)(**(code **)(*(int *)param_1[4] + 0x10))(appuStack_2c);
      pcStack_10 = (code *)CONCAT31(pcStack_10._1_3_,1);
      pvVar6 = (void *)(**(code **)(*(int *)param_1[3] + 0x10))(&ppuStack_90);
      pvStack_1c = (void *)0x2;
      iVar7 = FUN_0050ebc0(&uStack_84,param_1[2],pvVar6,pvVar5);
      ppuVar8 = (undefined **)0x7;
      local_94 = (undefined **)0x7;
      ppuVar4[1] = (undefined *)0xf;
      *ppuVar4 = (undefined *)&PTR_FUN_005cb334;
      uStack_c = 4;
      FUN_00516670(ppuVar4 + 2,iVar7);
      *ppuVar4 = (undefined *)&PTR_FUN_005cb308;
    }
    uStack_c = 6;
    if (((uint)ppuVar8 & 4) != 0) {
      ppuVar8 = (undefined **)((uint)ppuVar8 & 0xfffffffb);
      ppuStack_74 = &PTR_FUN_005caa08;
      local_94 = ppuVar8;
      FUN_004f19f0(&ppuStack_74);
    }
    uStack_c = 5;
    if (((uint)ppuVar8 & 2) != 0) {
      ppuVar8 = (undefined **)((uint)ppuVar8 & 0xfffffffd);
      ppuStack_8c = &PTR_FUN_005caa08;
      local_94 = ppuVar8;
      FUN_004f19f0(&ppuStack_8c);
    }
    uStack_c = 0xffffffff;
    if (((uint)ppuVar8 & 1) != 0) {
      appuStack_2c[0] = &PTR_FUN_005caa08;
      FUN_004f19f0(appuStack_2c);
    }
    ExceptionList = pvStack_14;
    return ppuVar4;
  }
  if ((param_1[2] == 1) || (param_1[2] == 3)) {
    uStack_6c = 2;
    uStack_64 = 0;
    ppuStack_74 = &PTR_FUN_005caa08;
    uStack_c = 8;
    cVar2 = (**(code **)(*(int *)param_1[3] + 8))(&ppuStack_74);
    if (cVar2 == '\0') {
      uStack_88 = 1;
      ppuStack_80 = (undefined **)0x0;
      ppuStack_7c = (undefined **)0x0;
      ppuStack_90 = &PTR_FUN_005caa08;
      pcStack_10._0_1_ = 9;
      cVar2 = (**(code **)(*(int *)param_1[3] + 8))(&ppuStack_90);
      pcStack_10 = (code *)CONCAT31(pcStack_10._1_3_,8);
      ppuStack_90 = &PTR_FUN_005caa08;
      FUN_004f19f0(&ppuStack_90);
      bVar1 = false;
      if (cVar2 != '\0') goto LAB_005161b1;
    }
    else {
LAB_005161b1:
      bVar1 = true;
    }
    pcStack_10 = (code *)0xffffffff;
    ppuStack_78 = &PTR_FUN_005caa08;
    FUN_004f19f0(&ppuStack_78);
    if (bVar1) {
      ppuVar8 = (undefined **)FUN_00510110(param_1[4]);
      ExceptionList = pvStack_18;
      return ppuVar8;
    }
    uStack_70 = 2;
    uStack_68 = 0;
    ppuStack_78 = &PTR_FUN_005caa08;
    pcStack_10 = (code *)0xa;
    cVar2 = (**(code **)(*(int *)param_1[4] + 8))(&ppuStack_78);
    if (cVar2 == '\0') {
      uStack_84 = 1;
      ppuStack_7c = (undefined **)0x0;
      ppuStack_78 = (undefined **)0x0;
      ppuStack_8c = &PTR_FUN_005caa08;
      uStack_c._0_1_ = 0xb;
      cVar2 = (**(code **)(*(int *)param_1[4] + 8))(&ppuStack_8c);
      uStack_c = CONCAT31(uStack_c._1_3_,10);
      ppuStack_8c = &PTR_FUN_005caa08;
      FUN_004f19f0(&ppuStack_8c);
      bVar1 = false;
      if (cVar2 != '\0') goto LAB_00516265;
    }
    else {
LAB_00516265:
      bVar1 = true;
    }
    uStack_c = 0xffffffff;
    ppuStack_74 = &PTR_FUN_005caa08;
    FUN_004f19f0(&ppuStack_74);
    if (bVar1) {
      ppuVar8 = (undefined **)FUN_00510110(param_1[3]);
      ExceptionList = pvStack_14;
      return ppuVar8;
    }
  }
  if (param_1[2] == 2) {
    uStack_6c = 2;
    uStack_64 = 0;
    ppuStack_74 = &PTR_FUN_005caa08;
    uStack_c = 0xc;
    cVar2 = (**(code **)(*(int *)param_1[3] + 8))(&ppuStack_74);
    if (cVar2 == '\0') {
      uStack_88 = 1;
      ppuStack_80 = (undefined **)0x0;
      ppuStack_7c = (undefined **)0x0;
      ppuStack_90 = &PTR_FUN_005caa08;
      pcStack_10._0_1_ = 0xd;
      cVar2 = (**(code **)(*(int *)param_1[3] + 8))(&ppuStack_90);
      pcStack_10 = (code *)CONCAT31(pcStack_10._1_3_,0xc);
      ppuStack_90 = &PTR_FUN_005caa08;
      FUN_004f19f0(&ppuStack_90);
      bVar1 = false;
      if (cVar2 != '\0') goto LAB_00516325;
    }
    else {
LAB_00516325:
      bVar1 = true;
    }
    pcStack_10 = (code *)0xffffffff;
    ppuStack_78 = &PTR_FUN_005caa08;
    FUN_004f19f0(&ppuStack_78);
    if ((bVar1) && (cVar2 = (**(code **)(*(int *)param_1[4] + 0x14))(), cVar2 == '\0')) {
      ppuVar8 = (undefined **)FUN_00510110(param_1[4]);
      ExceptionList = pvStack_18;
      return ppuVar8;
    }
    uStack_70 = 2;
    uStack_68 = 0;
    ppuStack_78 = &PTR_FUN_005caa08;
    pcStack_10 = (code *)0xe;
    cVar2 = (**(code **)(*(int *)param_1[4] + 8))(&ppuStack_78);
    if (cVar2 == '\0') {
      ppuStack_8c = (undefined **)0x1;
      uStack_84 = 0;
      ppuStack_80 = (undefined **)0x0;
      local_94 = &PTR_FUN_005caa08;
      pvStack_14._0_1_ = 0xf;
      cVar2 = (**(code **)(*(int *)param_1[4] + 8))(&local_94);
      pvStack_14 = (void *)CONCAT31(pvStack_14._1_3_,0xe);
      local_94 = &PTR_FUN_005caa08;
      FUN_004f19f0(&local_94);
      bVar1 = false;
      if (cVar2 != '\0') goto LAB_005163e5;
    }
    else {
LAB_005163e5:
      bVar1 = true;
    }
    pvStack_14 = (void *)0xffffffff;
    ppuStack_7c = &PTR_FUN_005caa08;
    FUN_004f19f0(&ppuStack_7c);
    if ((bVar1) && (cVar2 = (**(code **)(*(int *)param_1[3] + 0x14))(), cVar2 == '\0')) {
      ppuVar8 = (undefined **)FUN_00510110(param_1[3]);
      ExceptionList = pvStack_1c;
      return ppuVar8;
    }
    ppuStack_74 = (undefined **)0x2;
    uStack_6c = 1;
    ppuStack_7c = &PTR_FUN_005caa08;
    pvStack_14 = (void *)0x10;
    cVar2 = (**(code **)(*(int *)param_1[3] + 8))(&ppuStack_7c);
    if (cVar2 == '\0') {
      ppuStack_90 = (undefined **)0x1;
      uStack_88 = 0;
      uStack_84 = 0x3ff00000;
      pvStack_18._0_1_ = 0x11;
      cVar2 = (**(code **)(*(int *)param_1[3] + 8))(&stack0xffffff68);
      pvStack_18 = (void *)CONCAT31(pvStack_18._1_3_,0x10);
      FUN_004f19f0((undefined4 *)&stack0xffffff68);
      bVar1 = false;
      if (cVar2 != '\0') goto LAB_005164a1;
    }
    else {
LAB_005164a1:
      bVar1 = true;
    }
    pvStack_18 = (void *)0xffffffff;
    ppuStack_80 = &PTR_FUN_005caa08;
    FUN_004f19f0(&ppuStack_80);
    if (bVar1) {
      ppuVar8 = (undefined **)FUN_00510110(param_1[4]);
      ExceptionList = pvStack_20;
      return ppuVar8;
    }
    ppuStack_78 = (undefined **)0x2;
    uStack_70 = 1;
    ppuStack_80 = &PTR_FUN_005caa08;
    pvStack_18 = (void *)0x12;
    cVar2 = (**(code **)(*(int *)param_1[4] + 8))(&ppuStack_80);
    if (cVar2 == '\0') {
      uStack_84 = 1;
      ppuStack_7c = (undefined **)0x0;
      ppuStack_78 = (undefined **)0x3ff00000;
      ppuStack_8c = &PTR_FUN_005caa08;
      uStack_c._0_1_ = 0x13;
      cVar2 = (**(code **)(*(int *)param_1[4] + 8))(&ppuStack_8c);
      uStack_c = CONCAT31(uStack_c._1_3_,0x12);
      ppuStack_8c = &PTR_FUN_005caa08;
      FUN_004f19f0(&ppuStack_8c);
      bVar1 = false;
      if (cVar2 != '\0') goto LAB_00516551;
    }
    else {
LAB_00516551:
      bVar1 = true;
    }
    uStack_c = 0xffffffff;
    ppuStack_74 = &PTR_FUN_005caa08;
    FUN_004f19f0(&ppuStack_74);
    if (bVar1) {
      ppuVar8 = (undefined **)FUN_00510110(param_1[3]);
      ExceptionList = pvStack_14;
      return ppuVar8;
    }
  }
  iVar7 = param_1[2];
  if (((iVar7 != 4) && (iVar7 != 0xf)) && (iVar7 != 0x10)) {
    ExceptionList = pvStack_14;
    return (undefined **)param_1;
  }
  FUN_00509b30(appuStack_44,1);
  appuStack_44[0] = &PTR_FUN_005caa08;
  uStack_c = 0x14;
  cVar2 = (**(code **)(*(int *)param_1[4] + 8))(appuStack_44);
  if (cVar2 == '\0') {
    FUN_00509b10(appuStack_5c,0,0x3ff00000);
    appuStack_5c[0] = &PTR_FUN_005caa08;
    uStack_c._0_1_ = 0x15;
    cVar2 = (**(code **)(*(int *)param_1[4] + 8))(appuStack_5c);
    uStack_c = CONCAT31(uStack_c._1_3_,0x14);
    appuStack_5c[0] = &PTR_FUN_005caa08;
    FUN_004f19f0(appuStack_5c);
    bVar1 = false;
    if (cVar2 == '\0') goto LAB_00516613;
  }
  bVar1 = true;
LAB_00516613:
  uStack_c = 0xffffffff;
  FUN_004f8330(appuStack_44);
  if (!bVar1) {
    ExceptionList = pvStack_14;
    return (undefined **)param_1;
  }
  ppuVar8 = (undefined **)FUN_00510110(param_1[3]);
  ExceptionList = pvStack_14;
  return ppuVar8;
}


