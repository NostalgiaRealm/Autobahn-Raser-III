
/* ==== FUN_0055b120 @ 0055b120 ==== 
 * signature: undefined4 __cdecl FUN_0055b120(int param_1, double * param_2, int param_3)
 * body: 0055b120-0055b1fb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0055b120(int param_1,double *param_2,int param_3)

{
  double dVar1;
  undefined4 local_8;
  undefined4 uStack_4;
  
  if (((*(uint *)(param_1 + 0x50) & 0x8000) != 0) && (param_2 == (double *)0x0)) {
    return 0;
  }
  DAT_007a7700 = DAT_007a7700 + 1;
  FUN_00570250(DAT_007a73a0,param_1,(double *)&local_8);
  dVar1 = (double)CONCAT44(uStack_4,local_8);
  if (param_2 != (double *)0x0) {
    *param_2 = dVar1;
  }
  if (param_3 == 0) {
    if (0.0 <= dVar1) goto LAB_0055b1a0;
  }
  else if (-_DAT_007a7240 < dVar1) {
LAB_0055b1a0:
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x8000;
    DAT_007a77f8 = DAT_007a77f8 + 1;
    if (DAT_007a6c18 != 0) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qh_checkflipped__facet_f_d_is_fl_006138a4);
    }
    FUN_0056f8d0();
    return 0;
  }
  return 1;
}


