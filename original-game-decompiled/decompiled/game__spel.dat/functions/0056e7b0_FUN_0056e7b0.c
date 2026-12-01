
/* ==== FUN_0056e7b0 @ 0056e7b0 ==== 
 * signature: undefined __cdecl FUN_0056e7b0(double * param_1, uint param_2, int * param_3, int * param_4)
 * body: 0056e7b0-0056eb89
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0056e7b0(double *param_1,uint param_2,int *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  char *pcVar4;
  int local_1c;
  uint local_18;
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_1c = 0;
  if (0 < DAT_007a6c18) {
    FUN_0055c410((uint)param_1);
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_findhorizon__find_horizon_for_0061b164);
  }
  *param_4 = 0;
  *param_3 = 0;
  DAT_007a7b28 = DAT_007a7b28 + 1;
  FUN_0055c480(param_2);
  FUN_0055ada0(param_2);
  DAT_007a73c4 = 1;
  if ((*(uint *)(param_2 + 0x50) & 0x40000) != 0) {
    *param_3 = *param_3 + 1;
  }
  DAT_007a73c0 = param_2;
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) | 0x400;
  if (3 < DAT_007a6c18) {
    FUN_005656f0(s_visible_0061b15c,param_2,0,(int *)0x0,0);
  }
  DAT_007a7480 = DAT_007a7480 + 1;
  local_18 = DAT_007a73c0;
  if (DAT_007a73c0 != 0) {
    do {
      if ((*(uint *)(local_18 + 0x50) & 0x400) == 0) break;
      *(int *)(local_18 + 0x48) = DAT_007a7480;
      iVar1 = *(int *)(local_18 + 0x3c);
      if (iVar1 != 0) {
        uVar2 = *(uint *)(iVar1 + 4);
        puVar3 = (uint *)(iVar1 + 8);
        while (uVar2 != 0) {
          if (*(int *)(uVar2 + 0x48) != DAT_007a7480) {
            *(int *)(uVar2 + 0x48) = DAT_007a7480;
            DAT_007a79d0 = DAT_007a79d0 + 1;
            FUN_00570250(param_1,uVar2,(double *)&local_10);
            if ((double)CONCAT44(uStack_c,local_10) <= (double)CONCAT44(DAT_007a6c6c,DAT_007a6c68))
            {
              if ((double)CONCAT44(uStack_c,local_10) <= -_DAT_007a6c38) {
                *(uint *)(uVar2 + 0x50) = *(uint *)(uVar2 + 0x50) & 0xff7fffff;
              }
              else {
                *(uint *)(uVar2 + 0x50) = *(uint *)(uVar2 + 0x50) | 0x800000;
                DAT_007a7670 = DAT_007a7670 + 1;
                FUN_0056f8d0();
                if (DAT_007a6c48 != 0) {
                  if ((double)CONCAT44(uStack_c,local_10) <= 0.0) {
                    if ((double)CONCAT44(uStack_c,local_10) <
                        (double)CONCAT44(DAT_007a743c,DAT_007a7438)) {
                      DAT_007a7438 = local_10;
                      DAT_007a743c = uStack_c;
                    }
                  }
                  else {
                    if ((double)CONCAT44(DAT_007a742c,DAT_007a7428) <
                        (double)CONCAT44(uStack_c,local_10)) {
                      DAT_007a7428 = local_10;
                      DAT_007a742c = uStack_c;
                    }
                    if ((double)CONCAT44(DAT_007a7434,DAT_007a7430) <
                        (double)CONCAT44(uStack_c,local_10)) {
                      DAT_007a7430 = local_10;
                      DAT_007a7434 = uStack_c;
                    }
                    if (*(double *)(uVar2 + 8) < (double)CONCAT44(uStack_c,local_10)) {
                      *(undefined4 *)(uVar2 + 8) = local_10;
                      *(undefined4 *)(uVar2 + 0xc) = uStack_c;
                    }
                  }
                }
                if (1 < DAT_007a6c18) {
                  FUN_0055c410((uint)param_1);
                  FUN_005a8032(DAT_007a739c,(byte *)s_qh_findhorizon__point_p_d_is_cop_0061b0ec);
                }
              }
              DAT_007a7af8 = DAT_007a7af8 + 1;
              local_1c = local_1c + 1;
              if ((*(uint *)(uVar2 + 0x50) & 0x40000) != 0) {
                *param_4 = *param_4 + 1;
              }
              if (3 < DAT_007a6c18) {
                pcVar4 = s_horizon_0061b0e4;
                goto LAB_0056eac4;
              }
            }
            else {
              DAT_007a7b28 = DAT_007a7b28 + 1;
              FUN_0055c480(uVar2);
              FUN_0055ada0(uVar2);
              *(undefined4 *)(uVar2 + 0x20) = 0;
              *(uint *)(uVar2 + 0x50) = *(uint *)(uVar2 + 0x50) | 0x400;
              DAT_007a73c4 = DAT_007a73c4 + 1;
              if ((*(uint *)(uVar2 + 0x50) & 0x40000) != 0) {
                *param_3 = *param_3 + 1;
              }
              if (3 < DAT_007a6c18) {
                pcVar4 = s_visible_0061b15c;
LAB_0056eac4:
                FUN_005656f0(pcVar4,uVar2,0,(int *)0x0,0);
              }
            }
          }
          uVar2 = *puVar3;
          puVar3 = puVar3 + 1;
        }
      }
      local_18 = *(uint *)(local_18 + 0x30);
    } while (local_18 != 0);
    if (local_1c != 0) goto LAB_0056eb36;
  }
  FUN_0056f8d0();
  FUN_0055c410((uint)param_1);
  FUN_005a8032(DAT_007a739c,(byte *)s_qhull_precision_error__qh_findho_0061b07c);
  FUN_00565870(DAT_007a73b0,0,1);
  FUN_005654a0(3,(int *)0x0);
LAB_0056eb36:
  if (0 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_findhorizon___d_horizon_facet_0061b02c);
  }
  if ((3 < DAT_007a6c18) && (DAT_007a73e4 < 0x32)) {
    FUN_00560da0();
  }
  return;
}


