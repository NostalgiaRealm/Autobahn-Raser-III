
/* ==== FUN_0057c160 @ 0057c160 ==== 
 * signature: undefined __cdecl FUN_0057c160(int * param_1, int param_2)
 * body: 0057c160-0057c207
 */

void __cdecl FUN_0057c160(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  DAT_007a7468 = DAT_007a7468 + 1;
  FUN_005a8032(param_1,(byte *)s__appearance___edge__normal_norms_0061f25c);
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 4);
    piVar2 = (int *)(param_2 + 8);
    while (iVar1 != 0) {
      FUN_005a8032(param_1,(byte *)s__8_4g_0_0_0___v_d_0__8_4g_0_0_0_0_0061f230);
      FUN_0057bc20(param_1,*(undefined4 **)(iVar1 + 8));
      FUN_005a8032(param_1,&DAT_0061f22c);
      iVar1 = *piVar2;
      piVar2 = piVar2 + 1;
    }
  }
  FUN_005a8032(param_1,&DAT_0061f224);
  return;
}


