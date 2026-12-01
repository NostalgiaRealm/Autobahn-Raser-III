
/* ==== FUN_0055aaf0 @ 0055aaf0 ==== 
 * signature: undefined __cdecl FUN_0055aaf0(int * param_1)
 * body: 0055aaf0-0055ab61
 */

void __cdecl FUN_0055aaf0(int *param_1)

{
  int *piVar1;
  
  if (*param_1 != 0) {
    piVar1 = FUN_0055abc0();
    if (piVar1 != (int *)*param_1) {
      FUN_0055ac30(piVar1);
      FUN_0055aa40(piVar1);
      FUN_0055aa40(DAT_007a7530);
      FUN_0055aa40((int *)*param_1);
      FUN_005a8032(DAT_007a7534,(byte *)s_qhull_internal_error__qh_settemp_006135a8);
      FUN_005654a0(5,(int *)0x0);
    }
    FUN_0055a500(param_1);
  }
  return;
}


