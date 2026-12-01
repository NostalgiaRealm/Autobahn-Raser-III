
/* ==== FUN_0057b8f0 @ 0057b8f0 ==== 
 * signature: undefined __cdecl FUN_0057b8f0(int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 0057b8f0-0057ba27
 */

void __cdecl FUN_0057b8f0(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  double local_48;
  double local_40;
  double local_38;
  double local_28;
  double local_20;
  double local_18;
  
  FUN_0057cdb0(param_2,(undefined4 *)&local_28);
  FUN_0057cdb0(param_3,(undefined4 *)&local_48);
  if (((0.001 < ABS(local_28 - local_48)) || (0.001 < ABS(local_20 - local_40))) ||
     (0.001 < ABS(local_18 - local_38))) {
    FUN_005a8032(param_1,(byte *)s_VECT_1_2_1_2_1_0061f1a4);
    iVar1 = 3;
    do {
      FUN_005a8032(param_1,(byte *)s__8_4g_0061dad0);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    FUN_0055c410((uint)param_3);
    FUN_005a8032(param_1,(byte *)s___p_d_0061f19c);
  }
  else {
    FUN_005a8032(param_1,(byte *)s_VECT_1_1_1_1_1_0061f1b4);
  }
  iVar1 = 3;
  do {
    FUN_005a8032(param_1,(byte *)s__8_4g_0061dad0);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_0055c410((uint)param_2);
  FUN_005a8032(param_1,(byte *)s___p_d_0061f19c);
  FUN_005a8032(param_1,(byte *)s__8_4g__8_4g__8_4g_1_0061f184);
  return;
}


