
/* ==== FUN_005171c0 @ 005171c0 ==== 
 * signature: int __fastcall FUN_005171c0(int param_1)
 * body: 005171c0-005171e1
 */

int __fastcall FUN_005171c0(int param_1)

{
  int *piVar1;
  
  piVar1 = FUN_0050d3a0(*(int **)(param_1 + 8));
  *(int **)(param_1 + 8) = piVar1;
  piVar1 = FUN_0050d3a0(*(int **)(param_1 + 0xc));
  *(int **)(param_1 + 0xc) = piVar1;
  return param_1;
}


