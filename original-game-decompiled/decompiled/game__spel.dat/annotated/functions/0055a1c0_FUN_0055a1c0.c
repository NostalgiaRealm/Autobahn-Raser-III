
/* ==== FUN_0055a1c0 @ 0055a1c0 ==== 
 * signature: int __cdecl FUN_0055a1c0(int * param_1, int param_2)
 * body: 0055a1c0-0055a234
 */

int __cdecl FUN_0055a1c0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = param_1 + *param_1 + 1;
  iVar2 = param_1[*param_1 + 1];
  *piVar1 = iVar2 + -1;
  if (iVar2 == 0) {
    *piVar1 = *param_1;
  }
  if ((param_2 < 0) || (*piVar1 <= param_2)) {
    FUN_005a8032(DAT_007a7534,(byte *)s_qhull_internal_error__qh_setaddn_0061339c);
    FUN_0055a940(DAT_007a7534,&DAT_0076d444,param_1);
    FUN_005654a0(5,(int *)0x0);
  }
  iVar2 = *piVar1;
  iVar3 = param_1[param_2 + 1];
  param_1[param_2 + 1] = param_1[iVar2];
  param_1[iVar2] = 0;
  return iVar3;
}


