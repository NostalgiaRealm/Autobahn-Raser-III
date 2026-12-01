
/* ==== FUN_00582720 @ 00582720 ==== 
 * signature: undefined __cdecl FUN_00582720(int param_1, int param_2)
 * body: 00582720-0058289e
 */

void __cdecl FUN_00582720(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *local_8;
  int local_4;
  
  if (3 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_mergecycle_vneighbors__update_00621074);
  }
  local_4 = DAT_007a7480 + -1;
  *(int *)(param_2 + 0x48) = local_4;
  local_8 = FUN_0057fb00(param_1);
  FUN_00559eb0((int *)&local_8,*(int *)(*(int *)(param_1 + 0x34) + 4));
  if (local_8 != (int *)0x0) {
    piVar6 = local_8 + 1;
    iVar2 = local_8[1];
    while (iVar2 != 0) {
      piVar6 = piVar6 + 1;
      iVar3 = *(int *)(iVar2 + 0xc);
      piVar1 = (int *)(iVar2 + 0xc);
      *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) | 0x4000000;
      if (iVar3 != 0) {
        iVar4 = *(int *)(iVar3 + 4);
        piVar5 = (int *)(iVar3 + 8);
        while (iVar4 != 0) {
          if (*(int *)(iVar4 + 0x48) == local_4) {
            piVar5[-1] = 0;
          }
          iVar4 = *piVar5;
          piVar5 = piVar5 + 1;
        }
      }
      FUN_0055a080((int *)*piVar1);
      FUN_00559eb0(piVar1,param_2);
      if (*(int *)(*piVar1 + 8) == 0) {
        DAT_007a76b0 = DAT_007a76b0 + 1;
        if (1 < DAT_007a6c18) {
          FUN_005a8032(DAT_007a739c,(byte *)s_qh_mergecycle_vneighbors__delete_0062102c);
        }
        FUN_0055a2e0(*(int **)(param_2 + 0x34),iVar2);
        *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) | 0x8000000;
        FUN_00559eb0(&DAT_007a74a0,iVar2);
      }
      iVar2 = *piVar6;
    }
  }
  FUN_0055aaf0((int *)&local_8);
  if (2 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_mergecycle_vneighbors__merged_00620fe8);
  }
  return;
}


