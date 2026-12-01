
/* ==== FUN_005954e0 @ 005954e0 ==== 
 * signature: undefined __thiscall FUN_005954e0(void * this, int * param_1, uint * param_2, int * param_3)
 * body: 005954e0-0059558c
 */

void __thiscall FUN_005954e0(void *this,int *param_1,uint *param_2,int *param_3)

{
  float local_28;
  float local_24;
  double local_20 [4];
  
  FUN_00537bb0((void *)param_3[2],(double *)(*param_1 + 0x90),local_20);
  FUN_00545130((int *)param_3[1],param_2,local_20,&local_28);
  if (local_28 < 0.0) {
    FUN_00594cd0(this,param_1,param_2,param_3);
    return;
  }
  if (local_24 < 0.0) {
    FUN_00594cd0(this,param_1,
                 (uint *)(*(int *)(&DAT_00612d5c + ((uint)param_2 & 0xc)) + (int)param_2),param_3);
    return;
  }
  FUN_00595590(this,param_1,param_2,param_3);
  return;
}


