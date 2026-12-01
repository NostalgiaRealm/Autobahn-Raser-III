
/* ==== FUN_00515190 @ 00515190 ==== 
 * signature: undefined4 * __fastcall FUN_00515190(undefined4 * param_1)
 * body: 00515190-005152b3
 */

undefined4 * __fastcall FUN_00515190(undefined4 *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint local_44;
  undefined4 *puStack_40;
  undefined **appuStack_3c [6];
  undefined **appuStack_24 [6];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c3d91;
  pvStack_c = ExceptionList;
  uVar5 = 0;
  local_44 = 0;
  ExceptionList = &pvStack_c;
  piVar2 = FUN_0050d3a0((int *)param_1[3]);
  param_1[3] = piVar2;
  cVar1 = (**(code **)(*piVar2 + 0xc))();
  if (cVar1 != '\0') {
    puVar3 = operator_new(0x20);
    uStack_4 = 0;
    puStack_40 = puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      (**(code **)(*(int *)param_1[3] + 0x10))(appuStack_24);
      pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,1);
      iVar4 = FUN_005140b0(&local_44,param_1[2]);
      uVar5 = 3;
      local_44 = 3;
      puVar3[1] = 0xf;
      *puVar3 = &PTR_FUN_005cb334;
      uStack_4 = 3;
      FUN_004f12c0(puVar3 + 2,iVar4);
      puVar3[2] = &PTR_FUN_005caa08;
      *puVar3 = &PTR_FUN_005cb308;
    }
    uStack_4 = 4;
    if ((uVar5 & 2) != 0) {
      uVar5 = uVar5 & 0xfffffffd;
      appuStack_3c[0] = &PTR_FUN_005caa08;
      local_44 = uVar5;
      FUN_004f19f0(appuStack_3c);
    }
    uStack_4 = 0xffffffff;
    if ((uVar5 & 1) != 0) {
      appuStack_24[0] = &PTR_FUN_005caa08;
      FUN_004f19f0(appuStack_24);
    }
    ExceptionList = pvStack_c;
    return puVar3;
  }
  ExceptionList = pvStack_c;
  return param_1;
}


