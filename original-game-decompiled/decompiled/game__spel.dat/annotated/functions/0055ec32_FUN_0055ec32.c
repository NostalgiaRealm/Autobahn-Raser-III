
/* ==== FUN_0055ec32 @ 0055ec32 ==== 
 * signature: int __stdcall FUN_0055ec32(double * param_1, double * param_2, undefined4 * param_3, int * param_4)
 * body: 0055ec32-0055ec3f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0055ec32(double *param_1,double *param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iStack_14;
  double dStack_10;
  
  iVar2 = 0;
  iStack_14 = 0;
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)((int)param_2 + 4) = 0x100000;
  *param_3 = 0;
  iVar1 = DAT_007a73b0;
  do {
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0x30) == 0)) goto LAB_0055ecd2;
    if (((*(uint *)(iVar1 + 0x50) & 0x8000) == 0) && (*(int *)(iVar1 + 0x18) != 0)) {
      iStack_14 = iStack_14 + 1;
      FUN_00570250(param_1,iVar1,&dStack_10);
      if ((*param_2 < dStack_10) && (*param_2 = dStack_10, iVar2 = iVar1, _DAT_007a6bc0 < dStack_10)
         ) {
        *param_3 = 1;
LAB_0055ecd2:
        *param_4 = iStack_14;
        if (2 < DAT_007a6c18) {
          FUN_005a8032(DAT_007a739c,(byte *)s_qh_findfacet_all__f_d_dist__2_2g_006156b8);
        }
        return iVar2;
      }
    }
    iVar1 = *(int *)(iVar1 + 0x30);
  } while( true );
}


