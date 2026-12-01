
/* ==== FUN_005186a0 @ 005186a0 ==== 
 * signature: int __fastcall FUN_005186a0(int param_1)
 * body: 005186a0-005186d0
 */

int __fastcall FUN_005186a0(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 8) == 1) {
    piVar1 = FUN_0050d3a0(*(int **)(param_1 + 0x10));
    *(int **)(param_1 + 0x10) = piVar1;
  }
  if (*(int *)(param_1 + 8) != 3) {
    piVar1 = FUN_0050d3a0(*(int **)(param_1 + 0xc));
    *(int **)(param_1 + 0xc) = piVar1;
  }
  return param_1;
}


