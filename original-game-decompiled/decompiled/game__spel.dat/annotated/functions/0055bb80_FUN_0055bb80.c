
/* ==== FUN_0055bb80 @ 0055bb80 ==== 
 * signature: undefined __cdecl FUN_0055bb80(uint param_1, uint param_2, uint param_3, int * param_4)
 * body: 0055bb80-0055bef6
 */

void __cdecl FUN_0055bb80(uint param_1,uint param_2,uint param_3,int *param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint local_4;
  
  uVar2 = param_2;
  bVar1 = false;
  uVar3 = FUN_0055b5e0(param_3,*(int *)(param_1 + 0x34),DAT_007a6dec,1,
                       *(uint *)(*(int *)(param_1 + 0x34) + 4 + param_2 * 4));
  if (3 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_matchneighbor__newfacet_f_d_s_00613d44);
  }
  DAT_007a7810 = DAT_007a7810 + 1;
  uVar7 = uVar3 + 1;
  uVar8 = *(uint *)(DAT_007a7498 + uVar7 * 4);
  uVar5 = uVar3;
  iVar6 = DAT_007a7498;
  if (uVar8 != 0) {
    do {
      if (uVar8 == param_1) {
        bVar1 = true;
      }
      else {
        DAT_007a7828 = DAT_007a7828 + 1;
        iVar4 = FUN_0055c170(1,*(int *)(param_1 + 0x34),uVar2,*(int *)(uVar8 + 0x34),&param_2,
                             &local_4);
        iVar6 = DAT_007a7498;
        if (iVar4 != 0) {
          if (*(int *)(*(int *)(param_1 + 0x34) + 4 + uVar2 * 4) ==
              *(int *)(*(int *)(uVar8 + 0x34) + 4 + param_2 * 4)) {
            FUN_0056f8d0();
            FUN_005a8032(DAT_007a739c,(byte *)s_qhull_precision_error__Vertex_se_00613c8c);
            FUN_0056e780(3,uVar8,param_1);
          }
          uVar7 = *(uint *)(*(int *)(uVar8 + 0x3c) + 4 + param_2 * 4);
          if ((local_4 == ((*(uint *)(param_1 + 0x50) ^ *(uint *)(uVar8 + 0x50)) >> 0xb & 1)) &&
             (uVar7 == 0)) {
            *(uint *)(*(int *)(uVar8 + 0x3c) + 4 + param_2 * 4) = param_1;
            *(uint *)(*(int *)(param_1 + 0x3c) + 4 + uVar2 * 4) = uVar8;
            *param_4 = *param_4 + -1;
            if (DAT_007a6c18 < 4) {
              return;
            }
            FUN_005a8032(DAT_007a739c,(byte *)s_qh_matchneighbor__f_d_skip__d_ma_00613c50);
            return;
          }
          if ((DAT_007a6c88 == 0) && (DAT_007a6c40 == 0)) {
            FUN_0056f8d0();
            FUN_005a8032(DAT_007a739c,(byte *)s_qhull_precision_error__facets_f__00613bb8);
            FUN_0056e780(3,uVar8,param_1);
          }
          *(undefined4 *)(*(int *)(param_1 + 0x3c) + 4 + uVar2 * 4) = 1;
          *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x100000;
          if (*(int *)(param_1 + 0x18) == 0) {
            FUN_00571820(param_1);
          }
          FUN_0055c7b0(param_1,DAT_007a7498,param_3,uVar3);
          *param_4 = *param_4 + 1;
          if (*(int *)(uVar8 + 0x18) == 0) {
            FUN_00571820(uVar8);
          }
          if (uVar7 != 1) {
            *(undefined4 *)(*(int *)(uVar8 + 0x3c) + 4 + param_2 * 4) = 1;
            *(uint *)(uVar8 + 0x50) = *(uint *)(uVar8 + 0x50) | 0x100000;
            if (*(int *)(uVar8 + 0x18) == 0) {
              FUN_00571820(uVar8);
            }
            if (uVar7 != 0) {
              iVar6 = FUN_0055a600(*(int **)(uVar7 + 0x3c),uVar8);
              *(undefined4 *)(*(int *)(uVar7 + 0x3c) + 4 + iVar6 * 4) = 1;
              *(uint *)(uVar7 + 0x50) = *(uint *)(uVar7 + 0x50) | 0x100000;
              if (*(int *)(uVar7 + 0x18) == 0) {
                FUN_00571820(uVar7);
              }
              FUN_0055c7b0(uVar7,DAT_007a7498,param_3,uVar3);
              *param_4 = *param_4 + 2;
            }
          }
          if (DAT_007a6c18 < 4) {
            return;
          }
          FUN_005a8032(DAT_007a739c,(byte *)s_qh_matchneighbor__new_f_d_skip___00613b50);
          return;
        }
      }
      uVar5 = ((int)param_3 <= (int)uVar7) - 1 & uVar7;
      uVar8 = *(uint *)(iVar6 + 4 + uVar5 * 4);
      uVar7 = uVar5 + 1;
    } while (uVar8 != 0);
    if (bVar1) goto LAB_0055bc6b;
  }
  *(uint *)(iVar6 + 4 + uVar5 * 4) = param_1;
LAB_0055bc6b:
  *param_4 = *param_4 + 1;
  if (3 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_matchneighbor__no_match_for_f_00613d0c);
  }
  return;
}


