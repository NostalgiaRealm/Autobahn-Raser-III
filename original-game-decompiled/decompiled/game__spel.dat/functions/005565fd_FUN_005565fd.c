
/* ==== FUN_005565fd @ 005565fd ==== 
 * signature: int * __stdcall FUN_005565fd(double * param_1, double * param_2, double * param_3)
 * body: 005565fd-005565ff
 */

int * FUN_005565fd(double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  int *piVar7;
  int *piVar8;
  double dStack_a8;
  int **ppiStack_a0;
  double dStack_98;
  double dStack_90;
  int *piStack_88;
  int *piStack_84;
  int *piStack_80;
  int *piStack_7c;
  int *piStack_78;
  undefined4 uStack_74;
  int *piStack_68;
  int *piStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  int *piStack_58;
  int *piStack_54;
  int *piStack_48;
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  double dStack_28;
  double dStack_20;
  
  if (DAT_007a6b98 == (int *)0x0) {
    piStack_88 = DAT_007a6b98;
    piStack_84 = DAT_007a6b98;
    piStack_80 = DAT_007a6b98;
    piStack_7c = DAT_007a6b98;
    piStack_78 = DAT_007a6b98;
    piStack_68 = DAT_007a6b98;
    piStack_64 = DAT_007a6b98;
    piStack_60 = DAT_007a6b98;
    piStack_58 = DAT_007a6b98;
    piStack_54 = DAT_007a6b98;
    piStack_48 = DAT_007a6b98;
    piStack_44 = DAT_007a6b98;
    piStack_40 = DAT_007a6b98;
    piStack_3c = DAT_007a6b98;
    piStack_38 = DAT_007a6b98;
    ppiStack_a0 = &piStack_88;
    uStack_74 = 0x3ff00000;
    uStack_5c = 0x3ff00000;
    uStack_34 = 0xbff00000;
    dStack_a8 = 4.24399158193054e-314;
    DAT_007a6b98 = (int *)FUN_00559cf0((int)&dStack_a8);
  }
  dStack_a8 = param_1[1];
  dVar1 = *param_2 - *param_1;
  dStack_98 = param_2[1] - dStack_a8;
  dStack_90 = param_2[2] - param_1[2];
  dVar2 = *param_3 - *param_1;
  dVar3 = param_3[2] - param_1[2];
  dStack_28 = (param_3[1] - dStack_a8) * dStack_90 - dVar3 * dStack_98;
  dStack_20 = dVar3 * dVar1 - dVar2 * dStack_90;
  dVar1 = dVar2 * dStack_98 - (param_3[1] - dStack_a8) * dVar1;
  if (dStack_28 * dStack_28 + dVar1 * dVar1 + dStack_20 * dStack_20 < 1e-12) {
    return (int *)0x0;
  }
  piVar4 = (int *)FUN_00529b80(((uint)DAT_007a6b98[2] >> 8) << 4,0x10);
  piVar7 = DAT_007a6b98;
  piVar8 = piVar4;
  for (iVar5 = ((uint)DAT_007a6b98[2] >> 8) << 2; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar8 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar8 = piVar8 + 1;
  }
  for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(char *)piVar8 = (char)*piVar7;
    piVar7 = (int *)((int)piVar7 + 1);
    piVar8 = (int *)((int)piVar8 + 1);
  }
  dVar1 = param_1[1];
  dVar2 = param_1[2];
  pfVar6 = (float *)(*piVar4 + (int)piVar4);
  *pfVar6 = (float)*param_1;
  pfVar6[1] = (float)dVar1;
  pfVar6[2] = (float)dVar2;
  dVar1 = param_2[1];
  dVar2 = param_2[2];
  pfVar6[4] = (float)*param_2;
  pfVar6[5] = (float)dVar1;
  pfVar6[6] = (float)dVar2;
  dVar1 = param_3[1];
  dVar2 = param_3[2];
  pfVar6[8] = (float)*param_3;
  pfVar6[9] = (float)dVar1;
  pfVar6[10] = (float)dVar2;
  return piVar4;
}


