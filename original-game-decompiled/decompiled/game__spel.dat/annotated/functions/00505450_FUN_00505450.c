
/* ==== FUN_00505450 @ 00505450 ==== 
 * signature: int __fastcall FUN_00505450(int param_1)
 * body: 00505450-00505462
 */

int __fastcall FUN_00505450(int param_1)

{
  if (*(int *)(param_1 + 8) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2;
}


