
/* ==== FUN_005830e0 @ 005830e0 ==== 
 * signature: undefined __cdecl FUN_005830e0(int param_1, int param_2, int * param_3)
 * body: 005830e0-0058353c
 */

void __cdecl FUN_005830e0(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int local_8;
  
  bVar3 = false;
  if (param_3 == (int *)0x0) {
    DAT_007a7908 = DAT_007a7908 + 1;
    iVar7 = *(int *)(param_1 + 0x34);
    if (iVar7 != 0) {
      iVar8 = *(int *)(iVar7 + 4);
      piVar9 = (int *)(iVar7 + 8);
      while (iVar8 != 0) {
        *(uint *)(iVar8 + 0x14) = *(uint *)(iVar8 + 0x14) & 0xfeffffff;
        iVar8 = *piVar9;
        piVar9 = piVar9 + 1;
      }
    }
    iVar7 = *(int *)(param_1 + 0x38);
    if (iVar7 != 0) {
      puVar5 = (undefined4 *)(iVar7 + 4);
      piVar9 = *(int **)(iVar7 + 4);
      while (piVar9 != (int *)0x0) {
        puVar5 = puVar5 + 1;
        iVar7 = piVar9[1];
        if (iVar7 == param_1) {
          iVar7 = piVar9[2];
        }
        if (iVar7 == param_2) {
          iVar7 = *piVar9;
          if (iVar7 != 0) {
            iVar8 = *(int *)(iVar7 + 4);
            piVar9 = (int *)(iVar7 + 8);
            while (iVar8 != 0) {
              *(uint *)(iVar8 + 0x14) = *(uint *)(iVar8 + 0x14) | 0x5000000;
              iVar8 = *piVar9;
              piVar9 = piVar9 + 1;
            }
          }
          break;
        }
        piVar9 = (int *)*puVar5;
      }
    }
    iVar7 = *(int *)(param_1 + 0x34);
    param_3 = (int *)0x0;
    if (iVar7 != 0) {
      param_3 = *(int **)(iVar7 + 4);
      piVar9 = (int *)(iVar7 + 8);
      while ((param_3 != (int *)0x0 && ((param_3[5] & 0x1000000U) != 0))) {
        param_3 = (int *)*piVar9;
        piVar9 = piVar9 + 1;
      }
    }
    if (3 < DAT_007a6c18) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qh_mergesimplex__merge_apex_v_d_o_006214c0);
    }
    piVar1 = *(int **)(param_2 + 0x34);
    piVar9 = (int *)(param_2 + 0x34);
    iVar7 = -1;
    if (piVar1 != (int *)0x0) {
      iVar8 = piVar1[1];
      local_8 = 0;
      iVar4 = FUN_0055aa40(piVar1);
      iVar7 = 0;
      if (0 < iVar4) {
        iVar6 = 4;
        do {
          iVar7 = local_8;
          if ((*(uint *)(iVar8 + 0x14) & 0xffffff) < (param_3[5] & 0xffffffU)) break;
          if (((param_3[5] ^ *(uint *)(iVar8 + 0x14)) & 0xffffff) == 0) {
            bVar3 = true;
            goto LAB_005832d4;
          }
          iVar7 = local_8 + 1;
          iVar6 = iVar6 + 4;
          iVar8 = *(int *)(iVar6 + *piVar9);
          local_8 = iVar7;
        } while (iVar7 < iVar4);
      }
    }
    FUN_00559db0(piVar9,iVar7,param_3);
LAB_005832d4:
    if ((*(uint *)(param_2 + 0x50) & 0x200) == 0) {
      FUN_00583970(*piVar9);
    }
    else if ((param_3[5] & 0x10000000U) == 0) {
      FUN_0055c500(param_3);
      FUN_0055ae20(param_3);
    }
  }
  else {
    if ((*(uint *)(param_2 + 0x50) & 0x200) == 0) {
      FUN_00583970(*(int *)(param_2 + 0x34));
    }
    param_3 = *(int **)(*(int *)(param_1 + 0x34) + 4);
    if (*(int **)(*(int *)(param_2 + 0x34) + 4) == param_3) {
      bVar3 = true;
    }
    else {
      FUN_00559db0((int *)(param_2 + 0x34),0,param_3);
    }
  }
  if (3 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_mergesimplex__update_vertex_n_0062148c);
  }
  iVar7 = *(int *)(param_1 + 0x34);
  if (iVar7 != 0) {
    piVar9 = (int *)(iVar7 + 4);
    piVar1 = *(int **)(iVar7 + 4);
    while (piVar1 != (int *)0x0) {
      piVar9 = piVar9 + 1;
      if ((piVar1 != param_3) || (bVar3)) {
        FUN_0055a110((int *)piVar1[3],param_1);
        if (*(int *)(piVar1[3] + 8) == 0) {
          FUN_00583540((int)piVar1,param_1,param_2);
        }
      }
      else {
        FUN_0055a9d0((int *)piVar1[3],param_1,param_2);
      }
      piVar1 = (int *)*piVar9;
    }
  }
  if (3 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_mergesimplex__merge_ridges_an_0062144c);
  }
  DAT_007a7480 = DAT_007a7480 + 1;
  iVar7 = *(int *)(param_2 + 0x3c);
  if (iVar7 != 0) {
    iVar8 = *(int *)(iVar7 + 4);
    piVar9 = (int *)(iVar7 + 8);
    while (iVar8 != 0) {
      *(int *)(iVar8 + 0x48) = DAT_007a7480;
      iVar8 = *piVar9;
      piVar9 = piVar9 + 1;
    }
  }
  iVar7 = *(int *)(param_1 + 0x38);
  if (iVar7 != 0) {
    puVar5 = (undefined4 *)(iVar7 + 4);
    puVar2 = *(undefined4 **)(iVar7 + 4);
    while (puVar2 != (undefined4 *)0x0) {
      puVar5 = puVar5 + 1;
      iVar7 = puVar2[1];
      if (iVar7 == param_1) {
        iVar7 = puVar2[2];
      }
      if (iVar7 == param_2) {
        FUN_0055a110(*(int **)(param_2 + 0x38),(int)puVar2);
        FUN_0055a500(puVar2);
        FUN_00564e70(puVar2,0x10);
        FUN_0055a110(*(int **)(param_2 + 0x3c),param_1);
      }
      else {
        FUN_00559eb0((int *)(param_2 + 0x38),(int)puVar2);
        if (*(int *)(iVar7 + 0x48) == DAT_007a7480) {
          if ((*(uint *)(iVar7 + 0x50) & 0x1000) != 0) {
            FUN_00581310(iVar7);
          }
          piVar9 = *(int **)(iVar7 + 0x3c);
          if (piVar9[1] == param_1) {
            FUN_0055a110(piVar9,param_2);
            FUN_0055a9d0(*(int **)(iVar7 + 0x3c),param_1,param_2);
          }
          else {
            FUN_0055a110(piVar9,param_1);
          }
        }
        else {
          FUN_00559eb0((int *)(param_2 + 0x3c),iVar7);
          FUN_0055a9d0(*(int **)(iVar7 + 0x3c),param_1,param_2);
          *(int *)(iVar7 + 0x48) = DAT_007a7480;
        }
        if (puVar2[1] == param_1) {
          puVar2[1] = param_2;
        }
        else {
          puVar2[2] = param_2;
        }
      }
      puVar2 = (undefined4 *)*puVar5;
    }
  }
  *(undefined4 *)(*(int *)(param_1 + 0x38) + 4) = 0;
  if (2 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_mergesimplex__merged_simplex_f_0062140c);
  }
  return;
}


