
/* ==== FUN_005772a0 @ 005772a0 ==== 
 * signature: undefined __cdecl FUN_005772a0(int param_1)
 * body: 005772a0-005773c0
 */

void __cdecl FUN_005772a0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int local_4;
  
  if (3 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_order_vertexneighbors__order_n_0061d3d4);
  }
  piVar1 = (int *)(param_1 + 0xc);
  iVar2 = FUN_0055aa40(*(int **)(param_1 + 0xc));
  local_4 = FUN_0055aaa0(iVar2);
  piVar3 = (int *)FUN_0055a170((int *)*piVar1);
  FUN_00559eb0(&local_4,(int)piVar3);
  iVar2 = FUN_0055aa40((int *)*piVar1);
  do {
    if (iVar2 == 0) {
      FUN_0055a500(piVar1);
      FUN_0055abc0();
      *piVar1 = local_4;
      return;
    }
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      piVar5 = (int *)(iVar2 + 4);
      piVar4 = *(int **)(iVar2 + 4);
      while (piVar4 != (int *)0x0) {
        piVar5 = piVar5 + 1;
        iVar2 = FUN_0055a5d0(piVar3[0xf],(int)piVar4);
        if (iVar2 != 0) {
          FUN_0055a110((int *)*piVar1,(int)piVar4);
          FUN_00559eb0(&local_4,(int)piVar4);
          piVar3 = piVar4;
          if (piVar4 != (int *)0x0) goto LAB_00577392;
          break;
        }
        piVar4 = (int *)*piVar5;
      }
    }
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_order_v_0061d384);
    FUN_005654a0(5,piVar3);
    piVar4 = piVar3;
LAB_00577392:
    iVar2 = FUN_0055aa40((int *)*piVar1);
    piVar3 = piVar4;
  } while( true );
}


