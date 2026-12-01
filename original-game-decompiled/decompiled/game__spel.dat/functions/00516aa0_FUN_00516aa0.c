
/* ==== FUN_00516aa0 @ 00516aa0 ==== 
 * signature: int __fastcall FUN_00516aa0(int param_1)
 * body: 00516aa0-00516ab5
 */

int __fastcall FUN_00516aa0(int param_1)

{
  int *piVar1;
  
  piVar1 = FUN_0050d3a0(*(int **)(param_1 + 8));
  *(int **)(param_1 + 8) = piVar1;
  return param_1;
}


