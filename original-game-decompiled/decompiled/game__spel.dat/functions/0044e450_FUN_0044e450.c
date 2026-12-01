
/* ==== FUN_0044e450 @ 0044e450 ==== 
 * signature: int __cdecl FUN_0044e450(int param_1)
 * body: 0044e450-0044e587
 */

int __cdecl FUN_0044e450(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  
  pfVar1 = (float *)(DAT_00770cb0 + 0x58 + DAT_0071e31c * 0x994);
  fVar2 = *pfVar1;
  fVar3 = pfVar1[1];
  fVar4 = pfVar1[2];
  iVar10 = DAT_00774900 + (&DAT_0071e2c8)[DAT_0071e318] * 0x178;
  fVar5 = SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4);
  fVar8 = *(float *)(iVar10 + 0x54) - *(float *)(iVar10 + 8);
  fVar9 = *(float *)(iVar10 + 0x58) - *(float *)(iVar10 + 0xc);
  fVar7 = *(float *)(iVar10 + 0x5c) - *(float *)(iVar10 + 0x10);
  fVar6 = SQRT(fVar8 * fVar8 + fVar9 * fVar9 + fVar7 * fVar7);
  fVar2 = (fVar8 / fVar6) * (fVar2 / fVar5) +
          (fVar9 / fVar6) * (fVar3 / fVar5) + (fVar7 / fVar6) * (fVar4 / fVar5);
  if (fVar2 <= 0.0) {
    if (fVar2 < -0.5736) {
      iVar10 = (DAT_0071e31c - DAT_00756660) + param_1;
      goto LAB_0044e574;
    }
LAB_0044e568:
    param_1 = DAT_00756660 / 2;
  }
  else if (fVar2 <= 0.5736) goto LAB_0044e568;
  iVar10 = DAT_0071e31c - param_1;
LAB_0044e574:
  if (iVar10 < 0) {
    iVar10 = iVar10 + -1 + DAT_00770008;
  }
  return iVar10;
}


