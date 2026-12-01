
/* ==== FUN_004211e0 @ 004211e0 ==== 
 * signature: undefined __cdecl FUN_004211e0(void * param_1)
 * body: 004211e0-0042146e
 */

void __cdecl FUN_004211e0(void *param_1)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  
  iVar1 = (int)param_1 * 0x294;
  iVar3 = *(int *)(&DAT_00629994 + iVar1);
  iVar9 = *(int *)(&DAT_0062986c + iVar1);
  puVar7 = FUN_0040ec30();
  if ((iVar9 < 0) || (iVar8 = (*(code *)**(undefined4 **)(puVar7 + 0x24))(), iVar8 <= iVar9)) {
    iVar9 = 0;
  }
  else {
    iVar9 = 1;
  }
  FUN_004aa350(iVar9,(byte *)s__s__d____Invalid_object_index____005e5c24);
  if ((&DAT_006297a8)[iVar1] != '\0') {
    (&DAT_006297a8)[iVar1] = 0;
    (&DAT_00629a10)[iVar1] = 0;
    *(undefined4 *)(&DAT_006299ec + iVar1) = 0x12;
    lVar11 = __ftol();
    uVar10 = FUN_005a7c65();
    fVar4 = (float)((int)uVar10 % 0x29 + -0x14 + (int)lVar11) * 0.01;
    *(float *)(&DAT_00629a18 + iVar1) = fVar4;
    if (*(float *)(&DAT_006299cc + iVar1) <= 0.0) {
      fVar5 = 100.0;
    }
    else {
      fVar5 = -100.0;
    }
    *(float *)(&DAT_00629a18 + iVar1) = fVar4 * fVar5;
  }
  if (*(int *)(&DAT_006299ec + iVar1) == 0x12) {
    FUN_00402e30(&DAT_0062982c + iVar1,*(float *)(&DAT_00629a18 + iVar1));
    iVar3 = *(int *)(&DAT_00629870 + (iVar3 + 2) * 0x10 + iVar1);
    if (iVar3 == 1) {
      FUN_00405ee0((int)param_1);
    }
    else if (iVar3 == 2) {
      FUN_00405cd0((int)param_1);
    }
    uVar10 = (int)*(uint *)(&DAT_006299bc + iVar1) >> 0x1f;
    if ((int)((*(uint *)(&DAT_006299bc + iVar1) ^ uVar10) - uVar10) < 1) {
      iVar3 = *(int *)((&DAT_00629798)[(int)param_1 * 0xa5] * 0xf0 + 0x24 + DAT_00770c00);
      iVar9 = DAT_00795e80 + iVar3;
      fVar4 = *(float *)(&DAT_006299a4 + iVar1) - *(float *)(iVar9 + 0x50 + iVar3 * 0xa8);
      fVar6 = *(float *)(&DAT_006299a8 + iVar1) - *(float *)(iVar9 + 0x54 + iVar3 * 0xa8);
      fVar5 = *(float *)(&DAT_006299ac + iVar1) - *(float *)(iVar9 + iVar3 * 0xa8 + 0x58);
      if (40.0 <= SQRT(fVar4 * fVar4 + fVar6 * fVar6 + fVar5 * fVar5)) goto LAB_0042145a;
    }
    uVar10 = FUN_005a7c65();
    *(undefined4 *)(&DAT_006299ec + iVar1) = 0x13;
    *(float *)(&DAT_006299d8 + iVar1) = (float)((int)uVar10 % 3 + 3);
  }
  else if (*(int *)(&DAT_006299ec + iVar1) == 0x13) {
    iVar9 = FUN_00418970((int)param_1);
    pfVar2 = (float *)((&DAT_0062d928)[iVar9 * 3] * 0x50 + 8 + DAT_00770c68);
    *(float *)(&DAT_006299a4 + iVar1) = *pfVar2;
    *(float *)(&DAT_006299a8 + iVar1) = pfVar2[1];
    *(float *)(&DAT_006299ac + iVar1) = pfVar2[2];
    FUN_00403ac0((float)param_1,*pfVar2,pfVar2[1],pfVar2[2]);
    *(undefined4 *)(&DAT_00629884 + iVar1) = 0x42c80000;
    if ((*(float *)(&DAT_006299d8 + iVar1) <= 0.0) ||
       (*(int *)(&DAT_00629870 + (iVar3 + 2) * 0x10 + iVar1) == 2)) {
      (&DAT_00629a10)[iVar1] = 1;
    }
  }
LAB_0042145a:
  FUN_004063e0((int)param_1);
  FUN_0041efb0((float)param_1);
  return;
}


