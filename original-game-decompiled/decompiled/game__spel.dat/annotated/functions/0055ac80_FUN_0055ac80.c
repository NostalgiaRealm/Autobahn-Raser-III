
/* ==== FUN_0055ac80 @ 0055ac80 ==== 
 * signature: undefined __cdecl FUN_0055ac80(int * param_1, int param_2)
 * body: 0055ac80-0055acd5
 */

void __cdecl FUN_0055ac80(int *param_1,int param_2)

{
  if ((param_2 < 0) || (*param_1 < param_2)) {
    FUN_005a8032(DAT_007a7534,(byte *)s_qhull_internal_error__qh_settrun_006136d4);
    FUN_0055a940(DAT_007a7534,&DAT_0076d444,param_1);
    FUN_005654a0(5,(int *)0x0);
  }
  param_1[*param_1 + 1] = param_2 + 1;
  param_1[param_2 + 1] = 0;
  return;
}


