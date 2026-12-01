
/* ==== FUN_00580160 @ 00580160 ==== 
 * signature: undefined __cdecl FUN_00580160(int param_1, int param_2)
 * body: 00580160-00580322
 */

void __cdecl FUN_00580160(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (3 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_degen_redundant_neighbors__te_006204b4);
  }
  iVar1 = FUN_0055aa40(*(int **)(param_1 + 0x3c));
  if ((iVar1 < DAT_007a6dec) &&
     (FUN_0057fa00(param_1,param_1,6,(undefined4 *)0x0), 1 < DAT_007a6c18)) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_degen_redundant_neighbors__f__00620470);
  }
  if (param_2 == 0) {
    param_2 = param_1;
  }
  DAT_007a7484 = DAT_007a7484 + 1;
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 4);
    piVar4 = (int *)(iVar1 + 8);
    while (iVar2 != 0) {
      *(int *)(iVar2 + 0x10) = DAT_007a7484;
      iVar2 = *piVar4;
      piVar4 = piVar4 + 1;
    }
  }
  iVar1 = *(int *)(param_2 + 0x3c);
  if (iVar1 != 0) {
    piVar4 = (int *)(iVar1 + 4);
    iVar1 = *(int *)(iVar1 + 4);
    while (iVar1 != 0) {
      piVar4 = piVar4 + 1;
      if (iVar1 != param_1) {
        iVar2 = *(int *)(iVar1 + 0x34);
        if (iVar2 != 0) {
          piVar3 = (int *)(iVar2 + 4);
          iVar2 = *(int *)(iVar2 + 4);
          while (iVar2 != 0) {
            piVar3 = piVar3 + 1;
            if (*(int *)(iVar2 + 0x10) != DAT_007a7484) {
              if (iVar2 != 0) goto LAB_005802a5;
              break;
            }
            iVar2 = *piVar3;
          }
        }
        FUN_0057fa00(iVar1,param_1,7,(undefined4 *)0x0);
        if (1 < DAT_007a6c18) {
          FUN_005a8032(DAT_007a739c,(byte *)s_qh_degen_redundant_neighbors__f__00620430);
        }
      }
LAB_005802a5:
      iVar1 = *piVar4;
    }
  }
  iVar1 = *(int *)(param_2 + 0x3c);
  if (iVar1 != 0) {
    piVar4 = (int *)(iVar1 + 4);
    iVar1 = *(int *)(iVar1 + 4);
    while (iVar1 != 0) {
      piVar4 = piVar4 + 1;
      if (((iVar1 != param_1) &&
          (iVar2 = FUN_0055aa40(*(int **)(iVar1 + 0x3c)), iVar2 < DAT_007a6dec)) &&
         (FUN_0057fa00(iVar1,iVar1,6,(undefined4 *)0x0), 1 < DAT_007a6c18)) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qh_degen_redundant_neighbors__f__006203d8);
      }
      iVar1 = *piVar4;
    }
  }
  return;
}


