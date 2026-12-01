
/* ==== FUN_00519480 @ 00519480 ==== 
 * signature: int __fastcall FUN_00519480(int param_1)
 * body: 00519480-005194a1
 */

int __fastcall FUN_00519480(int param_1)

{
  int *piVar1;
  
  piVar1 = FUN_0050d3a0(*(int **)(param_1 + 0x10));
  *(int **)(param_1 + 0x10) = piVar1;
  piVar1 = FUN_0050d3a0(*(int **)(param_1 + 0xc));
  *(int **)(param_1 + 0xc) = piVar1;
  return param_1;
}


