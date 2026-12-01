
/* ==== FUN_00570b60 @ 00570b60 ==== 
 * signature: int __cdecl FUN_00570b60(double * param_1, int param_2, double * param_3, undefined4 * param_4, int * param_5)
 * body: 00570b60-00570ed7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl
FUN_00570b60(double *param_1,int param_2,double *param_3,undefined4 *param_4,int *param_5)

{
  double dVar1;
  int iVar2;
  int *piVar3;
  undefined4 unaff_EBP;
  int iStack_28;
  int local_24;
  int local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined8 local_10;
  undefined4 uStack_8;
  
  local_24 = DAT_007a6c18;
  if (param_2 == 0) {
    if (DAT_007a6c48 == 0) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_findbes_0061bdcc);
    }
    else {
      FUN_005a8032(DAT_007a739c,(byte *)s_qhull_precision_error__qh_findbe_0061be10);
    }
    FUN_005654a0(5,(int *)0x0);
  }
  if ((DAT_007a6bd0 == 0) && (param_4 != (undefined4 *)0x0)) {
    if (DAT_007a6c48 == 0) {
      local_10 = (double)CONCAT44(DAT_007a6bc4,DAT_007a6bc0);
    }
    else {
      local_10 = (double)CONCAT44(DAT_007a6bc4,DAT_007a6bc0) * 4.0;
      if (local_10 < _DAT_007a7428 + _DAT_007a7428) {
        local_10 = _DAT_007a7428 + _DAT_007a7428;
      }
    }
  }
  else {
    local_10 = 1.79769313486232e+308;
  }
  if (((DAT_007a6da0 != 0) && (-1 < DAT_007a6da8)) &&
     (iVar2 = FUN_0055c410((uint)param_1), DAT_007a6da8 == iVar2)) {
    DAT_007a6c18 = DAT_007a6da0;
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_findbestnew__point_p_d_facet_f_0061bd90);
    FUN_005a8032(DAT_007a739c,(byte *)s_Last_point_added_to_hull_was_p_d_0061bc9c);
    FUN_005a8032(DAT_007a739c,(byte *)s_Last_merge_was___d__0061bc84);
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 1;
  }
  local_20 = 0;
  *param_5 = 0;
  iVar2 = param_2;
  do {
    while (((iVar2 == 0 || (*(int *)(iVar2 + 0x30) == 0)) || ((iVar2 == param_2 && (local_20 != 0)))
           )) {
      local_20 = local_20 + 1;
      iVar2 = DAT_007a73bc;
      if (1 < local_20) {
        iVar2 = iStack_28;
        if (iStack_28 == 0) {
          iVar2 = local_24;
        }
        iVar2 = *(int *)(iVar2 + 0x3c);
        if (iVar2 != 0) {
          piVar3 = (int *)(iVar2 + 4);
          iVar2 = *(int *)(iVar2 + 4);
          while (iVar2 != 0) {
            piVar3 = piVar3 + 1;
            if ((*(uint *)(iVar2 + 0x50) & 0x200) == 0) {
              FUN_00570250(param_1,iVar2,param_3);
              *param_5 = *param_5 + 1;
              if ((*(uint *)(iVar2 + 0x50) & 0x10000) == 0) {
                if ((double)CONCAT44(unaff_EBP,uStack_8) < *param_3) {
                  uStack_8 = *(undefined4 *)param_3;
                  unaff_EBP = *(undefined4 *)((int)param_3 + 4);
                  iStack_28 = iVar2;
                }
              }
              else if ((double)CONCAT44(uStack_14,local_18) < *param_3) {
                local_18 = *(undefined4 *)param_3;
                uStack_14 = *(undefined4 *)((int)param_3 + 4);
                local_24 = iVar2;
              }
            }
            iVar2 = *piVar3;
          }
        }
        if ((iStack_28 == 0) ||
           (((param_4 != (undefined4 *)0x0 &&
             ((double)CONCAT44(DAT_007a6bc4,DAT_007a6bc0) <= (double)CONCAT44(uStack_14,local_18)))
            && ((double)CONCAT44(unaff_EBP,uStack_8) < (double)CONCAT44(uStack_14,local_18))))) {
          *(undefined4 *)param_3 = local_18;
          *(undefined4 *)((int)param_3 + 4) = uStack_14;
          iStack_28 = local_24;
        }
        else {
          *(undefined4 *)param_3 = uStack_8;
          *(undefined4 *)((int)param_3 + 4) = unaff_EBP;
        }
        if ((param_4 != (undefined4 *)0x0) &&
           (*param_3 < (double)CONCAT44(DAT_007a6bc4,DAT_007a6bc0))) {
          *param_4 = 0;
        }
        DAT_007a6c18 = 0xffefffff;
        return iStack_28;
      }
    }
    FUN_00570250(param_1,iVar2,param_3);
    *param_5 = *param_5 + 1;
    if ((*(uint *)(iVar2 + 0x50) & 0x10000) == 0) {
      if ((double)CONCAT44(unaff_EBP,uStack_8) < *param_3) {
        dVar1 = *param_3;
        unaff_EBP = *(undefined4 *)((int)param_3 + 4);
        uStack_8 = *(undefined4 *)param_3;
        iStack_28 = iVar2;
        goto joined_r0x00570d94;
      }
    }
    else if ((double)CONCAT44(uStack_14,local_18) < *param_3) {
      dVar1 = *param_3;
      local_18 = *(undefined4 *)param_3;
      uStack_14 = *(undefined4 *)((int)param_3 + 4);
      local_24 = iVar2;
joined_r0x00570d94:
      if (local_10 <= dVar1) {
        DAT_007a6c18 = 0xffefffff;
        return iVar2;
      }
    }
    iVar2 = *(int *)(iVar2 + 0x30);
  } while( true );
}


