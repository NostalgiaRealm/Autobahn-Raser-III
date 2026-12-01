
/* ==== FUN_0057c370 @ 0057c370 ==== 
 * signature: undefined __cdecl FUN_0057c370(int * param_1, int param_2)
 * body: 0057c370-0057c49c
 */

void __cdecl FUN_0057c370(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int local_14;
  
  if (param_2 != 0) {
    FUN_0055c410(*(uint *)(param_2 + 8));
    FUN_005a8032(param_1,(byte *)s___p_d__v_d___0061f57c);
    if ((*(int *)(param_2 + 8) != 0) && (DAT_007a6dec != 0)) {
      local_14 = DAT_007a6dec;
      do {
        FUN_005a8032(param_1,(byte *)s__5_2g_0061f574);
        local_14 = local_14 + -1;
      } while (local_14 != 0);
    }
    if ((*(uint *)(param_2 + 0x14) & 0x8000000) != 0) {
      FUN_005a8032(param_1,(byte *)s_deleted_0061f568);
    }
    if ((*(uint *)(param_2 + 0x14) & 0x4000000) != 0) {
      FUN_005a8032(param_1,(byte *)s_ridgedeleted_0061f558);
    }
    FUN_005a8032(param_1,&DAT_00603a34);
    if (*(int *)(param_2 + 0xc) != 0) {
      FUN_005a8032(param_1,(byte *)s_neighbors__0061f548);
      iVar1 = *(int *)(param_2 + 0xc);
      if (iVar1 != 0) {
        piVar2 = (int *)(iVar1 + 4);
        iVar1 = *(int *)(iVar1 + 4);
        while (iVar1 != 0) {
          piVar2 = piVar2 + 1;
          FUN_005a8032(param_1,&DAT_0061dba4);
          iVar1 = *piVar2;
        }
      }
      FUN_005a8032(param_1,&DAT_00603a34);
    }
    return;
  }
  FUN_005a8032(param_1,(byte *)s_NULLvertex_0061f58c);
  return;
}


