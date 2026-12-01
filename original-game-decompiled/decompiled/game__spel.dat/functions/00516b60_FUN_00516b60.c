
/* ==== FUN_00516b60 @ 00516b60 ==== 
 * signature: int __fastcall FUN_00516b60(int param_1)
 * body: 00516b60-00516b75
 */

int __fastcall FUN_00516b60(int param_1)

{
  int *piVar1;
  
  piVar1 = FUN_0050d3a0(*(int **)(param_1 + 0xc));
  *(int **)(param_1 + 0xc) = piVar1;
  return param_1;
}


