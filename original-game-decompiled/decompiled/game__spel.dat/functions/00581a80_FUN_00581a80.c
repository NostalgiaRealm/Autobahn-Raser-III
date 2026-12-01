
/* ==== FUN_00581a80 @ 00581a80 ==== 
 * signature: undefined __cdecl FUN_00581a80(double * param_1, double * param_2, int param_3)
 * body: 00581a80-00581d01
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00581a80(double *param_1,double *param_2,int param_3)

{
  double dVar1;
  int *piVar2;
  int *piVar3;
  double *pdVar4;
  double *unaff_EDI;
  double *pdVar5;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  double local_28;
  double local_20;
  double local_18;
  double local_10;
  
  if (DAT_007a6db8 + -1 == DAT_007a7b00) {
    DAT_007a6c18 = DAT_007a6da0;
    DAT_007a7538 = DAT_007a6da0;
  }
  if (2 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_merge_nonconvex__merge___d_fo_00620c24);
  }
  pdVar4 = param_2;
  if (((ulonglong)param_1[10] & 0x200) == 0) {
    pdVar4 = param_1;
    param_1 = param_2;
  }
  pdVar5 = param_1;
  piVar2 = (int *)FUN_00580790((int *)param_1,(double *)&local_38,&local_20,&local_28,unaff_EDI);
  piVar3 = (int *)FUN_00580790((int *)pdVar4,(double *)&local_30,&local_10,&local_18,pdVar5);
  if ((double)CONCAT44(uStack_2c,local_30) <= (double)CONCAT44(uStack_34,local_38)) {
    if (((DAT_007a6bcc == 0) || (((ulonglong)pdVar4[10] & 0x200) != 0)) ||
       (((local_20 < -_DAT_007a6c38 || (_DAT_007a7428 < local_28)) &&
        ((double)CONCAT44(uStack_2c,local_30) <= (double)CONCAT44(uStack_34,local_38) * 1.5)))) {
      FUN_005828a0((int *)pdVar4,piVar3,&local_10,&local_18,(int *)0x0);
      dVar1 = (double)CONCAT44(uStack_2c,local_30);
    }
    else {
      _DAT_007a75e8 = _DAT_007a75e8 + (double)CONCAT44(uStack_34,local_38);
      _DAT_007a75d8 = _DAT_007a75d8 + 1;
      if ((double)CONCAT44(_DAT_007a75e4,_DAT_007a75e0) < (double)CONCAT44(uStack_34,local_38)) {
        _DAT_007a75e0 = local_38;
        _DAT_007a75e4 = uStack_34;
      }
      if (1 < DAT_007a6c18) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qh_merge_nonconvex__avoid_mergin_00620bc8);
      }
      FUN_005828a0((int *)param_1,piVar2,&local_20,&local_28,(int *)0x0);
      dVar1 = (double)CONCAT44(uStack_34,local_38);
    }
  }
  else {
    FUN_005828a0((int *)param_1,piVar2,&local_20,&local_28,(int *)0x0);
    dVar1 = (double)CONCAT44(uStack_34,local_38);
  }
  if (DAT_007a6d30 != 0) {
    if (param_3 == 2) {
      _DAT_007a7590 = _DAT_007a7590 + dVar1;
      DAT_007a7580._0_4_ = (int)DAT_007a7580 + 1;
      if (_DAT_007a7588 < dVar1) {
        _DAT_007a7588 = dVar1;
        return;
      }
    }
    else if (param_3 == 3) {
      _DAT_007a7630 = _DAT_007a7630 + dVar1;
      _DAT_007a7620 = _DAT_007a7620 + 1;
      if (_DAT_007a7628 < dVar1) {
        _DAT_007a7628 = dVar1;
        return;
      }
    }
    else {
      _DAT_007a7658 = _DAT_007a7658 + dVar1;
      _DAT_007a7648 = _DAT_007a7648 + 1;
      if (_DAT_007a7650 < dVar1) {
        _DAT_007a7650 = dVar1;
        return;
      }
    }
  }
  return;
}


