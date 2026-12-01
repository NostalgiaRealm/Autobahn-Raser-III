
/* ==== FUN_00583d70 @ 00583d70 ==== 
 * signature: uint __cdecl FUN_00583d70(int * param_1, uint param_2, int * param_3)
 * body: 00583d70-00583f4a
 */

uint __cdecl FUN_00583d70(int *param_1,uint param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  bool bVar9;
  
  piVar3 = param_1;
  uVar8 = 0;
  iVar5 = FUN_0055aa40((int *)param_1[3]);
  uVar4 = param_2;
  if (iVar5 == 2) {
    uVar8 = *(uint *)(piVar3[3] + 4);
    if (uVar8 == param_2) {
      uVar8 = *(uint *)(piVar3[3] + 8);
    }
  }
  else {
    if (DAT_007a6dec == 3) {
      return 0;
    }
    DAT_007a7480 = DAT_007a7480 + 1;
    iVar5 = *(int *)(param_2 + 0x3c);
    if (iVar5 != 0) {
      iVar1 = *(int *)(iVar5 + 4);
      piVar2 = (int *)(iVar5 + 8);
      while (iVar1 != 0) {
        *(int *)(iVar1 + 0x48) = DAT_007a7480;
        iVar1 = *piVar2;
        piVar2 = piVar2 + 1;
      }
    }
    iVar5 = piVar3[3];
    if (iVar5 != 0) {
      uVar6 = *(uint *)(iVar5 + 4);
      puVar7 = (uint *)(iVar5 + 8);
      if (uVar6 != 0) {
        do {
          if ((*(int *)(uVar6 + 0x48) == DAT_007a7480) && (bVar9 = uVar8 != 0, uVar8 = uVar6, bVar9)
             ) {
            return 0;
          }
          uVar6 = *puVar7;
          puVar7 = puVar7 + 1;
        } while (uVar6 != 0);
        if (uVar8 != 0) goto LAB_00583e5e;
      }
    }
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_rename__006217ec);
    FUN_005656f0(s_ERRONEOUS_006133e4,uVar4,0,(int *)0x0,(int)piVar3);
    FUN_005654a0(5,(int *)0x0);
  }
LAB_00583e5e:
  param_3 = (int *)FUN_0055aaa0(DAT_007a73ac);
  DAT_007a7480 = DAT_007a7480 + 1;
  *(int *)(uVar8 + 0x48) = DAT_007a7480;
  FUN_00584b30((int)piVar3,uVar4,(int *)&param_3);
  if (1 < DAT_007a6c18) {
    FUN_0055aa40(param_3);
    FUN_0055c410(piVar3[2]);
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_rename_sharedvertex__p_d__v_d_006217a4);
  }
  DAT_007a7850 = DAT_007a7850 + 1;
  param_1 = (int *)FUN_00561020(*(undefined4 *)(uVar4 + 0x34),*(undefined4 *)(uVar8 + 0x34));
  FUN_0055a110(param_1,(int)piVar3);
  FUN_0055ac30(param_1);
  uVar6 = FUN_00580330((uint)piVar3,param_1,param_3);
  if (uVar6 != 0) {
    FUN_00584080((int)piVar3,uVar6,(int)param_3,uVar4,uVar8);
  }
  FUN_0055aaf0((int *)&param_1);
  FUN_0055aaf0((int *)&param_3);
  return uVar6;
}


