
/* ==== FUN_005198b0 @ 005198b0 ==== 
 * signature: int __fastcall FUN_005198b0(int param_1)
 * body: 005198b0-005198c2
 */

int __fastcall FUN_005198b0(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
}


