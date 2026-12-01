
/* ==== FUN_00571200 @ 00571200 ==== 
 * signature: undefined __cdecl FUN_00571200(int * param_1)
 * body: 00571200-005712a0
 */

void __cdecl FUN_00571200(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  double *pdVar4;
  int in_stack_0000000c;
  
  iVar3 = FUN_0055aa40(param_1);
  if (iVar3 < 2) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_getcent_0061bf1c);
    FUN_005654a0(5,(int *)0x0);
  }
  pdVar4 = FUN_00564cd0(DAT_007a73a4);
  iVar3 = 0;
  if (0 < DAT_007a6dec) {
    do {
      *(undefined4 *)pdVar4 = 0;
      *(undefined4 *)((int)pdVar4 + 4) = 0;
      if (param_1 != (int *)0x0) {
        iVar1 = param_1[1];
        piVar2 = param_1 + 2;
        while (iVar1 != 0) {
          *pdVar4 = *(double *)(*(int *)(iVar1 + 8) + iVar3 * 8) + *pdVar4;
          iVar1 = *piVar2;
          piVar2 = piVar2 + 1;
        }
      }
      iVar3 = iVar3 + 1;
      *pdVar4 = *pdVar4 / (double)in_stack_0000000c;
      pdVar4 = pdVar4 + 1;
    } while (iVar3 < DAT_007a6dec);
  }
  return;
}


