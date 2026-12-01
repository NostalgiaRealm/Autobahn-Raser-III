
/* ==== FUN_00545930 @ 00545930 ==== 
 * signature: undefined __cdecl FUN_00545930(uint * param_1, int * param_2, double * param_3)
 * body: 00545930-00545992
 */

void __cdecl FUN_00545930(uint *param_1,int *param_2,double *param_3)

{
  int iVar1;
  
  iVar1 = *param_2;
  FUN_005308e0(param_3,(float *)((*param_1 & 0xffff) * 0x10 + iVar1 + (int)param_2),
               (float *)((*(uint *)(*(int *)(&DAT_00612d6c + ((uint)param_1 & 0xc)) + (int)param_1)
                         & 0xffff) * 0x10 + iVar1 + (int)param_2),
               (float *)((*(uint *)(*(int *)(&DAT_00612d5c + ((uint)param_1 & 0xc)) + (int)param_1)
                         & 0xffff) * 0x10 + iVar1 + (int)param_2));
  FUN_005309a0(param_3);
  return;
}


