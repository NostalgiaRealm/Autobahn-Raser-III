
/* ==== FUN_00584080 @ 00584080 ==== 
 * signature: undefined __cdecl FUN_00584080(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 00584080-00584297
 */

void __cdecl FUN_00584080(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  bVar2 = false;
  if (((1 < DAT_007a6c18) || ((*(uint *)(param_1 + 0x14) & 0xffffff) == DAT_007a73d0)) ||
     ((*(uint *)(param_2 + 0x14) & 0xffffff) == DAT_007a73d0)) {
    bVar2 = true;
  }
  if (param_3 != 0) {
    puVar5 = (undefined4 *)(param_3 + 4);
    piVar6 = *(int **)(param_3 + 4);
    while (piVar6 != (int *)0x0) {
      puVar5 = puVar5 + 1;
      FUN_00583f50(piVar6,param_1,param_2);
      piVar6 = (int *)*puVar5;
    }
  }
  if (param_4 == 0) {
    DAT_007a7a50 = DAT_007a7a50 + 1;
    if (bVar2) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qh_renamevertex__renamed_v_d_to_v_00621940);
    }
    iVar3 = *(int *)(param_1 + 0xc);
    if (iVar3 != 0) {
      iVar1 = *(int *)(iVar3 + 4);
      piVar6 = (int *)(iVar3 + 4);
      while (iVar1 != 0) {
        FUN_00581600(iVar1);
        FUN_0055a2e0(*(int **)(iVar1 + 0x34),param_1);
        iVar3 = FUN_00583bc0(iVar1);
        piVar4 = piVar6 + 1;
        if (iVar3 != 0) {
          piVar4 = piVar6;
        }
        piVar6 = piVar4;
        iVar1 = *piVar4;
      }
    }
    if ((*(uint *)(param_1 + 0x14) & 0x8000000) == 0) {
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x8000000;
      FUN_00559eb0(&DAT_007a74a0,param_1);
      return;
    }
  }
  else {
    iVar3 = FUN_0055aa40(*(int **)(param_1 + 0xc));
    if (iVar3 == 2) {
      DAT_007a7a60 = DAT_007a7a60 + 1;
      if (bVar2) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qh_renamevertex__renamed_v_d_to_v_00621908);
      }
      iVar3 = *(int *)(param_1 + 0xc);
      if (iVar3 != 0) {
        piVar6 = (int *)(iVar3 + 4);
        iVar3 = *(int *)(iVar3 + 4);
        while (iVar3 != 0) {
          piVar6 = piVar6 + 1;
          FUN_0055a2e0(*(int **)(iVar3 + 0x34),param_1);
          iVar3 = *piVar6;
        }
      }
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x8000000;
      FUN_00559eb0(&DAT_007a74a0,param_1);
      return;
    }
    DAT_007a7a58 = DAT_007a7a58 + 1;
    if ((bVar2) || (DAT_007a6c18 != 0)) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qh_renamevertex__renamed_pinched_006218c4);
    }
    FUN_0055a2e0(*(int **)(param_4 + 0x34),param_1);
    FUN_0055a110(*(int **)(param_1 + 0xc),param_4);
    FUN_00583bc0(param_5);
  }
  return;
}


