
/* ==== FUN_004201e0 @ 004201e0 ==== 
 * signature: undefined __cdecl FUN_004201e0(void * param_1)
 * body: 004201e0-0042081d
 */

void __cdecl FUN_004201e0(void *param_1)

{
  int iVar1;
  int *this;
  float fVar2;
  char cVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  undefined1 *puVar7;
  int iVar8;
  void *this_00;
  undefined3 extraout_var;
  float *pfVar9;
  int iVar10;
  undefined3 extraout_var_00;
  int iVar11;
  uint uVar12;
  int *piVar13;
  char *pcVar14;
  float10 fVar15;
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
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005bb23c;
  pvStack_c = ExceptionList;
  iVar1 = (int)param_1 * 0x294;
  this = &DAT_00629798 + (int)param_1 * 0xa5;
  iVar11 = *(int *)(&DAT_0062986c + iVar1);
  piVar13 = (int *)(&DAT_00629870 + (*(int *)(&DAT_00629994 + iVar1) + 2) * 0x10 + iVar1);
  ExceptionList = &pvStack_c;
  puVar7 = FUN_0040ec30();
  if ((iVar11 < 0) || (iVar8 = (*(code *)**(undefined4 **)(puVar7 + 0x24))(), iVar8 <= iVar11)) {
    iVar8 = 0;
  }
  else {
    iVar8 = 1;
  }
  FUN_004aa350(iVar8,(byte *)s__s__d____Invalid_object_index____005e5c24);
  iVar11 = *(int *)(*(int *)(puVar7 + 0x28) + 4) + iVar11 * 0x54;
  if ((&DAT_006297a8)[iVar1] != '\0') {
    (&DAT_006297a8)[iVar1] = 0;
    *(undefined4 *)(&DAT_006299ec + iVar1) = 4;
    (&DAT_00629a10)[iVar1] = 0;
    auStack_1c[0] = param_1._0_1_;
    *(undefined4 *)(&DAT_00629884 + iVar1) = 0x42c80000;
    *(undefined4 *)(&DAT_00629888 + iVar1) = 0;
    FUN_00402930(auStack_1c,'\0');
    uVar12 = 0xffffffff;
    pcVar14 = s__attack_005eade8;
    do {
      if (uVar12 == 0) break;
      uVar12 = uVar12 - 1;
      cVar3 = *pcVar14;
      pcVar14 = pcVar14 + 1;
    } while (cVar3 != '\0');
    FUN_00402980(auStack_1c,(undefined4 *)s__attack_005eade8,~uVar12 - 1);
    iVar8 = *this;
    puVar7 = auStack_1c;
    uStack_4 = 0;
    this_00 = (void *)FUN_0048aaa0();
    FUN_0048c210(this_00,(int)puVar7,iVar8);
    uStack_4 = 0xffffffff;
    FUN_00402930(auStack_1c,'\x01');
  }
  switch(*(undefined4 *)(&DAT_006299ec + iVar1)) {
  case 4:
    (&DAT_0062988c)[iVar1] = 0;
    FUN_00405cd0((int)param_1);
    if (0x7fffffff < *(uint *)(&DAT_006299bc + iVar1)) {
      uVar12 = FUN_005a7c65();
      *(undefined4 *)(&DAT_006299ec + iVar1) = 5;
      *(float *)(&DAT_006299d8 + iVar1) = (float)((int)uVar12 % 3 + 2);
    }
    iVar8 = FUN_004218c0((int)param_1);
    if ((iVar8 != 0) && (uVar12 = FUN_005a7c65(), (int)uVar12 % 100 < *(int *)(iVar11 + 0x1c))) {
      FUN_0040d4c0(this,0x29);
    }
    break;
  case 5:
    bVar6 = FUN_004236f0((int)param_1);
    *(uint *)(&DAT_006297f8 + iVar1) = CONCAT31(extraout_var,bVar6);
    iVar8 = *(int *)(*(int *)(&DAT_006297e4 + iVar1) * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 +
            DAT_00795e80;
    fStack_34 = *(float *)(iVar8 + 0x50);
    uStack_30 = *(undefined4 *)(iVar8 + 0x54);
    uStack_2c = *(undefined4 *)(iVar8 + 0x58);
    pfVar9 = (float *)FUN_004bdaa0(auStack_28,
                                   DAT_00795e80 +
                                   *(int *)(piVar13[1] * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 + 0x10);
    fVar15 = (float10)FUN_0041e220();
    fVar15 = SQRT(fVar15);
    pfVar9 = (float *)FUN_00406710(auStack_1c,(float)((float10)*pfVar9 / fVar15),
                                   (float)((float10)pfVar9[1] / fVar15),
                                   (float)((float10)pfVar9[2] / fVar15));
    fStack_40 = *pfVar9;
    fStack_3c = pfVar9[1];
    fStack_38 = pfVar9[2];
    FUN_00406270((int)param_1,&fStack_34,&fStack_40,(float)*(int *)(iVar11 + 0x20),100.0,'\0');
    if (*piVar13 == 2) {
      *(undefined4 *)(&DAT_006299ec + iVar1) = 4;
    }
    iVar8 = FUN_00422c90(*(int *)(*this * 0xf0 + DAT_00770c00 + 0x34),
                         *(int *)(*this * 0xf0 + 0x3c + DAT_00770c00));
    iVar10 = *(int *)(&DAT_006297e4 + iVar1) * 0xf0 + DAT_00770c00;
    iVar10 = FUN_00422c90(*(int *)(iVar10 + 0x34),*(int *)(iVar10 + 0x3c));
    if ((*(float *)(&DAT_006299d8 + iVar1) <= 0.0) ||
       (((iVar8 == iVar10 && (-3 < *(int *)(&DAT_006299bc + iVar1))) &&
        (30.0 < *(float *)(*this * 0xf0 + 0xc4 + DAT_00770c00))))) {
      FUN_005a7c65();
      *(undefined4 *)(&DAT_006299d8 + iVar1) = 0x40400000;
      uVar12 = FUN_005a7c65();
      if (*(float *)(iVar11 + 0x24) <= (float)((int)uVar12 % 100)) {
        *(undefined4 *)(&DAT_006299ec + iVar1) = 7;
      }
      else {
        *(undefined4 *)(&DAT_006299ec + iVar1) = 6;
      }
    }
    break;
  case 6:
    bVar6 = FUN_004236f0((int)param_1);
    *(uint *)(&DAT_006297f8 + iVar1) = CONCAT31(extraout_var_00,bVar6);
    *(undefined4 *)(&DAT_00629884 + iVar1) = 0;
    fVar2 = *(float *)(iVar11 + 0x34);
    fVar15 = FUN_004aa1d0(0x76d660);
    *(float *)(&DAT_00629888 + iVar1) = (float)(fVar15 * (float10)(fVar2 * 700.0 + 100.0));
    iVar11 = *(int *)(*this * 0xf0 + 0x24 + DAT_00770c00);
    iVar8 = DAT_00795e80 + iVar11;
    fVar2 = *(float *)(&DAT_006299a4 + iVar1) - *(float *)(iVar8 + 0x50 + iVar11 * 0xa8);
    fVar5 = *(float *)(&DAT_006299a8 + iVar1) - *(float *)(iVar8 + 0x54 + iVar11 * 0xa8);
    fVar4 = *(float *)(&DAT_006299ac + iVar1) - *(float *)(iVar8 + iVar11 * 0xa8 + 0x58);
    if (((0.0 < *(float *)(&DAT_006299d8 + iVar1)) && (*piVar13 != 2)) &&
       (40.0 <= SQRT(fVar2 * fVar2 + fVar5 * fVar5 + fVar4 * fVar4))) break;
    (&DAT_00629a28)[iVar1] = 1;
    uVar12 = FUN_005a7c65();
    goto LAB_0042074d;
  case 7:
    *(undefined4 *)(&DAT_00629884 + iVar1) = 0x42c80000;
    *(undefined4 *)(&DAT_00629888 + iVar1) = 0;
    (&DAT_0062988c)[iVar1] = 1;
    if (*(float *)(&DAT_006299cc + iVar1) <= 0.0) {
      *(undefined4 *)(&DAT_00629880 + iVar1) = 0xc2c80000;
    }
    else {
      *(undefined4 *)(&DAT_00629880 + iVar1) = 0x42c80000;
    }
    if ((0.0 < *(float *)(&DAT_006299d8 + iVar1)) && (*piVar13 != 2)) {
      iVar11 = *(int *)(*this * 0xf0 + 0x24 + DAT_00770c00);
      iVar8 = DAT_00795e80 + iVar11;
      fVar2 = *(float *)(&DAT_006299a4 + iVar1) - *(float *)(iVar8 + 0x50 + iVar11 * 0xa8);
      fVar5 = *(float *)(&DAT_006299a8 + iVar1) - *(float *)(iVar8 + 0x54 + iVar11 * 0xa8);
      fVar4 = *(float *)(&DAT_006299ac + iVar1) - *(float *)(iVar8 + iVar11 * 0xa8 + 0x58);
      if (40.0 <= SQRT(fVar2 * fVar2 + fVar5 * fVar5 + fVar4 * fVar4)) break;
    }
    (&DAT_0062988c)[iVar1] = 0;
    uVar12 = FUN_005a7c65();
LAB_0042074d:
    *(float *)(&DAT_006299d8 + iVar1) = (float)((int)uVar12 % 3 + 3);
    *(undefined4 *)(&DAT_006299ec + iVar1) = 8;
    break;
  case 8:
    *(undefined4 *)(&DAT_00629884 + iVar1) = 0x42c80000;
    if ((*(float *)(&DAT_006299d8 + iVar1) <= 0.0) || (*piVar13 == 2)) {
      (&DAT_00629a10)[iVar1] = 1;
    }
  }
  iVar11 = *(int *)(&DAT_006299ec + iVar1);
  if ((3 < iVar11) && ((iVar11 < 7 || (iVar11 == 8)))) {
    iVar11 = FUN_00418970((int)param_1);
    pfVar9 = (float *)((&DAT_0062d928)[iVar11 * 3] * 0x50 + 8 + DAT_00770c68);
    *(float *)(&DAT_006299a4 + iVar1) = *pfVar9;
    *(float *)(&DAT_006299a8 + iVar1) = pfVar9[1];
    *(float *)(&DAT_006299ac + iVar1) = pfVar9[2];
    FUN_00403ac0((float)param_1,*pfVar9,pfVar9[1],pfVar9[2]);
  }
  FUN_004063e0((int)param_1);
  FUN_0041efb0((float)param_1);
  ExceptionList = pvStack_c;
  return;
}


