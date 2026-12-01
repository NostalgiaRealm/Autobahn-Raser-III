
/* ==== FUN_0055a240 @ 0055a240 ==== 
 * signature: int __cdecl FUN_0055a240(int * param_1, int param_2)
 * body: 0055a240-0055a2d2
 */

int __cdecl FUN_0055a240(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  iVar1 = *param_1;
  if ((param_2 < 0) ||
     (((param_1[iVar1 + 1] != 0 && (param_1[iVar1 + 1] + -1 <= param_2)) || (iVar1 <= param_2)))) {
    FUN_005a8032(DAT_007a7534,(byte *)s_qhull_internal_error__qh_setaddn_0061339c);
    FUN_0055a940(DAT_007a7534,&DAT_0076d444,param_1);
    FUN_005654a0(5,(int *)0x0);
  }
  iVar2 = param_1[param_2 + 2];
  iVar3 = param_1[param_2 + 1];
  piVar5 = param_1 + param_2 + 2;
  param_1[param_2 + 1] = iVar2;
  piVar4 = piVar5;
  while (iVar2 != 0) {
    piVar4 = piVar4 + 1;
    iVar2 = *piVar4;
    *piVar5 = iVar2;
    piVar5 = piVar5 + 1;
  }
  iVar2 = param_1[iVar1 + 1];
  param_1[iVar1 + 1] = iVar2 + -1;
  if (iVar2 == 0) {
    param_1[iVar1 + 1] = *param_1;
  }
  return iVar3;
}


