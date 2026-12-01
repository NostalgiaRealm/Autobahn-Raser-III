
/* ==== FUN_0055ec40 @ 0055ec40 ==== 
 * signature: int __cdecl FUN_0055ec40(double * param_1, double * param_2, undefined4 * param_3, int * param_4)
 * body: 0055ec40-0055ed1b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_0055ec40(double *param_1,double *param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int local_14;
  double local_10;
  
  iVar2 = 0;
  local_14 = 0;
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)((int)param_2 + 4) = 0x100000;
  *param_3 = 0;
  iVar1 = DAT_007a73b0;
  do {
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0x30) == 0)) goto LAB_0055ecd2;
    if (((*(uint *)(iVar1 + 0x50) & 0x8000) == 0) && (*(int *)(iVar1 + 0x18) != 0)) {
      local_14 = local_14 + 1;
      FUN_00570250(param_1,iVar1,&local_10);
      if ((*param_2 < local_10) && (*param_2 = local_10, iVar2 = iVar1, _DAT_007a6bc0 < local_10)) {
        *param_3 = 1;
LAB_0055ecd2:
        *param_4 = local_14;
        if (2 < DAT_007a6c18) {
          FUN_005a8032(DAT_007a739c,(byte *)s_qh_findfacet_all__f_d_dist__2_2g_006156b8);
        }
        return iVar2;
      }
    }
    iVar1 = *(int *)(iVar1 + 0x30);
  } while( true );
}


