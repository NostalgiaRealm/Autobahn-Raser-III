
/* ==== FUN_00583bc0 @ 00583bc0 ==== 
 * signature: undefined4 __cdecl FUN_00583bc0(int param_1)
 * body: 00583bc0-00583d6b
 */

undefined4 __cdecl FUN_00583bc0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_4;
  
  local_4 = 0;
  if (3 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_remove_extravertices__test_f__0062176c);
  }
  iVar2 = *(int *)(param_1 + 0x34);
  if (iVar2 != 0) {
    iVar4 = *(int *)(iVar2 + 4);
    piVar1 = (int *)(iVar2 + 8);
    while (iVar4 != 0) {
      *(uint *)(iVar4 + 0x14) = *(uint *)(iVar4 + 0x14) & 0xfeffffff;
      iVar4 = *piVar1;
      piVar1 = piVar1 + 1;
    }
  }
  iVar2 = *(int *)(param_1 + 0x38);
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)(iVar2 + 4);
    piVar1 = *(int **)(iVar2 + 4);
    while (piVar1 != (int *)0x0) {
      puVar3 = puVar3 + 1;
      iVar2 = *piVar1;
      if (iVar2 != 0) {
        iVar4 = *(int *)(iVar2 + 4);
        piVar1 = (int *)(iVar2 + 8);
        while (iVar4 != 0) {
          *(uint *)(iVar4 + 0x14) = *(uint *)(iVar4 + 0x14) | 0x1000000;
          iVar4 = *piVar1;
          piVar1 = piVar1 + 1;
        }
      }
      piVar1 = (int *)*puVar3;
    }
  }
  iVar2 = *(int *)(param_1 + 0x34);
  if (iVar2 != 0) {
    iVar4 = *(int *)(iVar2 + 4);
    piVar1 = (int *)(iVar2 + 4);
    if (iVar4 != 0) {
      do {
        piVar5 = piVar1 + 1;
        if ((*(uint *)(iVar4 + 0x14) & 0x1000000) == 0) {
          DAT_007a7a40 = DAT_007a7a40 + 1;
          local_4 = 1;
          FUN_0055a2e0(*(int **)(param_1 + 0x34),iVar4);
          FUN_0055a110(*(int **)(iVar4 + 0xc),param_1);
          iVar2 = FUN_0055aa40(*(int **)(iVar4 + 0xc));
          piVar5 = piVar1;
          if (iVar2 == 0) {
            *(uint *)(iVar4 + 0x14) = *(uint *)(iVar4 + 0x14) | 0x8000000;
            FUN_00559eb0(&DAT_007a74a0,iVar4);
            DAT_007a7a48 = DAT_007a7a48 + 1;
            if (1 < DAT_007a6c18) {
              FUN_005a8032(DAT_007a739c,(byte *)s_qh_remove_extravertices__v_d_del_00621728);
            }
          }
          else if (2 < DAT_007a6c18) {
            FUN_005a8032(DAT_007a739c,(byte *)s_qh_remove_extravertices__v_d_rem_006216dc);
          }
        }
        iVar4 = *piVar5;
        piVar1 = piVar5;
      } while (iVar4 != 0);
      return local_4;
    }
  }
  return 0;
}


