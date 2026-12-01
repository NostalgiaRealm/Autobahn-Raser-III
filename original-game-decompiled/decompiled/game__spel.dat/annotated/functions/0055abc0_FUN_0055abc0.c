
/* ==== FUN_0055abc0 @ 0055abc0 ==== 
 * signature: int * __stdcall FUN_0055abc0(void)
 * body: 0055abc0-0055ac2d
 */

int * FUN_0055abc0(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0055a170(DAT_007a7530);
  if (piVar1 == (int *)0x0) {
    FUN_005a8032(DAT_007a7534,(byte *)s_qhull_internal_error__qh_settemp_00613654);
    FUN_005654a0(5,(int *)0x0);
  }
  if (4 < DAT_007a7538) {
    FUN_0055aa40(piVar1);
    FUN_0055aa40(DAT_007a7530);
    FUN_005a8032(DAT_007a7534,(byte *)s_qh_settemppop__depth__d_temp_set_00613620);
  }
  return piVar1;
}


