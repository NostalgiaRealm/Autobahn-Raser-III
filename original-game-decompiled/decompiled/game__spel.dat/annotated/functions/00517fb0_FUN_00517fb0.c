
/* ==== FUN_00517fb0 @ 00517fb0 ==== 
 * signature: int __fastcall FUN_00517fb0(int param_1)
 * body: 00517fb0-00517fd1
 */

int __fastcall FUN_00517fb0(int param_1)

{
  int *piVar1;
  
  piVar1 = FUN_0050d3a0(*(int **)(param_1 + 8));
  *(int **)(param_1 + 8) = piVar1;
  piVar1 = FUN_0050d3a0(*(int **)(param_1 + 0xc));
  *(int **)(param_1 + 0xc) = piVar1;
  return param_1;
}


