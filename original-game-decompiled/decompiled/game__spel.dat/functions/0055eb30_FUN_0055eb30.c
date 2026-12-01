
/* ==== FUN_0055eb30 @ 0055eb30 ==== 
 * signature: int * __cdecl FUN_0055eb30(double * param_1, uint param_2, double * param_3, undefined4 * param_4, undefined4 param_5, int param_6)
 * body: 0055eb30-0055ec31
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __cdecl
FUN_0055eb30(double *param_1,uint param_2,double *param_3,undefined4 *param_4,undefined4 param_5,
            int param_6)

{
  uint uVar1;
  uint uVar2;
  double *pdVar3;
  undefined4 *puVar4;
  int *piVar5;
  int local_4;
  
  puVar4 = param_4;
  pdVar3 = param_3;
  uVar2 = param_2;
  local_4 = 0;
  piVar5 = FUN_00570420(param_1,DAT_007a73b0,param_2,0,param_2,param_3,param_4,&local_4);
  if (piVar5 == (int *)0x0) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_findbestfacet__all_facets_are_0061567c);
    FUN_005654a0(5,(int *)0x0);
  }
  if (*pdVar3 < -_DAT_007a7240) {
    piVar5 = (int *)FUN_0055ec40(param_3,pdVar3,puVar4,&param_6);
    param_1 = (double *)((int)param_1 + param_6);
    uVar1 = uVar2;
    if (puVar4 == (undefined4 *)0x0) {
      uVar1 = piVar5[0x14] & 0x10000;
    }
    if (uVar1 != 0) {
      piVar5 = FUN_00570420(param_3,piVar5,uVar2,0,uVar2,pdVar3,puVar4,(int *)&param_1);
      param_1 = (double *)((int)param_1 + param_6);
    }
  }
  if (2 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_findbestfacet__f_d_dist__2_2g_00615640);
  }
  return piVar5;
}


