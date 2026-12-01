
/* ==== FUN_00559ff0 @ 00559ff0 ==== 
 * signature: undefined __cdecl FUN_00559ff0(int * param_1)
 * body: 00559ff0-0055a073
 */

void __cdecl FUN_00559ff0(int *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    iVar2 = iVar1;
    if (param_1[iVar1 + 1] != 0) {
      iVar2 = param_1[iVar1 + 1] + -1;
    }
    if ((iVar1 < iVar2) || (iVar1 == 0)) {
      pcVar3 = s_qhull_internal_error__qh_setchec_006133f0;
    }
    else {
      if (param_1[iVar2 + 1] == 0) {
        return;
      }
      pcVar3 = s_qhull_internal_error__qh_setchec_00613448;
    }
    FUN_005a8032(DAT_007a7534,(byte *)pcVar3);
    FUN_0055a940(DAT_007a7534,s_ERRONEOUS_006133e4,param_1);
    FUN_005654a0(5,(int *)0x0);
  }
  return;
}


