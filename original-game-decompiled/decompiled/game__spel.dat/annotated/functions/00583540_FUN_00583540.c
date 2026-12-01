
/* ==== FUN_00583540 @ 00583540 ==== 
 * signature: undefined __cdecl FUN_00583540(int param_1, undefined4 param_2, int param_3)
 * body: 00583540-005835b0
 */

void __cdecl FUN_00583540(int param_1,undefined4 param_2,int param_3)

{
  DAT_007a7910 = DAT_007a7910 + 1;
  if (1 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_mergevertex_del__deleted_v_d_w_006214f8);
  }
  FUN_0055a2e0(*(int **)(param_3 + 0x34),param_1);
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x8000000;
  FUN_00559eb0(&DAT_007a74a0,param_1);
  return;
}


