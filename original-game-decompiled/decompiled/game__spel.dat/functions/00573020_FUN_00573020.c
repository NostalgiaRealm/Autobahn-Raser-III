
/* ==== FUN_00573020 @ 00573020 ==== 
 * signature: float10 __cdecl FUN_00573020(int param_1)
 * body: 00573020-00573157
 */

float10 __cdecl FUN_00573020(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  float10 fVar4;
  double *local_14;
  double local_10;
  
  local_10 = 0.0;
  if ((*(uint *)(param_1 + 0x50) & 0x1000) == 0) {
    if (DAT_007a740c == 2) {
      local_14 = *(double **)(param_1 + 0x28);
    }
    else {
      local_14 = (double *)FUN_005712b0(param_1);
    }
    iVar1 = *(int *)(param_1 + 0x38);
    if (iVar1 != 0) {
      piVar2 = *(int **)(iVar1 + 4);
      puVar3 = (undefined4 *)(iVar1 + 8);
      if (piVar2 != (int *)0x0) {
        do {
          fVar4 = FUN_00573160(DAT_007a6dec,local_14,*piVar2,0,(uint)(piVar2[1] == param_1),
                               *(undefined4 **)(param_1 + 0x18),(double *)(param_1 + 0x10));
          piVar2 = (int *)*puVar3;
          puVar3 = puVar3 + 1;
          local_10 = (double)(fVar4 + (float10)local_10);
        } while (piVar2 != (int *)0x0);
      }
    }
    if (DAT_007a740c != 2) {
      FUN_00564e70((undefined4 *)local_14,DAT_007a73a4);
    }
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x34) + 4);
    fVar4 = FUN_00573160(DAT_007a6dec,*(double **)(iVar1 + 8),*(int *)(param_1 + 0x34),iVar1,
                         *(uint *)(param_1 + 0x50) >> 0xb & 1,*(undefined4 **)(param_1 + 0x18),
                         (double *)(param_1 + 0x10));
    local_10 = (double)fVar4;
  }
  if (((*(uint *)(param_1 + 0x50) & 0x10000) != 0) && (DAT_007a6bf0 != 0)) {
    local_10 = -local_10;
  }
  if (3 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_facetarea__f_d_area__2_2g_0061c50c);
  }
  return (float10)local_10;
}


