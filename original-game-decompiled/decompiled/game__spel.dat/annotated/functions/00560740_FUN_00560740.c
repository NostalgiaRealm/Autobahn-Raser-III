
/* ==== FUN_00560740 @ 00560740 ==== 
 * signature: undefined4 * __cdecl FUN_00560740(undefined4 param_1, undefined4 param_2, uint param_3)
 * body: 00560740-00560802
 */

undefined4 * __cdecl FUN_00560740(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  DAT_007a7b20 = DAT_007a7b20 + 1;
  puVar1 = FUN_00564cd0(0x18);
  puVar3 = puVar1;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  if (DAT_007a73fc == 0xffffff) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__more_than__d_v_00616094);
    FUN_005654a0(1,(int *)0x0);
  }
  if (DAT_007a73fc == DAT_007a73d0) {
    DAT_007a73d4 = puVar1;
  }
  puVar1[5] = (puVar1[5] ^ DAT_007a73fc) & 0xffffff ^ puVar1[5];
  DAT_007a73fc = DAT_007a73fc + 1;
  puVar1[2] = param_3;
  if (3 < DAT_007a6c18) {
    FUN_0055c410(param_3);
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_newvertex__vertex_p_d__v_d__c_0061606c);
  }
  return puVar1;
}


