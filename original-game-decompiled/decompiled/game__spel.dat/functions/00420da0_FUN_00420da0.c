
/* ==== FUN_00420da0 @ 00420da0 ==== 
 * signature: undefined __cdecl FUN_00420da0(void * param_1)
 * body: 00420da0-004211d2
 */

void __cdecl FUN_00420da0(void *param_1)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  char cVar4;
  float fVar5;
  float fVar6;
  void *pvVar7;
  byte bVar8;
  int *piVar9;
  undefined1 *puVar10;
  int iVar11;
  void *this;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  float *pfVar12;
  int iVar13;
  uint uVar14;
  char *pcVar15;
  float10 fVar16;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 auStack_28 [3];
  undefined1 auStack_1c [16];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pvVar7 = param_1;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005bb260;
  pvStack_c = ExceptionList;
  iVar1 = (int)param_1 * 0x294;
  piVar2 = &DAT_00629798 + (int)param_1 * 0xa5;
  iVar13 = *(int *)(&DAT_0062986c + iVar1);
  piVar9 = (int *)(&DAT_00629870 + (*(int *)(&DAT_00629994 + iVar1) + 2) * 0x10 + iVar1);
  ExceptionList = &pvStack_c;
  puVar10 = FUN_0040ec30();
  if ((iVar13 < 0) || (iVar11 = (*(code *)**(undefined4 **)(puVar10 + 0x24))(), iVar11 <= iVar13)) {
    iVar11 = 0;
  }
  else {
    iVar11 = 1;
  }
  FUN_004aa350(iVar11,(byte *)s__s__d____Invalid_object_index____005e5c24);
  iVar13 = *(int *)(*(int *)(puVar10 + 0x28) + 4) + iVar13 * 0x54;
  if ((&DAT_006297a8)[iVar1] != '\0') {
    param_1._0_1_ = SUB41(piVar9,0);
    (&DAT_006297a8)[iVar1] = 0;
    *(undefined4 *)(&DAT_006299ec + iVar1) = 9;
    (&DAT_00629a10)[iVar1] = 0;
    *(undefined4 *)(&DAT_00629884 + iVar1) = 0x42c80000;
    *(undefined4 *)(&DAT_00629888 + iVar1) = 0;
    auStack_1c[0] = param_1._0_1_;
    FUN_00402930(auStack_1c,'\0');
    uVar14 = 0xffffffff;
    pcVar15 = s__attack_005eadf8;
    do {
      if (uVar14 == 0) break;
      uVar14 = uVar14 - 1;
      cVar4 = *pcVar15;
      pcVar15 = pcVar15 + 1;
    } while (cVar4 != '\0');
    FUN_00402980(auStack_1c,(undefined4 *)s__attack_005eadf8,~uVar14 - 1);
    iVar11 = *piVar2;
    puVar10 = auStack_1c;
    uStack_4 = 0;
    this = (void *)FUN_0048aaa0();
    FUN_0048c210(this,(int)puVar10,iVar11);
    uStack_4 = 0xffffffff;
    FUN_00402930(auStack_1c,'\x01');
  }
  if (*(int *)(&DAT_006299ec + iVar1) == 9) {
    bVar8 = FUN_004236f0((int)pvVar7);
    *(uint *)(&DAT_006297f8 + iVar1) = CONCAT31(extraout_var_00,bVar8);
    iVar11 = *(int *)(*(int *)(&DAT_006297e4 + iVar1) * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 +
             DAT_00795e80;
    fStack_34 = *(float *)(iVar11 + 0x50);
    uStack_30 = *(undefined4 *)(iVar11 + 0x54);
    uStack_2c = *(undefined4 *)(iVar11 + 0x58);
    pfVar12 = (float *)FUN_004bdaa0(auStack_28,
                                    DAT_00795e80 +
                                    *(int *)(piVar9[1] * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 + 0x10);
    fVar16 = (float10)FUN_0041e220();
    fVar16 = SQRT(fVar16);
    pfVar12 = (float *)FUN_00406710(auStack_1c,(float)((float10)*pfVar12 / fVar16),
                                    (float)((float10)pfVar12[1] / fVar16),
                                    (float)((float10)pfVar12[2] / fVar16));
    fStack_40 = *pfVar12;
    fStack_3c = pfVar12[1];
    fStack_38 = pfVar12[2];
    FUN_00406270((int)pvVar7,&fStack_34,&fStack_40,(float)-*(int *)(iVar13 + 0x20),100.0,'\0');
    iVar13 = DAT_00770c00 + *piVar2 * 0xf0;
    iVar13 = FUN_00422c90(*(int *)(iVar13 + 0x34),*(int *)(iVar13 + 0x3c));
    iVar11 = *(int *)(&DAT_006297e4 + iVar1) * 0xf0 + DAT_00770c00;
    iVar11 = FUN_00422c90(*(int *)(iVar11 + 0x34),*(int *)(iVar11 + 0x3c));
    if ((((*(float *)(&DAT_006299d8 + iVar1) <= 0.0) && (iVar13 == iVar11)) &&
        (*(int *)(&DAT_006299bc + iVar1) < 3)) &&
       (30.0 < *(float *)(*piVar2 * 0xf0 + 0xc4 + DAT_00770c00))) {
      FUN_005a7c65();
      *(undefined4 *)(&DAT_006299d8 + iVar1) = 0x40400000;
      *(undefined4 *)(&DAT_006299ec + iVar1) = 10;
    }
  }
  else if (*(int *)(&DAT_006299ec + iVar1) == 10) {
    bVar8 = FUN_004236f0((int)pvVar7);
    *(uint *)(&DAT_006297f8 + iVar1) = CONCAT31(extraout_var,bVar8);
    fVar3 = *(float *)(iVar13 + 0x34);
    fVar16 = FUN_004aa1d0(0x76d660);
    *(float *)(&DAT_00629884 + iVar1) = (float)(fVar16 * (float10)(fVar3 * 700.0 + 100.0));
    (&DAT_0062988d)[iVar1] = 1;
    *(undefined4 *)(&DAT_00629888 + iVar1) = 0;
    iVar13 = *(int *)(*piVar2 * 0xf0 + 0x24 + DAT_00770c00);
    iVar11 = DAT_00795e80 + iVar13;
    fVar3 = *(float *)(&DAT_006299a4 + iVar1) - *(float *)(iVar11 + 0x50 + iVar13 * 0xa8);
    fVar6 = *(float *)(&DAT_006299a8 + iVar1) - *(float *)(iVar11 + 0x54 + iVar13 * 0xa8);
    fVar5 = *(float *)(&DAT_006299ac + iVar1) - *(float *)(iVar11 + iVar13 * 0xa8 + 0x58);
    if (((*(float *)(&DAT_006299d8 + iVar1) <= 0.0) || (*piVar9 == 1)) ||
       (SQRT(fVar3 * fVar3 + fVar6 * fVar6 + fVar5 * fVar5) < 40.0)) {
      (&DAT_00629a28)[iVar1] = 1;
      (&DAT_0062988d)[iVar1] = 0;
      (&DAT_00629a10)[iVar1] = 1;
    }
  }
  iVar13 = FUN_00418970((int)pvVar7);
  pfVar12 = (float *)((&DAT_0062d928)[iVar13 * 3] * 0x50 + 8 + DAT_00770c68);
  *(float *)(&DAT_006299a4 + iVar1) = *pfVar12;
  *(float *)(&DAT_006299a8 + iVar1) = pfVar12[1];
  *(float *)(&DAT_006299ac + iVar1) = pfVar12[2];
  FUN_00403ac0((float)pvVar7,*pfVar12,pfVar12[1],pfVar12[2]);
  FUN_004063e0((int)pvVar7);
  FUN_0041efb0((float)pvVar7);
  ExceptionList = pvStack_c;
  return;
}


