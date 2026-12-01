
/* ==== FUN_0057b5c0 @ 0057b5c0 ==== 
 * signature: undefined __cdecl FUN_0057b5c0(int * param_1, int param_2, int param_3, int * param_4)
 * body: 0057b5c0-0057b8e8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0057b5c0(int *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  double *pdVar4;
  int iVar5;
  bool bVar6;
  float10 fVar7;
  char *pcVar8;
  int local_6c;
  int local_68;
  int *local_64;
  double local_60;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  double local_28 [4];
  
  fVar7 = FUN_00571160(*(double **)(param_2 + 0x18),*(double **)(param_3 + 0x18));
  local_50 = (double)fVar7;
  local_58 = (double)((float10)1.0 - fVar7 * (float10)local_50);
  FUN_0055aa40(param_4);
  if (DAT_007a6dec == 3) {
    FUN_005a8032(param_1,(byte *)s_VECT_1__d_1__d_1_0061f170);
  }
  else if ((DAT_007a6dec == 4) && (-1 < DAT_007a6bf8)) {
    FUN_005a8032(param_1,(byte *)s_OFF_3_1_1_0061f164);
  }
  else {
    DAT_007a7464 = DAT_007a7464 + 1;
  }
  FUN_005a8032(param_1,(byte *)s___intersect_f_d_f_d_0061f14c);
  local_60 = 1.0 / (_DAT_007a7248 * 10.0);
  if (param_4 != (int *)0x0) {
    iVar1 = param_4[1];
    local_64 = param_4 + 2;
    while (iVar1 != 0) {
      DAT_007a7718 = DAT_007a7718 + 2;
      FUN_00570250(*(double **)(iVar1 + 8),param_2,&local_38);
      FUN_00570250(*(double **)(iVar1 + 8),param_3,&local_30);
      fVar7 = FUN_00572f70(local_30 * local_50 - local_38,local_58,local_60,&local_6c);
      local_40 = (double)fVar7;
      fVar7 = FUN_00572f70(local_38 * local_50 - local_30,local_58,local_60,&local_68);
      local_48 = (double)fVar7;
      if ((local_6c != 0) || (local_68 != 0)) {
        local_48 = 0.0;
        local_40 = 0.0;
      }
      if (DAT_007a6dec != 0) {
        iVar2 = *(int *)(param_2 + 0x18);
        iVar3 = *(int *)(param_3 + 0x18);
        pdVar4 = (double *)(iVar2 + (DAT_007a6dec + -1) * 8);
        iVar5 = DAT_007a6dec + -1;
        do {
          bVar6 = iVar5 != 0;
          *(double *)((int)local_28 + (8 - iVar2) + (int)(pdVar4 + -1)) =
               local_40 * *pdVar4 +
               local_48 * *(double *)((iVar3 - iVar2) + (int)pdVar4) +
               *(double *)(*(int *)(iVar1 + 8) + iVar5 * 8);
          pdVar4 = pdVar4 + -1;
          iVar5 = iVar5 + -1;
        } while (bVar6);
      }
      if (DAT_007a6c94 < 4) {
        FUN_0057cdb0((undefined4 *)local_28,(undefined4 *)local_28);
        pcVar8 = s__8_4g__8_4g__8_4g___0061f134;
      }
      else {
        pcVar8 = s__8_4g__8_4g__8_4g__8_4g___0061f118;
      }
      FUN_005a8032(param_1,(byte *)pcVar8);
      if (local_68 + local_6c == 0) {
        FUN_0055c410(*(uint *)(iVar1 + 8));
        pcVar8 = s_projected_p_d_0061f0f0;
      }
      else {
        FUN_0055c410(*(uint *)(iVar1 + 8));
        pcVar8 = s_p_d__coplanar_facets__0061f100;
      }
      FUN_005a8032(param_1,(byte *)pcVar8);
      iVar1 = *local_64;
      local_64 = local_64 + 1;
    }
  }
  if (DAT_007a6dec == 3) {
    FUN_005a8032(param_1,(byte *)s__8_4g__8_4g__8_4g_1_0_0061da2c);
    return;
  }
  if ((DAT_007a6dec == 4) && (-1 < DAT_007a6bf8)) {
    FUN_005a8032(param_1,(byte *)s_3_0_1_2__8_4g__8_4g__8_4g_1_0_0061f0d0);
  }
  return;
}


