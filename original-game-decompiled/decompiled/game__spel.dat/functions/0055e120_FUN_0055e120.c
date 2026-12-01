
/* ==== FUN_0055e120 @ 0055e120 ==== 
 * signature: undefined __cdecl FUN_0055e120(uint param_1)
 * body: 0055e120-0055e1ea
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0055e120(uint param_1)

{
  bool bVar1;
  int iVar2;
  double local_10;
  
  bVar1 = false;
  if (param_1 == DAT_007a73b0) {
    DAT_007a77f8 = 0;
  }
  if (param_1 != 0) {
    do {
      if (*(int *)(param_1 + 0x30) == 0) break;
      if (*(int *)(param_1 + 0x18) != 0) {
        iVar2 = FUN_0055b120(param_1,&local_10,0);
        if (iVar2 == 0) {
          FUN_005a8032(DAT_007a739c,(byte *)s_qhull_precision_error__facet_f_d_00615120);
          if (DAT_007a6bfc == 0) {
            FUN_005656f0(s_ERRONEOUS_006133e4,param_1,0,(int *)0x0,0);
            bVar1 = true;
          }
        }
      }
      param_1 = *(uint *)(param_1 + 0x30);
    } while (param_1 != 0);
    if (bVar1) {
      FUN_005a8032(DAT_007a739c,(byte *)s_A_flipped_facet_occurs_when_its_d_006150ac);
      FUN_005654a0(3,(int *)0x0);
    }
  }
  return;
}


