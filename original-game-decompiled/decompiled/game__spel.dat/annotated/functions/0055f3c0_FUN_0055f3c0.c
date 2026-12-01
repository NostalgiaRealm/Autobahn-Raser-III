
/* ==== FUN_0055f3c0 @ 0055f3c0 ==== 
 * signature: undefined __stdcall FUN_0055f3c0(void)
 * body: 0055f3c0-0055f8b9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055f3c0(void)

{
  double *pdVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  int *piStack_18;
  int *piStack_14;
  int iStack_10;
  int aiStack_c [2];
  
  DAT_007a7410 = 0xffffffff;
  DAT_007a74e0 = 0;
  DAT_007a73f8 = 0;
  DAT_007a73fc = 0;
  DAT_007a73f4 = 0;
  DAT_007a7484 = 0;
  DAT_007a7480 = 0;
  DAT_007a7420 = 0;
  iVar3 = DAT_007a6c00;
  if (DAT_007a6c00 < 1) {
    if (DAT_007a6c00 < 0) {
      iVar3 = -DAT_007a6c00;
      goto LAB_0055f418;
    }
  }
  else {
LAB_0055f418:
    DAT_007a6c04 = (double *)FUN_00560940(iVar3 + -1);
  }
  iVar3 = DAT_007a6c0c;
  if (DAT_007a6c0c < 1) {
    if (DAT_007a6c0c < 0) {
      iVar3 = -DAT_007a6c0c;
      goto LAB_0055f43a;
    }
  }
  else {
LAB_0055f43a:
    DAT_007a6c10 = (double *)FUN_00560940(iVar3 + -1);
  }
  if (((DAT_007a6c00 != 0) &&
      ((DAT_007a6c04 < DAT_007a6df8 ||
       (pdVar1 = (double *)FUN_00560940(DAT_007a6df4 + -1), pdVar1 < DAT_007a6c04)))) ||
     ((DAT_007a6c0c != 0 &&
      ((DAT_007a6c10 < DAT_007a6df8 ||
       (pdVar1 = (double *)FUN_00560940(DAT_007a6df4 + -1), pdVar1 < DAT_007a6c10)))))) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__either_QGn_or_00615acc);
    FUN_005654a0(1,(int *)0x0);
  }
  piStack_14 = (int *)FUN_00573df0((uint)DAT_007a6df8,DAT_007a6df4,DAT_007a6dec);
  if (DAT_007a6d80 != 0) {
    FUN_00574f40((int)DAT_007a6df8,DAT_007a6df4,DAT_007a6dec,DAT_007a7288,DAT_007a728c,DAT_007a7250,
                 DAT_007a7254,DAT_007a7260,DAT_007a7264);
  }
  FUN_005727a0();
  if (((DAT_007a6bf0 != 0) &&
      (8.988465674311579e+307 < *(double *)(DAT_007a7218 + -8 + DAT_007a6dec * 8))) &&
     (*(double *)(DAT_007a721c + -8 + DAT_007a6dec * 8) < -8.988465674311579e+307)) {
    iVar3 = 0x1b;
    piVar2 = &DAT_007a6d24;
    do {
      if (((*piVar2 == 7) && (DAT_007a6bf8 < 0)) && ((DAT_007a6c08 == 0 && (DAT_007a6d90 == 0))))
      break;
      iVar3 = iVar3 + -1;
      bVar4 = piVar2 != &DAT_007a6cb8;
      piVar2 = piVar2 + -1;
    } while (bVar4);
    if (iVar3 < 0) {
      if (DAT_007a6dbc == 0) {
        *(double *)(DAT_007a7218 + -8 + DAT_007a6dec * 8) = _DAT_007a7228 * -2.0;
        if (DAT_007a6c08 == 0) {
          DAT_007a6d90 = 1;
        }
      }
      else {
        *(double *)(DAT_007a721c + -8 + DAT_007a6dec * 8) = _DAT_007a7228 + _DAT_007a7228;
        DAT_007a6c08 = 1;
      }
    }
  }
  piStack_18 = (int *)FUN_0055fbd0(DAT_007a6dec,piStack_14,DAT_007a6df8,DAT_007a6df4);
  FUN_0055f8c0(piStack_18);
  FUN_0056edf0((int)piStack_18,(int)DAT_007a6df8,DAT_007a6df4);
  if (DAT_007a6cac == 0) {
    if ((DAT_007a6da0 == 0) && (DAT_007a6c18 == 0)) goto LAB_0055f6d1;
LAB_0055f694:
    FUN_005a8032(DAT_007a739c,(byte *)s_Trace_level__d_for__s____s_00615aac);
  }
  else if ((DAT_007a6da0 != 0) || (DAT_007a6c18 != 0)) goto LAB_0055f694;
  FUN_005a8032(DAT_007a739c,(byte *)s_Options_selected_for_qhull__s____00615a88);
LAB_0055f6d1:
  FUN_00560e90(0);
  DAT_007a73b8 = DAT_007a73b0;
  FUN_0055f200();
  if (DAT_007a6c88 != 0) {
    _DAT_007a7238 = DAT_007a6be0;
    _DAT_007a723c = DAT_007a6be4;
    _DAT_007a7230 = DAT_007a6c50;
    _DAT_007a7234 = DAT_007a6c54;
  }
  if (DAT_007a6c78 != 0) {
    if ((0 < DAT_007a6c0c) && (DAT_007a6c48 != 0)) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error___Qg_QVn___onl_00615a00);
      FUN_005654a0(1,(int *)0x0);
    }
    if (((DAT_007a6c08 == 0) && (DAT_007a6c00 == 0)) &&
       ((DAT_007a6c40 != 0 || ((DAT_007a6c88 != 0 || (DAT_007a6c10 == (double *)0x0)))))) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error___Qg___ONLYgoo_00615974);
      FUN_005654a0(1,(int *)0x0);
    }
    if (((0 < DAT_007a6c0c) && (DAT_007a6c48 == 0)) &&
       (iVar3 = FUN_0055ff80((int)DAT_007a6c10,(int)piStack_18), iVar3 == 0)) {
      piVar2 = (int *)FUN_00570b60(DAT_007a6c10,DAT_007a73b0,(double *)(aiStack_c + 1),aiStack_c,
                                   &iStack_10);
      DAT_007a7710 = DAT_007a7710 + iStack_10;
      if (aiStack_c[0] == 0) {
        FUN_0055c410((uint)DAT_007a6c10);
        FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__point_for_QV__00615918);
        FUN_005654a0(1,(int *)0x0);
      }
      iVar3 = FUN_0056dbc0(DAT_007a6c10,piVar2,0);
      if (iVar3 == 0) {
        FUN_0055aaf0((int *)&piStack_18);
        FUN_0055aaf0((int *)&piStack_14);
        return;
      }
    }
    FUN_0055ed20(DAT_007a73b0,0);
  }
  FUN_0055aaf0((int *)&piStack_18);
  FUN_0055aaf0((int *)&piStack_14);
  if (0 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_initbuild__initial_hull_creat_006158dc);
  }
  return;
}


