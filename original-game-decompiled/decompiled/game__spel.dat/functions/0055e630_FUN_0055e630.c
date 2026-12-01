
/* ==== FUN_0055e630 @ 0055e630 ==== 
 * signature: undefined __cdecl FUN_0055e630(int param_1)
 * body: 0055e630-0055e73a
 */

void __cdecl FUN_0055e630(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  int *local_4;
  
  local_4 = (int *)0x0;
  iVar1 = FUN_0055c410(*(uint *)(param_1 + 8));
  bVar4 = iVar1 == -1;
  if (bVar4) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_checkve_006154fc);
  }
  if ((*(uint *)(param_1 + 0x14) & 0xffffff) < DAT_007a73fc) {
    if (!bVar4) {
      if ((*(uint *)(param_1 + 0x14) & 0x8000000) != 0) {
        return;
      }
      iVar1 = FUN_0055aa40(*(int **)(param_1 + 0xc));
      if (iVar1 == 0) {
        return;
      }
      iVar1 = *(int *)(param_1 + 0xc);
      if (iVar1 == 0) {
        return;
      }
      piVar3 = *(int **)(iVar1 + 4);
      piVar2 = (int *)(iVar1 + 4);
      if (piVar3 == (int *)0x0) {
        return;
      }
      do {
        piVar2 = piVar2 + 1;
        iVar1 = FUN_0055a5d0(piVar3[0xd],param_1);
        if (iVar1 == 0) {
          FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_checkve_00615470);
          bVar4 = true;
          local_4 = piVar3;
        }
        piVar3 = (int *)*piVar2;
      } while (piVar3 != (int *)0x0);
      if (!bVar4) {
        return;
      }
    }
  }
  else {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_checkve_006154bc);
  }
  FUN_005656f0(s_ERRONEOUS_006133e4,0,0,(int *)0x0,param_1);
  FUN_005654a0(5,local_4);
  return;
}


