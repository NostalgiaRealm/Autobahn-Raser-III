
/* ==== FUN_0052fab1 @ 0052fab1 ==== 
 * signature: undefined __thiscall FUN_0052fab1(void * this, double * param_1, float * param_2)
 * body: 0052fab1-0052fb24
 */

void __thiscall FUN_0052fab1(void *this,double *param_1,float *param_2)

{
  float fVar1;
  double dVar2;
  double dVar3;
  float fVar4;
  undefined4 local_8;
  undefined4 uStack_4;
  
  fVar4 = -(*param_2 * (float)*param_1 +
           param_2[1] * (float)param_1[1] + param_2[2] * (float)param_1[2]);
  dVar2 = (double)(param_2[2] * fVar4 + (float)param_1[2]);
  fVar1 = *param_2;
  dVar3 = *param_1;
  local_8 = SUB84(dVar2,0);
  *(double *)((int)this + 8) = (double)(param_2[1] * fVar4 + (float)param_1[1]);
  uStack_4 = (undefined4)((ulonglong)dVar2 >> 0x20);
  *(undefined4 *)((int)this + 0x10) = local_8;
  *(double *)this = (double)(fVar1 * fVar4 + (float)dVar3);
  *(undefined4 *)((int)this + 0x14) = uStack_4;
  return;
}


