
/* ==== FUN_00516f70 @ 00516f70 ==== 
 * signature: int __fastcall FUN_00516f70(int param_1)
 * body: 00516f70-00516f91
 */

int __fastcall FUN_00516f70(int param_1)

{
  int *piVar1;
  
  piVar1 = FUN_0050d3a0(*(int **)(param_1 + 8));
  *(int **)(param_1 + 8) = piVar1;
  piVar1 = FUN_0050d3a0(*(int **)(param_1 + 0xc));
  *(int **)(param_1 + 0xc) = piVar1;
  return param_1;
}


