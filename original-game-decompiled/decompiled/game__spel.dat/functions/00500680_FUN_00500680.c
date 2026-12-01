
/* ==== FUN_00500680 @ 00500680 ==== 
 * signature: int __fastcall FUN_00500680(int param_1)
 * body: 00500680-00500692
 */

int __fastcall FUN_00500680(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
}


