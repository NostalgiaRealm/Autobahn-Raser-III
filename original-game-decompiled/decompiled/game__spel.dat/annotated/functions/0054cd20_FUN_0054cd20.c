
/* ==== FUN_0054cd20 @ 0054cd20 ==== 
 * signature: undefined __thiscall FUN_0054cd20(void * this, void * param_1, float param_2, double param_3, float * param_4, float * param_5, float * param_6)
 * body: 0054cd20-0054cfdd
 */

void __thiscall
FUN_0054cd20(void *this,void *param_1,float param_2,double param_3,float *param_4,float *param_5,
            float *param_6)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  void *this_00;
  float local_118;
  float local_114;
  float local_110;
  double local_108;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_d8;
  float local_d4;
  float local_d0;
  double local_c8;
  undefined8 local_c0;
  float local_b8;
  undefined4 local_b4;
  float local_a8 [4];
  float local_98 [4];
  double local_88 [16];
  
  local_108 = (double)CONCAT44(local_108._4_4_,this);
  local_118 = -*(float *)(*(int *)((int)this + 4) + 0x2c) * SQRT(param_2) * 0.1;
  fVar3 = (float)param_3;
  fVar2 = local_118 * fVar3;
  *param_4 = *param_4 * fVar2;
  param_4[1] = param_4[1] * fVar2;
  param_4[2] = param_4[2] * fVar2;
  *param_5 = *param_5 * fVar3;
  param_5[1] = param_5[1] * fVar3;
  param_5[2] = param_5[2] * fVar3;
  *param_6 = *param_6 * fVar3;
  param_6[1] = param_6[1] * fVar3;
  param_6[2] = param_6[2] * fVar3;
  if (*(int *)((int)param_1 + 0x40) == 0) {
    puVar5 = FUN_00537840(*(void **)(*(int *)((int)param_1 + 0x18) + 0xa4),(int)param_1);
    *(undefined4 **)((int)param_1 + 0x40) = puVar5;
  }
  if ((*(int *)((int)param_1 + 0x80) * 0x1000000 < 0x8000000) &&
     (**(int **)((int)param_1 + 0x40) < *(int *)(*(int *)((int)param_1 + 0x18) + 0x138))) {
    FUN_00537950(*(int **)((int)param_1 + 0x40));
  }
  local_118 = *param_6;
  local_114 = param_6[1];
  local_110 = param_6[2];
  FUN_00537e90(*(void **)((int)param_1 + 0x40),&local_118,local_a8);
  FUN_00402d50(local_88,0x20,3,FUN_004a4e30);
  FUN_00525530(param_1,local_88);
  if (*(int *)((int)param_1 + 0x40) == 0) {
    puVar5 = FUN_00537840(*(void **)(*(int *)((int)param_1 + 0x18) + 0xa4),(int)param_1);
    *(undefined4 **)((int)param_1 + 0x40) = puVar5;
  }
  if ((*(int *)((int)param_1 + 0x80) * 0x1000000 < 0x8000000) &&
     (**(int **)((int)param_1 + 0x40) < *(int *)(*(int *)((int)param_1 + 0x18) + 0x138))) {
    FUN_00537950(*(int **)((int)param_1 + 0x40));
  }
  iVar1 = *(int *)((int)param_1 + 0x40);
  local_c0 = *(undefined8 *)(iVar1 + 0x98);
  local_118 = *(float *)(iVar1 + 0xa0);
  local_114 = *(float *)(iVar1 + 0xa4);
  local_c8 = *(double *)(iVar1 + 0x90);
  local_b8 = local_118;
  local_b4 = local_114;
  FUN_00541580(local_98,local_a8);
  iVar4 = local_108._0_4_;
  FUN_00527280(*(void **)(local_108._0_4_ + 8),&local_c8,local_98);
  FUN_00532570(local_88,param_5,&local_e8);
  FUN_00532570(local_88,param_4,&local_d8);
  iVar1 = *(int *)(iVar4 + 8);
  local_114 = local_e4 * *(float *)(iVar1 + 0x38);
  local_110 = local_e0 * *(float *)(iVar1 + 0x3c);
  local_118 = local_e8 * *(float *)(iVar1 + 0x34);
  local_f4 = local_d4 * *(float *)(iVar1 + 0x38);
  local_f0 = local_d0 * *(float *)(iVar1 + 0x3c);
  local_108 = (double)local_f0;
  local_f8 = local_d8 * *(float *)(iVar1 + 0x34);
  FUN_0053f040(&local_118,&local_118,&local_f8);
  this_00 = (void *)(*(int *)(iVar4 + 8) + 0x74);
  FUN_0053f040(this_00,this_00,&local_118);
  if (*(int *)((int)param_1 + 4) == 3) {
    iVar1 = *(int *)(iVar4 + 8);
    fVar2 = (param_2 * *(float *)(*(int *)(iVar4 + 4) + 0x34)) /
            (*(float *)((int)param_1 + 0xa0) * *(float *)((int)param_1 + 0xa0) * 6.2831855);
    *(float *)(iVar1 + 0x74) = *(float *)(iVar1 + 0x74) - *(float *)(iVar1 + 0x94) * fVar2;
    *(float *)(iVar1 + 0x78) = *(float *)(iVar1 + 0x78) - *(float *)(iVar1 + 0x98) * fVar2;
    *(float *)(iVar1 + 0x7c) = *(float *)(iVar1 + 0x7c) - fVar2 * *(float *)(iVar1 + 0x9c);
  }
  return;
}


