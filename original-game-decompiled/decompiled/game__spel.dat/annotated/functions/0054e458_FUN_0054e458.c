
/* ==== FUN_0054e458 @ 0054e458 ==== 
 * signature: int * __thiscall FUN_0054e458(void * this, int param_1, int param_2, void * param_3, float * param_4)
 * body: 0054e458-0054e45f
 */

int * __thiscall FUN_0054e458(void *this,int param_1,int param_2,void *param_3,float *param_4)

{
  undefined8 *puVar1;
  double adStack_80 [16];
  
  *(int *)this = param_2;
  *(int *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 0x88) = 0;
  puVar1 = (undefined8 *)((int)this + 8);
  *(void **)(*(int *)(param_2 + 0xa4) + 0x10) = this;
  if (param_3 == (void *)0x0) {
    FUN_00530fc0((undefined4 *)puVar1);
    return this;
  }
  if (param_4 != (float *)0x0) {
    FUN_00530fc0((undefined4 *)puVar1);
    FUN_00525530(param_3,adStack_80);
    FUN_005324d0(adStack_80,param_4,(double *)((int)this + 0x68));
    return this;
  }
  FUN_00531c50((void *)(*(int *)((int)param_3 + 0xa4) + 0x128),
               (double *)(*(int *)(param_2 + 0xa4) + 0x128),puVar1);
  return this;
}


