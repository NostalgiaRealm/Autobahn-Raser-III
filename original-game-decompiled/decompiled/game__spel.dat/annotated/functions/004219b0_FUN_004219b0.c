
/* ==== FUN_004219b0 @ 004219b0 ==== 
 * signature: undefined __cdecl FUN_004219b0(float param_1)
 * body: 004219b0-00421e1a
 */

void __cdecl FUN_004219b0(float param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 *puVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  float10 fVar15;
  longlong lVar16;
  undefined4 auStack_18 [3];
  undefined4 auStack_c [3];
  
  iVar1 = (int)param_1 * 0x294;
  piVar2 = &DAT_00629798 + (int)param_1 * 0xa5;
  iVar4 = *(int *)(&DAT_0062986c + iVar1);
  puVar14 = (undefined4 *)(&DAT_00629870 + (*(int *)(&DAT_00629994 + iVar1) + 2) * 0x10 + iVar1);
  puVar9 = FUN_0040ec30();
  if (iVar4 < 0) {
LAB_00421a06:
    iVar10 = 0;
  }
  else {
    iVar10 = (*(code *)**(undefined4 **)(puVar9 + 0x24))();
    if (iVar10 <= iVar4) goto LAB_00421a06;
    iVar10 = 1;
  }
  FUN_004aa350(iVar10,(byte *)s__s__d____Invalid_object_index____005e5c24);
  iVar5 = *(int *)(*(int *)(puVar9 + 0x28) + 4);
  *(undefined4 *)(&DAT_006299c0 + iVar1) = *(undefined4 *)(&DAT_006299bc + iVar1);
  *(undefined4 *)(&DAT_006299c8 + iVar1) = *(undefined4 *)(&DAT_006299c4 + iVar1);
  iVar10 = FUN_00407d70(*(int *)(puVar14[1] * 0xf0 + 0x34 + DAT_00770c00),
                        *(int *)(*piVar2 * 0xf0 + 0x34 + DAT_00770c00));
  *(int *)(&DAT_006299bc + iVar1) = iVar10;
  iVar10 = *(int *)(*piVar2 * 0xf0 + 0x24 + DAT_00770c00);
  iVar12 = DAT_00795e80 + iVar10;
  fVar6 = *(float *)(&DAT_006299a4 + iVar1) - *(float *)(iVar12 + 0x50 + iVar10 * 0xa8);
  fVar8 = *(float *)(&DAT_006299a8 + iVar1) - *(float *)(iVar12 + 0x54 + iVar10 * 0xa8);
  fVar7 = *(float *)(&DAT_006299ac + iVar1) - *(float *)(iVar12 + iVar10 * 0xa8 + 0x58);
  *(float *)(&DAT_006299c4 + iVar1) = SQRT(fVar6 * fVar6 + fVar8 * fVar8 + fVar7 * fVar7);
  piVar3 = (int *)(puVar14[1] * 0xf0 + 0x24 + DAT_00770c00);
  iVar12 = *piVar3 * 0xa9 + DAT_00795e80;
  iVar10 = *(int *)(*piVar2 * 0xf0 + 0x24 + DAT_00770c00);
  fVar6 = *(float *)(iVar10 + DAT_00795e80 + 0x50 + iVar10 * 0xa8) - *(float *)(iVar12 + 0x50);
  iVar10 = iVar10 + DAT_00795e80 + 0x50 + iVar10 * 0xa8;
  fVar7 = *(float *)(iVar10 + 4) - *(float *)(iVar12 + 0x54);
  fVar8 = *(float *)(iVar10 + 8) - *(float *)(iVar12 + 0x58);
  pfVar11 = (float *)FUN_004bdaa0(auStack_18,DAT_00795e80 + *piVar3 * 0xa9 + 0x10);
  fVar15 = (float10)FUN_0041e220();
  fVar15 = SQRT(fVar15);
  pfVar11 = (float *)FUN_00406710(auStack_c,(float)((float10)*pfVar11 / fVar15),
                                  (float)((float10)pfVar11[1] / fVar15),
                                  (float)((float10)pfVar11[2] / fVar15));
  *(float *)(&DAT_006299d0 + iVar1) = *pfVar11 * fVar6 + pfVar11[1] * fVar7 + pfVar11[2] * fVar8;
  pfVar11 = (float *)FUN_004bda20(auStack_c,
                                  (undefined4 *)
                                  (DAT_00795e80 +
                                   *(int *)(puVar14[1] * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 + 0x10))
  ;
  fVar15 = (float10)FUN_0041e220();
  fVar15 = SQRT(fVar15);
  pfVar11 = (float *)FUN_00406710(auStack_18,(float)((float10)*pfVar11 / fVar15),
                                  (float)((float10)pfVar11[1] / fVar15),
                                  (float)((float10)pfVar11[2] / fVar15));
  *(float *)(&DAT_006299cc + iVar1) = *pfVar11 * fVar6 + pfVar11[1] * fVar7 + pfVar11[2] * fVar8;
  iVar12 = *piVar2 * 0xf0;
  iVar10 = iVar12 + DAT_00770c00;
  iVar12 = FUN_004af940(*piVar2,*(int *)(iVar12 + 0x50 + DAT_00770c00));
  *(int *)(iVar10 + 0x3c) = iVar12;
  iVar10 = DAT_00770c00 + *piVar2 * 0xf0;
  iVar10 = FUN_00422c90(*(int *)(iVar10 + 0x34),*(int *)(iVar10 + 0x3c));
  *(int *)(&DAT_00629a08 + iVar1) = iVar10;
  iVar10 = *(int *)(&DAT_006297e4 + iVar1) * 0xf0 + DAT_00770c00;
  FUN_00405b10(*(int *)(iVar10 + 0x34),*(int *)(iVar10 + 0x3c),(int *)(&DAT_00629a00 + iVar1),
               (int *)0x0);
  if (*(int *)(&DAT_006299bc + iVar1) < 1) {
    if (*(int *)(&DAT_006299bc + iVar1) < 0) {
      *puVar14 = 1;
      goto LAB_00421d17;
    }
    if (0.0 <= *(float *)(&DAT_006299d0 + iVar1)) {
      *puVar14 = 1;
      goto LAB_00421d17;
    }
  }
  *puVar14 = 2;
LAB_00421d17:
  iVar10 = FUN_004189a0(*piVar2);
  pfVar11 = (float *)(iVar10 * 0x50 + 8 + DAT_00770c68);
  lVar16 = FUN_00403240(*piVar2,*pfVar11,pfVar11[1],pfVar11[2]);
  uVar13 = (int)(uint)lVar16 >> 0x1f;
  fVar6 = (float)(int)(((uint)lVar16 ^ uVar13) - uVar13);
  if (500.0 < fVar6) {
    fVar6 = 500.0;
  }
  *(float *)(&DAT_00629a04 + iVar1) = fVar6;
  if (fVar6 <= 20.0) {
    *(undefined4 *)(&DAT_0062987c + iVar1) = 0x7f7fffff;
  }
  else {
    *(float *)(&DAT_0062987c + iVar1) =
         (*(float *)(iVar5 + iVar4 * 0x54 + 0x2c) - 8.333334) * (1.0 - fVar6 * 0.002) + 8.333334;
  }
  FUN_004064b0(param_1,(undefined4 *)(iVar1 + 0x629a1c));
  if (1.0 < *(float *)(*piVar2 * 0xf0 + 0xc4 + DAT_00770c00)) {
    *(undefined4 *)(&DAT_006299e4 + iVar1) = 0;
    return;
  }
  fVar15 = FUN_004aa1d0(0x76d660);
  *(float *)(&DAT_006299e4 + iVar1) = (float)(fVar15 + (float10)*(float *)(&DAT_006299e4 + iVar1));
  return;
}


