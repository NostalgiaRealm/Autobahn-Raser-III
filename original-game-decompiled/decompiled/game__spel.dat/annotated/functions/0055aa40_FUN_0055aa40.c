
/* ==== FUN_0055aa40 @ 0055aa40 ==== 
 * signature: int __cdecl FUN_0055aa40(int * param_1)
 * body: 0055aa40-0055aa9a
 */

int __cdecl FUN_0055aa40(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar3 = *param_1;
  if ((param_1[iVar3 + 1] != 0) &&
     (iVar2 = param_1[iVar3 + 1] + -1, bVar1 = iVar3 < iVar2, iVar3 = iVar2, bVar1)) {
    FUN_005a8032(DAT_007a7534,(byte *)s_qhull_internal_error__qh_setsize_0061351c);
    FUN_0055a940(DAT_007a7534,s_set__00613514,param_1);
    FUN_005654a0(5,(int *)0x0);
    return iVar2;
  }
  return iVar3;
}


