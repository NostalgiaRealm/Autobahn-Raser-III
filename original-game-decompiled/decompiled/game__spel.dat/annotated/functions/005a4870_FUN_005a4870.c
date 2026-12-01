
/* ==== FUN_005a4870 @ 005a4870 ==== 
 * signature: uint __stdcall FUN_005a4870(char * param_1, char * param_2, char * param_3, char * param_4)
 * body: 005a4870-005a48ad
 */

uint FUN_005a4870(char *param_1,char *param_2,char *param_3,char *param_4)

{
  uint uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 == param_4) goto LAB_005a48a1;
    if (*param_1 < *param_3) goto LAB_005a4892;
    if (*param_3 < *param_1) {
      return 1;
    }
    param_3 = param_3 + 1;
  }
  if (param_3 == param_4) {
LAB_005a48a1:
    uVar1 = (uint)(param_1 != param_2);
  }
  else {
LAB_005a4892:
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


