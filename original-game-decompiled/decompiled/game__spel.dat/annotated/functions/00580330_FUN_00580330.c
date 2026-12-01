
/* ==== FUN_00580330 @ 00580330 ==== 
 * signature: uint __cdecl FUN_00580330(uint param_1, int * param_2, int * param_3)
 * body: 00580330-005806a5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_00580330(uint param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  code *pcVar9;
  int *local_8;
  uint local_4;
  
  if (3 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_find_newvertex__find_new_vert_006205d8);
    if (param_2 != (int *)0x0) {
      iVar1 = param_2[1];
      piVar7 = param_2 + 2;
      while (iVar1 != 0) {
        FUN_005a8032(DAT_007a739c,&DAT_00616228);
        iVar1 = *piVar7;
        piVar7 = piVar7 + 1;
      }
    }
    if (param_3 != (int *)0x0) {
      iVar1 = param_3[1];
      piVar7 = param_3 + 2;
      while (iVar1 != 0) {
        FUN_005a8032(DAT_007a739c,&DAT_006205d0);
        iVar1 = *piVar7;
        piVar7 = piVar7 + 1;
      }
    }
    FUN_005a8032(DAT_007a739c,&DAT_00603a34);
  }
  if (param_2 != (int *)0x0) {
    piVar7 = param_2 + 1;
    iVar1 = param_2[1];
    while (iVar1 != 0) {
      piVar7 = piVar7 + 1;
      *(undefined4 *)(iVar1 + 0x10) = 0;
      iVar1 = *piVar7;
    }
  }
  if (param_3 != (int *)0x0) {
    piVar7 = param_3 + 1;
    piVar6 = (int *)param_3[1];
    while (piVar6 != (int *)0x0) {
      piVar7 = piVar7 + 1;
      iVar1 = *piVar6;
      if (iVar1 != 0) {
        piVar6 = (int *)(iVar1 + 4);
        iVar1 = *(int *)(iVar1 + 4);
        while (iVar1 != 0) {
          piVar6 = piVar6 + 1;
          *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
          iVar1 = *piVar6;
        }
      }
      piVar6 = (int *)*piVar7;
    }
  }
  if (param_2 != (int *)0x0) {
    iVar1 = param_2[1];
    piVar7 = param_2 + 1;
    while (iVar1 != 0) {
      piVar6 = piVar7 + 1;
      if (*(int *)(iVar1 + 0x10) == 0) {
        FUN_0055a1c0(param_2,(int)(piVar7 + 1) + (-8 - (int)param_2) >> 2);
        piVar6 = piVar7;
      }
      piVar7 = piVar6;
      iVar1 = *piVar6;
    }
  }
  iVar1 = FUN_0055aa40(param_3);
  DAT_007a7484 = DAT_007a7484 + iVar1;
  iVar1 = FUN_0055aa40(param_2);
  if (iVar1 == 0) {
    if (3 < DAT_007a6c18) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qh_find_newvertex__vertices_not_i_0062059c);
    }
    return 0;
  }
  pcVar9 = FUN_005806b0;
  uVar8 = 4;
  puVar5 = (uint *)(param_2 + 1);
  puVar2 = (undefined4 *)FUN_0055aa40(param_2);
  FUN_005a843b((int *)puVar5,puVar2,uVar8,pcVar9);
  if (DAT_007a6d30 != 0) {
    iVar1 = FUN_0055aa40(param_2);
    DAT_007a7838 = DAT_007a7838 + 1;
    DAT_007a7858 = DAT_007a7858 + iVar1;
    if (DAT_007a7848 < iVar1) {
      DAT_007a7848 = iVar1;
    }
  }
  iVar1 = FUN_0055aa40(param_3);
  uVar8 = FUN_005606f0(iVar1);
  if (param_3 != (int *)0x0) {
    piVar7 = (int *)param_3[1];
    piVar6 = param_3 + 2;
    while (piVar7 != (int *)0x0) {
      FUN_00581200(DAT_007a7498,uVar8,piVar7,param_1);
      piVar7 = (int *)*piVar6;
      piVar6 = piVar6 + 1;
    }
  }
  uVar4 = 0;
  if (param_2 != (int *)0x0) {
    uVar4 = *puVar5;
    while (uVar4 != 0) {
      puVar5 = puVar5 + 1;
      local_8 = FUN_00584a30(uVar4);
      piVar7 = (int *)0x0;
      if (local_8 != (int *)0x0) {
        piVar6 = local_8 + 1;
        piVar7 = (int *)local_8[1];
        while (piVar7 != (int *)0x0) {
          piVar6 = piVar6 + 1;
          piVar3 = FUN_00581250(DAT_007a7498,uVar8,piVar7,uVar4,param_1,&local_4);
          if (piVar3 != (int *)0x0) {
            _DAT_007a77c8 = _DAT_007a77c8 + 1;
            break;
          }
          piVar7 = (int *)*piVar6;
        }
      }
      FUN_0055aaf0((int *)&local_8);
      if (piVar7 == (int *)0x0) {
        if (uVar4 != 0) {
          if (1 < DAT_007a6c18) {
            FUN_0055aa40(param_3);
            FUN_0055aa40(param_2);
            FUN_005a8032(DAT_007a739c,(byte *)s_qh_find_newvertex__found_v_d_for_006204fc);
          }
          goto LAB_0058063d;
        }
        break;
      }
      uVar4 = *puVar5;
    }
  }
  DAT_007a77d8 = DAT_007a77d8 + 1;
  if (DAT_007a6c18 != 0) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_find_newvertex__no_vertex_for_00620548);
  }
LAB_0058063d:
  FUN_0055a500(&DAT_007a7498);
  return uVar4;
}


