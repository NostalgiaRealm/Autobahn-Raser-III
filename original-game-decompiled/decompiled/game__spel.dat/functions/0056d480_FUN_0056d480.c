
/* ==== FUN_0056d480 @ 0056d480 ==== 
 * signature: undefined __cdecl FUN_0056d480(int * param_1)
 * body: 0056d480-0056d725
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0056d480(int *param_1)

{
  int iVar1;
  float10 fVar2;
  int local_14;
  double local_10;
  
  if (DAT_007a6df4 == DAT_007a73e8) {
    fVar2 = FUN_0056d900(DAT_007a7a10,(double)CONCAT44(DAT_007a7a1c,DAT_007a7a18),_DAT_007a7a20,
                         &local_10);
    _DAT_007a7a20 = (double)fVar2;
  }
  else {
    DAT_007a7a18 = 0;
    DAT_007a7a1c = 0;
    _DAT_007a7a20 = 0.0;
  }
  fVar2 = FUN_0056d900(DAT_007a7a38,(double)CONCAT44(DAT_007a794c,DAT_007a7948),_DAT_007a7950,
                       &local_10);
  _DAT_007a7950 = (double)fVar2;
  FUN_005a8032(param_1,(byte *)s__s_qhull_invoked_by___s____s__s_w_0061aa1c);
  FUN_005a8032(param_1,(byte *)s_precision_constants___6_2g_max__a_0061a890);
  if (DAT_007a6de8 != 0) {
    FUN_005a8032(param_1,(byte *)s__6_2g_max__distance_for_near_ins_0061a860);
  }
  if ((double)CONCAT44(DAT_007a6be4,DAT_007a6be0) < 8.988465674311579e+307) {
    FUN_005a8032(param_1,(byte *)s__6_2g_max__cosine_for_pre_merge_a_0061a838);
  }
  if (DAT_007a6c88 != 0) {
    FUN_005a8032(param_1,(byte *)s__6_2g_radius_of_pre_merge_centru_0061a814);
  }
  if ((double)CONCAT44(DAT_007a6bec,DAT_007a6be8) < 8.988465674311579e+307) {
    FUN_005a8032(param_1,(byte *)s__6_2g_max__cosine_for_post_merge_0061a7e8);
  }
  if (DAT_007a6c84 != 0) {
    FUN_005a8032(param_1,(byte *)s__6_2g_radius_of_post_merge_centr_0061a7c0);
  }
  FUN_005a8032(param_1,(byte *)s__6_2g_max__distance_for_merging_t_0061a710);
  iVar1 = 0;
  if (0 < DAT_007a6dec) {
    do {
      FUN_005a8032(param_1,(byte *)s__6_2e_0061a708);
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_007a6dec);
  }
  FUN_005a8032(param_1,&DAT_00618250);
  local_14 = 0;
  if (0 < DAT_007a82b8) {
    do {
      FUN_0056d8a0(param_1,local_14,&local_14);
    } while (local_14 < DAT_007a82b8);
  }
  return;
}


