
/* ==== FUN_00405cd0 @ 00405cd0 ==== 
 * signature: undefined __cdecl FUN_00405cd0(int param_1)
 * body: 00405cd0-00405ed4
 */

void __cdecl FUN_00405cd0(int param_1)

{
  int iVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  undefined1 *puVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float10 fVar9;
  undefined4 auStack_18 [3];
  undefined1 auStack_c [12];
  
  iVar3 = *(int *)(&DAT_0062986c + param_1 * 0x294);
  iVar1 = param_1 * 0x294;
  puVar5 = FUN_0040ec30();
  if (-1 < iVar3) {
    iVar6 = (*(code *)**(undefined4 **)(puVar5 + 0x24))();
    if (iVar3 < iVar6) {
      iVar6 = 1;
      goto LAB_00405d15;
    }
  }
  iVar6 = 0;
LAB_00405d15:
  FUN_004aa350(iVar6,(byte *)s__s__d____Invalid_object_index____005e5c24);
  fVar2 = *(float *)(*(int *)(*(int *)(puVar5 + 0x28) + 4) + 0x30 + iVar3 * 0x54);
  iVar3 = (*(int *)(&DAT_00629994 + iVar1) + 2) * 0x10 + iVar1;
  if (*(int *)(&DAT_006299bc + iVar1) < 3) {
    pfVar7 = (float *)FUN_004bdaa0(auStack_18,
                                   DAT_00795e80 +
                                   *(int *)(*(int *)(&DAT_00629870 + iVar3 + 4) * 0xf0 + 0x24 +
                                           DAT_00770c00) * 0xa9 + 0x10);
    fVar4 = SQRT(pfVar7[2] * pfVar7[2] + pfVar7[1] * pfVar7[1] + *pfVar7 * *pfVar7);
    pfVar7 = (float *)FUN_00406710(auStack_c,*pfVar7 / fVar4,pfVar7[1] / fVar4,pfVar7[2] / fVar4);
    iVar6 = *(int *)(*(int *)(&DAT_00629870 + iVar3 + 4) * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 +
            DAT_00795e80;
    iVar3 = *(int *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0x24 + DAT_00770c00);
    iVar8 = DAT_00795e80 + iVar3;
    *(float *)(&DAT_00629884 + iVar1) =
         -((pfVar7[1] * (*(float *)(iVar8 + 0x54 + iVar3 * 0xa8) - *(float *)(iVar6 + 0x54)) +
           *pfVar7 * (*(float *)(iVar8 + 0x50 + iVar3 * 0xa8) - *(float *)(iVar6 + 0x50)) +
           pfVar7[2] * (*(float *)(iVar8 + iVar3 * 0xa8 + 0x58) - *(float *)(iVar6 + 0x58))) *
          (fVar2 * 16.0 + 4.0));
  }
  else {
    *(undefined4 *)(&DAT_00629884 + iVar1) = 0x42c80000;
  }
  *(undefined4 *)(&DAT_00629888 + iVar1) = 0;
  fVar9 = FUN_00405a50(*(float *)(&DAT_00629884 + iVar1),0.0,100.0);
  *(float *)(&DAT_00629884 + iVar1) = (float)fVar9;
  fVar9 = FUN_00405a50(*(float *)(&DAT_00629888 + iVar1),0.0,100.0);
  *(float *)(&DAT_00629888 + iVar1) = (float)fVar9;
  return;
}


