
/* ==== FUN_005178f0 @ 005178f0 ==== 
 * signature: int __fastcall FUN_005178f0(int param_1)
 * body: 005178f0-00517911
 */

int __fastcall FUN_005178f0(int param_1)

{
  int *piVar1;
  
  piVar1 = FUN_0050d3a0(*(int **)(param_1 + 8));
  *(int **)(param_1 + 8) = piVar1;
  piVar1 = FUN_0050d3a0(*(int **)(param_1 + 0xc));
  *(int **)(param_1 + 0xc) = piVar1;
  return param_1;
}


