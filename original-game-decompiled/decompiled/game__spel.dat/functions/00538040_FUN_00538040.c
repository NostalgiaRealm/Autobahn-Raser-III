
/* ==== FUN_00538040 @ 00538040 ==== 
 * signature: undefined __thiscall FUN_00538040(void * this, float param_1, float param_2, float param_3, undefined4 param_4, undefined4 param_5, double * param_6)
 * body: 00538040-005380b5
 */

void __thiscall
FUN_00538040(void *this,float param_1,float param_2,float param_3,undefined4 param_4,
            undefined4 param_5,double *param_6)

{
  float *pfVar1;
  double dVar2;
  double dVar3;
  
  if (*(int *)((int)this + 0x80) < 0x100) {
    pfVar1 = (float *)(*(int *)((int)this + 0x80) * 0x20 + 0x84 + (int)this);
    pfVar1[4] = param_1;
    pfVar1[5] = param_2;
    pfVar1[6] = param_3;
    dVar2 = param_6[1];
    dVar3 = param_6[2];
    *pfVar1 = (float)*param_6;
    pfVar1[1] = (float)dVar2;
    pfVar1[2] = (float)dVar3;
    pfVar1[7] = (float)(double)CONCAT44(param_5,param_4);
    FUN_0054fc30((void *)((int)this + 0x70),(int)pfVar1,param_4,param_5);
  }
  return;
}


