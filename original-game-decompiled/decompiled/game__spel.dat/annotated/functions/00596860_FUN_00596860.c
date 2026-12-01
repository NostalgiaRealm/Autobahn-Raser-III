
/* ==== FUN_00596860 @ 00596860 ==== 
 * signature: float10 __thiscall FUN_00596860(int param_1, float * param_2, int param_3, float param_4, float param_5)
 * body: 00596860-00596d72
 */

float10 __thiscall FUN_00596860(int param_1,float *param_2,int param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  float *local_40;
  double local_38;
  double local_28 [2];
  float local_18 [5];
  
  iVar6 = *(ushort *)(param_1 + 0x32) - 1;
  if (-1 < iVar6) {
    local_40 = param_2 + iVar6;
    do {
      fVar2 = 0.0;
      pfVar5 = *(float **)(*(int *)(param_1 + 0x34) + iVar6 * 4);
      fVar1 = pfVar5[0x1e];
      if (fVar1 != 0.0) {
        fVar7 = FUN_00540160((float *)((int)fVar1 + 0x94),pfVar5 + 0x30);
        fVar2 = (float)((float10)*pfVar5 * (float10)*(float *)((int)fVar1 + 0xa4) +
                        (float10)*(float *)((int)fVar1 + 0xa8) * (float10)pfVar5[1] +
                        (float10)*(float *)((int)fVar1 + 0xac) * (float10)pfVar5[2] + fVar7);
      }
      fVar1 = pfVar5[0x1f];
      if (fVar1 != 0.0) {
        fVar7 = FUN_00540160((float *)((int)fVar1 + 0x94),pfVar5 + 0x34);
        fVar8 = FUN_00540160((float *)((int)fVar1 + 0xa4),pfVar5);
        fVar2 = (float)((float10)fVar2 - (fVar8 + (float10)(double)fVar7));
      }
      fVar1 = (fVar2 * param_5 + param_4 * *(float *)((int)local_40 + (param_3 - (int)param_2))) *
              pfVar5[0x1c];
      fVar2 = *local_40 + fVar1;
      if (fVar2 < 0.0) {
        fVar1 = -*local_40;
        fVar2 = 0.0;
      }
      local_38 = (double)fVar1;
      *local_40 = fVar2;
      fVar2 = pfVar5[0x1e];
      if (fVar2 != 0.0) {
        FUN_0058ae90(local_28,pfVar5 + 0x30,(float *)((int)fVar2 + 0x34));
        FUN_005373f0((void *)((int)fVar2 + 0x94),(void *)((int)fVar2 + 0x94),(float *)local_28,
                     -local_38);
        FUN_005373f0((void *)((int)fVar2 + 0xa4),(void *)((int)fVar2 + 0xa4),pfVar5,
                     (double)-(*(float *)((int)fVar2 + 0x40) * fVar1));
      }
      fVar2 = pfVar5[0x1f];
      if (fVar2 != 0.0) {
        FUN_0058ae90(local_18,pfVar5 + 0x34,(float *)((int)fVar2 + 0x34));
        FUN_005373f0((void *)((int)fVar2 + 0x94),(void *)((int)fVar2 + 0x94),local_18,local_38);
        FUN_005373f0((void *)((int)fVar2 + 0xa4),(void *)((int)fVar2 + 0xa4),pfVar5,
                     (double)(*(float *)((int)fVar2 + 0x40) * fVar1));
      }
      iVar6 = iVar6 + -1;
      local_40 = local_40 + -1;
    } while (-1 < iVar6);
  }
  iVar6 = *(ushort *)(param_1 + 0x32) - 1;
  while (-1 < iVar6) {
    fVar2 = 0.0;
    pfVar5 = *(float **)(*(int *)(param_1 + 0x34) + iVar6 * 4);
    fVar1 = pfVar5[0x1e];
    if (fVar1 != 0.0) {
      fVar7 = FUN_00540160((float *)((int)fVar1 + 0x94),pfVar5 + 0x30);
      fVar2 = (float)((float10)*pfVar5 * (float10)*(float *)((int)fVar1 + 0xa4) +
                      (float10)*(float *)((int)fVar1 + 0xa8) * (float10)pfVar5[1] +
                      (float10)*(float *)((int)fVar1 + 0xac) * (float10)pfVar5[2] + fVar7);
    }
    fVar1 = pfVar5[0x1f];
    if (fVar1 != 0.0) {
      fVar7 = FUN_00540160((float *)((int)fVar1 + 0x94),pfVar5 + 0x34);
      fVar8 = FUN_00540160((float *)((int)fVar1 + 0xa4),pfVar5);
      fVar2 = (float)((float10)fVar2 - (fVar8 + (float10)(double)fVar7));
    }
    iVar6 = iVar6 + -1;
    *(float *)(param_3 + 4 + iVar6 * 4) = *(float *)(param_3 + 4 + iVar6 * 4) + fVar2;
  }
  local_40 = (float *)0x0;
  if (*(short *)(param_1 + 0x32) != 0) {
    pfVar5 = param_2;
    do {
      fVar2 = 0.0;
      pfVar3 = *(float **)(*(int *)(param_1 + 0x34) + (int)local_40 * 4);
      fVar1 = pfVar3[0x1e];
      if (fVar1 != 0.0) {
        fVar7 = FUN_00540160((float *)((int)fVar1 + 0x94),pfVar3 + 0x30);
        fVar2 = (float)((float10)*(float *)((int)fVar1 + 0xa4) * (float10)*pfVar3 +
                        (float10)*(float *)((int)fVar1 + 0xa8) * (float10)pfVar3[1] +
                        (float10)*(float *)((int)fVar1 + 0xac) * (float10)pfVar3[2] + fVar7);
      }
      fVar1 = pfVar3[0x1f];
      if (fVar1 != 0.0) {
        fVar7 = FUN_00540160((float *)((int)fVar1 + 0x94),pfVar3 + 0x34);
        fVar8 = FUN_00540160((float *)((int)fVar1 + 0xa4),pfVar3);
        fVar2 = (float)((float10)fVar2 - (fVar8 + (float10)(double)fVar7));
      }
      fVar1 = (fVar2 * param_5 + param_4 * *(float *)((int)pfVar5 + (param_3 - (int)param_2))) *
              pfVar3[0x1c];
      fVar2 = *pfVar5 + fVar1;
      if (fVar2 < 0.0) {
        fVar1 = -*pfVar5;
        fVar2 = 0.0;
      }
      local_38 = (double)fVar1;
      *pfVar5 = fVar2;
      fVar2 = pfVar3[0x1e];
      if (fVar2 != 0.0) {
        FUN_0058ae90(local_18,pfVar3 + 0x30,(float *)((int)fVar2 + 0x34));
        FUN_005373f0((void *)((int)fVar2 + 0x94),(void *)((int)fVar2 + 0x94),local_18,-local_38);
        FUN_005373f0((void *)((int)fVar2 + 0xa4),(void *)((int)fVar2 + 0xa4),pfVar3,
                     (double)-(*(float *)((int)fVar2 + 0x40) * fVar1));
      }
      fVar2 = pfVar3[0x1f];
      if (fVar2 != 0.0) {
        FUN_0058ae90(local_28,pfVar3 + 0x34,(float *)((int)fVar2 + 0x34));
        FUN_005373f0((void *)((int)fVar2 + 0x94),(void *)((int)fVar2 + 0x94),(float *)local_28,
                     local_38);
        FUN_005373f0((void *)((int)fVar2 + 0xa4),(void *)((int)fVar2 + 0xa4),pfVar3,
                     (double)(*(float *)((int)fVar2 + 0x40) * fVar1));
      }
      local_40 = (float *)((int)local_40 + 1);
      pfVar5 = pfVar5 + 1;
    } while ((int)local_40 < (int)(uint)*(ushort *)(param_1 + 0x32));
  }
  fVar1 = 0.0;
  iVar6 = *(ushort *)(param_1 + 0x32) - 1;
  if (-1 < iVar6) {
    pfVar5 = (float *)(param_3 + iVar6 * 4);
    do {
      fVar4 = 0.0;
      pfVar3 = *(float **)(*(int *)(param_1 + 0x34) + iVar6 * 4);
      fVar2 = pfVar3[0x1e];
      if (fVar2 != 0.0) {
        fVar7 = FUN_00540160((float *)((int)fVar2 + 0x94),pfVar3 + 0x30);
        fVar8 = FUN_00540160((float *)((int)fVar2 + 0xa4),pfVar3);
        fVar4 = (float)(fVar8 + (float10)(double)fVar7);
      }
      fVar2 = pfVar3[0x1f];
      if (fVar2 != 0.0) {
        fVar7 = FUN_00540160((float *)((int)fVar2 + 0x94),pfVar3 + 0x34);
        local_28[0] = (double)fVar7;
        fVar7 = FUN_00540160((float *)((int)fVar2 + 0xa4),pfVar3);
        fVar4 = (float)((float10)fVar4 - (fVar7 + (float10)local_28[0]));
      }
      fVar4 = *pfVar5 + fVar4;
      if (*(float *)(((int)param_2 - param_3) + (int)pfVar5) != 0.0) {
        fVar1 = fVar4 * fVar4 + fVar1;
      }
      *pfVar5 = fVar4;
      iVar6 = iVar6 + -1;
      pfVar5 = pfVar5 + -1;
    } while (-1 < iVar6);
  }
  return (float10)fVar1;
}


