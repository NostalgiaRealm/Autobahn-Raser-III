
/* ==== FUN_00580030 @ 00580030 ==== 
 * signature: undefined __cdecl FUN_00580030(int param_1)
 * body: 00580030-0058015c
 */

void __cdecl FUN_00580030(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (3 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_degen_redundant_facet__test_f_00620398);
  }
  iVar2 = *(int *)(param_1 + 0x3c);
  if (iVar2 != 0) {
    piVar4 = (int *)(iVar2 + 4);
    iVar2 = *(int *)(iVar2 + 4);
    while (iVar2 != 0) {
      piVar4 = piVar4 + 1;
      DAT_007a7484 = DAT_007a7484 + 1;
      iVar1 = *(int *)(iVar2 + 0x34);
      if (iVar1 != 0) {
        piVar3 = (int *)(iVar1 + 4);
        iVar1 = *(int *)(iVar1 + 4);
        while (iVar1 != 0) {
          piVar3 = piVar3 + 1;
          *(int *)(iVar1 + 0x10) = DAT_007a7484;
          iVar1 = *piVar3;
        }
      }
      iVar1 = *(int *)(param_1 + 0x34);
      if (iVar1 == 0) {
LAB_005800db:
        FUN_0057fa00(param_1,iVar2,7,(undefined4 *)0x0);
        if (DAT_007a6c18 < 2) {
          return;
        }
        FUN_005a8032(DAT_007a739c,(byte *)s_qh_degen_redundant_facet__f_d_is_0062035c);
        return;
      }
      piVar3 = (int *)(iVar1 + 4);
      iVar1 = *(int *)(iVar1 + 4);
      while( true ) {
        if (iVar1 == 0) goto LAB_005800db;
        piVar3 = piVar3 + 1;
        if (*(int *)(iVar1 + 0x10) != DAT_007a7484) break;
        iVar1 = *piVar3;
      }
      if (iVar1 == 0) goto LAB_005800db;
      iVar2 = *piVar4;
    }
  }
  iVar2 = FUN_0055aa40(*(int **)(param_1 + 0x3c));
  if ((iVar2 < DAT_007a6dec) &&
     (FUN_0057fa00(param_1,param_1,6,(undefined4 *)0x0), 1 < DAT_007a6c18)) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_degen_redundant_neighbors__f__00620328);
  }
  return;
}


