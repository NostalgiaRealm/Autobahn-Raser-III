
/* ==== FUN_00541a40 @ 00541a40 ==== 
 * signature: undefined __fastcall FUN_00541a40(int param_1)
 * body: 00541a40-00541ac7
 */

void __fastcall FUN_00541a40(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  
  iVar4 = *(int *)(param_1 + 0x18);
  fVar5 = (float10)0.0;
  if (0 < iVar4) {
    iVar1 = *(int *)(param_1 + 0x28);
    piVar3 = *(int **)(param_1 + 0x1c);
    do {
      iVar2 = *piVar3;
      fVar6 = (float10)*(double *)(iVar2 + 0x188) - (float10)*(double *)(iVar1 + 0x188);
      fVar7 = (float10)*(double *)(iVar2 + 400) - (float10)*(double *)(iVar1 + 400);
      fVar8 = (float10)*(double *)(iVar2 + 0x198) - (float10)*(double *)(iVar1 + 0x198);
      fVar6 = SQRT(fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8) + (float10)*(float *)(iVar2 + 4);
      if (fVar5 < fVar6) {
        fVar5 = (float10)(double)fVar6;
      }
      piVar3 = piVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  *(float *)(*(int *)(param_1 + 0x28) + 4) = (float)fVar5;
  *(float *)(*(int *)(param_1 + 0x28) + 8) = (float)fVar5;
  return;
}


