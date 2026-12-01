
/* ==== FUN_0055a9d0 @ 0055a9d0 ==== 
 * signature: undefined __cdecl FUN_0055a9d0(int * param_1, int param_2, int param_3)
 * body: 0055a9d0-0055aa31
 */

void __cdecl FUN_0055a9d0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = param_1[1];
  piVar3 = param_1;
  while ((piVar2 = piVar3 + 1, iVar1 != param_2 && (iVar1 != 0))) {
    iVar1 = piVar3[2];
    piVar3 = piVar2;
  }
  if (*piVar2 == 0) {
    FUN_005a8032(DAT_007a7534,(byte *)s_qhull_internal_error__qh_setrepl_006134d4);
    FUN_0055a940(DAT_007a7534,&DAT_0076d444,param_1);
    FUN_005654a0(5,(int *)0x0);
    return;
  }
  *piVar2 = param_3;
  return;
}


