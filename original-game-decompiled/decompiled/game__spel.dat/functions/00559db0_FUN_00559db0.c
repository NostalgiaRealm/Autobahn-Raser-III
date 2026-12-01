
/* ==== FUN_00559db0 @ 00559db0 ==== 
 * signature: undefined __cdecl FUN_00559db0(int * param_1, int param_2, undefined4 param_3)
 * body: 00559db0-00559e5e
 */

void __cdecl FUN_00559db0(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 in_stack_00000014;
  
  piVar5 = (int *)*param_1;
  if ((piVar5 == (int *)0x0) || (piVar5 = piVar5 + *piVar5 + 1, *piVar5 == 0)) {
    FUN_0055a640(param_1);
    piVar5 = (int *)*param_1 + *(int *)*param_1 + 1;
  }
  iVar4 = *piVar5 + -1;
  if ((param_2 < 0) || (iVar4 < param_2)) {
    FUN_005a8032(DAT_007a7534,(byte *)s_qhull_internal_error__qh_setaddn_0061339c);
    FUN_0055a940(DAT_007a7534,&DAT_0076d444,(int *)*param_1);
    FUN_005654a0(5,(int *)0x0);
  }
  *piVar5 = *piVar5 + 1;
  puVar2 = (undefined4 *)(*param_1 + 4 + iVar4 * 4);
  iVar4 = (iVar4 - param_2) + 1;
  puVar3 = puVar2 + 1;
  if (iVar4 == 0) {
    *puVar3 = in_stack_00000014;
    return;
  }
  do {
    uVar1 = *puVar2;
    puVar2 = puVar2 + -1;
    *puVar3 = uVar1;
    puVar3 = puVar3 + -1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  *puVar3 = in_stack_00000014;
  return;
}


