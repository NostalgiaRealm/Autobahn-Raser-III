
/* ==== FUN_0043dd60 @ 0043dd60 ==== 
 * signature: undefined __cdecl FUN_0043dd60(int param_1)
 * body: 0043dd60-0043de68
 */

void __cdecl FUN_0043dd60(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  float10 fVar12;
  float10 fVar13;
  
  iVar9 = param_1 * 300;
  pfVar1 = (float *)(&DAT_0071f0b8 + iVar9);
  fVar5 = *pfVar1;
  fVar6 = *(float *)(&DAT_0071f0bc + iVar9);
  fVar7 = *(float *)(&DAT_0071f0c0 + iVar9);
  fVar12 = FUN_004aa1d0(0x76d660);
  fVar12 = fVar12 * (float10)10.0;
  fVar13 = FUN_004aa1d0(0x76d660);
  fVar13 = fVar13 * (float10)20.0;
  if ((float10)0.99 < fVar13) {
    fVar13 = (float10)0.99;
  }
  *pfVar1 = (float)(fVar13 * (float10)*pfVar1);
  *(float *)(&DAT_0071f0bc + iVar9) = (float)(fVar13 * (float10)*(float *)(&DAT_0071f0bc + iVar9));
  *(float *)(&DAT_0071f0c0 + iVar9) = (float)(fVar13 * (float10)*(float *)(&DAT_0071f0c0 + iVar9));
  fVar2 = *(float *)(&DAT_0071efe8 + iVar9);
  fVar3 = *(float *)(&DAT_0071efec + iVar9);
  fVar4 = *(float *)(&DAT_0071eff0 + iVar9);
  puVar10 = (undefined4 *)(DAT_00774900 + 0x14 + (&DAT_0071e2c8)[DAT_0071e318] * 0x178);
  puVar11 = &DAT_0071efb8 + param_1 * 0x4b;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar11 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar11 = puVar11 + 1;
  }
  *(float *)(&DAT_0071efe8 + iVar9) = (float)(fVar12 * (float10)fVar5) + fVar2;
  *(float *)(&DAT_0071efec + iVar9) = (float)(fVar12 * (float10)fVar6) + fVar3;
  *(float *)(&DAT_0071eff0 + iVar9) = (float)(fVar12 * (float10)fVar7) + fVar4;
  return;
}


