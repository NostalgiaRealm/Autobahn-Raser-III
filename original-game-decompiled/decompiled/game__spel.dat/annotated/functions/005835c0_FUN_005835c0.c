
/* ==== FUN_005835c0 @ 005835c0 ==== 
 * signature: undefined __cdecl FUN_005835c0(int param_1, int param_2)
 * body: 005835c0-005836bc
 */

void __cdecl FUN_005835c0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (3 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_mergevertex_neighbors__merge_v_00621580);
  }
  if (DAT_007a73d4 != 0) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_mergevertex_neighbors__of_f_d_0062153c);
    FUN_005656f0(s_TRACE_00621534,0,0,(int *)0x0,DAT_007a73d4);
  }
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 != 0) {
    piVar2 = (int *)(iVar1 + 4);
    iVar1 = *(int *)(iVar1 + 4);
    while (iVar1 != 0) {
      piVar2 = piVar2 + 1;
      if (*(int *)(iVar1 + 0x10) == DAT_007a7484) {
        FUN_0055a110(*(int **)(iVar1 + 0xc),param_1);
        if (*(int *)(*(int *)(iVar1 + 0xc) + 8) == 0) {
          FUN_00583540(iVar1,param_1,param_2);
        }
      }
      else {
        FUN_0055a9d0(*(int **)(iVar1 + 0xc),param_1,param_2);
      }
      iVar1 = *piVar2;
    }
  }
  if (DAT_007a73d4 != 0) {
    FUN_005656f0(s_TRACE_00621534,0,0,(int *)0x0,DAT_007a73d4);
  }
  return;
}


