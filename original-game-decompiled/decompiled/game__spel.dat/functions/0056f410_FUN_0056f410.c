
/* ==== FUN_0056f410 @ 0056f410 ==== 
 * signature: undefined __cdecl FUN_0056f410(double * param_1, int * param_2)
 * body: 0056f410-0056f6c1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0056f410(double *param_1,int *param_2)

{
  double *pdVar1;
  double dVar2;
  double *pdVar3;
  int iVar4;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  if (DAT_007a7444 == 0) {
    pdVar3 = (double *)
             FUN_00570420(param_1,param_2,DAT_007a6bd0,1,0,(double *)&local_10,&local_18,&local_14);
  }
  else {
    pdVar3 = (double *)FUN_00570b60(param_1,(int)param_2,(double *)&local_10,&local_18,&local_14);
  }
  DAT_007a79f8 = DAT_007a79f8 + local_14;
  DAT_007a7b10 = DAT_007a7b10 + 1;
  if (DAT_007a7290 != 0) {
    if (((DAT_007a6bf0 != 0) && (local_18 == 0)) &&
       (-_DAT_007a6c38 <= (double)CONCAT44(uStack_c,local_10))) {
      FUN_0056f8d0();
    }
    dVar2 = _DAT_007a6c38;
    if (DAT_007a6de8 != 0) {
      dVar2 = _DAT_007a7298;
    }
    if (-dVar2 <= (double)CONCAT44(uStack_c,local_10)) {
      local_18 = 1;
      goto LAB_0056f505;
    }
  }
  if (local_18 == 0) {
    if ((double)CONCAT44(uStack_c,local_10) < -_DAT_007a6c38) {
      if ((DAT_007a6de8 != 0) && (-_DAT_007a7298 < (double)CONCAT44(uStack_c,local_10))) {
        DAT_007a7a08 = DAT_007a7a08 + 1;
        FUN_0056f1e0(param_1,(int *)pdVar3,&local_10);
        return;
      }
      DAT_007a79f0 = DAT_007a79f0 + 1;
      if (3 < DAT_007a6c18) {
        FUN_0055c410((uint)param_1);
        FUN_005a8032(DAT_007a739c,(byte *)s_qh_partitionpoint__point_p_d_is_i_0061b2f8);
      }
      if (DAT_007a6c24 == 0) {
        return;
      }
    }
    else {
      DAT_007a7680 = DAT_007a7680 + 1;
      if (DAT_007a6bf0 != 0) {
        FUN_0056f8d0();
      }
      if ((DAT_007a6c20 + DAT_007a6de8 == 0) &&
         ((double)CONCAT44(uStack_c,local_10) <= _DAT_007a7428)) {
        return;
      }
    }
    FUN_0056f1e0(param_1,(int *)pdVar3,&local_10);
    return;
  }
LAB_0056f505:
  pdVar1 = pdVar3 + 8;
  if ((*(int **)(pdVar3 + 8) == (int *)0x0) ||
     (iVar4 = FUN_0055a6f0(*(int **)(pdVar3 + 8)), iVar4 == 0)) {
    FUN_00559eb0((int *)pdVar1,(int)param_1);
    if (((ulonglong)pdVar3[10] & 0x200) == 0) {
      FUN_0055c480((int)pdVar3);
      FUN_0055ada0((int)pdVar3);
    }
    *(undefined4 *)pdVar3 = local_10;
    *(undefined4 *)((int)pdVar3 + 4) = uStack_c;
  }
  else if ((double)CONCAT44(uStack_c,local_10) <= *pdVar3) {
    FUN_00559fa0((int *)pdVar1,(int)param_1);
  }
  else {
    FUN_00559eb0((int *)pdVar1,(int)param_1);
    *(undefined4 *)pdVar3 = local_10;
    *(undefined4 *)((int)pdVar3 + 4) = uStack_c;
  }
  DAT_007a73ec = DAT_007a73ec + 1;
  if (DAT_007a6c18 < 4) {
    return;
  }
  FUN_0055c410((uint)param_1);
  FUN_005a8032(DAT_007a739c,(byte *)s_qh_partitionpoint__point_p_d_is_o_0061b360);
  return;
}


