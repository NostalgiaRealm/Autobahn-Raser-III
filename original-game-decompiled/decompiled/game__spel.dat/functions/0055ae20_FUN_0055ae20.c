
/* ==== FUN_0055ae20 @ 0055ae20 ==== 
 * signature: undefined __cdecl FUN_0055ae20(int * param_1)
 * body: 0055ae20-0055ae94
 */

void __cdecl FUN_0055ae20(int *param_1)

{
  int *piVar1;
  
  piVar1 = DAT_007a73dc;
  if (DAT_007a73dc == DAT_007a73e0) {
    DAT_007a73e0 = param_1;
  }
  param_1[5] = param_1[5] | 0x10000000;
  param_1[1] = piVar1[1];
  *param_1 = (int)piVar1;
  if ((undefined4 *)piVar1[1] == (undefined4 *)0x0) {
    DAT_007a73d8 = param_1;
  }
  else {
    *(undefined4 *)piVar1[1] = param_1;
  }
  piVar1[1] = (int)param_1;
  DAT_007a73e8 = DAT_007a73e8 + 1;
  if (3 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_appendvertex__append_v_d_to_v_00613798);
  }
  return;
}


