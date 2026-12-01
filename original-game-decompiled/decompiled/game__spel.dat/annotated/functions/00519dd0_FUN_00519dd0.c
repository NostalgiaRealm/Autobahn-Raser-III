
/* ==== FUN_00519dd0 @ 00519dd0 ==== 
 * signature: int __fastcall FUN_00519dd0(int param_1)
 * body: 00519dd0-00519dfd
 */

int __fastcall FUN_00519dd0(int param_1)

{
  int *piVar1;
  
  piVar1 = FUN_0050d3a0(*(int **)(param_1 + 0x30));
  *(int **)(param_1 + 0x30) = piVar1;
  piVar1 = FUN_0050d3a0(*(int **)(param_1 + 0xc));
  *(int **)(param_1 + 0xc) = piVar1;
  piVar1 = FUN_0050d3a0(*(int **)(param_1 + 0x10));
  *(int **)(param_1 + 0x10) = piVar1;
  return param_1;
}


