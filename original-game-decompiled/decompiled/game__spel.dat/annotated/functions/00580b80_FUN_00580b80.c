
/* ==== FUN_00580b80 @ 00580b80 ==== 
 * signature: undefined __cdecl FUN_00580b80(undefined4 * param_1)
 * body: 00580b80-00580e57
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00580b80(undefined4 *param_1)

{
  double dVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  float10 fVar8;
  int *local_48;
  int local_44;
  int local_40;
  int *local_3c;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;
  
  iVar7 = 0;
  local_44 = 0;
  local_40 = 0;
  if (DAT_007a6db8 + -1 == DAT_007a7b00) {
    DAT_007a6c18 = DAT_007a6da0;
    DAT_007a7538 = DAT_007a6da0;
  }
  if (3 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_forcedmerges__begin_00620898);
  }
  local_48 = FUN_0055abc0();
  DAT_007a7490 = FUN_0055aaa0(DAT_007a73ac);
  FUN_0055ac30(local_48);
  if (local_48 != (int *)0x0) {
    iVar2 = local_48[1];
    local_3c = local_48 + 2;
    while (iVar2 != 0) {
      dVar1 = _DAT_007a77b8;
      if (*(int *)(iVar2 + 0x10) == 5) {
        piVar3 = *(int **)(iVar2 + 8);
        piVar6 = *(int **)(iVar2 + 0xc);
        uVar4 = piVar3[0x14];
        while ((uVar4 & 0x400) != 0) {
          piVar3 = (int *)piVar3[8];
          uVar4 = piVar3[0x14];
        }
        uVar4 = piVar6[0x14];
        while ((uVar4 & 0x400) != 0) {
          piVar6 = (int *)piVar6[8];
          uVar4 = piVar6[0x14];
        }
        if (piVar3 != piVar6) {
          iVar7 = FUN_0055a5d0(piVar6[0xf],(int)piVar3);
          if (iVar7 == 0) {
            FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_forcedm_0062081c);
            FUN_0056e780(5,piVar3,piVar6);
          }
          if (DAT_007a6db8 + -1 == DAT_007a7b00) {
            DAT_007a6c18 = DAT_007a6da0;
            DAT_007a7538 = DAT_007a6da0;
          }
          fVar8 = FUN_00571340((int)piVar3,(int)piVar6,&local_20,&local_28);
          local_38 = (double)fVar8;
          fVar8 = FUN_00571340((int)piVar6,(int)piVar3,&local_10,&local_18);
          local_30 = (double)fVar8;
          if (DAT_007a6c18 != 0) {
            FUN_005a8032(DAT_007a739c,(byte *)s_qh_forcedmerges__duplicate_ridge_006207b8);
          }
          if (local_30 <= local_38) {
            FUN_005828a0(piVar6,piVar3,&local_10,&local_18,(int *)0x0);
            dVar1 = local_30;
          }
          else {
            FUN_005828a0(piVar3,piVar6,&local_20,&local_28,(int *)0x0);
            piVar6 = piVar3;
            dVar1 = local_38;
          }
          if ((piVar6[0x14] & 0x8000U) == 0) {
            local_44 = local_44 + 1;
          }
          else {
            DAT_007a78b8 = DAT_007a78b8 + 1;
            local_40 = local_40 + 1;
          }
          if (DAT_007a6d30 != 0) {
            _DAT_007a77c0 = _DAT_007a77c0 + dVar1;
            _DAT_007a77b0 = _DAT_007a77b0 + 1;
            if (_DAT_007a77b8 < dVar1) goto LAB_00580dbf;
          }
          dVar1 = _DAT_007a77b8;
        }
      }
LAB_00580dbf:
      _DAT_007a77b8 = dVar1;
      iVar2 = *local_3c;
      iVar7 = local_44;
      local_3c = local_3c + 1;
    }
    if (local_48 != (int *)0x0) {
      puVar5 = (undefined4 *)local_48[1];
      piVar3 = local_48 + 2;
      while (puVar5 != (undefined4 *)0x0) {
        if (puVar5[4] == 5) {
          FUN_00564e70(puVar5,0x18);
        }
        else {
          FUN_00559eb0(&DAT_007a7490,(int)puVar5);
        }
        puVar5 = (undefined4 *)*piVar3;
        piVar3 = piVar3 + 1;
      }
    }
  }
  FUN_0055aaf0((int *)&local_48);
  if (iVar7 != 0) {
    *param_1 = 1;
  }
  if (0 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_forcedmerges__merged__d_facet_00620764);
  }
  return;
}


