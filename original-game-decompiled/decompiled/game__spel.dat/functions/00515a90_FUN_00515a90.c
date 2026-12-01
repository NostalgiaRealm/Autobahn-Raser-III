
/* ==== FUN_00515a90 @ 00515a90 ==== 
 * signature: int __fastcall FUN_00515a90(int param_1)
 * body: 00515a90-00515aa5
 */

int __fastcall FUN_00515a90(int param_1)

{
  int *piVar1;
  
  piVar1 = FUN_0050d3a0(*(int **)(param_1 + 0xc));
  *(int **)(param_1 + 0xc) = piVar1;
  return param_1;
}


