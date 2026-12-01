
/* ==== FUN_00574f40 @ 00574f40 ==== 
 * signature: undefined __cdecl FUN_00574f40(int param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9)
 * body: 00574f40-0057506c
 */

void __cdecl
FUN_00574f40(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  double *pdVar1;
  undefined4 unaff_EBP;
  float10 fVar2;
  int local_1c;
  double local_18;
  double local_10;
  undefined4 uStack_8;
  
  local_1c = 0;
  if (3 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_scalelast__scale_last_coordin_0061cc84);
  }
  DAT_007a74c8 = param_4;
  local_18 = (double)CONCAT44(param_7,param_6) - (double)CONCAT44(param_5,param_4);
  DAT_007a74cc = param_5;
  DAT_007a74d0 = param_6;
  DAT_007a74d4 = param_7;
  DAT_007a74d8 = param_8;
  DAT_007a74dc = param_9;
  fVar2 = FUN_00572f70((double)CONCAT44(param_9,param_8),local_18,
                       (double)CONCAT44(DAT_007a726c,DAT_007a7268),&local_1c);
  local_10 = (double)fVar2;
  if (local_1c != 0) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__last_coordina_0061cc08);
    FUN_005654a0(1,(int *)0x0);
  }
  pdVar1 = (double *)(param_3 * 8 + -8 + param_1);
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *pdVar1 = (double)CONCAT44(unaff_EBP,uStack_8) * *pdVar1 +
              -(((double)CONCAT44(param_5,param_4) * (double)CONCAT44(param_9,param_8)) / local_10);
    pdVar1 = pdVar1 + param_3;
  }
  return;
}


