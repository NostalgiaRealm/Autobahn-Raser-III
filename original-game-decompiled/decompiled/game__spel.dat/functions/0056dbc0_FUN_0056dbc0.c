
/* ==== FUN_0056dbc0 @ 0056dbc0 ==== 
 * signature: undefined4 __cdecl FUN_0056dbc0(double * param_1, int * param_2, int param_3)
 * body: 0056dbc0-0056e064
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0056dbc0(double *param_1,int *param_2,int param_3)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iStack_34;
  int local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  double dStack_20;
  int iStack_14;
  double local_10;
  undefined4 uStack_8;
  
  DAT_007a7420 = 0;
  iVar3 = FUN_0055c410((uint)param_1);
  if (iVar3 == -1) {
    FUN_00559eb0(&DAT_007a749c,(int)param_1);
  }
  if (param_2 == (int *)0x0) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_addpoint__NULL_facet__Use_qh__0061abf4);
    FUN_005654a0(5,(int *)0x0);
  }
  if (param_3 != 0) {
    param_2 = FUN_00570420(param_1,param_2,0,0,0,(double *)&uStack_8,&iStack_34,&iStack_28);
    DAT_007a79f8 = DAT_007a79f8 + iStack_28;
    if (iStack_34 == 0) {
      DAT_007a7998 = DAT_007a7998 + 1;
      param_2[0x14] = param_2[0x14] | 0x20000;
      FUN_0056f1e0(param_1,param_2,&uStack_8);
      return 1;
    }
  }
  FUN_0056e470(param_1,(int)param_2);
  if ((DAT_007a6d98 < 0) && (DAT_007a7410 == -1 - DAT_007a6d98)) {
    param_2[0x14] = param_2[0x14] | 0x20000;
    return 0;
  }
  FUN_0056e7b0(param_1,(uint)param_2,&iStack_24,&local_30);
  iVar3 = DAT_007a73f4;
  if (((DAT_007a6c78 != 0) && (iStack_24 + local_30 == 0)) && (DAT_007a7414 == 0)) {
    DAT_007a7988 = DAT_007a7988 + 1;
    param_2[0x14] = param_2[0x14] | 0x20000;
    FUN_00560e90(0);
    return 1;
  }
  DAT_007a7a38 = DAT_007a7a38 + 1;
  piVar4 = FUN_0055ffb0((uint)param_1);
  FUN_0055b770();
  iStack_2c = DAT_007a73f4 - iVar3;
  dStack_20 = (double)CONCAT44(dStack_20._4_4_,DAT_007a73e4 - DAT_007a73c4);
  local_10 = (double)iStack_2c -
             ((double)(DAT_007a73e4 - DAT_007a73c4) * (double)DAT_007a6dec) / (double)DAT_007a73e8;
  _DAT_007a7948 = _DAT_007a7948 + local_10;
  _DAT_007a7950 = local_10 * local_10 + _DAT_007a7950;
  if (DAT_007a6c78 != 0) {
    iVar3 = FUN_0055ed20((int)DAT_007a73bc,local_30);
    if ((iVar3 == 0) && (DAT_007a7414 == 0)) {
      DAT_007a7414 = 0;
      for (piVar2 = DAT_007a73bc; (piVar2 != (int *)0x0 && (piVar2[0xc] != 0));
          piVar2 = (int *)piVar2[0xc]) {
        FUN_0055b200(piVar2);
      }
      FUN_0055e9a0(piVar4);
      FUN_00560e90(1);
      DAT_007a7990 = DAT_007a7990 + 1;
      param_2[0x14] = param_2[0x14] | 0x20000;
      return 1;
    }
    if (DAT_007a6c78 != 0) {
      FUN_0055aea0();
    }
  }
  FUN_0055bf00();
  FUN_0055c570();
  if ((DAT_007a6d94 != 0) && (DAT_007a7410 == DAT_007a6d94 + -1)) {
    param_2[0x14] = param_2[0x14] | 0x20000;
    return 0;
  }
  if ((DAT_007a6c88 == 0) && (DAT_007a6c40 == 0)) {
    if (DAT_007a6bd0 == 0) goto LAB_0056de8c;
  }
  else {
    FUN_0057f380(piVar4,DAT_007a6c50,DAT_007a6c54,DAT_007a6be0,DAT_007a6be4);
    piVar4 = DAT_007a73bc;
    if (DAT_007a7b00 < 0x33) {
      do {
        if ((piVar4 == (int *)0x0) || ((int *)piVar4[0xc] == (int *)0x0)) goto LAB_0056de8c;
        puVar1 = (uint *)(piVar4 + 0x14);
        piVar4 = (int *)piVar4[0xc];
      } while ((*puVar1 & 0x1000) != 0);
    }
  }
  DAT_007a7444 = 1;
LAB_0056de8c:
  FUN_0056f6d0(0,&iStack_14);
  DAT_007a7a10 = DAT_007a7a10 + 1;
  DAT_007a7444 = 0;
  DAT_007a7448 = 0;
  dStack_20 = (double)iStack_14 -
              ((double)(DAT_007a6df4 - DAT_007a73e8) * (double)DAT_007a6dec) / (double)DAT_007a73e8;
  _DAT_007a7a18 = _DAT_007a7a18 + dStack_20;
  _DAT_007a7a20 = dStack_20 * dStack_20 + _DAT_007a7a20;
  FUN_0055b360();
  if (DAT_007a7880 < DAT_007a73e8) {
    DAT_007a7880 = DAT_007a73e8;
  }
  DAT_007a7440 = 0;
  if (3 < DAT_007a6c18) {
    FUN_00565870(DAT_007a73bc,0,1);
  }
  if (DAT_007a6bdc != 0) {
    piVar4 = DAT_007a73bc;
    if (DAT_007a73e4 < 0x32) {
      piVar4 = DAT_007a73b0;
    }
    FUN_0055e1f0(piVar4);
  }
  if ((0 < DAT_007a6d98) && (DAT_007a7410 == DAT_007a6d98 + -1)) {
    return 0;
  }
  FUN_00560e90(1);
  if (1 < DAT_007a6c18) {
    FUN_0055c410((uint)param_1);
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_addpoint__added_p_d_new_facet_0061aba8);
  }
  if ((3 < DAT_007a6dec) && (iVar3 = FUN_0055c410((uint)param_1), DAT_007a6da8 == iVar3)) {
    DAT_007a6c18 = 0;
    DAT_007a7538 = 0;
  }
  return 1;
}


