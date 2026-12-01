
/* ==== FUN_005102d5 @ 005102d5 ==== 
 * signature: undefined __fastcall FUN_005102d5(int * param_1, int param_2, undefined4 param_3, undefined4 * param_4)
 * body: 005102d5-005102d7
 */

void __fastcall FUN_005102d5(int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  short unaff_BX;
  short unaff_DI;
  undefined2 in_DS;
  
  *param_1 = *param_1 + param_2;
  *param_1 = *param_1 + param_2;
  segment(in_DS,unaff_BX + unaff_DI);
  param_4[2] = 2;
  param_4[4] = 0;
  *param_4 = &PTR_FUN_005caa08;
  return;
}


