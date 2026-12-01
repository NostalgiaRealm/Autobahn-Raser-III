
/* ==== FUN_0055c500 @ 0055c500 ==== 
 * signature: undefined __cdecl FUN_0055c500(int * param_1)
 * body: 0055c500-0055c56a
 */

void __cdecl FUN_0055c500(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)*param_1;
  piVar2 = (int *)param_1[1];
  if (param_1 == DAT_007a73e0) {
    DAT_007a73e0 = piVar1;
  }
  if (piVar2 == (int *)0x0) {
    DAT_007a73d8 = *param_1;
    *(undefined4 *)(DAT_007a73d8 + 4) = 0;
  }
  else {
    *piVar2 = (int)piVar1;
    piVar1[1] = (int)piVar2;
  }
  DAT_007a73e8 = DAT_007a73e8 + -1;
  if (3 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_removevertex__remove_v_d_from_00613f80);
  }
  return;
}


