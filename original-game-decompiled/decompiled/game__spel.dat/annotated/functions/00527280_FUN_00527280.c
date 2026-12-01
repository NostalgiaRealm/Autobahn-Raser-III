
/* ==== FUN_00527280 @ 00527280 ==== 
 * signature: undefined __thiscall FUN_00527280(void * this, double * param_1, float * param_2)
 * body: 00527280-005273bf
 */

void __thiscall FUN_00527280(void *this,double *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_28;
  float fStack_24;
  float local_20;
  float local_18;
  float fStack_14;
  float local_10;
  
  _local_28 = CONCAT44((float)((float10)param_1[1] - (float10)*(double *)((int)this + 400)),
                       (float)((float10)*param_1 - (float10)*(double *)((int)this + 0x188)));
  local_20 = (float)((float10)param_1[2] - (float10)*(double *)((int)this + 0x198));
  FUN_0052fbd0(&local_18,&local_28,param_2);
  *(float *)((int)this + 0x74) =
       ((float)*(double *)((int)this + 0x128) * local_18 +
       (float)*(double *)((int)this + 0x148) * fStack_14 +
       (float)*(double *)((int)this + 0x168) * local_10) * *(float *)((int)this + 0x34) +
       *(float *)((int)this + 0x74);
  *(float *)((int)this + 0x78) =
       ((float)*(double *)((int)this + 0x130) * local_18 +
       (float)*(double *)((int)this + 0x150) * fStack_14 +
       (float)*(double *)((int)this + 0x170) * local_10) * *(float *)((int)this + 0x38) +
       *(float *)((int)this + 0x78);
  *(float *)((int)this + 0x7c) =
       (float)(*(double *)((int)this + 0x138) * (double)local_18 +
              *(double *)((int)this + 0x158) * (double)fStack_14 +
              *(double *)((int)this + 0x178) * (double)local_10) * *(float *)((int)this + 0x3c) +
       *(float *)((int)this + 0x7c);
  fVar1 = *(float *)((int)this + 0x40);
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *(float *)((int)this + 0x84) = *param_2 * fVar1 + *(float *)((int)this + 0x84);
  *(float *)((int)this + 0x88) = fVar2 * fVar1 + *(float *)((int)this + 0x88);
  *(float *)((int)this + 0x8c) = fVar3 * fVar1 + *(float *)((int)this + 0x8c);
  return;
}


