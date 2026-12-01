
/* ==== FUN_0055e9e0 @ 0055e9e0 ==== 
 * signature: int __cdecl FUN_0055e9e0(int param_1)
 * body: 0055e9e0-0055eb20
 */

int __cdecl FUN_0055e9e0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int in_stack_0000000c;
  int local_8;
  int *local_4;
  
  iVar1 = param_1;
  iVar4 = 0;
  iVar2 = FUN_0055aa40(*(int **)(param_1 + 0x34));
  param_1 = FUN_0055aaa0(iVar2);
  if ((*(uint *)(iVar1 + 0x50) & 0x1000) != 0) {
    if (iVar2 != 3) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_facet3v_006155ec);
      FUN_005654a0(5,(int *)iVar1);
    }
    FUN_00559eb0(&stack0x0000000c,*(int *)(*(int *)(iVar1 + 0x34) + 4));
    iVar4 = *(int *)(*(int *)(iVar1 + 0x34) + 8);
    if ((*(uint *)(iVar1 + 0x50) & 0x800) == 0) {
      FUN_00559db0(&stack0x0000000c,0,iVar4);
    }
    else {
      FUN_00559eb0(&stack0x0000000c,iVar4);
    }
    FUN_00559eb0(&stack0x0000000c,*(int *)(*(int *)(iVar1 + 0x34) + 0xc));
    return in_stack_0000000c;
  }
  local_4 = *(int **)(*(int *)(iVar1 + 0x38) + 4);
  piVar3 = FUN_00560810(local_4,iVar1,&local_8);
  do {
    if (piVar3 == (int *)0x0) {
LAB_0055eaf4:
      FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_facet3v_0061558c);
      FUN_005654a0(5,(int *)iVar1);
      return in_stack_0000000c;
    }
    FUN_00559eb0(&param_1,local_8);
    iVar4 = iVar4 + 1;
    if ((iVar2 < iVar4) || (piVar3 == local_4)) {
      if ((piVar3 != (int *)0x0) && (iVar4 == iVar2)) {
        return in_stack_0000000c;
      }
      goto LAB_0055eaf4;
    }
    piVar3 = FUN_00560810(piVar3,iVar1,&local_8);
  } while( true );
}


