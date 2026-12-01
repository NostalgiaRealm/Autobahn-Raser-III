
/* ==== FUN_00560990 @ 00560990 ==== 
 * signature: undefined __cdecl FUN_00560990(int * param_1, uint param_2, int param_3)
 * body: 00560990-00560a04
 */

void __cdecl FUN_00560990(int *param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (param_1[iVar2 + 1] != 0) {
    iVar2 = param_1[iVar2 + 1] + -1;
  }
  iVar1 = FUN_0055c410(param_2);
  if (-1 < iVar1) {
    if (iVar1 < iVar2) {
      param_1[iVar1 + 1] = param_3;
      return;
    }
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_errror__point_add_00616168);
    FUN_005654a0(5,(int *)0x0);
    return;
  }
  FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_warning__point_ad_006161ac);
  return;
}


