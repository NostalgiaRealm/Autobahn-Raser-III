
/* ==== FUN_005842a0 @ 005842a0 ==== 
 * signature: undefined4 __cdecl FUN_005842a0(int param_1, int param_2)
 * body: 005842a0-005845c4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_005842a0(int param_1,int param_2)

{
  double dVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  float10 fVar5;
  double local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_18 = 0xffffffff;
  uStack_14 = 0xffefffff;
  local_20 = -1.79769313486232e+308;
  bVar3 = false;
  bVar2 = false;
  if ((DAT_007a6d8c != 0) && (DAT_007a7460 == 0)) {
    return 0;
  }
  if (((DAT_007a6c40 == 0) || (DAT_007a7460 != 0)) && (_DAT_007a7238 < 8.988465674311579e+307)) {
    fVar5 = FUN_00571160(*(double **)(param_1 + 0x18),*(double **)(param_2 + 0x18));
    local_20 = (double)fVar5;
    DAT_007a75b8 = DAT_007a75b8 + 1;
    if ((float10)_DAT_007a7238 < fVar5) {
      DAT_007a7660 = DAT_007a7660 + 1;
      FUN_0057fa00(param_1,param_2,2,(undefined4 *)&local_20);
      if (DAT_007a6c18 < 2) {
        return 1;
      }
      FUN_005a8032(DAT_007a739c,(byte *)s_qh_test_appendmerge__coplanar_an_00621a34);
      return 1;
    }
    bVar2 = true;
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    uVar4 = FUN_005712b0(param_1);
    *(undefined4 *)(param_1 + 0x28) = uVar4;
  }
  DAT_007a7608 = DAT_007a7608 + 1;
  FUN_00570250(*(double **)(param_1 + 0x28),param_2,(double *)&local_10);
  if ((double)CONCAT44(uStack_c,local_10) <= _DAT_007a7230) {
    dVar1 = -_DAT_007a7230;
    if (*(int *)(param_2 + 0x28) == 0) {
      uVar4 = FUN_005712b0(param_2);
      *(undefined4 *)(param_2 + 0x28) = uVar4;
    }
    DAT_007a7608 = DAT_007a7608 + 1;
    FUN_00570250(*(double **)(param_2 + 0x28),param_1,(double *)&local_18);
    if ((double)CONCAT44(uStack_14,local_18) <= _DAT_007a7230) {
      if ((((double)CONCAT44(uStack_c,local_10) <= dVar1) &&
          ((double)CONCAT44(uStack_14,local_18) <= -_DAT_007a7230)) ||
         ((DAT_007a6c40 != 0 && (DAT_007a7460 == 0)))) {
        return 0;
      }
      goto LAB_0058448e;
    }
  }
  bVar3 = true;
LAB_0058448e:
  if ((!bVar2) && (DAT_007a6bb4 != 0)) {
    fVar5 = FUN_00571160(*(double **)(param_1 + 0x18),*(double **)(param_2 + 0x18));
    local_20 = (double)fVar5;
    DAT_007a75b8 = DAT_007a75b8 + 1;
  }
  if (bVar3) {
    DAT_007a7640 = DAT_007a7640 + 1;
    if (DAT_007a6bb4 != 0) {
      local_20 = local_20 + 2.0;
    }
    FUN_0057fa00(param_1,param_2,3,(undefined4 *)&local_20);
    if (DAT_007a6c18 != 0) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qh_test_appendmerge__concave_f_d_006219d0);
      return 1;
    }
  }
  else {
    DAT_007a7668 = DAT_007a7668 + 1;
    FUN_0057fa00(param_1,param_2,1,(undefined4 *)&local_20);
    if (1 < DAT_007a6c18) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qh_test_appendmerge__coplanar_f__00621978);
    }
  }
  return 1;
}


