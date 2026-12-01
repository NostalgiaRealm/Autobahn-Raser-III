
/* ==== FUN_005696f0 @ 005696f0 ==== 
 * signature: undefined __stdcall FUN_005696f0(undefined4 * param_1, double * param_2)
 * body: 005696f0-00569912
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005696f0(undefined4 *param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double *pdVar10;
  undefined4 *puVar11;
  int iVar12;
  double dVar13;
  void *pvVar14;
  double local_b4;
  double local_ac;
  double local_a4;
  double local_94;
  double local_8c;
  double local_84;
  double local_74;
  double local_6c;
  double local_64;
  double local_54 [8];
  void *local_14;
  code *pcStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  pcStack_10 = FUN_005c72ce;
  local_14 = ExceptionList;
  dVar13 = _DAT_007a7568 * 1.100000023841858;
  pdVar10 = (double *)*param_1;
  puVar11 = (undefined4 *)param_1[5];
  iVar12 = param_1[1];
  dVar1 = *pdVar10;
  dVar2 = pdVar10[1];
  dVar3 = pdVar10[2];
  pdVar10 = (double *)*puVar11;
  dVar4 = *pdVar10;
  dVar5 = pdVar10[1];
  dVar6 = pdVar10[2];
  dVar7 = *(double *)(iVar12 + 0x98);
  dVar8 = *(double *)(iVar12 + 0xa0);
  dVar9 = *(double *)(iVar12 + 0xa8);
  iVar12 = puVar11[1];
  local_94 = dVar13 * *(double *)(iVar12 + 0x98) + *pdVar10;
  local_8c = dVar13 * *(double *)(iVar12 + 0xa0) + pdVar10[1];
  local_84 = dVar13 * *(double *)(iVar12 + 0xa8) + pdVar10[2];
  pdVar10 = *(double **)puVar11[2];
  local_b4 = dVar13 * *(double *)(iVar12 + 0x98) + *pdVar10;
  local_ac = dVar13 * *(double *)(iVar12 + 0xa0) + pdVar10[1];
  local_a4 = dVar13 * *(double *)(iVar12 + 0xa8) + pdVar10[2];
  ExceptionList = &local_14;
  pvVar14 = operator_new(0x80);
  local_c = 0;
  if (pvVar14 == (void *)0x0) {
    pvVar14 = (void *)0x0;
  }
  else {
    pvVar14 = FUN_00554f60(pvVar14,&local_94,&local_b4,(double *)**(undefined4 **)(puVar11[2] + 8));
  }
  pdVar10 = *(double **)param_1[3];
  local_c = 0xffffffff;
  local_6c = (dVar13 * dVar8 + dVar5 * 0.5 + dVar2 * 0.5) - pdVar10[1];
  local_64 = (dVar13 * dVar9 + dVar6 * 0.5 + dVar3 * 0.5) - pdVar10[2];
  local_74 = (dVar13 * dVar7 + dVar4 * 0.5 + dVar1 * 0.5) - *pdVar10;
  FUN_00555030(local_54,*(undefined4 **)param_1[3],(undefined4 *)&local_74);
  FUN_005551c0(pvVar14,local_54,param_2);
  FUN_00599079(pvVar14);
  ExceptionList = local_14;
  return;
}


