
/* ==== FUN_00532790 @ 00532790 ==== 
 * signature: undefined4 __stdcall FUN_00532790(int * param_1, int param_2)
 * body: 00532790-00532858
 */

undefined4 FUN_00532790(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_005a8032(param_1,(byte *)s_MATRIX_START_00612034);
  }
  else {
    FUN_005a8032(param_1,(byte *)s__s_00612044);
  }
  FUN_005a8032(param_1,(byte *)s_MATRIX_ROT__g__g__g__g__g__g__g___00612008);
  FUN_005a8032(param_1,(byte *)s_MATRIX_POS__g__g__g_00611ff0);
  FUN_005a8032(param_1,(byte *)s_MATRIX_END_00611fe0);
  return 0;
}


