
/* ==== FUN_0055aea0 @ 0055aea0 ==== 
 * signature: undefined __stdcall FUN_0055aea0(void)
 * body: 0055aea0-0055b119
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055aea0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  undefined3 extraout_var;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  int local_4;
  
  DAT_007a7440 = 1;
  if (2 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_attachnewfacets__delete_inter_00613868);
  }
  DAT_007a7480 = DAT_007a7480 + 1;
  for (iVar2 = DAT_007a73c0; (iVar2 != 0 && ((*(uint *)(iVar2 + 0x50) & 0x400) != 0));
      iVar2 = *(int *)(iVar2 + 0x30)) {
    iVar7 = *(int *)(iVar2 + 0x38);
    *(int *)(iVar2 + 0x48) = DAT_007a7480;
    if (iVar7 != 0) {
      if (iVar7 != 0) {
        puVar10 = (undefined4 *)(iVar7 + 4);
        puVar1 = *(undefined4 **)(iVar7 + 4);
        while (puVar1 != (undefined4 *)0x0) {
          puVar10 = puVar10 + 1;
          iVar7 = puVar1[1];
          if (iVar7 == iVar2) {
            iVar7 = puVar1[2];
          }
          if ((*(int *)(iVar7 + 0x48) == DAT_007a7480) ||
             (((*(uint *)(iVar7 + 0x50) & 0x400) == 0 && ((*(uint *)(iVar7 + 0x50) & 0x1000) != 0)))
             ) {
            if ((*(uint *)(iVar7 + 0x50) & 0x400) == 0) {
              FUN_0055a110(*(int **)(iVar7 + 0x38),(int)puVar1);
            }
            FUN_0055a500(puVar1);
            FUN_00564e70(puVar1,0x10);
          }
          puVar1 = (undefined4 *)*puVar10;
        }
      }
      *(undefined4 *)(*(int *)(iVar2 + 0x38) + 4) = 0;
    }
    *(undefined4 *)(*(int *)(iVar2 + 0x3c) + 4) = 0;
  }
  iVar2 = DAT_007a73bc;
  if (0 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_attachnewfacets__attach_horiz_0061382c);
    iVar2 = DAT_007a73bc;
  }
  do {
    if ((iVar2 == 0) || (*(int *)(iVar2 + 0x30) == 0)) {
      iVar2 = DAT_007a73c0;
      if (DAT_007a6d30 != 0) {
        for (; (iVar2 != 0 && ((*(uint *)(iVar2 + 0x50) & 0x400) != 0));
            iVar2 = *(int *)(iVar2 + 0x30)) {
          if (*(int *)(iVar2 + 0x20) == 0) {
            _DAT_007a7830 = _DAT_007a7830 + 1;
          }
        }
      }
      return;
    }
    iVar7 = *(int *)(*(int *)(iVar2 + 0x3c) + 4);
    if ((*(uint *)(iVar7 + 0x50) & 0x1000) == 0) {
      iVar3 = *(int *)(iVar7 + 0x3c);
      if (iVar3 != 0) {
        iVar8 = *(int *)(iVar3 + 4);
        piVar9 = (int *)(iVar3 + 8);
        while (iVar8 != 0) {
          if ((*(uint *)(iVar8 + 0x50) & 0x400) != 0) {
            *(int *)(iVar8 + 0x20) = iVar2;
            piVar4 = *(int **)(iVar7 + 0x3c);
            FUN_0055a1c0(piVar4,(int)piVar9 + (-8 - (int)piVar4) >> 2);
            piVar9 = piVar9 + -1;
          }
          iVar8 = *piVar9;
          piVar9 = piVar9 + 1;
        }
      }
      FUN_00559eb0((int *)(iVar7 + 0x3c),iVar2);
      iVar3 = *(int *)(*(int *)(iVar2 + 0x38) + 4);
      if (*(int *)(iVar3 + 4) == iVar7) {
        *(int *)(iVar3 + 8) = iVar2;
      }
      else {
        *(int *)(iVar3 + 4) = iVar2;
      }
    }
    else {
      iVar3 = *(int *)(iVar7 + 0x3c);
      local_4 = 0;
      if (iVar3 != 0) {
        iVar8 = *(int *)(iVar3 + 4);
        piVar9 = (int *)(iVar3 + 8);
        if (iVar8 != 0) {
          do {
            iVar3 = local_4;
            if ((((*(uint *)(iVar8 + 0x50) & 0x400) != 0) && (iVar3 = iVar8, local_4 != 0)) &&
               (bVar6 = FUN_0055a4a0(*(int **)(iVar2 + 0x34),0,*(int **)(iVar7 + 0x34),
                                     (int)piVar9 + (-8 - *(int *)(iVar7 + 0x3c)) >> 2),
               iVar5 = iVar8, iVar3 = local_4, CONCAT31(extraout_var,bVar6) != 0)) break;
            local_4 = iVar3;
            iVar8 = *piVar9;
            piVar9 = piVar9 + 1;
            iVar5 = local_4;
          } while (iVar8 != 0);
          local_4 = iVar5;
          if (local_4 != 0) {
            *(int *)(local_4 + 0x20) = iVar2;
            FUN_0055a9d0(*(int **)(iVar7 + 0x3c),local_4,iVar2);
            goto LAB_0055b0d9;
          }
        }
      }
      FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_attachn_006137c4);
      FUN_0056e780(5,iVar7,iVar2);
    }
LAB_0055b0d9:
    iVar2 = *(int *)(iVar2 + 0x30);
  } while( true );
}


