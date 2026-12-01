
/* ==== FUN_0054cfe0 @ 0054cfe0 ==== 
 * signature: undefined __thiscall FUN_0054cfe0(void * this, int param_1, int param_2, double param_3, float param_4, float * param_5)
 * body: 0054cfe0-0054d0bb
 */

void __thiscall
FUN_0054cfe0(void *this,int param_1,int param_2,double param_3,float param_4,float *param_5)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  undefined4 *puVar5;
  float local_30;
  float local_2c;
  float local_28;
  double local_20 [4];
  
  iVar4 = *(int *)(*(int *)((int)this + 8) + 0xc);
  dVar1 = *(double *)(iVar4 + 0xd0);
  dVar2 = *(double *)(iVar4 + 0xd8);
  dVar3 = *(double *)(iVar4 + 0xe0);
  if (*(float *)(param_2 + 0x14) < param_4) {
    if (*(int *)(param_1 + 0x40) == 0) {
      puVar5 = FUN_00537840(*(void **)(*(int *)(param_1 + 0x18) + 0xa4),param_1);
      *(undefined4 **)(param_1 + 0x40) = puVar5;
    }
    if ((*(int *)(param_1 + 0x80) * 0x1000000 < 0x8000000) &&
       (**(int **)(param_1 + 0x40) < *(int *)(*(int *)(param_1 + 0x18) + 0x138))) {
      FUN_00537950(*(int **)(param_1 + 0x40));
    }
    FUN_00537c90(*(void **)(param_1 + 0x40),param_5,local_20);
    local_28 = -*(float *)(param_2 + 4) * param_4 * (float)param_3;
    local_30 = (float)dVar1 * local_28;
    local_2c = (float)dVar2 * local_28;
    local_28 = (float)dVar3 * local_28;
    FUN_00527280(*(void **)((int)this + 8),local_20,&local_30);
  }
  return;
}


