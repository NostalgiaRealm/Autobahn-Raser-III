
/* ==== FUN_00551b50 @ 00551b50 ==== 
 * signature: undefined __thiscall FUN_00551b50(void * this, int * param_1, float * param_2, float * param_3, float * param_4, undefined4 * param_5)
 * body: 00551b50-00551ca7
 */

void __thiscall
FUN_00551b50(void *this,int *param_1,float *param_2,float *param_3,float *param_4,
            undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  iVar5 = *param_1;
  if (iVar5 == 0) {
    *(float *)((int)this + 0x8c) = *param_3 * *param_3 * *param_3 * 4.1887903;
    uVar1 = param_5[1];
    uVar2 = param_5[2];
    *(undefined4 *)((int)this + 0x90) = *param_5;
    *(undefined4 *)((int)this + 0x94) = uVar1;
    *(undefined4 *)((int)this + 0x98) = uVar2;
  }
  else if ((0 < iVar5) && (iVar5 < 5)) {
    fVar3 = *param_2 + *param_3;
    *(float *)((int)this + 0x8c) = fVar3 * fVar3 * (*param_3 * 3.0 - fVar3) * 3.1415927 * 0.33333334
    ;
    fVar6 = ((fVar3 * fVar3 + (*param_3 * *param_3 * 4.0 - fVar3 * *param_3 * 4.0)) * 0.75) /
            (*param_3 * 3.0 - fVar3);
    uVar1 = param_5[1];
    uVar2 = param_5[2];
    *(undefined4 *)((int)this + 0x90) = *param_5;
    *(undefined4 *)((int)this + 0x94) = uVar1;
    *(undefined4 *)((int)this + 0x98) = uVar2;
    fVar3 = param_4[1];
    fVar4 = param_4[2];
    *(float *)((int)this + 0x90) = *param_4 * fVar6 + *(float *)((int)this + 0x90);
    *(float *)((int)this + 0x94) = fVar3 * fVar6 + *(float *)((int)this + 0x94);
    *(float *)((int)this + 0x98) = fVar4 * fVar6 + *(float *)((int)this + 0x98);
    return;
  }
  return;
}


