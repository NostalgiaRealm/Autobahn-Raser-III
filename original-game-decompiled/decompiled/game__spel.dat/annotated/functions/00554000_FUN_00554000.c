
/* ==== FUN_00554000 @ 00554000 ==== 
 * signature: undefined __thiscall FUN_00554000(void * this, int param_1, float * param_2, float * param_3, float * param_4, int * param_5)
 * body: 00554000-00554193
 */

void __thiscall
FUN_00554000(void *this,int param_1,float *param_2,float *param_3,float *param_4,int *param_5)

{
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  int *piVar5;
  undefined4 *puVar6;
  float *pfVar7;
  int iVar8;
  float *local_5c;
  undefined4 *local_58;
  float *local_54 [3];
  undefined1 local_48 [8];
  float afStack_40 [8];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar5 = param_5;
  pfVar4 = param_3;
  pfVar3 = param_2;
  iVar8 = *param_5;
  puVar6 = (undefined4 *)(((uint)param_2[1] & 0xffff) * 0x10 + iVar8 + (int)param_5);
  afStack_40[5] = (float)puVar6[1];
  afStack_40[6] = (float)puVar6[2];
  afStack_40[4] = (float)*puVar6;
  puVar6 = (undefined4 *)(((uint)param_2[2] & 0xffff) * 0x10 + iVar8 + (int)param_5);
  local_1c = puVar6[1];
  local_18 = puVar6[2];
  local_20 = *puVar6;
  local_58 = &local_20;
  pfVar7 = (float *)(((uint)param_2[3] & 0xffff) * 0x10 + iVar8 + (int)param_5);
  local_c = pfVar7[1];
  local_8 = pfVar7[2];
  local_10 = *pfVar7;
  local_5c = afStack_40 + 4;
  local_54[2] = (float *)&local_20;
  local_54[1] = afStack_40 + 4;
  iVar8 = 0;
  local_54[0] = &local_10;
  param_5 = (int *)0x0;
  pfVar7 = (float *)0x2;
  do {
    pfVar1 = *(float **)((int)local_54 + iVar8);
    fVar2 = *pfVar4 * *pfVar1 + pfVar1[2] * pfVar4[2] + pfVar1[1] * pfVar4[1] + pfVar4[3];
    if (0.0 <= fVar2) {
      fVar2 = fVar2 + *(float *)this;
      param_3 = pfVar7;
    }
    else {
      fVar2 = fVar2 - *(float *)this;
      param_5 = (int *)((int)param_5 + 1);
      param_2 = pfVar7;
    }
    *(float *)((int)afStack_40 + iVar8) = fVar2;
    *(float *)((int)afStack_40 + iVar8 + 0xc) = fVar2;
    iVar8 = iVar8 + -4;
    pfVar7 = (float *)((int)pfVar7 + -1);
  } while (-9 < iVar8);
  FUN_005541a0(this,param_1,&local_5c,(int)local_48,(int *)&param_5,(int *)&param_3,(int *)&param_2,
               param_4);
  FUN_00554700(this,param_1,(int)pfVar3,&local_5c,piVar5,(int)local_48,(int *)&param_5,
               (int *)&param_3,(int *)&param_2);
  return;
}


