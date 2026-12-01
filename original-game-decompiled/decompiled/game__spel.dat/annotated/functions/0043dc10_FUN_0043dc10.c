
/* ==== FUN_0043dc10 @ 0043dc10 ==== 
 * signature: undefined __cdecl FUN_0043dc10(int param_1)
 * body: 0043dc10-0043dcdd
 */

void __cdecl FUN_0043dc10(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  
  iVar5 = param_1 * 300;
  fVar1 = 47.0 / (float)(int)(&DAT_0071f0d0)[param_1 * 0x4b] + *(float *)(&DAT_0071f0d8 + iVar5);
  fVar3 = 47.0 / (float)(int)(&DAT_0071f0d0)[param_1 * 0x4b] + *(float *)(&DAT_0071f0dc + iVar5);
  fVar2 = fVar1 * 0.5;
  *(float *)(&DAT_0071f018 + iVar5) = -fVar2;
  fVar4 = fVar3 * 0.5;
  *(float *)(&DAT_0071f01c + iVar5) = -fVar4;
  *(float *)(&DAT_0071f038 + iVar5) = -fVar2;
  *(float *)(&DAT_0071f03c + iVar5) = fVar4;
  *(float *)(&DAT_0071f058 + iVar5) = fVar2;
  *(float *)(&DAT_0071f05c + iVar5) = fVar4;
  *(float *)(&DAT_0071f078 + iVar5) = fVar2;
  *(float *)(&DAT_0071f07c + iVar5) = -fVar4;
  pfVar7 = (float *)(&DAT_0071f018 + iVar5);
  pfVar8 = (float *)(&DAT_0071f098 + iVar5);
  for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar8 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar8 = pfVar8 + 1;
  }
  *(float *)(&DAT_0071f0d8 + iVar5) = fVar1;
  *(float *)(&DAT_0071f0dc + iVar5) = fVar3;
  return;
}


