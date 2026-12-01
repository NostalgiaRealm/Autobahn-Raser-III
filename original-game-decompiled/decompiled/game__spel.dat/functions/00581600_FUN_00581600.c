
/* ==== FUN_00581600 @ 00581600 ==== 
 * signature: undefined __cdecl FUN_00581600(int param_1)
 * body: 00581600-005817ba
 */

void __cdecl FUN_00581600(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  DAT_007a7480 = DAT_007a7480 + 1;
  local_8 = 0;
  local_4 = 0x40140000;
  if (3 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_maydropneighbor__test_f_d_for_00620a18);
  }
  iVar3 = *(int *)(param_1 + 0x38);
  if (iVar3 != 0) {
    iVar1 = *(int *)(iVar3 + 4);
    piVar2 = (int *)(iVar3 + 8);
    while (iVar1 != 0) {
      *(int *)(*(int *)(iVar1 + 4) + 0x48) = DAT_007a7480;
      *(int *)(*(int *)(iVar1 + 8) + 0x48) = DAT_007a7480;
      iVar1 = *piVar2;
      piVar2 = piVar2 + 1;
    }
  }
  iVar3 = *(int *)(param_1 + 0x3c);
  if (iVar3 != 0) {
    iVar1 = *(int *)(iVar3 + 4);
    piVar2 = (int *)(iVar3 + 4);
    while (iVar1 != 0) {
      piVar4 = piVar2 + 1;
      if (*(int *)(iVar1 + 0x48) != DAT_007a7480) {
        if (DAT_007a6c18 != 0) {
          FUN_005a8032(DAT_007a739c,(byte *)s_qh_maydropneighbor__facets_f_d_a_006209cc);
        }
        DAT_007a77a0 = DAT_007a77a0 + 1;
        FUN_0055a110(*(int **)(param_1 + 0x3c),iVar1);
        FUN_0055a110(*(int **)(iVar1 + 0x3c),param_1);
        iVar3 = FUN_0055aa40(*(int **)(iVar1 + 0x3c));
        piVar4 = piVar2;
        if (iVar3 < DAT_007a6dec) {
          DAT_007a7798 = DAT_007a7798 + 1;
          FUN_0057fa00(iVar1,iVar1,6,&local_8);
          if (1 < DAT_007a6c18) {
            FUN_005a8032(DAT_007a739c,(byte *)s_qh_maydropneighbors__f_d_is_dege_006209a0);
          }
        }
      }
      piVar2 = piVar4;
      iVar1 = *piVar4;
    }
  }
  iVar3 = FUN_0055aa40(*(int **)(param_1 + 0x3c));
  if (iVar3 < DAT_007a6dec) {
    DAT_007a7798 = DAT_007a7798 + 1;
    FUN_0057fa00(param_1,param_1,6,&local_8);
    if (1 < DAT_007a6c18) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qh_maydropneighbors__f_d_is_dege_006209a0);
    }
  }
  return;
}


