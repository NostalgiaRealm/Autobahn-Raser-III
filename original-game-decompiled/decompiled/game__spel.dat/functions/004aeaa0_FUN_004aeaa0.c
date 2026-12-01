
/* ==== FUN_004aeaa0 @ 004aeaa0 ==== 
 * signature: undefined __thiscall FUN_004aeaa0(void * this, float * param_1, float * param_2, float param_3)
 * body: 004aeaa0-004aec29
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004aeaa0(void *this,float *param_1,float *param_2,float param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  
  fVar2 = param_1[0xc];
  fVar3 = param_1[1];
  fVar4 = param_1[2];
  *param_2 = fVar2 * *param_1 * param_3;
  param_2[1] = fVar2 * fVar3 * param_3;
  param_2[2] = fVar2 * fVar4 * param_3;
  pfVar1 = param_2 + 3;
  fVar2 = param_1[4];
  fVar3 = param_1[5];
  *pfVar1 = param_3 * param_1[3];
  param_2[4] = param_3 * fVar2;
  param_2[5] = param_3 * fVar3;
  param_2[6] = param_1[9] * param_1[0xd] * param_3;
  param_2[7] = param_1[10] * param_3;
  fVar2 = param_1[4];
  fVar3 = param_2[1];
  fVar4 = param_1[5];
  fVar5 = param_2[2];
  *(float *)((int)this + 0xc) = param_1[3] + *param_2;
  *(float *)((int)this + 0x10) = fVar2 + fVar3;
  *(float *)((int)this + 0x14) = fVar4 + fVar5;
  *(float *)((int)this + 0x28) = param_2[6] + param_1[10];
  iVar8 = (DAT_00608050 & (int)ROUND(ROUND(*(float *)((int)this + 0x2c)))) * 4;
  fVar2 = *(float *)(iVar8 + DAT_00796328);
  fVar3 = param_2[5];
  fVar4 = *(float *)(iVar8 + DAT_007962e0);
  fVar5 = *pfVar1;
  fVar6 = param_1[7];
  fVar7 = param_1[8];
  *(float *)((int)this + 0x18) =
       (*(float *)(iVar8 + DAT_00796328) * *pfVar1 - *(float *)(iVar8 + DAT_007962e0) * param_2[5])
       * 10.0 + param_1[6];
  *(float *)((int)this + 0x1c) = fVar6;
  *(float *)((int)this + 0x20) = (fVar4 * fVar5 + fVar2 * fVar3) * 10.0 + fVar7;
  *(float *)((int)this + 0x2c) = (_DAT_0060804c * param_2[7]) / 6.2831855 + param_1[0xb];
  *(float *)((int)this + 0x30) = param_1[0xc];
  *(float *)((int)this + 0x34) = param_1[0xd];
  return;
}


